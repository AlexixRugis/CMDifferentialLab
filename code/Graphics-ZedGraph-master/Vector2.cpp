#include "Vector2.h"
#include <cmath>
#include <algorithm>

Vector2 operator+(const Vector2& lhs, const Vector2& rhs) {
    Vector2 res = lhs;
    res += rhs;
    return res;
}

Vector2 operator-(const Vector2& lhs, const Vector2& rhs) {
    Vector2 res = lhs;
    res -= rhs;
    return res;
}

Vector2 operator*(const Vector2& lhs, double rhs) {
    Vector2 res = lhs;
    res *= rhs;
    return res;
}

Vector2 operator*(double lhs, const Vector2& rhs) {
    return operator*(rhs, lhs);
}

Vector2 operator/(const Vector2& lhs, double rhs) {
    Vector2 res = lhs;
    res /= rhs;
    return res;
}

double abs(const Vector2& v) {
    return std::max(abs(v.x), abs(v.y));
}