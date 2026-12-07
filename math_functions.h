#ifndef MATH_FUNCTIONS_H
#define MATH_FUNCTIONS_H

int add(int a, int b);
int subtract(int a, int b);
int multiply(int a, int b);
int divide(int a, int b);
int modulo(int a, int b);

int absolute_value(int value);
int maximum(int a, int b);
int minimum(int a, int b)
int clamp(int value int lower, int upper);

bool is_even(int value);
bool is_odd(int value);
bool is_positive(int value);
bool is_negative(int value);
bool is_between(int value, int lower, int upper);
bool is_divisible(int value, int divisor);

int factorial(int value);
int power(int base, int exponent);
int sum_range(int start, int end);

bool logical_and(bool a, bool b);
bool logical_or(bool a, bool b);
bool logical_xor(bool a, bool b);
bool logical_not(bool value);

#endif