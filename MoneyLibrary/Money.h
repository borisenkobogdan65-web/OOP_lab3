

#pragma once

#include <iostream>
#include <string>

class Money
{
private:
    long hryvnias;
    unsigned char kopecks;

    long long toKopecks() const;

    static Money fromKopecks(long long value);

public:
    Money();
    Money(long h);
    Money(long h, int k);
    Money(const Money& other);
    ~Money();

    bool Init(long h, int k);

    void Read();
    void Display() const;
    std::string toString() const;

    // Перевантаження операцій
    Money operator+(const Money& other) const;
    Money operator-(const Money& other) const;
    Money operator*(double number) const;
    Money operator/(double number) const;
    double operator/(const Money& other) const;

    // Операції порівняння
    bool operator==(const Money& other) const;
    bool operator!=(const Money& other) const;
    bool operator<(const Money& other) const;
    bool operator>(const Money& other) const;
    bool operator<=(const Money& other) const;
    bool operator>=(const Money& other) const;
};
