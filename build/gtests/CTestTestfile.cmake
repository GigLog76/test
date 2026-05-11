# CMake generated Testfile for 
# Source directory: C:/vscode/lab7/unittests/gtests
# Build directory: C:/vscode/lab7/build/gtests
# 
# This file includes the relevant testing commands required for 
# testing this directory and lists subdirectories to be tested as well.
add_test(all_tests "C:/vscode/lab7/build/gtests/tests.exe")
set_tests_properties(all_tests PROPERTIES  _BACKTRACE_TRIPLES "C:/vscode/lab7/unittests/gtests/CMakeLists.txt;26;add_test;C:/vscode/lab7/unittests/gtests/CMakeLists.txt;0;")
subdirs("../_deps/googletest-build")
