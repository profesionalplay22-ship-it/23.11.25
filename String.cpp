#include "String.h"

String::String()
    : String(80)
{
}

String::String(size_t size)
    : length_{ size }
    , str_{ new char[length_ + 1] }
{
    str_[0] = '\0';
}

String::String(const char* str)
    : String(strlen(str))
{
    strcpy_s(str_, length_ + 1, str);
}

String::~String()
{
    delete[] str_;
}

const char* String::getStr() const
{
    return str_;
}

size_t String::length() const
{
    return length_;
}

bool String::empty() const
{
    return str_[0] == '\0';
}

