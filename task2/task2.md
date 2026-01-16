# Prime Sieve Benchmark Battle  
**Implement 6 Different Prime Sieves in C and Find the Fastest One**

### Objective
Write a single, well-structured C program called `prime_sieve_benchmark` that implements six different prime-generation algorithms, measures their execution time with high precision, and prints a clear comparison table.

### Command-Line Usage (must work exactly like this)
```bash
./prime_sieve_benchmark 1 100000000      # Mode 1: all primes ≤ N
./prime_sieve_benchmark 2 10000000       # Mode 2: the first K primes (optional bonus)
```

### Required Algorithms & Brief Descriptions

| Function name            | Description                                                                                           | Typical Speed (n = 10⁸) | Memory use |
|--------------------------|-------------------------------------------------------------------------------------------------------|--------------------------|------------|
| `sieve_basic`            | Classic Sieve of Eratosthenes using a full `bool` array for every integer                              | ~2.8–3.2 s              | O(n)       |
| `sieve_odd_optimized`    | Same algorithm but only stores odd numbers (index i represents 2·i+1)                                 | ~1.3–1.6 s              | O(n/2)     |
| `sieve_bitpacked`        | Stores only odd numbers using 1 bit per number (bit array)                                            | ~0.75–0.90 s            | O(n/64)    |
| `sieve_segmented`        | Processes the range in segments/blocks → works for limits > 10⁹ with very low memory (O(√n + block)) | ~0.80–0.95 s            | O(√n)      |
| `sieve_atkin`            | Sieve of Atkin – uses quadratic residues and toggling rules instead of divisibility                  | ~0.58–0.70 s            | O(n/64)    |
| `sieve_wheel_30` (bonus) | 30-wheel sieve (pre-skip multiples of 2,3,5) + bitpacking → best practical constant factors          | ~0.52–0.60 s            | O(n/64)    |

### Expected Output Example (n = 100 000 000)
```
Generating all primes ≤ 100000000

Method                  Time (s)      Primes found      Speed (M primes/s)
--------------------    --------      ------------      -----------------
Basic Eratosthenes       2.913         5761455           1.98
Odd-optimized            1.398         5761455           4.12
Bit-packed               0.774         5761455           7.44
Segmented                0.803         5761455           7.17
Sieve of Atkin           0.612         5761455           9.41
30-Wheel (bonus)         0.558         5761455          10.32

Fastest method: 30-Wheel (bonus)
```

**IMPORTANT** You should limit your example to 100, given the constraints related to time and resource.

### Grading Rubric (100 points + 20 bonus)

| Points | Requirement |
|--------|---------------------------------------------|
| 15     | `sieve_basic` correct and reasonably fast |
| 15     | `sieve_odd_optimized` correct |
| 20     | `sieve_bitpacked` fully working with bit operations |
| 20     | `sieve_segmented` works up to ≥ 10⁹ with < 150 MB RAM |
| 20     | `sieve_atkin` fully correct and faster than bit-packed |
| 10     | Clean high-resolution timing + nicely formatted table |
| +10    | Bonus: `sieve_wheel_30` implemented and fastest |
| +10    | Bonus: Mode 2 (first K primes) fully supported |

### Rules & Tips
- Use `clock_gettime(CLOCK_MONOTONIC, ...)` for accurate timing.
- Maximum limit for Mode 1: 1 000 000 000 (10⁹).
- No memory leaks (run with valgrind).
- Code must be readable and commented.
- Only the six functions above may allocate the main sieve arrays; everything else must be helper functions.

### Starter File
Available as `prime_sieve_benchmark.c` Fill in the six functions and the main benchmarking loop.

```c
// prime_sieve_benchmark.c
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <time.h>
#include <string.h>
#include <math.h>

#define MAX_LIMIT 1000000000  // 1e9

typedef struct {
    char name[32];
    double time;
    int count;
} result_t;

double get_time() {
    struct timespec ts;
    clock_gettime(CLOCK_MONOTONIC, &ts);
    return ts.tv_sec + ts.tv_nsec * 1e-9;
}

// 1. Basic Sieve of Eratosthenes
void sieve_basic(int limit, int* count, double* time_taken) {
    // Your code here
}

// 2. Odd-numbers only optimized
void sieve_odd_optimized(int limit, int* count, double* time_taken) {
    // Your code here
}

// 3. Bit-packed sieve (1 bit per odd number)
void sieve_bitpacked(int limit, int* count, double* time_taken) {
    // Your code here
}

// 4. Segmented sieve
void sieve_segmented(int limit, int* count, double* time_taken) {
    // Your code here
}

// 5. Sieve of Atkin
void sieve_atkin(int limit, int* count, double* time_taken) {
    // Your code here
}

// 6. Bonus: 30-wheel sieve (modulo 210 or 30)
void sieve_wheel_30(int limit, int* count, double* time_taken) {
    // Optional
}

int main(int argc, char* argv[]) {
    if (argc != 3) {
        printf("Usage: %s <1|2> <value>\n", argv[0]);
        printf("  1 N  → all primes ≤ N\n");
        printf("  2 K  → first K primes\n");
        return 1;
    }

    int mode = atoi(argv[1]);
    long long value = atoll(argv[2]);

    if (mode == 1 && value > MAX_LIMIT) {
        printf("Limit too large, max %d\n", MAX_LIMIT);
        return 1;
    }

    // Run all sie1ves and collect results
    result_t results[6];
    int idx = 0;

    // Add more calls here for each sieve
    int count;
    double t;

    // Example:
    double start = get_time();
    sieve_basic(value, &count, &t);
    double end = get_time();
    strcpy(results[idx].name, "Basic Eratosthenes");
    results[idx].time = end - start;
    results[idx].count = count;
    idx++;

    // ... repeat for others

    // Print nice table (you implement)
    // Declare winner

    return 0;
}
```

### Submission:
- Submit your prime_sieve_benchmark.c file with the appropriate code
