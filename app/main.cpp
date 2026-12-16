#include <SFML/Graphics.hpp>
#include <imgui-SFML.h>
#include <imgui.h>

int main() {
    sf::RenderWindow window(sf::VideoMode({1280u, 720u}), "sandstorm");
    window.setFramerateLimit(60);
    if (!ImGui::SFML::Init(window))
        return 1;

    sf::Clock clock;
    while (window.isOpen()) {
        while (const auto event = window.pollEvent()) {
            ImGui::SFML::ProcessEvent(window, *event);
            if (event->is<sf::Event::Closed>())
                window.close();
        }

        ImGui::SFML::Update(window, clock.restart());
        ImGui::Begin("sandstorm");
        ImGui::Text("FPS: %.0f", ImGui::GetIO().Framerate);
        ImGui::End();

        window.clear();
        ImGui::SFML::Render(window);
        window.display();
    }
    ImGui::SFML::Shutdown();
}
