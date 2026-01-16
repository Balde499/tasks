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
