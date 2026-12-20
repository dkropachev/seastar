# Reuse Seastar's actual target interface in modes where it omits checkheaders.
# Defer until the library and its final target properties have been defined.
function(cpp_contracts_header_checks)
  if(NOT TARGET checkheaders-seastar)
    include("${CMAKE_SOURCE_DIR}/cmake/CheckHeaders.cmake")
    add_custom_target(checkheaders)
    seastar_check_self_contained(checkheaders seastar
      INCLUDE "\\.hh$"
      EXCLUDE "_impl.hh$|-impl.hh$")
  endif()
endfunction()
cmake_language(DEFER CALL cpp_contracts_header_checks)
