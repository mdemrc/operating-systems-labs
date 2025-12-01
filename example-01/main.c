#include <unistd.h>
#include <stdio.h>

int main()
{
    int n;
    char b[30];

    n = write(1, "Hello\n", 6);
    printf("value of n is %d\n", n);

    n = read(0, b, 30);
    write(1, b, n);

    return 0;
}
