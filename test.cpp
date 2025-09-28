#include <cassert>
#include <iostream>
#include "prime.hpp"

int main() {
    // Testing few prime identification
    assert(isPrimeHalf(2));
    assert(isPrimeSqrt(2));
    assert(isPrimeHalf(3));
    assert(isPrimeSqrt(3));
    assert(isPrimeHalf(17));
    assert(isPrimeSqrt(17));

    // Testing composite numbers
    assert(!isPrimeHalf(4));
    assert(!isPrimeSqrt(4));
    assert(!isPrimeHalf(9));
    assert(!isPrimeSqrt(9));
    assert(!isPrimeHalf(20));
    assert(!isPrimeSqrt(20));

    // test for few range of prime numbers if both methods are consistent
    for (int n = 2; n <= 50; ++n) {
        assert(isPrimeHalf(n) == isPrimeSqrt(n));
    }

    // Testing mod operation counts
    long long ops = 0;
    ops = 0; isPrimeHalf(2, &ops);  assert(ops == 0);
    ops = 0; isPrimeSqrt(2, &ops);  assert(ops == 0);

    ops = 0; isPrimeHalf(9, &ops);  assert(ops == 2);  // even + d=3
    ops = 0; isPrimeSqrt(9, &ops);  assert(ops == 2);

    ops = 0; isPrimeHalf(25, &ops); assert(ops == 3);  // even + d=3 + d=5
    ops = 0; isPrimeSqrt(25, &ops); assert(ops == 3);

    // test edge cases
    assert(!isPrimeHalf(0));
    assert(!isPrimeSqrt(0));
    assert(!isPrimeHalf(1));
    assert(!isPrimeSqrt(1));
    assert(isPrimeHalf(2));
    assert(isPrimeSqrt(2));

    std::cout << "All tests passed \n";
    return 0;
}
