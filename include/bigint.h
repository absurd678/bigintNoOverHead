#include <vector>
#include <string>
#include <iostream>
#include <algorithm>
#include <stdexcept>

#define BITS (sizeof(unsigned int) * 8)

class BigInteger {
private:
    std::vector<unsigned int> _digits;
    bool _sign;

    // Вспомогательные методы
    void removeLeadingZeros();
    void normalize();
    int compareMagnitude(const BigInteger& other) const;
    BigInteger multiplyByDigit(unsigned int digit) const;
    std::pair<BigInteger, BigInteger> divide(const BigInteger& divisor) const;

public:
    // Конструкторы
    BigInteger();
    BigInteger(long long number);
    BigInteger(const std::string& numberStr);
    BigInteger(const std::vector<unsigned int>& digits, bool negative = false);

    // Операции присваивания
    BigInteger& operator=(long long number);
    BigInteger& operator=(const std::string& numberStr);

    // Арифметические операции
    BigInteger& plus_assign(const BigInteger& other, int shift);
    BigInteger operator+(const BigInteger& other) const;
    BigInteger operator-(const BigInteger& other) const;
    BigInteger operator*(const BigInteger& other) const;
    BigInteger operator/(const BigInteger& other) const;
    BigInteger operator%(const BigInteger& other) const;
    BigInteger operator^(const BigInteger& exponent) const; // Возведение в степень

    // Операции сравнения
    bool operator==(const BigInteger& other) const;
    bool operator!=(const BigInteger& other) const;
    bool operator<(const BigInteger& other) const;
    bool operator<=(const BigInteger& other) const;
    bool operator>(const BigInteger& other) const;
    bool operator>=(const BigInteger& other) const;

    // Ввод/вывод
    friend std::ostream& operator<<(std::ostream& os, const BigInteger& num);
    friend std::istream& operator>>(std::istream& is, BigInteger& num);

    // Вспомогательные методы
    bool isZero() const;
    size_t digitCount() const;
};

// Вспомогательные функции
BigInteger pow(const BigInteger& base, const BigInteger& exponent);
BigInteger abs(const BigInteger& num);