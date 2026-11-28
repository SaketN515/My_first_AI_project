#include <stdio.h>

int reading_sensor_values() {
    int sensors[5] = {80, 45, 12, 65, 30};

    int *ptr = sensors;

    printf("%d\n", *ptr);
    printf("%d\n", *(ptr + 2));
    printf("%d\n", *(ptr + 4));

    return 0;
}

void modify(int sensors[], int size) {
    for (int i = 0; i < size; i++) {
        sensors[i] += 10;
    }
}

void process(int *sensors, int size) {
    int *ptr = sensors;

    for (int i = 0; i < size; i++) {
        *ptr += 10;
    }
}

void process_2(int *sensors, int size) {
    int *ptr = sensors;

    for (int i = 0; i < size; i++) {
        if (*ptr < 30) {
            *ptr += 20;
        }

        ptr++;
    }
}

int main() {
    int sensors[5] = {10, 40, 20, 50, 15};

    process_2(sensors, 5);

    for (int i = 0; i < 5; i++) {
        printf("%d ", sensors[i]);
    }
    return 0;
}