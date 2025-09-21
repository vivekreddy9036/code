#include <iostream>
#include <memory>

int main() {
    std::shared_ptr<int> sp = std::make_shared<int>(500);
    std::weak_ptr<int> wp = sp;  // weak_ptr does not increase ref count

    std::cout << "Shared count: " << sp.use_count() << "\n";  // 1

    if (auto locked = wp.lock()) {  // Try to get shared_ptr
        std::cout << "Value: " << *locked << "\n";
        std::cout << "Count after lock: " << sp.use_count() << "\n";  // 2
    } else {
        std::cout << "Resource expired\n";
    }

    sp.reset();  // Release resource

    if (auto locked = wp.lock()) {
        std::cout << "Value: " << *locked << "\n";
    } else {
        std::cout << "Resource expired\n";  // This prints
    }

    return 0;
}
