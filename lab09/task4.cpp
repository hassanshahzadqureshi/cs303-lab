// Lab 09 Task 4: Dangling pointer - what it is and how to avoid it
// Hassan Shahzad | Roll No: 2026-UAM-5832
#include <iostream>

int main() {
    // Allocate one int on the heap and store 50 in it.
    int* p = new int(50);
    std::cout << "Value stored through pointer: " << *p << "\n";
    std::cout << "Address stored in pointer:    "
              << static_cast<void*>(p) << "\n";

    // After delete, the memory is returned. If we keep using p,
    // p becomes a DANGLING POINTER: it still holds the old address,
    // but that memory no longer belongs to us. Reading or writing
    // through it is undefined behaviour and can crash the program.
    delete p;

    // Safe habit: immediately set the pointer to nullptr.
    // Now it clearly points to nothing, and we can test it.
    p = nullptr;

    if (p == nullptr) {
        std::cout << "Pointer is now nullptr, so it is safe: "
                     "we will not use the freed memory.\n";
    }

    std::cout << "How to avoid dangling pointers:\n";
    std::cout << "1. After delete, set the pointer to nullptr.\n";
    std::cout << "2. Never use a pointer after its memory is freed.\n";
    std::cout << "3. Prefer std::unique_ptr, which frees memory "
                 "automatically.\n";
    return 0;
}
