#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>

/*
 * Simulates calloc: allocates memory for an array of nmemb elements,
 * each of size bytes, and sets every byte to zero.
 * Returns NULL on failure (or if nmemb * size would overflow).
 */

void *my_calloc(size_t nmemb, size_t size)
{
    if (nmemb == 0 || size == 0)
        return NULL;

    /* guard against overflow of nmemb * size */
    if (nmemb > SIZE_MAX / size)
        return NULL;

    size_t total = nmemb * size;
    void *ptr = malloc(total);
    if (ptr == NULL)
        return NULL;

    memset(ptr, 0, total);
    return ptr;
}

int main(void)
{
    /* test 1: ints */
    int n = 5;
    int *a = my_calloc(n, sizeof(int));
    printf("int array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("(expected all 0)\n");
    free(a);

    /* test 2: doubles */
    double *d = my_calloc(4, sizeof(double));
    printf("double array: ");
    for (int i = 0; i < 4; i++)
        printf("%.1f ", d[i]);
    printf("(expected all 0.0)\n");
    free(d);

    /* test 3: chars - zeroed buffer behaves like an empty string */
    char *s = my_calloc(10, sizeof(char));
    printf("string length: %zu (expected 0)\n", strlen(s));
    free(s);

    /* test 4: memory is usable after allocation */
    int *b = my_calloc(3, sizeof(int));
    b[0] = 10; b[1] = 20; b[2] = 30;
    printf("written values: %d %d %d (expected 10 20 30)\n", b[0], b[1], b[2]);
    free(b);

    /* test 5: overflow must fail safely */
    void *huge = my_calloc(SIZE_MAX, 2);
    printf("overflow case: %s (expected NULL)\n", huge == NULL ? "NULL" : "not NULL");

    return 0;
}
