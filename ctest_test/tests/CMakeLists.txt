file(GLOB TEST_SRCS CONFIGURE_DEPENDS "test*.cpp")

set(PARENT_DIR ${CMAKE_CURRENT_SOURCE_DIR}/..)

foreach(test_src ${TEST_SRCS})
    get_filename_component(test_name ${test_src} NAME_WLE)
    add_executable(${test_name} ${test_src} ${PARENT_DIR}/task2.cpp)
    
    target_include_directories(${test_name} PRIVATE ${PARENT_DIR})
    
    add_test(NAME ${test_name} COMMAND ${test_name})
endforeach()