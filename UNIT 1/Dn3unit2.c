#include <stdio.h>

int main()
{
    int a = 25, b = 5;

    // using operators and printing results
    printf("a && b is %d\n", a == 0 && b == 5);
    printf("a || b is %d\n", a > b || b > a);
    printf("!(a>b) && (a<b) is %d\n", !(a > b) && (a < b));
    printf("!(a==b) || (a>=b) is %d\n", !(a == b) || (a >= b));

    return 0;
}
