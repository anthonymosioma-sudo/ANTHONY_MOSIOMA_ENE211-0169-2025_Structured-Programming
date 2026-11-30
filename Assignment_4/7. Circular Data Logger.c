#include <stdio.h>

#define BUFFER_SIZE 10

typedef struct {
    int data[BUFFER_SIZE];
    int write_idx;
    int count;
} CircularLogger;

void insert_sample(CircularLogger *logger, int value) {
    logger->data[logger->write_idx] = value;
    logger->write_idx = (logger->write_idx + 1) % BUFFER_SIZE;
    if (logger->count < BUFFER_SIZE) {
        logger->count++;
    }
}

void print_samples_chronological(const CircularLogger *logger) {
    int start, i, idx;

    if (logger->count == 0) {
        printf("Buffer is empty.\n");
        return;
    }

    start = (logger->count < BUFFER_SIZE) ? 0 : logger->write_idx;

    printf("Stored samples (oldest -> newest): ");
    for (i = 0; i < logger->count; i++) {
        idx = (start + i) % BUFFER_SIZE;
        printf("%d ", logger->data[idx]);
    }
    printf("\n");
}

int main() {
    CircularLogger logger = { .write_idx = 0, .count = 0 };
    int choice, value;

    printf("Circular Data Logger (BUFFER_SIZE = %d)\n", BUFFER_SIZE);
    printf("Enter a sensor reading (integer), -1 to print samples, or -999 to quit:\n");

    while (1) {
        printf("> ");
        if (scanf("%d", &choice) != 1) {
            break;
        }

        if (choice == -999) {
            break;
        } else if (choice == -1) {
            print_samples_chronological(&logger);
        } else {
            value = choice;
            insert_sample(&logger, value);
        }
    }

    return 0;
}