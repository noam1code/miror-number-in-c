#include <stdio.h>

int main(void)
{
    int num = 0;
    int mun = 0;

    do
    {
        printf("Enter number: ");
        scanf("%d", &num);
        if (num <= 0)
        {
            printf("Invalid input! Positive numbers only\n");
        }
    } while (num <= 0);
    
    printf("Original number: %d\n", num);
    
    while (num > 0)
    {
        mun = mun * 10 + num % 10;
        num /= 10;
    }

    printf("After reverse: #%d#", mun);

    return 0;
}