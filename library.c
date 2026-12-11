#include <stdio.h>
#include <string.h>

#define MAX 100

struct Book {
    int id;
    char title[50];
    char author[50];
    int available;  // 1 = available, 0 = issued
};

struct Book library[MAX];
int count = 0;

void addBook() {
    printf("\nEnter Book ID: ");
    scanf("%d", &library[count].id);

    printf("Enter Book Title: ");
    scanf(" %[^\n]s", library[count].title);

    printf("Enter Author Name: ");
    scanf(" %[^\n]s", library[count].author);

    library[count].available = 1;
    count++;

    printf("Book Added Successfully!\n");
}

void displayBooks() {
    if (count == 0) {
        printf("\nNo books in the library.\n");
        return;
    }

    printf("\n--- Library Books ---\n");
    for (int i = 0; i < count; i++) {
        printf("ID: %d | Title: %s | Author: %s | Status: %s\n",
            library[i].id,
            library[i].title,
            library[i].author,
            library[i].available ? "Available" : "Issued");
    }
}

void searchBook() {
    int id;
    printf("\nEnter Book ID to search: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++) {
        if (library[i].id == id) {
            printf("\nBook Found:\n");
            printf("ID: %d\nTitle: %s\nAuthor: %s\nStatus: %s\n",
                library[i].id,
                library[i].title,
                library[i].author,
                library[i].available ? "Available" : "Issued");
            return;
        }
    }
    printf("Book not found.\n");
}

void issueBook() {
    int id;
    printf("\nEnter Book ID to issue: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++) {
        if (library[i].id == id) {
            if (library[i].available == 1) {
                library[i].available = 0;
                printf("Book Issued Successfully!\n");
            } else {
                printf("Book is already issued.\n");
            }
            return;
        }
    }
    printf("Book not found.\n");
}

void returnBook() {
    int id;
    printf("\nEnter Book ID to return: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++) {
        if (library[i].id == id) {
            library[i].available = 1;
            printf("Book Returned Successfully!\n");
            return;
        }
    }
    printf("Book not found.\n");
}

void deleteBook() {
    int id, index = -1;
    printf("\nEnter Book ID to delete: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++) {
        if (library[i].id == id) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        printf("Book not found.\n");
        return;
    }

    for (int i = index; i < count - 1; i++) {
        library[i] = library[i + 1];
    }

    count--;
    printf("Book Deleted Successfully!\n");
}

int main() {
    int choice;

    while (1) {
        printf("\n--- Library Management System ---\n");
        printf("1. Add Book\n");
        printf("2. Display Books\n");
        printf("3. Search Book\n");
        printf("4. Issue Book\n");
        printf("5. Return Book\n");
        printf("6. Delete Book\n");
        printf("7. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addBook(); break;
            case 2: displayBooks(); break;
            case 3: searchBook(); break;
            case 4: issueBook(); break;
            case 5: returnBook(); break;
            case 6: deleteBook(); break;
            case 7: 
                printf("Exiting Program...\n");
                return 0;
            default:
                printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}