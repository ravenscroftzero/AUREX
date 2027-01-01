#include <assert.h>
#include <stdio.h>
#include "dot2.h"

int main(void)
{
    assert(dot2(2, 3, 4, 5) == 23);
    assert(dot2(0, 0, 7, -3) == 0);
    assert(dot2(-2, 3, 4, 5) == 7);
    assert(dot2(5, -5, 2, 2) == 0);
    assert(dot2(1000, 1000, -1000, -1000) == -2000000);

    puts("All dot2 tests passed.");

    return 0;
}