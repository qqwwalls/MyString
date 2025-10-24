#include "MyString.h"

int MyString::counter = 0;

MyString::MyString()
{
    this->size = 0;
    this->str = new char[1];
    this->str[0] = '\0';
    counter++;
}

MyString::MyString(const char* inputStr)
{
    if (inputStr)
    {
        this->size = strlen(inputStr);
        this->str = new char[this->size + 1];
        strcpy_s(this->str, this->size + 1, inputStr);
    }
    else
    {
        this->size = 0;
        this->str = new char[1];
        this->str[0] = '\0';
    }
    counter++;
}

MyString::MyString(size_t size)
{
    this->size = size;
    this->str = new char[size + 1];
    for (size_t i = 0; i < size; i++)
        this->str[i] = '_';
    this->str[size] = '\0';
    counter++;
}

MyString::MyString(const MyString& other)
{
    this->size = other.size;
    this->str = new char[this->size + 1];
    strcpy_s(this->str, this->size + 1, other.str);
    counter++;
}

MyString::~MyString()
{
    delete[] this->str;
    counter--;
}

size_t MyString::getSize() const
{
    return this->size;
}

const char* MyString::getStr() const
{
    return this->str;
}

int MyString::getCounter()
{
    return counter;
}

void MyString::setStr(const char* newStr)
{
    delete[] this->str;
    if (newStr)
    {
        this->size = strlen(newStr);
        this->str = new char[this->size + 1];
        strcpy_s(this->str, this->size + 1, newStr);
    }
    else
    {
        this->size = 0;
        this->str = new char[1];
        this->str[0] = '\0';
    }
}

void MyString::myStrcpy(MyString& obj)
{
    delete[] this->str;
    this->size = obj.size;
    this->str = new char[this->size + 1];
    strcpy_s(this->str, this->size + 1, obj.str);
}

void MyString::myDeleteChar(char c)
{
    int index = myCharIndex(c);
    if (index == -1)
        return;

    char* newStr = new char[this->size];
    size_t j = 0;
    for (size_t i = 0; i < this->size; i++)
    {
        if (i != (size_t)index)
        {
            newStr[j++] = this->str[i];
        }
    }
    newStr[j] = '\0';

    delete[] this->str;
    this->str = newStr;
    this->size = strlen(this->str);
}

int MyString::myCharIndex(char c)
{
    for (size_t i = 0; i < this->size; i++)
    {
        if (this->str[i] == c)
            return static_cast<int>(i);
    }
    return -1;
}