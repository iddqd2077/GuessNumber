#include <iostream>
#include <random>
#include <cstdlib>   // std::rand, std::srand
#include <ctime>     // std::time
#include <clocale>   // setlocale

bool randomm(){
    int num, cal;
    cal = 0;
    int random = std::rand() % 100 + 1;
    num = 0;
    bool end;
    while (random != num) {
        cal += 1;
        std::cout << "Попытка №" << cal << std::endl << "Ведите число: ";
        std::cin >> num;
        std::cout << std::endl;
        random < num ? std::cout << "Меньше" << std::endl : std::cout << "Больше" << std::endl;
    }
    std::cout << "Вы угадали число!" << std::endl << "Вы сделали " << cal << " попыток"
        << std::endl << "Число: " << num << std::endl;
    std::cout << "Хотите повторить?(0/1) ";
    std::cin >> end;
    return end;
}

int main()
{   
    setlocale(LC_ALL, "Rus");
    std::srand(std::time(nullptr));
    while (randomm()) { }
    return 0;
}
