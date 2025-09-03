cmake_minimum_required(VERSION 3.10 FATAL_ERROR)
project(PocoDemo)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

set(POCO_FOUNDATION_INCLUDE_DIR "${CMAKE_SOURCE_DIR}/third_parties/poco/Foundation/include")
set(POCO_FOUNDATION_LIB_DIR "${CMAKE_SOURCE_DIR}/third_parties/poco/Foundation/lib")

add_executable(${PROJECT_NAME})

set_target_properties(${PROJECT_NAME} PROPERTIES FOLDER "demo")

set(SRCS_DEMO "main.cpp")

source_group(TREE ${CMAKE_CURRENT_SOURCE_DIR} FILES ${SRCS_DEMO})

target_sources(${PROJECT_NAME} PRIVATE ${SRCS_DEMO})

add_custom_command(TARGET ${PROJECT_NAME} POST_BUILD
                    COMMAND ${CMAKE_COMMAND} -E copy_if_different
                    "${POCO_FOUNDATION_LIB_DIR}/PocoFoundationd.dll"
                    "${POCO_FOUNDATION_LIB_DIR}/PocoDatad.dll"
                    "${POCO_FOUNDATION_LIB_DIR}/PocoUtild.dll"
                    "${POCO_FOUNDATION_LIB_DIR}/PocoXMLd.dll"
                    "${POCO_FOUNDATION_LIB_DIR}/PocoJSONd.dll"
                   $<TARGET_FILE_DIR:${PROJECT_NAME}>
)

#  add poco libs
target_include_directories(${PROJECT_NAME} PRIVATE ${POCO_FOUNDATION_INCLUDE_DIR})
target_link_directories(${PROJECT_NAME} PRIVATE ${POCO_FOUNDATION_LIB_DIR})
target_link_libraries(${PROJECT_NAME} PRIVATE PocoFoundationd)