#include <stdio.h>
#include <string.h>

int main(int argc, char const *argv[])
{
    
    if(argc == 2){

        if (printf("Hello %s\n", argv[1]) != 1)
        {
            exit(1);
        }

    } else {

        printf("Ola %s\n", argv[1]);

    }

    return 0;   
}