#include <stdio.h>

#define BUFFER_SIZE 5

int buffer[BUFFER_SIZE];

int nextIndex = 0;
int count = 0;

void insertSample(int value) {
    buffer[nextIndex] = value;

    nextIndex = (nextIndex + 1) % BUFFER_SIZE;

    if (count < BUFFER_SIZE) {
        count++;
    }
}

void printSamples() {
    int i;
    int start;

    if (count == 0) {
        printf("\nNo sensor readings available.\n");
        return;
    }

    start = (nextIndex - count + BUFFER_SIZE) % BUFFER_SIZE;

    printf("\nSensor readings (oldest to newest): ");

    for (i = 0; i < count; i++) {
        printf("%d ", buffer[(start + i) % BUFFER_SIZE]);
    }

    printf("\n");
}

int main() {
    int choice, value;

    while (1) {
        printf("\n===== CIRCULAR DATA LOGGER =====\n");
        printf("1. Insert sensor reading\n");
        printf("2. Display sensor readings\n");
        printf("3. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter sensor value: ");
                scanf("%d", &value);

                insertSample(value);

                printf("Reading inserted successfully!\n");
                break;

            case 2:
                printSamples();
                break;

            case 3:
                printf("Exiting data logger...\n");
                return 0;

            default:
                printf("Invalid choice. Try again.\n");
        }
    }

    return 0;
}
