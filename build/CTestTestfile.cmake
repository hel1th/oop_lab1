# CMake generated Testfile for 
# Source directory: /workspaces/oop_dz1
# Build directory: /workspaces/oop_dz1/build
# 
# This file includes the relevant testing commands required for 
# testing this directory and lists subdirectories to be tested as well.
add_test(MyProjectTests "/workspaces/oop_dz1/build/tests")
set_tests_properties(MyProjectTests PROPERTIES  _BACKTRACE_TRIPLES "/workspaces/oop_dz1/CMakeLists.txt;32;add_test;/workspaces/oop_dz1/CMakeLists.txt;0;")
subdirs("_deps/googletest-build")
