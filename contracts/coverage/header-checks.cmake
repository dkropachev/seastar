# Reuse Seastar's actual target interface in modes where it omits checkheaders,
# and cover first-party library headers omitted from target `seastar` SOURCES.
# Defer until the library and its final target properties have been defined.
function(cpp_contracts_header_checks)
  if(NOT TARGET checkheaders-seastar)
    include("${CMAKE_SOURCE_DIR}/cmake/CheckHeaders.cmake")
    add_custom_target(checkheaders)
    seastar_check_self_contained(checkheaders seastar
      INCLUDE "\\.hh$"
      EXCLUDE "_impl.hh$|-impl.hh$")
  endif()

  # Public library headers omitted from `seastar` SOURCES and not transitively
  # included by any other library translation unit or checked header.
  set(unlisted_headers
    include/seastar/core/when_any.hh
    include/seastar/coroutine/maybe_yield.hh
    include/seastar/coroutine/parallel_for_each.hh
    include/seastar/coroutine/try_future.hh
    include/seastar/util/memory-data-sink.hh)

  get_target_property(existing_sources checkheaders-seastar SOURCES)
  if(NOT existing_sources)
    set(existing_sources "")
  endif()

  set(extra_srcs "")
  set(extra_includes "")
  foreach(fn IN LISTS unlisted_headers)
    if(NOT EXISTS "${CMAKE_SOURCE_DIR}/${fn}")
      message(FATAL_ERROR "Expected library header is missing: ${fn}")
    endif()
    get_filename_component(file_dir "${fn}" DIRECTORY)
    get_filename_component(file_name "${fn}" NAME)
    set(src_dir "${CMAKE_BINARY_DIR}/checkheaders/${file_dir}")
    set(src "${src_dir}/${file_name}.cc")
    if(src IN_LIST existing_sources)
      continue()
    endif()
    file(MAKE_DIRECTORY "${src_dir}")
    add_custom_command(
      OUTPUT "${src}"
      DEPENDS "${CMAKE_SOURCE_DIR}/${fn}"
      COMMAND sed -e "s/^#pragma once//" "${fn}" > "${src}"
      WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
      VERBATIM)
    list(APPEND extra_srcs "${src}")
    list(APPEND extra_includes "${CMAKE_SOURCE_DIR}/${file_dir}")
  endforeach()

  if(extra_srcs)
    target_sources(checkheaders-seastar PRIVATE ${extra_srcs})
  endif()
  if(extra_includes)
    list(REMOVE_DUPLICATES extra_includes)
    get_target_property(existing_includes checkheaders-seastar INCLUDE_DIRECTORIES)
    foreach(inc IN LISTS extra_includes)
      if(NOT existing_includes OR NOT inc IN_LIST existing_includes)
        target_include_directories(checkheaders-seastar PRIVATE "${inc}")
      endif()
    endforeach()
  endif()
endfunction()
cmake_language(DEFER CALL cpp_contracts_header_checks)
