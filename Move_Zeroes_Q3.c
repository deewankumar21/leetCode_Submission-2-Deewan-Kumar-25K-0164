#include <stdio.h>

void moveZeroes(int *nums, int numsSize)
{
    int nonZeroIndex = 0;

    for (int i = 0; i < numsSize; i++)
    {
        if (nums[i] != 0)
        {
            nums[nonZeroIndex] = nums[i];
            nonZeroIndex++;
        }
    }

    for (int i = nonZeroIndex; i < numsSize; i++)
    {
        nums[i] = 0;
    }
}

int main()
{
    int nums[100];
    int n;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d integers (This will Move zero to last):\n", n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
    }

    printf("Input: nums = [");
    for (int i = 0; i < n; i++)
    {
        printf("%d", nums[i]);
        if (i < n - 1)
            printf(",");
    }
    printf("]\n");

    moveZeroes(nums, n);

    printf("Output: [");
    for (int i = 0; i < n; i++)
    {
        printf("%d", nums[i]);
        if (i < n - 1)
            printf(",");
    }
    printf("]\n");

    return 0;
}