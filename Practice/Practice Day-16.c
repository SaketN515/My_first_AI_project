#include <stdio.h>

// Modify the original variable through a pointer
void drain_battery(int *battery) {
    *battery -= 15;
}

// Modify only a local copy
void consume(int battery) {
    battery -= 10;
}

// Recharge the original battery
void recharge(int *battery) {
    *battery += 20;
}

int main(void) {
    int robot_battery = 40;
    int backup = robot_battery;

    int *ptr1 = &robot_battery;
    int *ptr2 = ptr1;

    // Multiple pointers refer to the same variable
    *ptr2 = 30;

    // Change the original battery through a function
    drain_battery(&robot_battery);

    // This changes only a local copy inside consume()
    consume(robot_battery);

    // Recharge the original battery twice
    recharge(&robot_battery);
    recharge(&robot_battery);

    printf("Robot battery: %d\n", robot_battery);
    printf("Backup battery: %d\n", backup);

    return 0;
}