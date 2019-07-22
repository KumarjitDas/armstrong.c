#include <stdio.h>
#include <math.h>

int
GetDigitCount(int num)
{
    int count = 0;
    while (num != 0)
    {
        num /= 10;
        ++count;
    }
    return count;
}

int
main()
{
    int num;

    printf("Number: ");
    scanf("%d", &num);

    int digit_count = GetDigitCount(num);
    int temp_num = num, sum = 0;
    while (temp_num != 0)
    {
        int digit  = temp_num % 10;
        sum       += (int)pow(digit, digit_count);
        temp_num  /= 10;
    }

    if (sum == num) { printf("It's an armstrong number.\n"); }
    else
    {
        printf("It's not an armscrong number.\n");
    }

    return 0;
}
