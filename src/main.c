"#include <stdio.h>
#include "minunit.h"

void test_addition() { mu_assert("2+2=4", 2+2 == 4); }

int main() {
    mu_run_test(test_addition);
    printf("%d tests, %d failed\n", tests_run, tests_failed);
    return tests_failed;
}
"