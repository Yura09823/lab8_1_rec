#define _CRT_SECURE_NO_WARNINGS
#include <iostream>

using namespace std;

int Count(char* s) {
    if (*s == '\0') 
        return 0;

    int found = (*s == '+' || *s == '-' || *s == '=');

    return found + Count(s + 1); 
}

void Replace(char* s, char* dest) {
    if (*s == '\0') {
        *dest = '\0'; 
        return;
    }

    if (*s == '+' || *s == '-' || *s == '=') {
        *dest = '*';       
        *(dest + 1) = '*'; 
        Replace(s + 1, dest + 2);
    }
    else {
        *dest = *s; 
        Replace(s + 1, dest + 1);
    }
}

int main() {
    char str[101];
    char dest[201]; 

    cout << "enter string: ";
    cin.getline(str, 100);

    cout << "count: " << Count(str) << endl;

    Replace(str, dest);
    cout << "modified string: " << dest << endl;

    return 0;
}