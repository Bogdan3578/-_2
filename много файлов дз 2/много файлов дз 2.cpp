#include <iostream>
#include <string>
#include "Counter.h"

int main() {
    std::string response;
    int initialValue = 0;
    std::cout << "Вы хотите указать начальное значение счётчика? Введите да или нет: ";
    std::cin >> response;
    if (response == "да" || response == "Да") {
        std::cout << "Введите начальное значение счётчика: ";
        std::cin >> initialValue;
    }
    Counter counter(initialValue);

    char command;
    std::cout << "Введите команду ('+', '-', '=' или 'x'): ";

    while (std::cin >> command) {
        switch (command) {
        case '+':
            counter.increment();
            break;
        case '-':
            counter.decrement();
            break;
        case '=':
            std::cout << counter.getValue() << std::endl;
            break;
        case 'x':
            std::cout << "До свидания!" << std::endl;
            return 0;
        default:
            std::cout << "Неизвестная команда!" << std::endl;
            break;
        }
        std::cout << "Введите команду ('+', '-', '=' или 'x'): ";
    }
    return 0;
}