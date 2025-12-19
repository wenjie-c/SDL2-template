CMAKE_MINIMUM_REQUIRED( VERSION 3.16)
project(SDL2_template VERSION 1.0 DESCRIPTION "SDL2 project template.")
set(CMAKE_CXX_STANDARD 20)

if(WIN32)
    set(LANGUAGES CXX)
endif()

if(UNIX)
    include(GNUInstallDirs)
endif()

include_directories(include) # Where the libraries headers are
link_directories(lib) # Where the static libraries (xx.a) files are
set(PROJECT_SOURCE_DIR src)
File(GLOB SRC "${PROJECT_SOURCE_DIR}/*.cpp")
add_executable(SDL2_template ${SRC})
target_link_libraries(SDL2_template SDL2 SDL2_image SDL2_mixer SDL2_ttf)
set_target_properties(SDL2_template PROPERTIES LINKER_LANGUAGE CXX  VERSION ${PROJECT_VERSION}  OUTPUT_NAME game)

#Copy assets to output directory
File(GLOB ASSETS "assets/*")
File(COPY ${ASSETS} DESTINATION .)

if(NOT CMAKE_BUILD_TYPE)
    set(CMAKE_BUILD_TYPE Debug)
endif()

set(CMAKE_CXX_FLAGS "-Wall -Wextra")
set(CMAKE_CXX_FLAGS_DEBUG "-g")
set(CMAKE_CXX_FLAGS_RELEASE "-Os") # -DCMAKE_BUILD_TYPE=Release
