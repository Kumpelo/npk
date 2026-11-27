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
    // Print the version of NPK (Native Package Kit)
    if (strcmp(argv[1], "--version") == 0)
    {
        printf("npk %s\n", NPK_VERSION);
        return 0;
    }

    if (strcmp(argv[1], "install") == 0)
    {

        if (argc < 3)
        {
            fprintf(stderr, "Error: Missing package name. \n");
            return 1;
        }

        printf("Installing package: %s\n", argv[2]);
        return 0;
    }
}
