// Задача 2. Тривалість події за часом початку і завершення.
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

// Переведення кількості хвилин назад у час
Date fromMinutes(int total) {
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
    Date start, finish;
    cin >> start.hours >> start.minutes;
    cin >> finish.hours >> finish.minutes;

    if (!isValid(start) || !isValid(finish)) {
        cout << "Помилка: години мають бути від 0 до 23, хвилини від 0 до 59" << endl;
        return 1;
    }

    int diff = toMinutes(finish) - toMinutes(start);
    if (diff < 0) {
        diff += 24 * 60;       // подія закінчилася наступної доби (після півночі)
    }

    Date duration = fromMinutes(diff);
    cout << duration.hours << ":" << duration.minutes << endl;
    return 0;
}
