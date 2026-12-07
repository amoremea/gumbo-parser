#include <stdio.h>

void test_vulnerability() {
    char buffer[10];
    gets(buffer);
}
