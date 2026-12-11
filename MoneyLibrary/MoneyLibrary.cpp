
#include "pch.h"
#include "Money.h"

#include <sstream>
#include <iomanip>
#include <stdexcept>
#include <climits>

using namespace std;

// Перетворення суми в копійки
long long Money::toKopecks() const
{
    return (long long)hryvnias * 100 + kopecks;
}

// Створення суми з копійок
Money Money::fromKopecks(long long value)
{
    if (value < 0 || value / 100 > LONG_MAX)
        throw invalid_argument("Incorrect money amount!");

    return Money((long)(value / 100),
        (int)(value % 100));
}

// Конструктор без параметрів
Money::Money() : hryvnias(0), kopecks(0)
{
}

// Конструктор з одним параметром
Money::Money(long h) : hryvnias(0), kopecks(0)
{
    if (!Init(h, 0))
        throw invalid_argument("Incorrect amount!");
}

// Конструктор з двома параметрами
Money::Money(long h, int k) : hryvnias(0), kopecks(0)
{
    if (!Init(h, k))
        throw invalid_argument("Incorrect amount!");
}

// Конструктор копіювання
Money::Money(const Money& other)
    : hryvnias(other.hryvnias),
    kopecks(other.kopecks)
{
}

// Деструктор
Money::~Money()
{
}

// Ініціалізація
bool Money::Init(long h, int k)
{
    if (h < 0 || k < 0 || k > 99)
        return false;

    hryvnias = h;
    kopecks = (unsigned char)k;

    return true;
}

// Введення даних
void Money::Read()
{
    long h;
    int k;

    do
    {
        cout << "Enter hryvnias: ";
        cin >> h;

        cout << "Enter kopecks (0-99): ";
        cin >> k;

        if (!cin)
            throw invalid_argument("Invalid input!");

        if (!Init(h, k))
            cout << "Incorrect data! Try again.\n";

    } while (h < 0 || k < 0 || k > 99);
}

// Перетворення в рядок
string Money::toString() const
{
    ostringstream out;

    out << hryvnias << ","
        << setw(2) << setfill('0')
        << (int)kopecks << " UAH";

    return out.str();
}

// Виведення на екран
void Money::Display() const
{
    cout << toString() << endl;
}

// Додавання
Money Money::operator+(const Money& other) const
{
    return fromKopecks(
        toKopecks() + other.toKopecks()
    );
}

// Віднімання
Money Money::operator-(const Money& other) const
{
    return fromKopecks(
        toKopecks() - other.toKopecks()
    );
}

// Множення на дробове число
Money Money::operator*(double number) const
{
    if (number < 0)
        throw invalid_argument("Invalid multiplier!");

    return fromKopecks(
        (long long)(toKopecks() * number + 0.5)
    );
}

// Ділення на дробове число
Money Money::operator/(double number) const
{
    if (number <= 0)
        throw invalid_argument("Invalid divisor!");

    return fromKopecks(
        (long long)(toKopecks() / number + 0.5)
    );
}

// Ділення однієї суми на іншу
double Money::operator/(const Money& other) const
{
    if (other.toKopecks() == 0)
        throw invalid_argument("Division by zero!");

    return (double)toKopecks() /
        other.toKopecks();
}

// Порівняння
bool Money::operator==(const Money& other) const
{
    return toKopecks() == other.toKopecks();
}

bool Money::operator!=(const Money& other) const
{
    return !(*this == other);
}

bool Money::operator<(const Money& other) const
{
    return toKopecks() < other.toKopecks();
}

bool Money::operator>(const Money& other) const
{
    return toKopecks() > other.toKopecks();
}

bool Money::operator<=(const Money& other) const
{
    return toKopecks() <= other.toKopecks();
}

bool Money::operator>=(const Money& other) const
{
    return toKopecks() >= other.toKopecks();
}
