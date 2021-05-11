#ifndef BIGINT_H
#define BIGINT_H
#include <iostream>
class BigInt
{
    friend std::ostream& operator<<(std::ostream&, const BigInt&);
    friend std::istream& operator>>(std::istream&, BigInt&);
public:
    BigInt();
    BigInt(std::string);
    bool set(std::string);
    BigInt operator=(const BigInt&); // ready
    BigInt operator+(const BigInt&) const; // ready
    BigInt operator+=(const BigInt&); // ready
    BigInt operator++(); // ready
    BigInt operator++(const int dummy); // ready
    bool operator==(const BigInt&) const; // ready
    bool operator!=(const BigInt&) const; // ready
    bool operator<(const BigInt&) const;
    bool operator<=(const BigInt&) const;
    bool operator>(const BigInt&) const;
    bool operator>=(const BigInt&) const;
    const int* raw_nums() const { return nums; }
    static const int max_digits = 50;
private:
    int nums[max_digits + 1];  // +1 for Overflow
};
#endif
