#include <stdio.h>
#include <string.h>

#ifndef NPK_VERSION
#define NPK_VERSION "dev"
#endif

int main(int argc, char *argv[])
{
    if (argc < 2)
    {
        printf("Usage: %s <command> [options]\n", argv[0]);
        return 1;
    }

    if (strcmp(argv[1], "--version") == 0)
    {
        printf("npk %s\n", NPK_VERSION);
    }
}
