#ifndef SINGLETON_H
#define SINGLETON_H

class Singleton {
public:
    static Singleton& getInstance();

    Singleton(const Singleton&) = delete;
    Singleton& operator=(const Singleton&) = delete;

    void increment();
    int getCount() const;

private:
    Singleton();

    int count;
};

#endif