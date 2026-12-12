// Source of input/demo.dylib, a tiny library used to try the project.
// Compare it with output/demo.dylib/ to see how close the decompiler gets.

int printf(const char *format, ...);

__attribute__((noinline)) static int is_prime(int n) {
    if (n < 2) {
        return 0;
    }
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}

int count_primes(int limit) {
    int count = 0;
    for (int i = 0; i < limit; i++) {
        count += is_prime(i);
    }
    return count;
}

unsigned int checksum(const unsigned char *data, int length) {
    unsigned int hash = 2166136261u;
    for (int i = 0; i < length; i++) {
        hash = (hash ^ data[i]) * 16777619u;
    }
    return hash;
}

void report(int limit) {
    printf("primes below %d: %d\n", limit, count_primes(limit));
}
