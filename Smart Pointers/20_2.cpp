#include <iostream>
#include <memory>

int main() {
    std::shared_ptr<int> sp1 = std::make_shared<int>(100);
    std::cout << "Count: " << sp1.use_count() << "\n";  // 1

    {
        std::shared_ptr<int> sp2 = sp1;  // shared ownership
        std::cout << "Count: " << sp1.use_count() << "\n";  // 2
        std::cout << *sp2 << "\n";  // 100
    }  // sp2 goes out of scope here, count decreases

    std::cout << "Count: " << sp1.use_count() << "\n";  // 1
    std::cout << *sp1 << "\n";  // 100

    return 0;
}
