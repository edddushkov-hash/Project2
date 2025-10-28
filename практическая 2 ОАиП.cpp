#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

void guessNumberGame() {
    // Инициализация генератора случайных чисел
    srand(time(0));
    
    // Генерация случайного числа от 0 до 100
    int secretNumber = rand() % 101;
    int userGuess;
    int attempts = 0;
    
    cout << "\n=== УГАДАЙ ЧИСЛО ОТ 0 ДО 100 ===" << endl;
    cout << "Компьютер загадал число. Попробуйте угадать!" << endl;
    
    // Основной игровой цикл
    while (true) {
        cout << "Введите ваше число: ";
        cin >> userGuess;
        attempts++;
        
        if (userGuess < secretNumber) {
            cout << "Загаданное число БОЛЬШЕ" << endl;
        } else if (userGuess > secretNumber) {
            cout << "Загаданное число МЕНЬШЕ" << endl;
        } else {
            cout << "\n🎉 ПОЗДРАВЛЯЮ! Вы угадали число " << secretNumber << "!" << endl;
            cout << "Количество попыток: " << attempts << endl;
            cout << "Возвращаемся в главное меню..." << endl << endl;
            break;
        }
    }
}

int main() {
    int choice;
    
    // Главное меню программы
    while (true) {
        cout << "=== ГЛАВНОЕ МЕНЮ ===" << endl;
        cout << "1. Начать игру 'Угадай число'" << endl;
        cout << "2. Выйти из программы" << endl;
        cout << "Выберите действие: ";
        cin >> choice;
        
        switch (choice) {
            case 1:
                guessNumberGame();
                break;
            case 2:
                cout << "Спасибо за игру! До свидания!" << endl;
                return 0;
            default:
                cout << "❌ Неверный выбор! Пожалуйста, выберите 1 или 2." << endl;
        }
    }
    
    return 0;
}