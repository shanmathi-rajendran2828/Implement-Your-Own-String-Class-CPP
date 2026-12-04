#include "String.h"

String::String()
{
    s = new char[1];
    s[0] = '\0';
}

String::String(const char *p)
{
    int i;
    for(i = 0; p[i] != '\0'; i++);

    s = new char[i + 1];

    for(int j = 0; j <= i; j++)
        s[j] = p[j];
}

String::String(const String &obj)
{
    int i;
    for(i = 0; obj.s[i] != '\0'; i++);

    s = new char[i + 1];

    for(int j = 0; j <= i; j++)
        s[j] = obj.s[j];
}

// Destructor
String::~String()
{
    delete[] s;
}

String& String::operator=(const String &obj)
{
    if(this != &obj)
    {
        int i;
        for(i = 0; obj.s[i] != '\0'; i++);

        char *temp = new char[i + 1];

        for(int j = 0; j <= i; j++)
            temp[j] = obj.s[j];

        delete[] s;
        s = temp;
    }

    return *this;
}String String::operator+(const String &obj)
{
    int i, j;

    for(i = 0; s[i] != '\0'; i++);
    for(j = 0; obj.s[j] != '\0'; j++);

    String temp;
    delete[] temp.s;

    temp.s = new char[i + j + 1];

    for(int k = 0; k < i; k++)
        temp.s[k] = s[k];

    for(int k = 0; k < j; k++)
        temp.s[i + k] = obj.s[k];

    temp.s[i + j] = '\0';

    return temp;
}

char& String::operator[](int index)
{
    return s[index];
}

ostream& operator<<(ostream &out, const String &obj)
{
    out << obj.s;
    return out;
}

istream& operator>>(istream &in, String &obj)
{
    char temp[100];

    in.width(100);
    in >> temp;

    int i;
    for(i = 0; temp[i] != '\0'; i++);

    char *newS = new char[i + 1];

    for(int j = 0; j <= i; j++)
        newS[j] = temp[j];

    delete[] obj.s;
    obj.s = newS;

    return in;
}
int String::compare(const String &obj) const
{
    for(int i = 0; ; i++)
    {
        if(s[i] != obj.s[i])
            return s[i] - obj.s[i];

        if(s[i] == '\0')
            return 0;
    }
}

bool String::operator>(const String &obj) const
{
    return compare(obj) > 0;
}

bool String::operator<(const String &obj) const
{
    return compare(obj) < 0;
}

bool String::operator>=(const String &obj) const
{
    return compare(obj) >= 0;
}

bool String::operator<=(const String &obj) const
{
    return compare(obj) <= 0;
}

bool String::operator==(const String &obj) const
{
    return compare(obj) == 0;
}

bool String::operator!=(const String &obj) const
{
    return compare(obj) != 0;
}

void strcpy(String &s2, const String &s1)
{
    int i;
    for(i = 0; s1.s[i] != '\0'; i++);

    char *temp = new char[i + 1];

    for(int j = 0; j <= i; j++)
        temp[j] = s1.s[j];

    delete[] s2.s;
    s2.s = temp;
}
void strncpy(String &s2, const String &s1, int n)
{
    int i;
    for(i = 0; i < n && s1.s[i] != '\0'; i++);

    char *temp = new char[i + 1];

    for(int j = 0; j < i; j++)
        temp[j] = s1.s[j];

    temp[i] = '\0';

    delete[] s2.s;
    s2.s = temp;
}

int strcmp(const String &s2, const String &s1)
{
    for(int i = 0; ; i++)
    {
        if(s2.s[i] != s1.s[i])
            return s2.s[i] - s1.s[i];

        if(s2.s[i] == '\0')
            return 0;
    }
}

int strncmp(const String &s2, const String &s1, int n)
{
    for(int i = 0; i < n; i++)
    {
        if(s2.s[i] != s1.s[i])
            return s2.s[i] - s1.s[i];

        if(s2.s[i] == '\0')
            return 0;
    }

    return 0;
}
void strcat(String &s2, const String &s1)
{
    int i, j;

    for(i = 0; s2.s[i] != '\0'; i++);
    for(j = 0; s1.s[j] != '\0'; j++);

    char *temp = new char[i + j + 1];

    for(int k = 0; k < i; k++)
        temp[k] = s2.s[k];

    for(int k = 0; k < j; k++)
        temp[i + k] = s1.s[k];

    temp[i + j] = '\0';

    delete[] s2.s;
    s2.s = temp;
}

void strncat(String &s2, const String &s1, int n)
{
    int i, j;

    for(i = 0; s2.s[i] != '\0'; i++);
    for(j = 0; j < n && s1.s[j] != '\0'; j++);

    char *temp = new char[i + j + 1];

    for(int k = 0; k < i; k++)
        temp[k] = s2.s[k];

    for(int k = 0; k < j; k++)
        temp[i + k] = s1.s[k];

    temp[i + j] = '\0';

    delete[] s2.s;
    s2.s = temp;
}

void strrev(String &s1)
{
    int i;
    char temp;

    for(i = 0; s1.s[i] != '\0'; i++);

    for(int j = 0; j < i / 2; j++)
    {
        temp = s1.s[j];
        s1.s[j] = s1.s[i - 1 - j];
        s1.s[i - 1 - j] = temp;
    }
}

void strupr(String &s1)
{
    for(int i = 0; s1.s[i] != '\0'; i++)
    {
        if(s1.s[i] >= 'a' && s1.s[i] <= 'z')
            s1.s[i] = s1.s[i] - 32;
    }
}void strlwr(String &s1)
{
    for(int i = 0; s1.s[i] != '\0'; i++)
    {
        if(s1.s[i] >= 'A' && s1.s[i] <= 'Z')
            s1.s[i] = s1.s[i] + 32;
    }
}

char* strchr(String &s1, char ch)
{
    for(int i = 0; s1.s[i] != '\0'; i++)
    {
        if(s1.s[i] == ch)
            return &s1.s[i];
    }

    return NULL;
}

char* strrchr(String &s1, char ch)
{
    char *result = NULL;

    for(int i = 0; s1.s[i] != '\0'; i++)
    {
        if(s1.s[i] == ch)
            result = &s1.s[i];
    }

    return result;
}

char* strstr(String &s1, const char *sub)
{
    int i, j;

    for(i = 0; s1.s[i] != '\0'; i++)
    {
        for(j = 0; sub[j] != '\0'; j++)
        {
            if(s1.s[i + j] != sub[j])
                break;
        }

        if(sub[j] == '\0')
            return &s1.s[i];
    }

    return NULL;
}

int strlen(const String &s1)
{
    int i;

    for(i = 0; s1.s[i] != '\0'; i++);

    return i;
}

void String::display()
{
    cout << s;
}



