#include <stdio.h>

int main(int argc, char const *argv[])
{

    if (printf("Hello %s\n", argv[1]) != 1)
    {
        exit(1);
    }

    return 0;   
}