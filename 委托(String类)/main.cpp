#include "MyString.h"
#include <iostream>

int main() {
    String a("Hello"), b = a;             // b 拷贝构造，只加计数
    String c;
    c = a;                                // 拷贝赋值，也只加计数
    std::cout << a.use_count() << "\n";   // 3：a、b、c 共享同一份

    c[0] = 'J';                           // 写 → c 复制一份，自己独占
    std::cout << a.c_str() << " " << c.c_str() << "\n";   // Hello Jello
    std::cout << a.use_count() << " " << c.use_count() << "\n";   // 2 1
}