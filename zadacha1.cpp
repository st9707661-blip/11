// Задача 1. Час, який буде через задану кількість хвилин.
#include <iostream>
#ifdef _WIN32
#include <windows.h>
#endif
using namespace std;

// Структура для зберігання часу. Значення за замовчуванням: 0:00
struct Date {
    int hours = 0;
    int minutes = 0;
};

// Перевірка коректності часу: години 0..23, хвилини 0..59
bool isValid(const Date& d) {
    return d.hours >= 0 && d.hours < 24 && d.minutes >= 0 && d.minutes < 60;
}

// Переведення часу в загальну кількість хвилин від 0:00
int toMinutes(const Date& d) {
    return d.hours * 60 + d.minutes;
}

// Переведення кількості хвилин назад у час (з урахуванням переходу через північ)
Date fromMinutes(int total) {
    total %= 24 * 60;          // відкидаємо повні доби
    Date d;
    d.hours = total / 60;
    d.minutes = total % 60;
    return d;
}

int main() {
#ifdef _WIN32
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
#endif
    Date start;
    int delta;
    cin >> start.hours >> start.minutes >> delta;

    if (!isValid(start)) {
        cout << "Помилка: години мають бути від 0 до 23, хвилини від 0 до 59" << endl;
        return 1;
    }
    if (delta < 0) {
        cout << "Помилка: кількість хвилин не може бути від'ємною" << endl;
        return 1;
    }

    Date result = fromMinutes(toMinutes(start) + delta);
    cout << result.hours << ":" << result.minutes << endl;
    return 0;
}
