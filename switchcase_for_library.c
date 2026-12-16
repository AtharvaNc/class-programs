
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX 100
#define FILE_NAME "library.dat"

struct Book {
    int id;
    char title[100];
    char author[50];
    int quantity;
    int issued;
};

struct Book books[MAX];
int count = 0;

// Function declarations
void loadBooks();
void saveBooks();
void addBook();
void displayBooks();
void searchBook();
void issueBook();
void returnBook();
void deleteBook();

int main() {
    int choice;

    loadBooks();

    do {
        printf("\n========== DIGITAL LIBRARY ==========\n");
        printf("1. Add Book\n");
        printf("2. Display Books\n");
        printf("3. Search Book\n");
        printf("4. Issue Book\n");
        printf("5. Return Book\n");
        printf("6. Delete Book\n");
        printf("7. Exit\n");

        printf("Enter your choice: ");
        if (scanf("%d", &choice) != 1) {
            printf("Invalid input!\n");
            return 1;
        }

        switch (choice) {
            case 1:
                addBook();
                break;

            case 2:
                displayBooks();
                break;

            case 3:
                searchBook();
                break;

            case 4:
                issueBook();
                break;

            case 5:
                returnBook();
                break;

            case 6:
                deleteBook();
                break;

            case 7:
                saveBooks();
                printf("Library data saved. Goodbye!\n");
                break;

            default:
                printf("Invalid choice! Try again.\n");
        }

    } while (choice != 7);

    return 0;
}

// Load records from file
void loadBooks() {
    FILE *fp = fopen(FILE_NAME, "rb");

    if (fp == NULL) {
        return;
    }
    count = fread(books, sizeof(struct Book),
                  MAX, fp);
    fclose(fp);
}
// Save records to file
void saveBooks() {
    FILE *fp = fopen(FILE_NAME, "wb");

    if (fp == NULL) {
        printf("Error saving data!\n");
        return;
    }

    fwrite(books, sizeof(struct Book), count, fp);

    fclose(fp);
}

// Add a new book
void addBook() {
    if (count >= MAX) {
        printf("Library is full!\n");
        return;
    }

    int id, i;

    printf("Enter Book ID: ");
    scanf("%d", &id);

    for (i = 0; i < count; i++) {
        if (books[i].id == id) {
            printf("Book ID already exists!\n");
            return;
        }
    }

    books[count].id = id;
    printf("Enter Book Title: ");
    scanf(" %99[^\n]", books[count].title);
   printf("Enter Author Name: ");
    scanf(" %49[^\n]", books[count].author);
    printf("Enter Quantity: ");
    scanf("%d", &books[count].quantity);
    if (books[count].quantity < 0) {
        printf("Invalid quantity!\n");
        return;
    }
   books[count].issued = 0;

    count++;

    saveBooks();

    printf("Book added successfully!\n");
}

// Display all books
void displayBooks() {
    int i;

    if (count == 0) {
        printf("No books available!\n");
        return;
    }

    printf("\n========== BOOK RECORDS ==========\n");

    for (i = 0; i < count; i++) {
        printf("\nBook ID: %d\n", books[i].id);
        printf("Title: %s\n", books[i].title);
        printf("Author: %s\n", books[i].author);
        printf("Total Quantity: %d\n", books[i].quantity);
        printf("Issued: %d\n", books[i].issued);
        printf("Available: %d\n",
               books[i].quantity - books[i].issued);
    }
}

// Search books by ID or title
void searchBook() {
    int choice, id, i, found = 0;
    char title[100];

    printf("1. Search by ID\n");
    printf("2. Search by Title\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    if (choice == 1) {
        printf("Enter Book ID: ");
        scanf("%d", &id);

        for (i = 0; i < count; i++) {
            if (books[i].id == id) {
                printf("Book Found: %s\n",
                       books[i].title);
                printf("Author: %s\n",
                       books[i].author);
                found = 1;
                break;
            }
        }
    }
    else if (choice == 2) {
        printf("Enter Book Title: ");
        scanf(" %99[^\n]", title);

        for (i = 0; i < count; i++) {
            if (strcmp(books[i].title, title) == 0) {
                printf("Book Found!\n");
                printf("ID: %d\n", books[i].id);
                printf("Author: %s\n", books[i].author);
                found = 1;
                break;
            }
        }
    }
    else {
        printf("Invalid search choice!\n");
        return;
    }

    if (!found) {
        printf("Book not found!\n");
    }
}

// Issue a book
void issueBook() {
    int id, i;

    printf("Enter Book ID to issue: ");
    scanf("%d", &id);

    for (i = 0; i < count; i++) {
        if (books[i].id == id) {
            if (books[i].quantity - books[i].issued > 0) {
                books[i].issued++;
                saveBooks();
                printf("Book issued successfully!\n");
            }
            else {
                printf("Book is currently unavailable!\n");
            }
            return;
        }
    }

    printf("Book not found!\n");
}

// Return a book
void returnBook() {
    int id, i;

    printf("Enter Book ID to return: ");
    scanf("%d", &id);

    for (i = 0; i < count; i++) {
        if (books[i].id == id) {
        if (books[i].issued > 0) {
         books[i].issued--;
saveBooks()
printf("Book returned successfully!\n");
            }
          else {
                printf("No issued copy to return!\n");
            }
            return
}
    }

    printf("Book not found!\n");
}

// Delete a book
void deleteBook() {
    int id, i, j;
    printf("Enter Book ID to delete: ");
    scanf("%d", &id);

    for (i = 0; i < count; i++) {
        if (books[i].id == id) {
         if (books[i].issued > 0) {
            printf("Cannot delete: copies are still issued!\n");
               return;
            }
            for (j = i; j < count - 1; j++) {
                books[j] = books[j + 1];
            }
            count--;

            saveBooks();
         printf("Book deleted successfully!\n");
            return;
        }
    }

    printf("Book not found!\n");
}
