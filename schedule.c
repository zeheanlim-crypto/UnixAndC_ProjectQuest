#include <stdio.h>
#include <string.h>
#include "schedule.h"

int Schedule(const char *filename, ClassRecord records[]) {
    FILE *fp = fopen(filename, "r");
    char line[200];
    int count = 0;

    if (fp == NULL) {
        printf("Error: Cannot open file.\n");
        return 0;
    }

    // Skip header line
    fgets(line, sizeof(line), fp);

    while (fgets(line, sizeof(line), fp)) {
        ClassRecord temp;

        sscanf(line, "%[^,],%[^,],%[^,],%[^,],%[^\n]",
               time.classID,
               time.classType,
               time.day,
               time.startTime,
               time.endTime);

        /* 1. Duplicate ID Check */
        if (isDuplicateID(records, count, time.classID)) {
            printf("Error: Duplicate Class ID %s\n - Record ignored\n", time.classID);
            continue;
        }

        /*  Time Format Check */
        if (!isValidTimeFormat(time.startTime) || !isValidTimeFormat(time.endTime)) {
            printf("Error: Invalid time format for %s\n - Record ignored\n", time.classID);
            continue;
        }

        /* Logical Time Check */
        int startMin = timeToMinutes(time.startTime);
        int endMin = timeToMinutes(time.endTime);

        if (endMin <= startMin) {
            printf("Error: Invalid time range for [%s] - Record ignored\n", time.classID);
            continue;
        }

        /*  all checks pass → store record */
        records[count++] = time;
    }
    fclose(fp);
    return count;
}