#ifndef SINGLETON_H
#define SINGLETON_H

// Singleton 패턴 구현 클래스
// 프로그램 전체에서 단 하나의 인스턴스만 존재하도록 보장한다.
class Singleton {
public:
    // 인스턴스를 얻는 유일한 통로
    static Singleton& getInstance();

    // 복사/대입을 금지해 인스턴스가 복제되는 것을 막는다.
    Singleton(const Singleton&) = delete;
    Singleton& operator=(const Singleton&) = delete;

    void increment();
    int getCount() const;

private:
    // 생성자를 private으로 막아 외부에서 직접 생성할 수 없게 한다.
    Singleton();

    int count;  // 공유 상태 확인용 카운터
};

#endif
