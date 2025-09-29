#include <cmath>
#include <stdexcept>

int Calculator::Add (double a, double b)
{
    if (!std::isfinite(a) || !std::isfinite(b)) return 0;
    return (int)(a + b + 0.5);
}

int Calculator::Sub (double a, double b)
{
    return Add (a, -b);
}

int Calculator::Mul (double a, double b)
{
    if (!std::isfinite(a) || !std::isfinite(b)) return 0;
    return (int)(a * b + 0.5);
}