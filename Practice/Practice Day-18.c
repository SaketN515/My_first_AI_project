#include <stdio.h>

typedef struct {
    int value;
    int index;
}SensorResult;

SensorResult find_minimum(int*sensors, int size) {
    SensorResult result;

    result.value = sensors[0];
    result.index = 0;

    for (int i=1; i < size; i++) {
        if (sensors[i] < result.value) {
            result.value = sensors[i];
            result.index = i;
        }
    }
    return result;
}

int find_minimum_index(int *sensors, int size) {
    int minimum = *sensors;
    int index = 0;
    for (int i=1; i < size; i++) {
        if (*(sensors+i) < minimum) {
            minimum = sensors[i];
            index = i;
        }
    }
    return index;
}

int count_obstacles(int *sensors, int size, int threshold, int *indices, int *values) {
    int count = 0;
    for (int i=0; i < size; i++) {
        if (*(sensors+i) <= threshold) {
            indices[count] = i;
            values[count] = sensors[i];
            count++;
        }
    }
    return count;
}
int main() {
    int sensors[7] = {40, 12, 8, 35, 18, 50, 5};
    int obstacles_indices[7];
    int obstacles_values[7];
    SensorResult result = find_minimum(sensors, 7);
    SensorResult *ptr = &result;
    printf("Minimum value: %d\n", ptr->value);
    printf("Index of minimum value: %d\n", ptr->index);
    printf("Number of obstacles: %d\n", count_obstacles(sensors, 7, 20, obstacles_indices, obstacles_values));
    printf("Obstacle indices: ");
    for (int i = 0; i < count_obstacles(sensors, 7, 20, obstacles_indices, obstacles_values); i++) {
        printf("%d ", obstacles_indices[i]);
    }
    printf("\n");
    printf("Obstacle values: ");
    for (int i = 0; i < count_obstacles(sensors, 7, 20, obstacles_indices, obstacles_values); i++) {
        printf("%d ", obstacles_values[i]);
    }
    printf("\n");
    return 0;
}
