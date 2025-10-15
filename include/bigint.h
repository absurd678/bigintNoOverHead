#include <vector>
#include <string>
#include <iostream>
#include <algorithm>
#include <stdexcept>
#include <iomanip>

#define BITS (sizeof(unsigned int) * 8)

class BigInteger {
private:
    std::vector<unsigned int> digits;
    bool isNegative;
    const unsigned long long BASE = 1ULL << BITS; // 2^32

    // Вспомогательные методы
    void removeLeadingZeros();
    // void normalize();
    // int compareMagnitude(const BigInteger& other) const;
    // BigInteger multiplyByDigit(unsigned int digit) const;
    // std::pair<BigInteger, BigInteger> divide(const BigInteger& divisor) const;

public:
    // Конструкторы
    BigInteger();
    BigInteger(long long number);
    // BigInteger(const std::string& numberStr);
    // BigInteger(const std::vector<unsigned int>& digits, bool negative = false);

    // // Операции присваивания
    // BigInteger& operator=(long long number);
    // BigInteger& operator=(const std::string& numberStr);

    // Арифметические операции
    BigInteger& plus_assign(const BigInteger& other);
    // BigInteger& minus_assign(const BigInteger& other); // todo
    // BigInteger& mul_by_digit(const BigInteger& other); // todo
    // BigInteger& div_by_digit(const BigInteger& other); // todo

    // // Перегрузки операторов
    // BigInteger operator+(const BigInteger& other) const;
    // BigInteger operator-(const BigInteger& other) const;
    // BigInteger operator*(const BigInteger& other) const;
    // BigInteger operator/(const BigInteger& other) const;
    // BigInteger operator%(const BigInteger& other) const;
    // BigInteger operator^(const BigInteger& exponent) const; // Возведение в степень

    // // Операции сравнения
    // bool operator==(const BigInteger& other) const;
    // bool operator!=(const BigInteger& other) const;
    // bool operator<(const BigInteger& other) const;
    // bool operator<=(const BigInteger& other) const;
    // bool operator>(const BigInteger& other) const;
    // bool operator>=(const BigInteger& other) const;

    // Ввод/вывод
    friend std::ostream& operator<<(std::ostream& os, const BigInteger& num);
    // friend std::istream& operator>>(std::istream& is, BigInteger& num);

    // Преобразования
    operator std::string() const;

    // Вспомогательные методы
    bool isZero() const;
    //size_t digitCount() const;
};

// // Вспомогательные функции
// BigInteger pow(const BigInteger& base, const BigInteger& exponent);
// BigInteger abs(const BigInteger& num);