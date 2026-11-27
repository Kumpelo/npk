VERSION ?= 0.1.0-dev

CPPFLAGS += -DNPK_VERSION=\"$(VERSION)\"


CC = gcc
CFLAGS = -Wall -Wextra

app: src/cli.c
	$(CC) $(CPPFLAGS) $(CFLAGS) src/cli.c -o npk
test_runner: tests/test.c
	$(CC) $(CPPFLAGS) $(CFLAGS) tests/test.c -o test_runner

.PHONY: test
test: app test_runner
	./test_runner
