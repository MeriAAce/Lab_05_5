#pragma once
#include <iostream>
#include <cmath>
#include <algorithm>

using namespace std;

// Рекурсивні функції
inline int sumDigits(long long n) {
    if (n < 10) return n;
    return (n % 10) + sumDigits(n / 10);
}

inline int countDigits(long long n) {
    if (n < 10) return 1;
    return 1 + countDigits(n / 10);
}

inline int maxDigit(long long n) {
    if (n < 10) return n;
    return max((int)(n % 10), maxDigit(n / 10));
}

inline int minDigit(long long n) {
    if (n < 10) return n;
    return min((int)(n % 10), minDigit(n / 10));
}

inline int recursionDepth(long long n, int depth = 1) {
    if (n < 10) return depth;
    return recursionDepth(n / 10, depth + 1);
}