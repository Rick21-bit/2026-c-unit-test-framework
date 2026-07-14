"#pragma once

static int tests_run = 0;
static int tests_failed = 0;
#define mu_assert(message, test) do { tests_run++; if (!(test)) { tests_failed++; printf(\"FAIL %s\n\", message); } } while (0)
#define mu_run_test(test) do { printf(\"  %s\n\", #test); test(); } while (0)
"