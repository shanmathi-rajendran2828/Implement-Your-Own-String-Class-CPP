#ifndef STRING_H
#define STRING_H

#include <iostream>
using namespace std;

class String
{
    char *s;

public:

    String();
    String(const char *p);
    String(const String &obj);
    ~String();

    String& operator=(const String &obj);

    String operator+(const String &obj);
    char& operator[](int index);

    friend ostream& operator<<(ostream &out, const String &obj);
    friend istream& operator>>(istream &in, String &obj);

    int compare(const String &obj) const;

    bool operator>(const String &obj) const;
    bool operator<(const String &obj) const;
    bool operator>=(const String &obj) const;
    bool operator<=(const String &obj) const;
    bool operator==(const String &obj) const;
    bool operator!=(const String &obj) const;

    friend void strcpy(String &s2, const String &s1);
    friend void strncpy(String &s2, const String &s1, int n);

    friend int strcmp(const String &s2, const String &s1);
    friend int strncmp(const String &s2, const String &s1, int n);

    friend void strcat(String &s2, const String &s1);
    friend void strncat(String &s2, const String &s1, int n);

    friend void strrev(String &s1);
    friend void strupr(String &s1);
    friend void strlwr(String &s1);
 friend char* strchr(String &s1, char ch);
    friend char* strrchr(String &s1, char ch);
    friend char* strstr(String &s1, const char *sub);

    friend int strlen(const String &s1);

    void display();
};
#endif

