#pragma once
#include <array>

template <typename T, size_t R, size_t C>
struct matrix {
	std::array<T, R* C> m{};

	// para alteração valores
	T& operator()(size_t r, size_t c) {
		size_t index{ r * C + c };
		return m[index];
	}

	// para leitura apenas
	const T& operator()(size_t r, size_t c) const {
		size_t index{ r * C + c };
		return m[index];
	}
};

template <typename T, size_t R, size_t C>
matrix<T, R, C> operator+(const matrix<T, R, C>& a, const matrix<T, R, C>& b) {
	matrix<T, R, C> result{};

	for (size_t i{ 0 }; i < R * C; i++) {
		result.m[i] = a.m[i] + b.m[i];
	}

	return result;
}

template <typename T, size_t R, size_t C>
matrix<T, R, C> operator-(const matrix<T, R, C>& a, const matrix<T, R, C>& b) {
	matrix<T, R, C> result{};

	for (size_t i{ 0 }; i < R * C; i++) {
		result.m[i] = a.m[i] - b.m[i];
	}

	return result;
}

template <typename T, size_t R, size_t C>
matrix<T, R, C> operator*(const matrix<T, R, C>& a, T scalar) {
	matrix<T, R, C> result{};

	for (size_t i{ 0 }; i < R * C; i++) {
		result.m[i] = a.m[i] * scalar;
	}

	return result;
}

template <typename T, size_t R, size_t C>
matrix<T, R, C> operator*(T scalar, const matrix<T, R, C>& a) {
	return a * scalar;
}