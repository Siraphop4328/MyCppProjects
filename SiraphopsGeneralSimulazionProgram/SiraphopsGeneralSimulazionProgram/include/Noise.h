/*#pragma once
#include <vector>
#include <algorithm>
#include <cmath>
#include <numeric>
#include <random>

class Perlin
{
public:
	explicit Perlin(unsigned seed);
	float noise(float x, float y) const;
	float fbm(float x, float y, int octaves, float persistence = 0.5f) const;

private:
	std::vector<int> p;
};*/