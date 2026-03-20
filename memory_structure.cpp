#include <iostream>
#include <cstdlib>   // for malloc, free

int g_num1 = 10;     // stored in DATA segment

int main() {
    int* ptr1;                       // on STACK
    ptr1 = (int*)malloc(sizeof(int)); // HEAP allocation
    *ptr1 = 5;                        // HEAP value

    int* ptr2 = new int;              // another HEAP allocation
    *ptr2 = 10;                       // HEAP value

    std::cout << "g_num1 = " << g_num1 << std::endl;
    std::cout << "*ptr1 = " << *ptr1 << ", *ptr2 = " << *ptr2 << std::endl;

    // Pause (so you can inspect memory if you like)
    std::cout << "Press Enter to continue...";
    std::cin.get();

    // Clean up
    free(ptr1);
    delete ptr2;

    return 0;
}
