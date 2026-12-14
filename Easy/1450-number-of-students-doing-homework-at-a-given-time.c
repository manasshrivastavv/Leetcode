/* 1450. Number of Students Doing Homework at a Given Time
 * Approach: Inclusive interval checks
 */

int busyStudent(int* startTime, int n, int* endTime, int endTimeSize, int queryTime) {
    (void)endTimeSize;
    int count = 0;
    for (int i = 0; i < n; ++i) {
        if (startTime[i] <= queryTime && queryTime <= endTime[i]) {
            ++count;
        }
    }
    return count;
}
