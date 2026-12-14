// lab14-12-2026.cpp : Ten plik zawiera funkcję „main”. W nim rozpoczyna się i kończy wykonywanie programu.
//

#include <iostream>
#include <fstream>

class Singleton {
private:
    Singleton() {};
public:
    static Singleton& getInstance() {
        static Singleton a;
        return a;
    }

    void pisz(std::string a) {
        std::cout << a << std::endl;
    }
};

//własny kontener

class Logger {//logger w singleton
private:
    std::ofstream file;
    Logger() {
        file.open("logi.txt", std::ios::app);
    }
public:
    static Logger& getInstance() {
        static Logger a;
        return a;
    }
    ~Logger() {
        if (file.is_open()) {
            file.close();
        }
    }
    void log(std::string message) {
        std::cout << message << std::endl;
        file << message << '\n';
    }
};

//czytanie z pliku


int main()
{
    std::cout << "Hello World!\n";

    Singleton& s1 = Singleton::getInstance();
    Singleton& s2 = Singleton::getInstance();

    std::cout << &s1 << std::endl;
    std::cout << &s2 << std::endl;
    s1.pisz("dziala");

    Logger& loger = Logger::getInstance();

    loger.log("dziala :0");
}

