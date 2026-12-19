#pragma once
#include <array>

template <typename T, int R, int C>
struct matrix {
	std::array<T, R* C> m{};

	T operator()(const int& r, const int& c) const {
		int index{ r * C + c };
		return m[index];
	}
};