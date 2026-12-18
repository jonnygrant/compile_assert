// g++ -std=c++23 -O3 -o main main.cpp

#include "bounded_array.hpp"

int main()
{
    bounded_array<int, 2> values{42, 9};

    // should be 0 or 1
    return values[2];
}
