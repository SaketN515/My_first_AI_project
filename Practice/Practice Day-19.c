#include <stdio.h>

typedef enum {
    CHARGING,
    MOVING,
    TURNING,
    STOPPED
} RobotState;

typedef struct {
    int minimum;
    int index;
    int count;
} SensorReport;

RobotState decide_state(SensorReport report, int battery) {

    if (battery < 20) {
        return CHARGING;
    }
    
    if (report.count >= 3) {
        return STOPPED;
    }
    
    if (report.minimum < 25) {
        return TURNING;
    }
    
    return MOVING;
}

void perform_action(RobotState state) {
    switch (state) {
        case CHARGING:
            printf("Robot is charging.\n");
            break;
        case MOVING:
            printf("Robot is moving forward.\n");
            break;
        case TURNING:
            printf("Robot is turning.\n");
            break;
        case STOPPED:
            printf("Robot has stopped.\n");
            break;
        default:
            printf("Unknown state.\n");
    }
    printf("Action performed based on the robot state.\n");
}
int main() {
    SensorReport report = {12, 4, 2};
    int battery = 60;
    RobotState state = decide_state(report, battery);
    perform_action(state);
    printf("Robot state: %d\n", state);
    return 0;
}