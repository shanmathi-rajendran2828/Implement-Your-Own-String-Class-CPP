#include "String.h"

int main()
{
    cout << "===== STRING CLASS PROJECT =====" << endl;

    String s1("Hello");
    String s2("World");
    String s3(s1);
    String s4;

    cout << "\nOriginal String 1: " << s1;
    cout << "\nOriginal String 2: " << s2;
    cout << "\nCopy Constructor: " << s3;

    s4 = s2;
    cout << "\nAssignment Operator: " << s4;

    String s5 = s1 + s2;
    cout << "\n\nConcatenation (+): " << s5;

    cout << "\nSubscript [1]: " << s1[1];

    s1[0] = 'h';
    cout << "\nAfter changing character: " << s1;

    cout << "\n\nComparison Operators:";
    cout << "\n s1 == s2: " << (s1 == s2);
    cout << "\n s1 != s2: " << (s1 != s2);
    cout << "\n s1 > s2: " << (s1 > s2);
    cout << "\n s1 < s2: " << (s1 < s2);
    cout << "\n s1 >= s2: " << (s1 >= s2);
    cout << "\n s1 <= s2: " << (s1 <= s2);

    String s6("Apple");
    strcpy(s6, s2);
    cout << "\n\nstrcpy: " << s6;

    strncpy(s6, s1, 3);
    cout << "\nstrncpy: " << s6;

    String s7("Apple");
    String s8("Apple");

    cout << "\n\nstrcmp: " << strcmp(s7, s8);
    cout << "\nstrncmp: " << strncmp(s7, s8, 3);

    String s9("Good");
    String s10("Morning");

    strcat(s9, s10);
    cout << "\n\nstrcat: " << s9;

    String s11("Good");

    strncat(s11, s10, 3);
cout << "\nstrncat: " << s11;

    String s12("HELLO");

    strrev(s12);
    cout << "\n\nstrrev: " << s12;

    String s13("hello");

    strupr(s13);
    cout << "\nstrupr: " << s13;

    String s14("WORLD");

    strlwr(s14);
    cout << "\nstrlwr: " << s14;

    String s15("PROGRAMMING");

    char *p = strchr(s15, 'R');

    if(p != NULL)
        cout << "\n\nstrchr position: " << p - &s15[0];
    else
        cout << "\nCharacter not found";

    p = strrchr(s15, 'R');

    if(p != NULL)
        cout << "\nstrrchr position: " << p - &s15[0];
    else
        cout << "\nCharacter not found";

    p = strstr(s15, "GRAM");

    if(p != NULL)
        cout << "\n\nstrstr position: " << p - &s15[0];
    else
        cout << "\nSubstring not found";

    cout << "\n\nstrlen: " << strlen(s15);

    String s16;

    cout << "\n\nEnter a string: ";
    cin >> s16;

    cout << "Entered String: " << s16;

    cout << "\n\n===== PROJECT COMPLETED =====" << endl;

    return 0;
}
