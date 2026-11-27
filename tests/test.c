#include <assert.h>
#include <stdio.h>
#include <string.h>
#include <sys/wait.h>

#ifndef NPK_VERSION
#define NPK_VERSION "0.1.0-dev"
#endif

void test_version(void);
void test_install(void);

int main(void)
{
    test_version();
    test_install();
    printf("ALL TEST PASSED.\n");
    return 0;
}
void assert_command(
    const char *command,
    const char *expected_output,
    int expected_exit_code)
{
    FILE *fp = popen(command, "r");
    assert(fp != NULL);

    char output[128] = {0};
    char *result = fgets(output, sizeof(output), fp);

    int status = pclose(fp);

    assert(result != NULL);

    output[strcspn(output, "\r\n")] = '\0';

    assert(status != -1);
    assert(WIFEXITED(status));
    assert(WEXITSTATUS(status) == expected_exit_code);
    if (strcmp(output, expected_output) != 0)
    {
        fprintf(stderr, "Command:  %s\n", command);
        fprintf(stderr, "Expected: [%s]\n", expected_output);
        fprintf(stderr, "Actual:   [%s]\n", output);
    }

    printf("PASS: %s\n", command);
}

void test_version(void)
{
    assert_command(
        "./npk --version",
        "npk " NPK_VERSION,
        0);
}

void test_install(void)
{
    assert_command(
        "./npk install auth",
        "Installing package: auth",
        0);
}
