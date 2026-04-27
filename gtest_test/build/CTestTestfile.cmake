# CMake generated Testfile for 
# Source directory: C:/code7/gtest_test
# Build directory: C:/code7/gtest_test/build
# 
# This file includes the relevant testing commands required for 
# testing this directory and lists subdirectories to be tested as well.
add_test(all_tests "C:/code7/gtest_test/build/run_tests.exe")
set_tests_properties(all_tests PROPERTIES  _BACKTRACE_TRIPLES "C:/code7/gtest_test/CMakeLists.txt;35;add_test;C:/code7/gtest_test/CMakeLists.txt;0;")
subdirs("_deps/googletest-build")
