#include "Singleton.h"
#include <iostream>

int main() {
    std::cout << "=== 1. 인스턴스 두 번 얻기 ===" << std::endl;
    Singleton& first = Singleton::getInstance();
    Singleton& second = Singleton::getInstance();

    std::cout << "\n=== 2. 동일 인스턴스 비교 (주소 비교) ===" << std::endl;
    std::cout << "first  주소 : " << &first << std::endl;
    std::cout << "second 주소 : " << &second << std::endl;
    std::cout << "&first == &second : "
              << (&first == &second ? "true" : "false") << std::endl;

    std::cout << "\n=== 3. 상태 공유 확인 ===" << std::endl;
    std::cout << "변경 전 second.getCount() : " << second.getCount() << std::endl;
    first.increment();
    first.increment();
    first.increment();
    std::cout << "first.increment() 3회 호출" << std::endl;
    std::cout << "변경 후 first.getCount()  : " << first.getCount() << std::endl;
    std::cout << "변경 후 second.getCount() : " << second.getCount() << std::endl;

    return 0;
}