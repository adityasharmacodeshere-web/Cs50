#include <cs50.h>
#include <stdio.h>

int main(void)
{
    long number;

    do
    {
        number = get_long("Number: ");
    }
    while (number<1000000000000 || number>9999999999999999);

    long card = number;
    int sum = 0;
    int digits = 0;
    int alternate = 0;

    while (number > 0)
    {
        int digit = number % 10;

        if (alternate == 1)
        {
            digit *= 2;
            sum += digit / 10 + digit % 10;
        }
        else
        {
            sum += digit;
        }

        alternate = 1 - alternate;
        number /= 10;
        digits++;
    }

    if (sum % 10 != 0)
    {
        printf("INVALID\n");
    }
    else if (digits == 15 && (card / 10000000000000L == 34 || card / 10000000000000L == 37))
    {
        printf("AMEX\n");
    }
    else if (digits == 16 && card / 100000000000000L >= 51 && card / 100000000000000L <= 55)
    {
        printf("MASTERCARD\n");
    }
    else if ((digits == 13 && card / 1000000000000L == 4) ||
             (digits == 16 && card / 1000000000000000L == 4))
    {
        printf("VISA\n");
    }
    else
    {
        printf("INVALID\n");
    }
}
