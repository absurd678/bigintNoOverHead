#include "bigint.h"

// Арифметические операции
BigInteger& plus_assign(const BigInteger& other, int shift){
    auto summand = other << (shift * BITS);
    if (!(*this)) {
        *this = summand;
        return *this;
    } 
    if (!summand) {
        return *this;
    }

    if (this->_sign > summand._sign) { // pos + neg
        summand._sign = true;
        *this -= summand;
        return *this;
    } if (this->_sign < summand._sign) { // neg + pos
        summand._sign = false;
        *this -= summand;
        return *this;
    }

    bool acc = 0;
    unsigned int buf;
    size_t num_size = this->_digits.size();
    size_t i = 0;
    for (; i < summand._digits.size(); i++) {
        if (i >= num_size) {
            this->_digits.push_back(summand._digits[i] + acc);
            acc = 0;
        } else {
            buf = (_digits[i] & 1) + (summand._digits[i] & 1) + acc;
            acc = buf >> 1;
            _digits[i] >>= 1;
            _digits[i] += (summand._digits[i] >> 1) + acc;
            acc = _digits[i] >> (BITS - 1);
            _digits[i] <<= 1;
            _digits[i] += buf & 1;
        }
    }
    while (acc) {
        if (i >= num_size) {
            this->_digits.push_back(acc);
            acc = 0;
        } else if (_digits[i] != -1) {
            _digits[i] += acc;
            acc = 0;
        } else {
            _digits[i] = 0;
            i++;
        }
    }
    removeLeadingZeros();
    return *this;
}

BigInteger operator+(const BigInteger& other) const{
    
}
BigInteger operator-(const BigInteger& other) const;
BigInteger operator*(const BigInteger& other) const;
BigInteger operator/(const BigInteger& other) const;
BigInteger operator%(const BigInteger& other) const;
BigInteger operator^(const BigInteger& exponent) const; // Возведение в степень