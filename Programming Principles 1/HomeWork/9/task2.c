#include <stdio.h>
#include <stdlib.h>

#define N 4

/*
 * Copies the first n elements of src into a newly allocated array
 * and returns a pointer to it. The caller must free() the result.
 * Returns NULL if src is NULL, n <= 0, or allocation fails.
 */
int *copy_arr(const int *src, int n)
{
    if (src == NULL || n <= 0)
        return NULL;

    int *dest = malloc(n * sizeof(int));
    if (dest == NULL)
        return NULL;

    for (int i = 0; i < n; i++)
        dest[i] = src[i];

    return dest;
}

static void print_arr(const char *name, const int *a, int n)
{
    printf("%s: ", name);
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");
}

int main(void)
{
    /* example from the assignment */
    int src[N] = {4, 7, 11, -3};
    int *dest = copy_arr(src, N);
    print_arr("src ", src, N);
    print_arr("dest", dest, N);

    /* the copy must be independent of the original */
    dest[0] = 999;
    printf("after dest[0] = 999 -> src[0] = %d (expected 4)\n", src[0]);
    free(dest);

    /* different size and values */
    int other[6] = {0, -1, -2, 100, 200, 300};
    int *copy2 = copy_arr(other, 6);
    print_arr("copy2", copy2, 6);
    free(copy2);

    /* single element */
    int one[1] = {42};
    int *copy3 = copy_arr(one, 1);
    print_arr("copy3", copy3, 1);
    free(copy3);

    /* invalid input */
    int *bad = copy_arr(src, 0);
    printf("n = 0 -> %s (expected NULL)\n", bad == NULL ? "NULL" : "not NULL");

    return 0;
}
