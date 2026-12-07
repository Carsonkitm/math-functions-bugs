#include <catch2/catch_test_macros.hpp>
#include "math_functions.h"

// ---------- Arithmetic ----------

TEST_CASE("Addition tests")
{
    REQUIRE(add(2, 3) == 5);
    REQUIRE(add(-4, 1) == -3);
}

TEST_CASE("Subtraction tests")
{
    REQUIRE(subtract(5, 3) == 2);
    REQUIRE(subtract(3, 5) == -2);
}

TEST_CASE("Multiplication tests")
{
    REQUIRE(multiply(2, 3) == 6);
    REQUIRE(multiply(-2, 3) == -6);
}

TEST_CASE("Division tests")
{
    REQUIRE(divide(6, 3) == 2);
    REQUIRE(divide(7, 2) == 3);
}

TEST_CASE("Division by zero returns zero")
{
    REQUIRE(divide(5, 0) == 0);
}

TEST_CASE("Modulo tests")
{
    REQUIRE(modulo(7, 3) == 1);
    REQUIRE(modulo(6, 3) == 0);
}

TEST_CASE("Modulo by zero returns zero")
{
    REQUIRE(modulo(5, 0) == 0);
}

// ---------- Absolute value, min, max, clamp ----------

TEST_CASE("Absolute value of negative number")
{
    REQUIRE(absolute_value(-5) == 5);
}

TEST_CASE("Absolute value of non-negative numbers")
{
    REQUIRE(absolute_value(5) == 5);
    REQUIRE(absolute_value(0) == 0);
}

TEST_CASE("Maximum tests")
{
    REQUIRE(maximum(3, 7) == 7);
    REQUIRE(maximum(7, 3) == 7);
}

TEST_CASE("Minimum tests")
{
    REQUIRE(minimum(3, 7) == 3);
    REQUIRE(minimum(7, 3) == 3);
}

TEST_CASE("Clamp values outside the range")
{
    REQUIRE(clamp(-5, 0, 10) == 0);
    REQUIRE(clamp(15, 0, 10) == 10);
}

TEST_CASE("Clamp value inside the range")
{
    REQUIRE(clamp(5, 0, 10) == 5);
}

// ---------- Predicates ----------

TEST_CASE("Even numbers")
{
    REQUIRE(is_even(4));
    REQUIRE_FALSE(is_even(3));
}

TEST_CASE("Odd numbers")
{
    REQUIRE(is_odd(-3));
    REQUIRE_FALSE(is_odd(4));
}

TEST_CASE("Positive numbers")
{
    REQUIRE(is_positive(5));
    REQUIRE_FALSE(is_positive(-5));
}

TEST_CASE("Zero is not positive")
{
    REQUIRE_FALSE(is_positive(0));
}

TEST_CASE("Negative numbers")
{
    REQUIRE(is_negative(-5));
    REQUIRE_FALSE(is_negative(5));
}

TEST_CASE("Zero is not negative")
{
    REQUIRE_FALSE(is_negative(0));
}

TEST_CASE("Between: values inside and outside the range")
{
    REQUIRE(is_between(5, 0, 10));
    REQUIRE_FALSE(is_between(15, 0, 10));
}

TEST_CASE("Between: bounds are inclusive")
{
    REQUIRE(is_between(0, 0, 10));
    REQUIRE(is_between(10, 0, 10));
}

TEST_CASE("Divisibility tests")
{
    REQUIRE(is_divisible(10, 5));
    REQUIRE_FALSE(is_divisible(10, 3));
}

TEST_CASE("Divisibility by zero is false")
{
    REQUIRE_FALSE(is_divisible(5, 0));
}

// ---------- Factorial, power, sum ----------

TEST_CASE("Factorial of positive numbers")
{
    REQUIRE(factorial(5) == 120);
    REQUIRE(factorial(3) == 6);
}

TEST_CASE("Factorial of zero is one")
{
    REQUIRE(factorial(0) == 1);
}

TEST_CASE("Factorial of negative number returns zero")
{
    REQUIRE(factorial(-1) == 0);
}

TEST_CASE("Power with positive exponent")
{
    REQUIRE(power(2, 3) == 8);
    REQUIRE(power(3, 2) == 9);
}

TEST_CASE("Power with zero exponent")
{
    REQUIRE(power(5, 0) == 1);
}

TEST_CASE("Sum range excludes the end value")
{
    REQUIRE(sum_range(1, 5) == 10);
    REQUIRE(sum_range(3, 3) == 0);
}

// ---------- Logic ----------

TEST_CASE("Logical AND")
{
    REQUIRE(logical_and(true, true));
    REQUIRE_FALSE(logical_and(true, false));
}

TEST_CASE("Logical OR")
{
    REQUIRE(logical_or(false, true));
    REQUIRE_FALSE(logical_or(false, false));
}

TEST_CASE("Logical XOR")
{
    REQUIRE(logical_xor(true, false));
    REQUIRE_FALSE(logical_xor(true, true));
}

TEST_CASE("Logical NOT")
{
    REQUIRE(logical_not(false));
    REQUIRE_FALSE(logical_not(true));
}