//
//  bigInt.cpp
//  Project-Euler
//
//  Created by Sukhwinder Singh on 5/16/21.
//
#include "bigInt.h"
#include <stdio.h>
#include <string>

std::ostream& operator<<(std::ostream& out, const BigInt& x)
{
    int i = x.max_digits - 1;
    if (x.nums[i] != 0)
    {
        std::cout << "Overflow!!!" << std::endl;
    }
    while (x.nums[i] == 0 && i > 0)
    {
        i--;
    }
    for (; i >= 0; i--)
    {
        out << x.nums[i];
    }
    return out;
}


std::istream& operator>>(std::istream& in, BigInt& x)
{
    std::string s;
    in >> s;
    if (not x.set(s))
    {
        in.setstate(std::ios::failbit);
    }
    return in;
}




//=================CONSTRUCTORS======================
BigInt::BigInt()
{
    set("0");
}

BigInt::BigInt(std::string s)
{
    if (not set(s))
    {
        set("0");
    }
}




//=================FUNCTIONS======================
bool BigInt::set(std::string s)
{
    if (s.size() > max_digits)
    {
        return false;
    }
    for (int i = 0; i < max_digits; ++i)
    {
        nums[i] = 0;
    }
    for (int i = 0; i < s.length(); i++)
    {
        nums[i] = (int)s[s.length() - 1 - i] - '0';
    }
    return true;
}




//=================OPERATORS======================
BigInt BigInt::operator=(const BigInt& other)
{
    for (int i = 0; i < max_digits; i++)
    {
        nums[i] = other.nums[i];
    }
    return *this;
}

BigInt BigInt::operator+(const BigInt& other) const
{
    BigInt sum;
    // assign *this's value to sum
    sum = *this;
    // add other value to sum
    for (int j = 0; j < max_digits; ++j)
    {
        sum.nums[j] += other.nums[j];
        sum.nums[j + 1] += sum.nums[j] / 10;
        sum.nums[j] %= 10;
    }
    return sum;
}

BigInt BigInt::operator+=(const BigInt& other)
{
    for (int i = 0; i < max_digits; i++)
    {
        nums[i] += other.nums[i];
        // ^^(this BigInt).nums[i]
        nums[i + 1] += nums[i] / 10;
        nums[i] %= 10;
    }
    return *this;
}

BigInt BigInt::operator-(const BigInt& other) const
{
    BigInt result;
    BigInt Top = *this;
    /********************************************************************
    This part is commented to improve efficiency of this specific problem
    *********************************************************************/
    //if (Top < other || other == result)
    //{
    //    return result; //returns zero.
    //    //exit(1);
    //}
    bool borrow = false;
    for (int i = 0; i < max_digits; i++)
    {
        if (borrow)
        {
            result.nums[i] = Top.nums[i] - other.nums[i] - 1;
            borrow = false;
        }
        else
        {
            result.nums[i] = Top.nums[i] - other.nums[i];
        }
        if (result.nums[i] < 0)
        {
            result.nums[i] += 10;
            borrow = true;
        }
    }
    return result;
}

BigInt BigInt::operator-=(const BigInt& other)
{
    BigInt result;
    BigInt Top = *this;
    /********************************************************************
    This part is commented to improve efficiency of this specific problem
    *********************************************************************/
    //if (Top < other)
    //{
    //    return result; //return zero.
    //    //exit(1);
    //}
    bool borrow = false;
    for (int i = 0; i < max_digits; i++)
    {
        if (borrow)
        {
            result.nums[i] = Top.nums[i] - other.nums[i] - 1;
            borrow = false;
        }
        else
        {
            result.nums[i] = Top.nums[i] - other.nums[i];
        }
        if (result.nums[i] < 0)
        {
            result.nums[i] += 10;
            borrow = true;
        }
    }
    *this = result;
    return result;
}

BigInt BigInt::operator++() //++i
{
    // add one to *this
    BigInt one("1");
    *this += one;
    return *this;
}

BigInt BigInt::operator++(int dummy) //Dummy is needed to distinguish it as post-increment from pre-increment.
{
    //backup original value
    BigInt orig;
    orig = *this;
    // add one to *this
    BigInt one("1");
    *this += one;
    // return original value
    return orig;
}

