# ImGui panels: material picker, brush, Host/Join, FPS.
add_library(ui INTERFACE)
target_link_libraries(ui INTERFACE sim ImGui-SFML::ImGui-SFML)
