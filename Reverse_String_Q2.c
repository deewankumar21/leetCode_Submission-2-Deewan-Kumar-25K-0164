#include <stdio.h>
#include <string.h>

void reverseString(char *s, int sSize)
{
    int left = 0;
    int right = sSize - 1;

    while (left < right)
    {
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;

        left++;
        right--;
    }
}

int main()
{
    char s[100];

    printf("Enter a string (This will reverse character): ");
    scanf("%s", s);

    int len = strlen(s);

    printf("Input: s = [");
    for (int i = 0; i < len; i++)
    {
        printf("\"%c\"", s[i]);
        if (i < len - 1)
            printf(",");
    }
    printf("]\n");

    reverseString(s, len);

    printf("Output: [");
    for (int i = 0; i < len; i++)
    {
        printf("\"%c\"", s[i]);
        if (i < len - 1)
            printf(",");
    }
    printf("]\n");

    return 0;
}