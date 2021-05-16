#ifndef BIGINT_H
#define BIGINT_H

#include <iostream>

class BigInt
{
    friend std::ostream& operator<<(std::ostream&, const BigInt&);
    friend std::istream& operator>>(std::istream&, BigInt&);
public:
    BigInt(); //ready
    BigInt(std::string); //ready
    bool set(std::string); //ready
    BigInt operator=(const BigInt&); // ready
    BigInt operator+(const BigInt&) const; // ready
    BigInt operator+=(const BigInt&); // ready
    BigInt operator-(const BigInt&) const; //ready
    BigInt operator-=(const BigInt&); //ready
    BigInt operator++(); // ready
    BigInt operator++(const int dummy); // ready
    BigInt operator--(); // ready
    BigInt operator--(const int dummy); // ready
    BigInt operator*(const BigInt&) const; //ready
    BigInt operator/(const BigInt&) const; //ready
    BigInt operator%(const BigInt&) const; //ready
    bool operator==(const BigInt&) const; // ready
    bool operator!=(const BigInt&) const; // ready
    bool operator<(const BigInt&) const; //ready
    bool operator<=(const BigInt&) const; //ready
    bool operator>(const BigInt&) const; //ready
    bool operator>=(const BigInt&) const; //ready
    const int* raw_nums() const;//ready
    static const int max_digits = 100;
private:
    int nums[max_digits + 1];  // +1 for Overflow
};

#endif
