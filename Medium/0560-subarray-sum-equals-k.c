/* 560. Subarray Sum Equals K
 * Approach: Prefix sums and hash table
 */

#include <stdint.h>
#include <stdlib.h>

typedef struct {
    int key;
    int count;
} PrefixEntry;

static PrefixEntry* findEntry(PrefixEntry* table, size_t capacity, int key) {
    uint32_t hash = (uint32_t)key;
    hash ^= hash >> 16;
    hash *= UINT32_C(0x7feb352d);
    hash ^= hash >> 15;
    size_t index = hash & (capacity - 1);
    while (table[index].count && table[index].key != key) {
        index = (index + 1) & (capacity - 1);
    }
    return &table[index];
}

int subarraySum(int* nums, int n, int k) {
    size_t capacity = 1;
    while (capacity < 2 * ((size_t)n + 1)) {
        capacity *= 2;
    }
    PrefixEntry* table = calloc(capacity, sizeof *table);
    findEntry(table, capacity, 0)->count = 1;
    int prefix = 0;
    int result = 0;
    for (int i = 0; i < n; ++i) {
        prefix += nums[i];
        result += findEntry(table, capacity, prefix - k)->count;
        PrefixEntry* current = findEntry(table, capacity, prefix);
        current->key = prefix;
        ++current->count;
    }
    free(table);
    return result;
}
