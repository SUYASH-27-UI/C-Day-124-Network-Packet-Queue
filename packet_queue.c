#include <stdio.h>

#define SIZE 5

struct Packet {
    int packetId;
    int dataSize;
};

struct Packet queue[SIZE];

int front = -1;
int rear = -1;

int isFull() {
    return (rear + 1) % SIZE == front;
}

int isEmpty() {
    return front == -1;
}

void receivePacket() {
    int id, size;

    if (isFull()) {
        printf("Packet queue is full! Packet dropped.\n");
        return;
    }

    printf("Enter packet ID: ");
    scanf("%d", &id);

    printf("Enter packet size (bytes): ");
    scanf("%d", &size);

    if (size <= 0) {
        printf("Invalid packet size!\n");
        return;
    }

    if (isEmpty()) {
        front = 0;
    }

    rear = (rear + 1) % SIZE;

    queue[rear].packetId = id;
    queue[rear].dataSize = size;

    printf("Packet received successfully!\n");
}

void processPacket() {
    if (isEmpty()) {
        printf("No packets to process!\n");
        return;
    }

    printf("\nProcessing Packet...\n");
    printf("Packet ID: %d\n", queue[front].packetId);
    printf("Packet Size: %d bytes\n", queue[front].dataSize);

    if (front == rear) {
        front = -1;
        rear = -1;
    } else {
        front = (front + 1) % SIZE;
    }

    printf("Packet processed successfully!\n");
}

void displayQueue() {
    if (isEmpty()) {
        printf("Queue is empty!\n");
        return;
    }

    printf("\n--- WAITING PACKETS ---\n");

    int i = front;

    while (1) {
        printf("ID: %d | Size: %d bytes\n",
               queue[i].packetId,
               queue[i].dataSize);

        if (i == rear) {
            break;
        }

        i = (i + 1) % SIZE;
    }
}

int main() {
    int choice;

    do {
        printf("\n===== NETWORK PACKET SIMULATOR =====\n");
        printf("1. Receive Packet\n");
        printf("2. Process Packet\n");
        printf("3. Display Queue\n");
        printf("4. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                receivePacket();
                break;

            case 2:
                processPacket();
                break;

            case 3:
                displayQueue();
                break;

            case 4:
                printf("Simulator stopped.\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 4);

    return 0;
}
