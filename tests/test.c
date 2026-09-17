"#include <stdio.h>
#include "../src/minunit.h"

void sample() { mu_assert("true", 1); }

int main() {
    mu_run_test(sample);
    printf("PASS tests=%d failed=%d\n", tests_run, tests_failed);
    return tests_failed;
}
"