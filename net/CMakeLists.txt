# Own socket layer: Winsock and POSIX behind one interface. TCP + UDP broadcast.
add_library(net INTERFACE)
if(WIN32)
    target_link_libraries(net INTERFACE ws2_32)
endif()
