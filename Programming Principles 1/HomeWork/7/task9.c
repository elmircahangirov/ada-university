#include <stdio.h>
#include <stdlib.h>


/* Bu meydan, bu da C */

int hasDuplicate(int nums[], int n);

int main(int argc, char *argv[])
{
    // argv[0] is the program name, so real numbers start at argv[1]
    if (argc < 2) {
        printf("You must enter at least one number\n");
        return 1;
    }

    int n = argc - 1;
    int nums[n];                    // one slot per number typed

    for (int i = 0; i < n; i++)
        nums[i] = atoi(argv[i + 1]);

    if (hasDuplicate(nums, n))
        printf("YES\n");
    else
        printf("NO\n");

    return 0;
}

// returns 1 if any number appears twice, otherwise 0
int hasDuplicate(int nums[], int n)
{
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++)
            if (nums[i] == nums[j])
                return 1;
    return 0;
}