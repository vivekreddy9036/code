#include <iostream>
#include <memory>

int main() {
    std::unique_ptr<int> ptr = std::make_unique<int>(42);  // allocate int with value 42
    std::cout << *ptr << "\n";  // prints 42

    // std::unique_ptr<int> ptr2 = ptr;  // ERROR: unique_ptr cannot be copied
    std::unique_ptr<int> ptr2 = std::move(ptr);  // OK: transfer ownership

    if (!ptr) {
        std::cout << "ptr is now nullptr\n";
    }
    std::cout << *ptr2 << "\n";  // prints 42

    return 0;
}
