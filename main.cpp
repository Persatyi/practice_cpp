/*
Діагностика №1. Робота з STL
Завдання: аналіз показників датчика.

Уявімо, що пристрій передає нам набір числових показників. Потрібно написати функцію, яка аналізує ці дані.

Вхідні дані:
std::vector<int> readings = {
    21, 25, 18, 30, 27, 15, 32, 25, 19
};


Потрібно реалізувати функцію, яка повертає:
1. Мінімальне значення.
2. Максимальне значення.
3. Середнє арифметичне.
4. Кількість значень, які перевищують заданий поріг.
Умови:
- Використовуй C++17.
- Для роботи з даними використовуй STL.
- Не змінюй початковий вектор.
- Передбач ситуацію, коли вектор порожній.
- Не використовуй глобальні змінні.
*/
#include <iostream>
#include <vector>
#include <algorithm>

struct Statistics {
    int minValue = 0;
    int maxValue = 0;
    double averageValue = 0.0;
    int countAboveThreshold = 0;
    bool valid = false;
};

Statistics calculateStatistics(const std::vector<int> &data, int threshold) {
    Statistics obj;

    if(data.empty()) {
        return obj;
    }

    auto result = std::minmax_element(data.begin(), data.end());
    obj.minValue = *result.first;
    obj.maxValue = *result.second;

    double totalAmount = 0;
    for (int value : data) {
        totalAmount += value;

        if(value > threshold) {
            obj.countAboveThreshold += 1;
        }
    }

    obj.averageValue = totalAmount / data.size();
    obj.valid = true;

    return obj;
}

class Inventory {
    private:
        std::vector<int> itemsId;

    public:
    // сmворюємо вектор потрібного нам розміру
        Inventory(int size) : itemsId(size) {};

        int& operator[](std::size_t index){
            std::cout << "Викликається неконстантна версія" << '\n';
            return itemsId[index];
        }

        int operator[](const std::size_t index) const {
            std::cout << "Викликається константна версія" << '\n';
            return itemsId[index];
        }

        void removeItem(size_t index) {
            if(index < itemsId.size() ) {
                // itemsId[index] = 0;
                (*this)[index] = 0;
            }
        }
};

int main() {
    // std::vector<int> readings = {21, 25, 18, 30, 27, 15, 32, 25, 19};

    // Statistics stat = calculateStatistics(readings, 21);
    // if(stat.valid) {
    // std::cout << "max value: " << stat.maxValue << '\n';
    // std::cout << "min value: " << stat.minValue << '\n';
    // std::cout << "average value: " << stat.averageValue << '\n';
    // std::cout << "above threshold: " << stat.countAboveThreshold << '\n';
    // } else {
    //     std::cout << "statistics are invalid" << '\n';
    // }

    return 0;
}