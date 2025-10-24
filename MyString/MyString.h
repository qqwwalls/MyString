#pragma once
#include <iostream>
#include <cstring>
using namespace std;
class MyString
{
private:
    size_t size;
    char* str;
    static int counter;

public:
    MyString();
    MyString(const char* str);
    MyString(size_t size);
    MyString(const MyString& other);
    ~MyString();

    size_t getSize() const;
    const char* getStr() const;
    static int getCounter();

    void setStr(const char* newStr);

    void myStrcpy(MyString& obj);
    void myDeleteChar(char c);
    int myCharIndex(char c);
};
