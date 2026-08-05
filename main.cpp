#include <iostream>

// int main() {
//     std::cout << "Hello, World!" << std::endl;
//     int sum = 0, sum2 = 0;
//     // 思考：i++ 和 ++i 有什么区别？
//     for (int i = 1; i <= 10; i++) {
//         sum += i;
//     }
//     // Tips: ++i 有时更高效（不必拷贝旧对象），所以 C++ 里更常写 ++i
//     for (int i = 1; i <= 10; ++i) {
//         sum2 += i;
//     }
//     std::cout << "Sum of 1 to 10 is " << sum << std::endl;
//     std::cout << "Sum of 1 to 20 is " << sum2 << std::endl;
//
//     int age = 8;
//     // Tips：int &refAge = age
//     int& refAge = age;
//
//     refAge = 10;
//     std::cout << refAge << std::endl;
//     // 打印refAge内存地址
//     std::cout << &refAge << std::endl;
//     std::cout << age << std::endl;
//     // 打印age内存地址
//     std::cout << &age << std::endl;
//
//     return 0;
// }

int main()
{
    int a = 10;
    // b是指针
    int* b = &a;
    // 0x16dccb0ac
    std::cout << &a << std::endl;
    // 0x16dccb0ac
    std::cout << b << std::endl;
    *b = 20;
    std::cout << a << std::endl;
    std::cout << &a << std::endl;
    std::cout << b << std::endl;
}