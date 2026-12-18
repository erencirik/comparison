
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 2 || argv[1][0] < '0' || argv[1][0] > '9' || argv[1][1] != '\0')
    {
        printf("error: not a single digit number\n");
        return 0;
    }

    int digit = argv[1][0] - '0';

    printf("%d\n", digit * 2);

    return 0;
}
