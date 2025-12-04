#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 50     // Maximum plates
#define STR 30     // Plate label size

// Stack structure
struct Stack {
    char plates[MAX][STR];
    int top;
};

// Initialize stack
void init(struct Stack *s) {
    s->top = -1;
}

// Check empty
int isEmpty(struct Stack *s) {
    return s->top == -1;
}

// Check full
int isFull(struct Stack *s) {
    return s->top == MAX - 1;
}

// Push plate
void push(struct Stack *s, char plate[]) {
    if (isFull(s)) {
        printf("Plate stack FULL! Cannot add more plates.\n");
        return;
    }

    s->top++;
    strcpy(s->plates[s->top], plate);
    printf("Added Plate: %s\n", plate);
}

// Remove top plate
void pop(struct Stack *s) {
    if (isEmpty(s)) {
        printf("No plates left in the stack.\n");
        return;
    }

    printf("Removed Plate: %s\n", s->plates[s->top]);
    s->top--;
}

// Show top plate
void peek(struct Stack *s) {
    if (isEmpty(s)) {
        printf("Stack is EMPTY. No top plate.\n");
        return;
    }

    printf("Top Plate: %s\n", s->plates[s->top]);
}

// Count plates
int count(struct Stack *s) {
    return s->top + 1;
}

// Display entire stack
void display(struct Stack *s) {
    if (isEmpty(s)) {
        printf("Plate stack is EMPTY.\n");
        return;
    }

    printf("\n===== PLATES IN STACK (Top to Bottom) =====\n");
    for (int i = s->top; i >= 0; i--) {
        printf("%s\n", s->plates[i]);
    }
    printf("===========================================\n");
}

// Menu
void showMenu() {
    printf("\n============= PLATE STACK SIMULATION =============\n");
    printf("1. Add Plate\n");
    printf("2. Remove Top Plate\n");
    printf("3. Show Top Plate\n");
    printf("4. Display All Plates\n");
    printf("5. Count Plates\n");
    printf("6. Exit Simulation\n");
    printf("Enter your choice: ");
}

int main() {
    struct Stack plateStack;
    init(&plateStack);

    int choice;
    char plateName[STR];

    printf("==================================================\n");
    printf("     CAFETERIA PLATE DISPENSER STACK SIMULATION    \n");
    printf("==================================================\n");

    while (1) {
        showMenu();
        scanf("%d", &choice);
        getchar(); // clear newline

        switch (choice) {

            case 1:
                printf("Enter plate label (Example: Plate-1): ");
                fgets(plateName, STR, stdin);
                plateName[strcspn(plateName, "\n")] = 0;
                push(&plateStack, plateName);
                break;

            case 2:
                pop(&plateStack);
                break;

            case 3:
                peek(&plateStack);
                break;

            case 4:
                display(&plateStack);
                break;

            case 5:
                printf("Total Plates: %d\n", count(&plateStack));
                break;

            case 6:
                printf("Exiting Simulation... Goodbye!\n");
                exit(0);

            default:
                printf("Invalid choice. Please try again.\n");
        }
    }

    return 0;
}
