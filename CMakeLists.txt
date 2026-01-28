cmake_minimum_required(VERSION 3.16)

project(OmniCodeIDE VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin)
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib)
set(CMAKE_ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib)

include_directories(${CMAKE_SOURCE_DIR}/include)

file(GLOB_RECURSE SOURCES "src/*.cpp")

add_executable(OmniCodeIDE ${SOURCES})

if(WIN32)
    target_compile_definitions(OmniCodeIDE PRIVATE PLATFORM_WINDOWS)
    add_executable(OmniCodeGUI WIN32 src/GuiAppWin.cpp)
    target_include_directories(OmniCodeGUI PRIVATE ${CMAKE_SOURCE_DIR}/include)
    target_link_libraries(OmniCodeGUI PRIVATE user32 gdi32)
elseif(APPLE)
    target_compile_definitions(OmniCodeIDE PRIVATE PLATFORM_MACOS)
elseif(UNIX AND NOT APPLE)
    target_compile_definitions(OmniCodeIDE PRIVATE PLATFORM_LINUX)
endif()

file(GLOB TEST_SOURCES "tests/*.cpp")
if(TEST_SOURCES)
    add_executable(EnglishPolicyTest tests/EnglishPolicyTest.cpp src/LanguagePolicy.cpp)
    target_compile_definitions(EnglishPolicyTest PRIVATE PLATFORM_TEST)
    target_include_directories(EnglishPolicyTest PRIVATE ${CMAKE_SOURCE_DIR}/include)
    add_executable(ModesTest tests/ModesTest.cpp 
        src/AssistantCore.cpp 
        src/AIManager.cpp 
        src/AIProvider.cpp
        src/CloudService.cpp 
        src/IDEFeatures.cpp 
        src/LSPClient.cpp
        src/LanguagePolicy.cpp
        src/Scaffold.cpp)
    target_include_directories(ModesTest PRIVATE ${CMAKE_SOURCE_DIR}/include)
    add_executable(ScaffoldTest tests/ScaffoldTest.cpp 
        src/Scaffold.cpp)
    target_include_directories(ScaffoldTest PRIVATE ${CMAKE_SOURCE_DIR}/include)
endif()

install(TARGETS OmniCodeIDE RUNTIME DESTINATION bin)
if(WIN32)
    install(TARGETS OmniCodeGUI RUNTIME DESTINATION bin)
endif()
set(CPACK_PACKAGE_NAME "OmniCodeIDE")
set(CPACK_PACKAGE_VERSION ${PROJECT_VERSION})
set(CPACK_PACKAGE_VENDOR "OmniCode")
set(CPACK_NSIS_DISPLAY_NAME "OmniCodeIDE")
set(CPACK_NSIS_CONTACT "contact@omnicode.example")
set(CPACK_GENERATOR "ZIP")
set(CPACK_PACKAGE_DESCRIPTION_SUMMARY "OmniCodeIDE: AI-enhanced IDE assistant (English-only)")
set(CPACK_PACKAGE_CONTACT "contact@omnicode.example")
set(CPACK_RESOURCE_FILE_LICENSE "${CMAKE_SOURCE_DIR}/LICENSE")
if(WIN32)
    find_program(MAKENSIS_EXECUTABLE NAMES makensis)
    if(MAKENSIS_EXECUTABLE)
        set(CPACK_GENERATOR "${CPACK_GENERATOR};NSIS")
    endif()
endif()
if(APPLE)
    set(CPACK_GENERATOR "${CPACK_GENERATOR};DragNDrop")
endif()
include(CPack)
