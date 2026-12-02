# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "")
  file(REMOVE_RECURSE
  "CMakeFiles\\SmartLibrary_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\SmartLibrary_autogen.dir\\ParseCache.txt"
  "SmartLibrary_autogen"
  )
endif()
