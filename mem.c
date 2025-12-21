#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <assert.h>

int main(int argc, char *argv[])
{
    int *p = malloc(sizeof(int));
    //   assert(p != NULL);
    // 使用%08x打印指针地址不保证在所有平台上都正确更好的方法是使用%p格式说明符：
    if (p == NULL)
    {
        fprintf(stderr, "Memory allocation failed\n");
        exit(EXIT_FAILURE);
    }
    printf("(%d) memory address of p: %p\n", getpid(), (void *)p);
    *p = 0;
    while (1)
    {
        sleep(1);
        *p = *p + 1;
        printf("(%d) p: %d\n", getpid(), *p);
    }
    free(p);
    printf("Program terminated gracefully\n");
    return 0;
}