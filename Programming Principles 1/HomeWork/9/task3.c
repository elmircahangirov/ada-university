#include <stdio.h>

/*
 * Copies the file named src into the file named dest.
 * Argument order follows the assignment: copy_file("dest.txt", "src.txt").
 * Returns 0 on success, -1 on failure.
 */
int copy_file(const char *dest, const char *src)
{
    FILE *in = fopen(src, "rb");
    if (in == NULL) {
        printf("Error: cannot open source file '%s'\n", src);
        return -1;
    }

    FILE *out = fopen(dest, "wb");
    if (out == NULL) {
        printf("Error: cannot create destination file '%s'\n", dest);
        fclose(in);
        return -1;
    }

    char buffer[1024];
    size_t n;
    int status = 0;

    while ((n = fread(buffer, 1, sizeof(buffer), in)) > 0) {
        if (fwrite(buffer, 1, n, out) != n) {
            printf("Error: write failed\n");
            status = -1;
            break;
        }
    }

    fclose(in);
    fclose(out);
    return status;
}

static void print_file(const char *name)
{
    FILE *f = fopen(name, "r");
    if (f == NULL) {
        printf("(cannot open %s)\n", name);
        return;
    }
    int c;
    while ((c = fgetc(f)) != EOF)
        putchar(c);
    fclose(f);
}

int main(void)
{
    /* create a source file to test with */
    FILE *f = fopen("src.txt", "w");
    if (f == NULL) {
        printf("Cannot create src.txt\n");
        return 1;
    }
    fprintf(f, "Hello, C files!\nSecond line: 12345\n");
    fclose(f);

    /* test 1: normal copy */
    int r = copy_file("dest.txt", "src.txt");
    printf("copy_file returned %d (expected 0)\n", r);
    printf("--- dest.txt contents ---\n");
    print_file("dest.txt");
    printf("--------------------------\n");

    /* test 2: copying over an existing destination replaces it */
    f = fopen("src.txt", "w");
    fprintf(f, "short\n");
    fclose(f);
    copy_file("dest.txt", "src.txt");
    printf("after overwrite: ");
    print_file("dest.txt");

    /* test 3: empty file */
    f = fopen("empty.txt", "w");
    fclose(f);
    r = copy_file("empty_copy.txt", "empty.txt");
    printf("empty file copy returned %d (expected 0)\n", r);

    /* test 4: missing source file */
    r = copy_file("out.txt", "does_not_exist.txt");
    printf("missing source returned %d (expected -1)\n", r);

    return 0;
}
