#pragma once

struct Vector2 {
    double x;
    double y;

    Vector2& operator+=(const Vector2& ot) {
        x += ot.x;
        y += ot.y;
        return *this;
    }

    Vector2& operator-=(const Vector2& ot) {
        x -= ot.x;
        y -= ot.y;
        return *this;
    }

    Vector2& operator*=(double sc) {
        x *= sc;
        y *= sc;
        return *this;
    }

    Vector2& operator/=(double sc) {
        x /= sc;
        y /= sc;
        return *this;
    }
};

Vector2 operator+(const Vector2& lhs, const Vector2& rhs);
Vector2 operator-(const Vector2& lhs, const Vector2& rhs);
Vector2 operator*(const Vector2& lhs, double rhs);
Vector2 operator*(double lhs, const Vector2& rhs);
Vector2 operator/(const Vector2& lhs, double rhs);
double abs(const Vector2& v);
