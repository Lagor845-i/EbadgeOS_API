#pragma once

extern "C" {
    void* elf_string_create();
    void elf_string_destroy(void* handle);

    int elf_string_assign(void* handle, const char* text);
    const char* elf_string_data(const void* handle);
}

class string {
    public:
        string();
        string(const char* text);
        string(const string& other);
        string& operator=(const char* text);
        string& operator=(const string& other);
        const char* c_str() const;
        ~string();
        operator const char*() const;

    private:
        void* handle;
};