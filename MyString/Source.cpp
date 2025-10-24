#include <iostream>
#include "MyString.h"
using namespace std;

int main()
{
    MyString s1("Equal");
    MyString s2(10);
    MyString s3;

    cout << "s1: " << s1.getStr() << endl;
    cout << "s2: " << s2.getStr() << endl;
    cout << "s3: " << s3.getStr() << endl;
    cout << "Object counter: " << MyString::getCounter() << endl;

    s3.myStrcpy(s1);
    cout << "s3 after copy: " << s3.getStr() << endl;

    s3.myDeleteChar('l');
    cout << "s3 after deleting 'l': " << s3.getStr() << endl;

    cout << "Index of 'o' in s3: " << s3.myCharIndex('o') << endl;

    cout << "Final counter: " << MyString::getCounter() << endl;

    return 0;
}
