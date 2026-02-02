#include <iostream>
#define MODE 1  // 0 for debug, 1 for release

#ifndef MODE
    #error "MODE is not defined"
#endif
#if MODE == 0
int main() {
    std::cout << "Работаю в режиме тренировки" << std::endl;
    return 0;
    }
#elif MODE == 1
int add (int a, int b) {
    return a + b;
    }
int main() {    
    std::cout << "Работаю в боевом режиме" << std::endl;
    
    int a {};
    int b {};
    std::cout << "Введите число 1: ";
    std::cin >> a;
    std::cout << "Введите число 2: ";
    std::cin >> b;
    std::cout << "Результат сложения: " << add(a, b) << std::endl;
    return 0;
    }
#else
    int main() {
    std::cout << "Неизвестный режим. Завершение работы" << std::endl;
    return 0;
    }
#endif


