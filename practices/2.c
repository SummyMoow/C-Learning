#include <stdio.h>
void countchar(char str[], int letter, int digit)
{
    while (*str != "\0")
    {
        if (*str >= 0 && *str <= 9)
            digit++;
        else if (*str >= 'a' && *str <= 'z' || *str >= 'A' && *str <= 'Z')
            letter++;

        str++;
    }
}

int main()
{
    char s[100];
    int l, d;
    gets(s);
    countchar(s, l, d);
    printf("l=%d, d=%d\n", l, d);

    return 0;
}