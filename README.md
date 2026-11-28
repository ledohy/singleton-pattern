# Singleton 패턴 구현 (C++)

초급프로젝트 11주차 실습 — Singleton 패턴을 구현하고, 여러 참조가 하나의 인스턴스를 공유하는지 실행 결과로 확인한다.

## 언어 및 실행 환경

- 언어: C++ (C++17)
- 컴파일러: g++ 13.3.0
- 단일 프로세스·단일 스레드 환경 기준

## 파일 구성

```
singleton-pattern/
├── src/
│   ├── Singleton.h      # Singleton 클래스 선언
│   ├── Singleton.cpp    # Singleton 클래스 구현
│   └── main.cpp         # 동일 인스턴스 비교 및 상태 공유 확인용 실행 코드
└── README.md
```

## 실행 방법

```bash
g++ -std=c++17 -Wall -o singleton src/main.cpp src/Singleton.cpp
./singleton
```

## 실행 결과

```
=== 1. 인스턴스 두 번 얻기 ===
[Singleton] 생성자 호출됨 - 인스턴스 생성

=== 2. 동일 인스턴스 비교 (주소 비교) ===
first  주소 : 0x55b9224a9158
second 주소 : 0x55b9224a9158
&first == &second : true

=== 3. 상태 공유 확인 ===
변경 전 second.getCount() : 0
first.increment() 3회 호출
변경 후 first.getCount()  : 3
변경 후 second.getCount() : 3
```

> 주소 값은 실행할 때마다 달라질 수 있지만, 한 번의 실행 안에서 `first`와 `second`의 주소는 항상 같다.

### 직접 생성·복사 시도

생성자는 `private`, 복사 생성자와 대입 연산자는 `= delete`로 막아 두었기 때문에 `getInstance()`를 거치지 않고 객체를 만들거나 복제하려 하면 컴파일 단계에서 에러가 난다.

```cpp
Singleton s;                                // 직접 생성 시도
Singleton copy = Singleton::getInstance();  // 복사 시도
```

```
error: 'Singleton::Singleton()' is private within this context
error: use of deleted function 'Singleton::Singleton(const Singleton&)'
```

## 동작 설명

인스턴스는 `getInstance()` 함수 안에 선언된 `static Singleton instance;`, 함수 내부의 static 지역 변수에 보관됩니다. static 변수의 특성상 함수가 처음 호출될 때 한 번만 초기화되고 프로그램이 끝날 때까지 유지되기 때문에, 처음 이후 호출은 생성자 실행이 아니라 이미 만들어진 객체의 참조를 반환합니다. 또한 생성자를 `private`으로 두고 복사 생성자와 대입 연산자를 `delete`해서 `getInstance()`를 거치지 않고 새 객체를 만들거나 복제할 수 있는 경로를 막았습니다. 실행 결과에서 생성자 메시지가 한 번만 출력되었고 `first`와 `second`의 주소가 같아 `&first == &second`가 `true`로 나왔으며, `first`로 증가시킨 카운터 값 3이 `second`로 읽어도 그대로 나왔으므로 두 변수가 하나의 인스턴스를 공유한다는 것을 확인할 수 있습니다.
