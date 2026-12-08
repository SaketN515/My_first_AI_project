#include <stdio.h>

typedef enum {
    CHARGING,
    MOVING,
    TURNING,
    STOPPED
} RobotState;

typedef struct {
    int minimum;
    int minimum_index;
    int obstacle_count;
} SensorReport;

typedef struct {
    int battery;
    int sensors[5];
    RobotState state;
} Robot;

SensorReport analyze_sensors(Robot *robot) {
    SensorReport report;

    report.minimum = robot->sensors[0];
    report.minimum_index = 0;
    report.obstacle_count = 0;

    for (int i=0; i<5; i++) {
        if (robot->sensors[i] < report.minimum) {
            report.minimum = robot->sensors[i];
            report.minimum_index = i;
        }
        if (robot->sensors[i] <= 20) {
            report.obstacle_count++;
        }
    }
    return report;
}

RobotState decide_state(Robot *robot, SensorReport report) {
    
    if (robot->battery < 20) {
        return CHARGING;
    }

    if (report.obstacle_count >=3) {
        return STOPPED;
    }

    if (report.minimum < 25) {
        return TURNING;
    }

    return MOVING;
}

void update_state(Robot *robot, RobotState new_state) {
    robot->state = new_state;
}

void perform_action(Robot *robot) {
    
    switch (robot->state) {

        case CHARGING:
            printf("Robot is charging.\n");
            break;
        
        case MOVING:
            printf("Robot is moving.\n");
            break;
        
        case TURNING:
            printf("Robot is turning.\n");
            break;
        
        case STOPPED:
            printf("Robot is stopped.\n");
            break;
    }
}

int main() {
    Robot robot = {
    15,
    {40, 15, 30, 8, 50},
    MOVING
    };

    SensorReport report = analyze_sensors(&robot);
    robot.state = decide_state(&robot, report);
    perform_action(&robot);
    return 0;
}