#include <iostream>
#include <thread>
#include <atomic>
int main() {
    std::atomic<bool> running{true};
    std::thread t([&running]() { while(running) {} });
    t.detach();
    std::cout << "C++17 + thread OK" << std::endl;
    return 0;
}
