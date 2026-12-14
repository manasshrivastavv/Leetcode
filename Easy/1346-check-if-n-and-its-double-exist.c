/* 1346. Check If N and Its Double Exist
 * Approach: Bounded lookup table
 */

#include <stdbool.h>

bool checkIfExist(int* arr, int n) {
    enum { OFFSET = 1000 };
    bool seen[2 * OFFSET + 1] = {false};
    for (int i = 0; i < n; ++i) {
        int value = arr[i];
        int doubled = 2 * value;
        if ((doubled >= -OFFSET && doubled <= OFFSET && seen[doubled + OFFSET]) ||
            (value % 2 == 0 && seen[value / 2 + OFFSET])) {
            return true;
        }
        seen[value + OFFSET] = true;
    }
    return false;
}
