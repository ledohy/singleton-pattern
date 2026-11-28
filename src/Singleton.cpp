#include "Singleton.h"
#include <iostream>

Singleton::Singleton() : count(0) {
    std::cout << "[Singleton] 생성자 호출됨 - 인스턴스 생성" << std::endl;
}

Singleton& Singleton::getInstance() {
    // 함수 안의 static 지역 변수: 처음 호출될 때 딱 한 번만 생성되고,
    // 프로그램이 끝날 때까지 같은 객체가 유지된다.
    static Singleton instance;
    return instance;
}

void Singleton::increment() {
    count++;
}

int Singleton::getCount() const {
    return count;
}
