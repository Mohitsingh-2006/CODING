#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* Bloom filter settings */
#define M 512       /* number of bits in filter */
#define K 3         /* number of hash functions */

/* bit array */
unsigned char bitset[(M + 7) / 8];

/* set & get bit */
void set_bit(int pos) {
    bitset[pos / 8] |= (1 << (pos % 8));
}

int get_bit(int pos) {
    return (bitset[pos / 8] >> (pos % 8)) & 1;
}

/* -------- Simple hash functions (using unsigned long) -------- */
unsigned long hash1(const char *str) {
    unsigned long h = 5381;
    while (*str) {
        h = (h * 33) + (unsigned long)(*str++);
    }
    return h;
}

unsigned long hash2(const char *str) {
    unsigned long h = 0;
    while (*str) {
        h = (unsigned long)(*str++) + (h << 6) + (h << 16) - h;
    }
    return h;
}

/* -------- Bloom filter operations -------- */
void bloom_add(const char *s) {
    unsigned long h1 = hash1(s);
    unsigned long h2 = hash2(s);

    for (int i = 0; i < K; i++) {
        unsigned long idx = (h1 + i * h2) % M;
        set_bit((int)idx);
    }
}

int bloom_check(const char *s) {
    unsigned long h1 = hash1(s);
    unsigned long h2 = hash2(s);

    for (int i = 0; i < K; i++) {
        unsigned long idx = (h1 + i * h2) % M;
        if (!get_bit((int)idx)) return 0; /* definitely not present */
    }
    return 1; /* probably present */
}

/* -------- Demo -------- */
int main() {
    memset(bitset, 0, sizeof(bitset));

    /* insert a few words */
    bloom_add("apple");
    bloom_add("banana");
    bloom_add("cherry");

    /* test membership */
    const char *tests[] = {
        "apple", "banana", "mango", "grape", "cherry", "orange"
    };

    printf("Bloom Filter Results:\n");
    for (int i = 0; i < 6; i++) {
        printf("  %-7s -> %s\n",
               tests[i],
               bloom_check(tests[i]) ? "probably present" : "definitely not");
    }

    return 0;
}
