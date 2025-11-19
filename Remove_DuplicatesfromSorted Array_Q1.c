#include <stdio.h>

int removeDuplicates(int *nums, int numsSize)
{
    if (numsSize == 0)
        return 0;

    int k = 1;

    for (int i = 1; i < numsSize; i++)
    {
        if (nums[i] != nums[k - 1])
        {
            nums[k] = nums[i];
            k++;
        }
    }

    return k;
}

int main()
{
    int nums[100];
    int n;

    printf("Enter the number of elements in sorted array: ");
    scanf("%d", &n);

    printf("Enter %d sorted numbers in non-decreasing order (This will remove duplicate number):\n", n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
    }

    int k = removeDuplicates(nums, n);

    printf("Output: %d, nums = [", k);
    for (int i = 0; i < k; i++)
    {
        printf("%d", nums[i]);
        if (i < k - 1)
            printf(",");
    }
    printf("]\n");

    return 0;
}