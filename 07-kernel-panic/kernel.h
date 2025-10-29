#pragma once

// 05-hello-world
struct sbiret {
    long error;
    long value;
};

// 07-kernel-panic
#define PANIC(fmt, ...)                                                        \
    do {                                                                       \
        printf("PANIC: %s:%d: " fmt "\n", __FILE__, __LINE__, ##__VA_ARGS__);  \
        while (1) {}                                                           \
    } while (0)