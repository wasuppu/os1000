#include "user.h"

// 12-application
void main(void) {
    *((volatile int *) 0x80200000) = 0x1234; // 新增!
    for (;;);
}