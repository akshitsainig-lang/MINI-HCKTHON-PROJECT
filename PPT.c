#include <stdio.h>
#define STOPS 5

int main() {
    const char *stopNames[STOPS] = {
        "Main Gate",
        "Library",
        "Science Block",
        "Hostel",
        "Sports Complex"
    };

    int fare[STOPS][STOPS] = {
        {0,10,15,20,25},
        {10,0,10,15,20},
        {15,10,0,10,15},
        {20,15,10,10,0},
        {25,20,15,10,0}
    };

    int boarding, destination, isStudent;
    double baseFare, concession, finalFare;

    printf("Campus Shuttle Fare Calculator\n");

    for (int i = 0; i < STOPS; i++)
        printf("%d. %s\n", i + 1, stopNames[i]);

    printf("Enter boarding stop number: ");
    scanf("%d", &boarding);

    printf("Enter destination stop number: ");
    scanf("%d", &destination);

    if (boarding < 1 || boarding > STOPS ||
        destination < 1 || destination > STOPS) {
        printf("Invalid stop selection. Please choose 1 to 5.\n");
        return 1;
    }

    if (boarding == destination) {
        printf("Boarding and destination stops must differ.\n");
        return 1;
    }

    printf("Are you a student? Enter 1 for Yes, 0 for No: ");
    scanf("%d", &isStudent);

    baseFare = fare[boarding - 1][destination - 1];
    concession = isStudent ? baseFare * 0.20 : 0.0;
    finalFare = baseFare - concession;

    printf("\nJourney Details\n");
    printf("From: %s\n", stopNames[boarding - 1]);
    printf("To: %s\n", stopNames[destination - 1]);
    printf("Base fare: %.2f\n", baseFare);
    printf("Student concession: %.2f\n", concession);
    printf("Final fare: %.2f\n", finalFare);

    return 0;
}