// ConsoleApplication12.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include "ConsoleApplication12.h"
using namespace std;


int main()
{
    system("chcp 1251");
    int user = 0, balance, opponent;
    int user_choice;
    srand(time(NULL));
    opponent = rand() % 100 + user+1;
    while (true)
    {
        balance = 300;
        cout << "Добро пожаловать в КонсольПокер" << endl;
        cout << "Для начала игры сделайте вашу ставки: " << endl;
        cout << "Ваш баланс: " << balance << endl;
        
        cin >> user;
        balance -= user;

        Game game;
        cout << "Ваш оппонент делает ставку на " << opponent << endl;
        game.Start();
        
        //3
        cout << "Выберите действия: " << endl;
        cout << "1. Повысить ставку" << endl;
        cout << "2. Уравнять ставку" << endl;
        cout << "3. Чек" << endl;
        cout << "4. Фолд" << endl;
        cout << "====================" << endl;
        cout << "Ваш баланс: " << balance << endl;
        cin >> user_choice;
        
        switch (user_choice)
        {
        case 1:
        {
            int raise_amount;
            cout << "Введите сумму повышения: ";
            cin >> raise_amount;

            if (raise_amount + user > balance)
            {
                cout << "Недостаточно фишек для повышения." << endl;
                break;
            }

            user += raise_amount;
            balance -= raise_amount;
            cout << "Новая ставка: " << user << endl;
            cout << "Баланс: " << balance << endl;
            game.Three_Card();
        }
        break;
        case 2:
        {
            int new_bet = opponent;
            int additional_bet = new_bet - user;
            if (additional_bet > balance)
            {
                cout << "Недостаточно фишек для уравнивания." << endl;
                break;
            }
            user = new_bet;
            balance -= additional_bet;
            cout << "Вы уравняли ставку. Текущая ставка: " << user << endl;
            cout << "Баланс: " << balance << endl;
            game.Three_Card();
        }
        break;
        case 3:
            cout << "Вы выбрали передали ход противнику (чек). Игра продолжается." << endl;
            game.Three_Card();
            break;
        case 4:
            cout << "Вы сбросили карты (фолд). Игра окончена." << endl;
            return 0;
        default:
            cout << "Некорректный выбор." << endl;
            break;
        }

        if (balance <= 0)
        {
            cout << "У вас закончились фишки! Игра окончена." << endl;
            break;
        }

        srand(time(NULL));
        opponent = rand() % 100 + user + 1;
        cout << "Ваш оппонент делает ставку на " << opponent << endl;

        //4
        cout << "Выберите действия: " << endl;
        cout << "1. Повысить ставку" << endl;
        cout << "2. Уравнять ставку" << endl;
        cout << "3. Чек" << endl;
        cout << "4. Фолд" << endl;
        cout << "====================" << endl;
        cout << "Ваш баланс: " << balance << endl;
        cin >> user_choice;
        switch (user_choice)
        {
        case 1:
        {
            int raise_amount;
            cout << "Введите сумму повышения: ";
            cin >> raise_amount;

            if (raise_amount + user > balance)
            {
                cout << "Недостаточно фишек для повышения." << endl;
                break;
            }

            user += raise_amount;
            balance -= raise_amount;
            cout << "Новая ставка: " << user << endl;
            cout << "Баланс: " << balance << endl;
            game.Four_Card();
        }
        break;
        case 2:
        {
            int new_bet = opponent;
            int additional_bet = new_bet - user;
            if (additional_bet > balance)
            {
                cout << "Недостаточно фишек для уравнивания." << endl;
                break;
            }
            user = new_bet;
            balance -= additional_bet;
            cout << "Вы уравняли ставку. Текущая ставка: " << user << endl;
            cout << "Баланс: " << balance << endl;
            game.Four_Card();
        }
        break;
        case 3:
            cout << "Вы выбрали передали ход противнику (чек). Игра продолжается." << endl;
            game.Four_Card();
            break;
        case 4:
            cout << "Вы сбросили карты (фолд). Игра окончена." << endl;
            return 0;
        default:
            cout << "Некорректный выбор." << endl;
            break;
        }

        if (balance <= 0)
        {
            cout << "У вас закончились фишки. Игра окончена." << endl;
            break;
        }

        srand(time(NULL));
        opponent = rand() % 100 + user + 1;
        cout << "Ваш оппонент делает ставку на " << opponent << endl;

        //5
        cout << "Выберите действия: " << endl;
        cout << "1. Повысить ставку" << endl;
        cout << "2. Уравнять ставку" << endl;
        cout << "3. Чек" << endl;
        cout << "4. Фолд" << endl;
        cout << "====================" << endl;
        cout << "Ваш баланс: " << balance << endl;
        cin >> user_choice;
        switch (user_choice)
        {
        case 1:
        {
            int raise_amount;
            cout << "Введите сумму повышения: ";
            cin >> raise_amount;

            if (raise_amount + user > balance)
            {
                cout << "Недостаточно фишек для повышения." << endl;
                break;
            }

            user += raise_amount;
            balance -= raise_amount;
            cout << "Новая ставка: " << user << endl;
            cout << "Баланс: " << balance << endl;
            game.Five_Card();
        }
        break;
        case 2:
        {
            int new_bet = opponent;
            int additional_bet = new_bet - user;
            if (additional_bet > balance)
            {
                cout << "Недостаточно фишек для уравнивания." << endl;
                break;
            }
            user = new_bet;
            balance -= additional_bet;
            cout << "Вы уравняли ставку. Текущая ставка: " << user << endl;
            cout << "Баланс: " << balance << endl;
            game.Five_Card();
        }
        break;
        case 3:
            cout << "Вы выбрали передали ход противнику (чек). Игра продолжается." << endl;
            game.Five_Card();
            break;
        case 4:
            cout << "Вы сбросили карты (фолд). Игра окончена." << endl;
            return 0;
        default:
            cout << "Некорректный выбор." << endl;
            break;
        }

        if (game.compareHands() == true)
        {
            balance += opponent + user;
            cout << "Баланс: " << balance << endl;
        } 
        else
        {
            cout << "Баланс: " << balance << endl;
        }
    }
}