BigInt BigInt::operator--()
{
    // add one to *this
    BigInt one("1");
    *this -= one;
    return *this;
}

BigInt BigInt::operator--(const int dummy)
{
    //backup original value
    BigInt orig;
    orig = *this;
    // add one to *this
    BigInt one("1");
    *this -= one;
    // return original value
    return orig;
}


BigInt BigInt::operator*(const BigInt& other) const
{
    BigInt x;
    for (BigInt i; i < other; ++i)
    {
        x = (x + *this);
    }
    return x;
}
/*
BigInt BigInt::operator/(const BigInt& divisor) const
{
    BigInt dividend = *this;
    BigInt quotient;
    while (dividend >= divisor) {
        dividend = dividend - divisor;
        ++quotient;
    }
    return quotient;
} */

//refined Division operator UNDER CONSTRUCTION.
BigInt BigInt::operator/(const BigInt& divisor) const
{
    BigInt dividend = *this;
    BigInt Ten("10");
    BigInt quotient;
    int i = max_digits - 1;
    BigInt temp, decimal;
    
    while (dividend.nums[i] == 0 && i > 0)
    {
        i--;
    }
    
    while (i >= 0)
    {
        decimal.set(std::to_string(dividend.nums[i]));
        quotient = quotient * Ten;
        temp = temp * Ten;
        temp += decimal;
        if (temp >= divisor)
        {
            while (temp >= divisor)
            {
                temp -= divisor;
                ++quotient;
            }
        }
        --i;
    }
    return quotient;
}
/*
BigInt BigInt::operator%(const BigInt& divisor) const
{
    BigInt dividend = *this;
    while (dividend >= divisor) {
        dividend = dividend - divisor;
    }
    return dividend;
}*/

//refined Modulus operator UNDER CONSTRUCTION.
BigInt BigInt::operator%(const BigInt& divisor) const
{
    BigInt dividend = *this;
    BigInt Ten("10");
    //BigInt quotient;
    int i = max_digits - 1;
    BigInt temp, decimal;

    while (dividend.nums[i] == 0 && i > 0)
    {
        i--;
    }
    
    while (i >= 0)
    {
        decimal.set(std::to_string(dividend.nums[i]));
        //quotient = quotient * Ten;
        temp = temp * Ten;
        temp += decimal;
        if (temp >= divisor)
        {
            while (temp >= divisor)
            {
                temp -= divisor;
                //++quotient;
            }
        }
        --i;
    }
    return temp;
}




//=================COMPARISON OPERATORS======================

bool BigInt::operator==(const BigInt& other) const
{
    for (int i = 0; i < max_digits; ++i)
    {
        if (this->nums[i] != other.nums[i])
            return false;
    }
    return true;
}

bool BigInt::operator!=(const BigInt& other) const
{
    return not (*this == other);
}

bool BigInt::operator<(const BigInt& other) const
{
    int i = max_digits - 1;
    while (i > 0 && this->nums[i] == 0 && other.nums[i] == 0)
    {
        i--;
    }
    for (; i >= 0; i--)
    {
        if (this->nums[i] != other.nums[i])
        {
            if (this->nums[i] < other.nums[i])
                return true;
            else
                return false;
        }
    }
    return false;
}

bool BigInt::operator<=(const BigInt& other) const
{
    if (*this < other || *this == other)
    {
        return true;
    }
    return false;
}

bool BigInt::operator>(const BigInt& other) const
{
    int i = max_digits - 1;
    while (i > 0 && this->nums[i] == 0 && other.nums[i] == 0)
    {
        i--;
    }
    for (; i >= 0; i--)
    {
        if (this->nums[i] != other.nums[i])
        {
            if (this->nums[i] > other.nums[i])
                return true;
            else
                return false;
        }
    }
    return false;
}

bool BigInt::operator>=(const BigInt& other) const
{
    if (*this > other || *this == other)
    {
        return true;
    }
    return false;
}

const int* BigInt::raw_nums() const {
    return nums;
}
