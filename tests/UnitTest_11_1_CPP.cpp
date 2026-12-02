// UnitTest_11_1_CPP.cpp
// Єфіменко Софія
// Модульний тест для ЛР № 11.1 (засоби мови C++, Варіант 8)

#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "../PR_11.1_CPP/search.h"
#include <cstdio>
#include <fstream>
#include <string>

static void WriteTempFile(const std::string& fname, const std::string& content) {
    std::ofstream fout(fname);
    REQUIRE(fout.is_open());
    fout << content;
    fout.close();
}

TEST_CASE("Lab 11.1 (C++): Exact word 'while' in file") {
    const std::string fname = "/tmp/test_11_1_cpp_exact.txt";
    WriteTempFile(fname, "Sample text with while inside.\n");
    CHECK(HasAllWhileLettersCPP(fname) == true);
    std::remove(fname.c_str());
}

TEST_CASE("Lab 11.1 (C++): All letters scattered across multiple lines") {
    const std::string fname = "/tmp/test_11_1_cpp_scattered.txt";
    WriteTempFile(fname, "w-line\nh-line\ni-line\nl-line\ne-line\n");
    CHECK(HasAllWhileLettersCPP(fname) == true);
    std::remove(fname.c_str());
}

TEST_CASE("Lab 11.1 (C++): Missing at least one letter from 'while'") {
    const std::string fname1 = "/tmp/test_11_1_cpp_missing_e.txt";
    WriteTempFile(fname1, "whil whil 12345\n");
    CHECK(HasAllWhileLettersCPP(fname1) == false);
    std::remove(fname1.c_str());

    const std::string fname2 = "/tmp/test_11_1_cpp_missing_w.txt";
    WriteTempFile(fname2, "hello hill\n");
    CHECK(HasAllWhileLettersCPP(fname2) == false);
    std::remove(fname2.c_str());
}

TEST_CASE("Lab 11.1 (C++): Empty file and missing file") {
    const std::string emptyName = "/tmp/test_11_1_cpp_empty.txt";
    WriteTempFile(emptyName, "");
    CHECK(HasAllWhileLettersCPP(emptyName) == false);
    std::remove(emptyName.c_str());

    CHECK(HasAllWhileLettersCPP("/tmp/non_existent_11_1_cpp_file.txt") == false);
}
