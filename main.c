#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {

    char length_password[200];

    printf("<<< PASSWORD-GENERATOR by 0xHexor >>>\n\n");

    printf("Type the amount of characters for your password: ");

    fgets(length_password, sizeof(length_password), stdin);

    srand(time(NULL));

    if(atoi(length_password) > 200)
    {
        printf("ERROR: The max amount of characters is 200!");
    }
    else {
        for(int i = 0; i < atoi(length_password); i++)
        {
            printf("%d", rand() % 10);   
        }
    }

    return 0;
}