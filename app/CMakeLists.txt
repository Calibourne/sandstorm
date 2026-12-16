add_executable(sandstorm main.cpp)
target_link_libraries(sandstorm PRIVATE sim protocol net server render ui)
