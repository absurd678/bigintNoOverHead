#include "bigint.h"

// Создание числа

BigInteger :: BigInteger(){

}
BigInteger :: BigInteger(long long number){
    if (number < 0) { this->isNegative = true; number = -number; }
    else this->isNegative = false;
    do {
            this->digits.push_back(number % BASE);
            number /= BASE;
    } while (number != 0);
}

// Арифметические операции

BigInteger& BigInteger::plus_assign(const BigInteger& other) {
    // // Обработка случаев с нулями
    // if (other.isZero()) {
    //     return *this;
    // }
    // if (this->isZero()) {
    //     *this = other;
    //     return *this;
    // }
    
    // Обработка разных знаков
    if (isNegative != other.isNegative) {
        // Если знаки разные, преобразуем в вычитание
        if (isNegative) {
            // -a + b = b - a
            isNegative = false;
            // *this = other - *this;
        } else {
            // a + (-b) = a - b
            BigInteger temp = other;
            temp.isNegative = false;
            // *this -= temp;
        }
        return *this;
    }
    
    // Оба числа имеют одинаковый знак - складываем абсолютные значения
    size_t maxSize = std::max(digits.size(), other.digits.size());
    digits.resize(maxSize + 1, 0); // +1 для возможного переноса
    
    unsigned long long carry = 0; // Используем 64-битное для обработки переполнения
    
    for (size_t i = 0; i < maxSize || carry; ++i) {
        unsigned long long sum = carry;
        
        if (i < digits.size()) {
            sum += digits[i];
        }
        
        if (i < other.digits.size()) {
            sum += other.digits[i];
        }
        
        // Обработка переполнения
        if (i < digits.size()) {
            digits[i] = static_cast<unsigned int>(sum % BASE);
        } else {
            digits.push_back(static_cast<unsigned int>(sum % BASE));
        }
        
        carry = sum / BASE;
    }
    
    // Удаляем ведущие нули
    removeLeadingZeros();
    
    return *this;
}

// Вспомогательный метод для удаления ведущих нулей
void BigInteger::removeLeadingZeros() {
    while (digits.size() > 1 && digits.back() == 0) {
        digits.pop_back();
    }
    if (digits.size() == 1 && digits[0] == 0) {
        isNegative = false;
    }
}

// Вспомогательный метод проверки на ноль
bool BigInteger::isZero() const {
    return digits.size() == 1 && digits[0] == 0;
}


// BigInteger operator+(const BigInteger& other) const{
    
// }
// BigInteger operator-(const BigInteger& other) const;
// BigInteger operator*(const BigInteger& other) const;
// BigInteger operator/(const BigInteger& other) const;
// BigInteger operator%(const BigInteger& other) const;
// BigInteger operator^(const BigInteger& exponent) const; // Возведение в степень




// Ввод/Вывод

std::ostream& operator <<(std::ostream& os, const BigInteger& num) {
    if (num.digits.empty()) os << 0;
    else {
            if (num.isNegative) os << '-';
            os << num.digits.back();
            // следующие числа нам нужно печатать группами по 9 цифр
            // поэтому сохраним текущий символ-заполнитель, а потом восстановим его
            char old_fill = os.fill('0');
            for (long long i = static_cast<long long>(num.digits.size()) - 2; i >= 0; --i) {
                    os << std::setw(9) << num.digits[i];
            }

            os.fill(old_fill);
    }

    return os;
    
}

// BigInteger::operator std::string() const {
//         std::stringstream ss;
//         ss << *this;
//         return ss.str();
// }

// Преобразования
BigInteger::operator std::string() const {
        std::stringstream ss;
        ss << *this;
        return ss.str();
}