#include <iostream>

// Задача 1:
// Напишіть абстрактний клас Shape з однією чистою віртуальною функцією
// calculateArea(), яка повертає double. Потім напишіть конкретний клас Circle,
// який успадковує Shape і реалізує цю функцію.

class Shape {
public:
  virtual double calculateArea() = 0;
  ~Shape() = default;
};

class Circle : public Shape {
public:
  double calculateArea() { return x; }

private:
  double x;
};

// Напишіть абстрактний клас Vehicle з двома чистими віртуальними функціями:
// start() (void) та stop() (void). Потім напишіть клас Car, який успадковує
// Vehicle і реалізує обидві функції.

class Vehicle {
public:
  virtual void start() = 0;
  virtual void stop() = 0;
  virtual ~Vehicle() = default;
};

class Car : public Vehicle {
public:
  void start() { std::cout << "The car is started" << std::endl; }

  void stop() { std::cout << "The car is stopped" << std::endl; }
};

// Задача 3:
// Спробуйте написати абстрактний клас Database з методом, який має тіло(не
// просто = 0) Реалізуйте один похідний клас.(Це можна робити — не всі методи
// мусять бути чисто віртуальними !)

class Database {
public:
  void showData() { std::cout << "this is database" << std::endl; }

  virtual void setData(int data) = 0;

  virtual ~Database() = default;
};

class SomeData : public Database {
public:
  void setData(int data) override { sum = data; }

private:
  int sum;
};