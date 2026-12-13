#include "os_string.h"


string::string():handle(elf_string_create()) {}

string::string(const char* text):handle(elf_string_create()) {
    elf_string_assign(handle, text);
}

string::string(const string& other):handle(elf_string_create()) {
    elf_string_assign(handle, elf_string_data(other.handle));
}

string::~string() {
    elf_string_destroy(handle);
}

string& string::operator=(const char* text) {
    elf_string_assign(handle, text);
    return *this;
}

string& string::operator=(const string& other) {
    if (this != &other) {
        elf_string_assign(handle, elf_string_data(other.handle));
    }
    return *this;
}

string& string::operator+=(const string& other) {
    elf_string_append(handle, other.c_str());
    return *this;
}

string& string::operator+=(const char* text) {
    elf_string_append(handle, text);
    return *this;
}

string operator+(const string& left, const string& right) {
    string result(left);
    result += right;
    return result;
}

string operator+(const string& left, const char* right) {
    string result(left);
    result += right;
    return result;
}

string operator+(const char* left, const string& right) {
    string result(left);
    result += right;
    return result;
}

const char* string::c_str() const {
    return elf_string_data(handle);
}

string::operator const char*() const {
    return c_str();
}