#include "Functions.h"
#include <cmath>

double ft1(double x, double u) {
	constexpr double COEF = -5.0 / 2.0;

	return COEF * u;
}

double ft1_forward(double x, double u0) {
	constexpr double COEF = -5.0 / 2.0;

	return u0 * exp(COEF * x);
}

Vector2 ft2(double x, Vector2 u) {

	constexpr double m = 0.01;
	constexpr double c = 0.15;
	constexpr double k = 2.0;
	constexpr double ks = 2.0;

	return {
		u.y,
		(-1.0 / m) * (c * u.y + k * u.x + ks * u.x * u.x * u.x)
	};
}