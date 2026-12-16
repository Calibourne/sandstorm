# Grid, materials, update rules. Pure C++: no graphics, no network.
# INTERFACE until it has a .cpp; then: add_library(sim STATIC src/grid.cpp)
# and change INTERFACE to PUBLIC below.
add_library(sim INTERFACE)
target_include_directories(sim INTERFACE include)

add_executable(sim_tests tests/sim_tests.cpp)
target_link_libraries(sim_tests PRIVATE sim Catch2::Catch2WithMain)
add_test(NAME sim_tests COMMAND sim_tests)
