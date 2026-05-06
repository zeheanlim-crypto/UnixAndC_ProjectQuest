#include <stdio.h>
#include "schedule.h"

int main_schedule() {
    ClassRecord records[MAX_CLASSES];
    int count = 0;
    int option;

    do {
        printf("\n=== MENU ===\n");
        printf("1. Load Schedule\n");
        printf("2. Display Schedule\n");
        printf("3. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &option);

        switch (option) {
            case 1:
                count = ClassRecord("schedule.csv", records);
                printf("Schedule loaded. Valid records: %d\n", count);
                break;

            case 2:
                displaySchedule(records, count);
                break;

            case 3:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice.\n");
        }

    } while (option != 3);

    return 0;
}