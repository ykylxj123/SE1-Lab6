/**
 * @file complex.h
 * @brief Объявление класса комплексных чисел Complex.
 *
 * Модуль получен в практической работе 6 и размечен командами Doxygen,
 * поэтому документация по нему строится автоматически. Определения
 * методов находятся в файле complex.cpp.
 */
#ifndef COMPLEX_GIT_LAB_COMPLEX_H_
#define COMPLEX_GIT_LAB_COMPLEX_H_

#include <iostream>

/**
 * @brief Класс комплексного числа.
 *
 * Число хранится парой вещественных значений: re - действительная
 * часть, im - мнимая часть. Объект не выделяет динамическую память,
 * поэтому копирование сводится к почленному присваиванию.
 */
class Complex {
public:
    /**
     * @brief Конструктор по умолчанию.
     * @details Создаёт число 0 + 0i.
     */
    Complex() : re_(0.0), im_(0.0) {}

    /**
     * @brief Основной конструктор.
     * @param re начальное значение действительной части;
     * @param im начальное значение мнимой части (по умолчанию 0).
     */
    explicit Complex(double re, double im = 0) : re_(re), im_(im) {}

    /**
     * @brief Конструктор копирования.
     * @param other копируемое число.
     */
    Complex(const Complex& other) : re_(other.re_), im_(other.im_) {}

    /**
     * @brief Деструктор.
     */
    ~Complex();

    /**
     * @brief Задаёт новые значения обеих частей числа.
     * @param re новое значение действительной части;
     * @param im новое значение мнимой части.
     */
    void set(double re, double im = 0);

    /**
     * @brief Преобразование комплексного числа к вещественному типу.
     * @return модуль числа.
     */
    explicit operator double() const;

    /**
     * @brief Вычисляет модуль комплексного числа.
     * @return значение sqrt(re * re + im * im).
     */
    double abs() const;

    /**
     * @brief Возвращает действительную часть числа.
     * @return значение поля re.
     */
    double re() const { return re_; }

    /**
     * @brief Возвращает мнимую часть числа.
     * @return значение поля im.
     */
    double im() const { return im_; }

    /**
     * @brief Печатает число в формате a+bi.
     * @param out поток вывода, в который записывается число.
     */
    void print(std::ostream& out) const;

    /**
     * @brief Читает число из потока.
     * @param stream поток ввода;
     * @param value число, в которое записывается результат.
     * @return поток stream, что позволяет строить цепочки операций.
     */
    friend std::istream& operator>>(std::istream&, Complex&);

    /**
     * @brief Печатает число в поток.
     * @param stream поток вывода;
     * @param value выводимое число.
     * @return поток stream.
     */
    friend std::ostream& operator<<(std::ostream&, const Complex&);

    /**
     * @brief Сложение двух комплексных чисел.
     * @param other второе слагаемое.
     * @return новое число: суммы действительных и мнимых частей.
     */
    Complex operator+(const Complex& other) const;

    /**
     * @brief Вычитание комплексных чисел.
     * @param other вычитаемое.
     * @return новое число: разности действительных и мнимых частей.
     */
    Complex operator-(const Complex& other) const;

    /**
     * @brief Прибавление вещественного числа.
     * @param value прибавляемое значение.
     * @return новое число, мнимая часть не меняется.
     */
    Complex operator+(double value) const;

    /**
     * @brief Прибавление комплексного числа к вещественному.
     * @param lhs вещественное слагаемое;
     * @param rhs комплексное слагаемое.
     * @return новое комплексное число.
     */
    friend Complex operator+(double lhs, const Complex& rhs);

    /**
     * @brief Вычитание вещественного числа.
     * @param value вычитаемое значение.
     * @return новое число, мнимая часть не меняется.
     */
    Complex operator-(double value) const;

    /**
     * @brief Вычитание комплексного числа из вещественного.
     * @param lhs уменьшаемое вещественное число;
     * @param rhs вычитаемое комплексное число.
     * @return новое комплексное число.
     */
    friend Complex operator-(double lhs, const Complex& rhs);

    /**
     * @brief Умножение двух комплексных чисел.
     * @param other второй множитель.
     * @return произведение, вычисленное по правилу раскрытия скобок.
     */
    Complex operator*(const Complex& other) const;

    /**
     * @brief Умножение на вещественное число.
     * @param value множитель.
     * @return новое число с умноженными на value частями.
     */
    Complex operator*(double value) const;

    /**
     * @brief Умножение вещественного числа на комплексное.
     * @param lhs вещественный множитель;
     * @param rhs комплексный множитель.
     * @return новое комплексное число.
     */
    friend Complex operator*(double lhs, const Complex& rhs);

    /**
     * @brief Деление на вещественное число.
     * @param value делитель, не равный нулю.
     * @return новое число с разделёнными на value частями.
     */
    Complex operator/(double value) const;

    /**
     * @brief Прибавляет комплексное число к текущему.
     * @param other прибавляемое число.
     * @return ссылка на текущий объект.
     */
    Complex& operator+=(const Complex& other);

    /**
     * @brief Вычитает комплексное число из текущего.
     * @param other вычитаемое число.
     * @return ссылка на текущий объект.
     */
    Complex& operator-=(const Complex& other);

    /**
     * @brief Умножает текущее число на комплексное.
     * @param other второй множитель.
     * @return ссылка на текущий объект.
     */
    Complex& operator*=(const Complex& other);

    /**
     * @brief Прибавляет вещественное число к текущему.
     * @param value прибавляемое значение.
     * @return ссылка на текущий объект.
     */
    Complex& operator+=(double value);

    /**
     * @brief Вычитает вещественное число из текущего.
     * @param value вычитаемое значение.
     * @return ссылка на текущий объект.
     */
    Complex& operator-=(double value);

    /**
     * @brief Умножает текущее число на вещественное.
     * @param value множитель.
     * @return ссылка на текущий объект.
     */
    Complex& operator*=(double value);

    /**
     * @brief Делит текущее число на вещественное.
     * @param value делитель, не равный нулю.
     * @return ссылка на текущий объект.
     */
    Complex& operator/=(double value);

    /**
     * @brief Присваивает значение другого комплексного числа.
     * @param other источник значения.
     * @return ссылка на текущий объект.
     */
    Complex& operator=(const Complex& other);

    /**
     * @brief Присваивает вещественное число.
     * @param value новое значение; мнимая часть обнуляется.
     * @return ссылка на текущий объект.
     */
    Complex& operator=(double value);

private:
    double re_; ///< действительная часть числа.
    double im_; ///< мнимая часть числа.
};

#endif
