add_library(rex_tokenizer STATIC "${CMAKE_CURRENT_SOURCE_DIR}/token.cpp")
target_link_libraries(rex_tokenizer PUBLIC Rex::Interface)
add_library(Rex::Tokenizer ALIAS rex_tokenizer)

