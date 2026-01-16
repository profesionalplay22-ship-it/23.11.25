#pragma once

#include <cstring>

class String
{
    size_t length_;
    char* str_;

public:
    explicit String();
    explicit String(size_t size);
    explicit String(const char* str);

    ~String();

    const char* getStr() const;
    size_t length() const;
    bool empty() const;
};

