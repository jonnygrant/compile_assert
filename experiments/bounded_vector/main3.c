// ./bounded_vector3.bin 1 2 3


#include <stdlib.h>
#include <stdio.h>

#include "compile_assert.h"

struct vec
{
    int * v;
    size_t size;
};

int get_value(struct vec * vals, size_t idx)
{
    compile_assert(idx < vals->size, "idx out of bounds");
    return vals->v[idx];
}

int main(int argc, char * argv[])
{
    if(argc <= 1)
    {
        printf("too few arguments\n");
        return 0;
    }

    struct vec vals;
    vals.v = malloc(sizeof(int)* (argc-1));
    vals.size = (argc - 1);

    for (int i = 1; i < argc; ++i)
    {
        vals.v[i-1] = atoi(argv[i]);
        printf("%d: %d\n", i, vals.v[i-1]);
    }

    printf("value %d\n", get_value(&vals, 1));

    return 0;
}
