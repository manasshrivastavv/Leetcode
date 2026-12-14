/* 605. Can Place Flowers
 * Approach: Greedy placement
 */

#include <stdbool.h>

bool canPlaceFlowers(int* flowerbed, int size, int n) {
    for (int i = 0; i < size && n > 0; ++i) {
        if (flowerbed[i] == 0 &&
            (i == 0 || flowerbed[i - 1] == 0) &&
            (i == size - 1 || flowerbed[i + 1] == 0)) {
            flowerbed[i] = 1;
            --n;
        }
    }
    return n == 0;
}
