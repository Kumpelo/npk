#include <assert.h>
#include <stdio.h>
#include <string.h>

#ifndef NPK_VERSION
#define NPK_VERSION "0.1.0-dev"
#endif

int main(void)
{
    FILE *fp = popen("./npk --version", "r");
    assert(fp != NULL && "Failed to run ./npk");

    char output[128] = {0};
    fgets(output, sizeof(output), fp);
    int status = pclose(fp);

    // Strip trailing newline if present
    output[strcspn(output, "\r\n")] = '\0';

    char expected[128];
    snprintf(expected, sizeof(expected), "npk %s", NPK_VERSION);

    assert(status == 0);
    assert(strcmp(output, expected) == 0);

    printf("PASS: '%s' matched '%s'\n", output, expected);
    return 0;
}
