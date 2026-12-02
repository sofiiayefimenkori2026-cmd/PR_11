CXX = /usr/bin/g++
CXXFLAGS = -std=c++17 -Wall -Wextra -g

all: Lab_11_1_C Lab_11_1_CPP tests

Lab_11_1_C: PR_11.1_C/Lab_11_1_C.cpp PR_11.1_C/file_io.cpp PR_11.1_C/search.cpp
	$(CXX) $(CXXFLAGS) $^ -o $@
	cp $@ PR_11.1_C/$@

Lab_11_1_CPP: PR_11.1_CPP/Lab_11_1_CPP.cpp PR_11.1_CPP/file_io.cpp PR_11.1_CPP/search.cpp
	$(CXX) $(CXXFLAGS) $^ -o $@
	cp $@ PR_11.1_CPP/$@

tests: tests/UnitTest_11_1_C tests/UnitTest_11_1_CPP

tests/UnitTest_11_1_C: tests/UnitTest_11_1_C.cpp PR_11.1_C/search.cpp
	$(CXX) $(CXXFLAGS) $^ -o $@

tests/UnitTest_11_1_CPP: tests/UnitTest_11_1_CPP.cpp PR_11.1_CPP/search.cpp
	$(CXX) $(CXXFLAGS) $^ -o $@

run-tests: tests
	./tests/UnitTest_11_1_C
	./tests/UnitTest_11_1_CPP

clean:
	rm -f Lab_11_1_C Lab_11_1_CPP PR_11.1_C/Lab_11_1_C PR_11.1_CPP/Lab_11_1_CPP tests/UnitTest_11_1_C tests/UnitTest_11_1_CPP
	rm -rf *.dSYM PR_11.1_C/*.dSYM PR_11.1_CPP/*.dSYM tests/*.dSYM
