#pragma once
#include <utility>

template <typename T>
T rk4(T v_prev, double x, double h, T(*f)(double, T)) {

	constexpr double COEF = 1.0 / 6.0;

	T k1 = f(x, v_prev);
	T k2 = f(x + h * 0.5, v_prev + h * k1 * 0.5);
	T k3 = f(x + h * 0.5, v_prev + h * k2 * 0.5);
	T k4 = f(x + h, v_prev + h * k3);

	T u_np1 = v_prev + h * COEF * (k1 + 2.0 * k2 + 2.0 * k3 + k4);

	return u_np1;
}

template <typename T>
T rk4_adaptive(T v_prev, double x, double h, double eps, T(*f)(double, T), int& C1, int& C2, double& h_out, bool& h_x2, double& loc_err, T& v_double, T& v_m_v_double) {
	constexpr double LBCOEF = 1.0 / 32.0; // 1 / 2^(p + 1)
	const double lower_b = eps * LBCOEF;
	const double upper_b = eps;

	C1 = 0;
	C2 = 0;
	h_out = h;
	h_x2 = false;
	loc_err = 0.0;
	v_double = {};
	v_m_v_double = {};

	bool accept = false;
	while (!accept) {
		double half_h = h * 0.5;
		T v_half = rk4(v_prev, x, half_h, f);
		T v_full = rk4(v_half, x + half_h, half_h, f);
		T v_one = rk4(v_prev, x, h, f);

		constexpr double SCOEF = 1.0 / 15.0; // 1/15 для p=4
		T S = (v_full - v_one) * SCOEF;
		double abs_S = abs(S);

		if (abs_S < lower_b) {
			h_x2 = true;
			C2++;
			accept = true;
		}
		else if (abs_S > upper_b) {
			h = 0.5 * h;
			C1++;
			accept = false;
		}
		else {
			accept = true;
		}

		if (accept) {

			v_double = v_full;
			v_m_v_double = v_one - v_full;
			constexpr double LECOEF = 16.0;
			loc_err = abs(S * LECOEF);
			h_out = h;

			return v_full;
		}
	}
}