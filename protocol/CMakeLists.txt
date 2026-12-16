# Message types + binary serialization. No sockets.
add_library(protocol INTERFACE)
target_link_libraries(protocol INTERFACE sim)
