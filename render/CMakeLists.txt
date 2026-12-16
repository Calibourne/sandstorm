# SFML drawing of the grid.
add_library(render INTERFACE)
target_link_libraries(render INTERFACE sim SFML::Graphics)
