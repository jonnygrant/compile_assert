#include <vector>
#include <cstdlib>

#include "compile_assert.h"

template<class T>
T& get_data(std::vector<T>& data, std::size_t index)
{
    compile_assert(index < data.size(), "data index out of bounds");
    return data[index];
}

int main(int argc, char * argv[])
{
    std::vector<int> values;

    for (int i = 1; i < argc; ++i)
    {
        values.push_back(std::atoi(argv[i]));
    }

    // even zero does not compile
    return get_data(values, 2);
}
