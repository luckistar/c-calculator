#include <stdio.h>
#include "calc.h"

//gcc main.c calc.c -o program -- .\program. exe
// if you used main then do .\main.exe


int main(void)
{
    printf("It is a nice Friday\n");

    printf("5 + 5 = %d\n", add(5, 5));
    printf("6 - 4 = %d\n", subtract(6,4));

    return 0;
}