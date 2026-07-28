#include <iostream>

int main() {
    std::cout << "Hello, World!" << std::endl;
    int sum = 0, sum2 = 0;
    // 思考：i++ 和 ++i 有什么区别？
    for (int i = 1; i <= 10; i++) {
        sum += i;
    }
    // Tips: ++i 有时更高效（不必拷贝旧对象），所以 C++ 里更常写 ++i
    for (int i = 1; i <= 10; ++i) {
        sum2 += i;
    }
    std::cout << "Sum of 1 to 10 is " << sum << std::endl;
    std::cout << "Sum of 1 to 20 is " << sum2 << std::endl;
    return 0;
}