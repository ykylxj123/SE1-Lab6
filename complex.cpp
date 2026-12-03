/**
 * @file complex.cpp
 * @brief Реализация методов класса комплексных чисел Complex.
 *
 * Код модуля перенесён из практической работы 6 без изменения
 * поведения; добавлены только комментарии Doxygen.
 */
#include <cmath>
#include <iostream>
#include <string>

#include "complex.h"

/**
 * @brief Деструктор: освобождать нечего.
 */
Complex::~Complex()
{
}

/**
 * @brief Задаёт новые значения обеих частей числа.
 */
void Complex::set(double re, double im)
{
    re_ = re;
    im_ = im;
}

/**
 * @brief Преобразование к вещественному типу.
 */
Complex::operator double() const
{
    return abs();
}

/**
 * @brief Вычисляет модуль комплексного числа.
 */
double Complex::abs() const
{
    return std::sqrt(re_ * re_ + im_ * im_);
}

/**
 * @brief Печатает число в формате a+bi.
 */
void Complex::print(std::ostream& out) const
{
    out << re_;
    if (!(im_ < 0)) {
        out << '+';
    }
    out << im_ << 'i';
}

/**
 * @brief Сложение двух комплексных чисел.
 */
Complex Complex::operator+(const Complex& other) const
{
    return Complex(re_ + other.re_, im_ + other.im_);
}

/**
 * @brief Вычитание комплексных чисел.
 */
Complex Complex::operator-(const Complex& other) const
{
    return Complex(re_ - other.re_, im_ - other.im_);
}

/**
 * @brief Прибавление вещественного числа.
 */
Complex Complex::operator+(double value) const
{
    return Complex(re_ + value, im_);
}

/**
 * @brief Вычитание вещественного числа.
 */
Complex Complex::operator-(double value) const
{
    return Complex(re_ - value, im_);
}

/**
 * @brief Умножение двух комплексных чисел.
 */
Complex Complex::operator*(const Complex& other) const
{
    return Complex(re_ * other.re_ - im_ * other.im_,
                   re_ * other.im_ + im_ * other.re_);
}

/**
 * @brief Умножение на вещественное число.
 */
Complex Complex::operator*(double value) const
{
    return Complex(re_ * value, im_ * value);
}

/**
 * @brief Деление на вещественное число.
 */
Complex Complex::operator/(double value) const
{
    return Complex(re_ / value, im_ / value);
}

/**
 * @brief Прибавляет комплексное число к текущему.
 */
Complex& Complex::operator+=(const Complex& other)
{
    re_ += other.re_;
    im_ += other.im_;
    return *this;
}

/**
 * @brief Вычитает комплексное число из текущего.
 */
Complex& Complex::operator-=(const Complex& other)
{
    re_ -= other.re_;
    im_ -= other.im_;
    return *this;
}

/**
 * @brief Умножает текущее число на комплексное.
 * @note Произведение считается по сохранённой копии re_, иначе
 *       новое значение re_ испортило бы вычисление im_.
 */
Complex& Complex::operator*=(const Complex& other)
{
    double re = re_;
    re_ = re_ * other.re_ - im_ * other.im_;
    im_ = im_ * other.re_ + re * other.im_;
    return *this;
}

/**
 * @brief Прибавляет вещественное число к текущему.
 */
Complex& Complex::operator+=(double value)
{
    re_ += value;
    return *this;
}

/**
 * @brief Вычитает вещественное число из текущего.
 */
Complex& Complex::operator-=(double value)
{
    re_ -= value;
    return *this;
}

/**
 * @brief Умножает текущее число на вещественное.
 */
Complex& Complex::operator*=(double value)
{
    re_ *= value;
    im_ *= value;
    return *this;
}

/**
 * @brief Делит текущее число на вещественное.
 */
Complex& Complex::operator/=(double value)
{
    re_ /= value;
    im_ /= value;
    return *this;
}

/**
 * @brief Присваивает значение другого комплексного числа.
 */
Complex& Complex::operator=(const Complex& other)
{
    re_ = other.re_;
    im_ = other.im_;
    return *this;
}

/**
 * @brief Присваивает вещественное число.
 */
Complex& Complex::operator=(double value)
{
    re_ = value;
    im_ = 0.0;
    return *this;
}

/**
 * @brief Читает число из потока.
 * @note Ввод выполняется в строку, поэтому длина ввода не ограничена
 *       размером буфера.
 */
std::istream& operator>>(std::istream& stream, Complex& value)
{
    std::string tmp;
    stream >> value.re_ >> value.im_ >> tmp;
    return stream;
}

/**
 * @brief Печатает число в поток.
 */
std::ostream& operator<<(std::ostream& stream, const Complex& value)
{
    value.print(stream);
    return stream;
}

/**
 * @brief Прибавление комплексного числа к вещественному.
 */
Complex operator+(double lhs, const Complex& rhs)
{
    return Complex(lhs + rhs.re_, rhs.im_);
}

/**
 * @brief Вычитание комплексного числа из вещественного.
 */
Complex operator-(double lhs, const Complex& rhs)
{
    return Complex(lhs - rhs.re_, -rhs.im_);
}

/**
 * @brief Умножение вещественного числа на комплексное.
 */
Complex operator*(double lhs, const Complex& rhs)
{
    return Complex(lhs * rhs.re_, lhs * rhs.im_);
}
