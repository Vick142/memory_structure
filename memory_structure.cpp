#include <iostream>
#include <cstdlib>
#include <conio.h>

int g_num1 = 10;          // global – DATA segment

int main() {
    int* ptr1;            // local – STACK
    ptr1 = (int*)malloc(sizeof(int));
    *ptr1 = 5;            // value stored on HEAP

    int* ptr2 = new int;
    *ptr2 = 10;           // another HEAP value

    _getch();             //herr pause to inspect memory

    free(ptr1);
    delete ptr2;
    return 0;
}
