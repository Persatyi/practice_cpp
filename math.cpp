#include <iostream>
#include <vector>

//  приклад
class GreaterThan {
    private:
        int treshold;
    
        public:
    GreaterThan(int t) : treshold(t) {}

    bool operator() (int a) const {
        return (a > treshold);
    }
};

// ===========================================

void modify(int* ptr) {
    *ptr = 50;
}

void calculate(const std::vector<int>& data, const int treshold) {
    if(data.empty()) {
        return;
    }

    int sum = 0;
    uint aboveTrashold = 0;
    int minValue = *data.begin();
    int maxValue = *data.begin();
    for (int value : data)
    {
        sum += value;
        if(value < minValue) {
            minValue = value;
        }

        if( value > maxValue) {
            maxValue = value;
        }

        if(value > treshold) {
            aboveTrashold += 1;
        }
    }
    std::cout << "Sum: " << sum << '\n'; 
    std::cout << "Min value: " << minValue << '\n'; 
    std::cout << "Max value: " << maxValue << '\n'; 
    std::cout << "Count above threshold: " << aboveTrashold << '\n'; 
}

// приклади перевантаження операторів
class Number {
    private:
        int value;

    public:
    Number(int v) : value(v) {}

    Number operator+(const Number &n) {
        return Number(n.value + value);
    }

    Number operator-(const Number &n) {
        return Number(n.value - value);
    }

    bool operator==(const Number &n) const {
        return n.value == value;
    }

    bool operator!=(const Number &n) const {
        return n.value != value;
    }
    
    bool operator<(const Number &n) const {
        return value < n.value;
    }

    bool operator>(const Number &n) const {
        return value > n.value;
    }

    bool operator>=(const Number &n) const {
        return !(*this < n);
    }

    bool operator<=(const Number &n) const {
        return !(*this > n);
        }

    Number& operator+=(const Number &n) {
        value += n.value;
        return *this;
    }

    Number& operator-=(const Number &n) {
        value -= n.value;
        return *this;
    }

    Number& operator++() {
        ++value;
        return *this;
    }

    Number operator++(int) {
        Number a = *this;
        value++;
        return a;
    }

    Number& operator--() {
        --value;
        return *this;
    }

    Number operator--(int) {
        Number a = *this;
        value--;
        return a;
    }

    void display() {
        std::cout << value << std::endl;
    }
};

// практичне завдання
