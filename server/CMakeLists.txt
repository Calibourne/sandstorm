# Listen server: runs sim in its own thread, applies client inputs, broadcasts changed chunks.
find_package(Threads REQUIRED)
add_library(server INTERFACE)
target_link_libraries(server INTERFACE sim protocol net Threads::Threads)
