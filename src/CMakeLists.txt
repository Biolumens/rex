add_subdirectory(tokenizer)

add_library(rex INTERFACE)
target_link_libraries(rex INTERFACE Rex::Tokenizer Rex::Interface)
add_library(Rex::Rex ALIAS rex)
