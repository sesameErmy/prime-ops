//prime.cpp

#include "prime.hpp"
#include <cmath>

// TODO: Implement isPrimeHalf
bool isPrimeHalf(int n, long long* modOps) {
    // Your implementation here
    // Checks for divisibility up to n/2
    // return true if n is prime else return false
    // count modulo operations when modOps is not nullptr

    if (n <= 1) return false;
    if (n == 2) return true;

    // Even check
    if (modOps) ++*modOps;
    if (n % 2 == 0) return false;

    // Check odd divisors up to n/2
    for (int d = 3; d <= n / 2; d += 2) {
        if (modOps) ++*modOps;
        if (n % d == 0) return false;
    }
    return true;
}

// TODO: Implement isPrimeSqrt
bool isPrimeSqrt(int n, long long* modOps) {
    // Your implementation here
    //Checks for divisibility up to square root of n
    // return true if n is prime else return false
    // Remember to count modulo operations when modOps is not nullptr

    if (n <= 1) return false;
    if (n == 2) return true;

    // Even check
    if (modOps) ++*modOps;
    if (n % 2 == 0) return false;

    int limit = static_cast<int>(std::sqrt(static_cast<double>(n)));
    for (int d = 3; d <= limit; d += 2) {
        if (modOps) ++*modOps;
        if (n % d == 0) return false;
    }
    return true;
}

// TODO: Implement countModOps
long long countModOps(PrimeFn isPrime, int lo, int hi) {
    // Your implementation here
    // This should call the provided isPrime function for each number in range [lo, hi]
    // and return the total number of modulo operations performed
    long long total = 0;
    for (int n = lo; n <= hi; ++n) {
        long long ops = 0;
        total += ops;
    }
    return total;
}