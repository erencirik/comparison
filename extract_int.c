
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 2)
        return 0;

    int i = 0;
    int number = 0;

    while (argv[1][i] && (argv[1][i] < '0' || argv[1][i] > '9'))
        i++;

    while (argv[1][i] >= '0' && argv[1][i] <= '9')
    {
        number = number * 10 + (argv[1][i] - '0');
        i++;
    }

    printf("%d\n", number);

    return 0;
}
