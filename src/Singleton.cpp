#include "Singleton.h"
#include <iostream>

Singleton::Singleton() : count(0) {
    std::cout << "[Singleton] 생성자 호출됨 - 인스턴스 생성" << std::endl;
}

Singleton& Singleton::getInstance() {
    static Singleton instance;
    return instance;
}

void Singleton::increment() {
    count++;
}

int Singleton::getCount() const {
    return count;
}