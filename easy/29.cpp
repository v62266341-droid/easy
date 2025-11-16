#include <stdio.h>

struct Book {
    char title[100];
    char author[100];
    char subject[100];
    int book_id;
};

void display(struct Book b[], int n) {
    for(int i=0; i<n; i++) {
        printf("\nBook %d title : %s\n", i+1, b[i].title);
        printf("Book %d author : %s\n", i+1, b[i].author);
        printf("Book %d subject : %s\n", i+1, b[i].subject);
        printf("Book %d book_id : %d\n", i+1, b[i].book_id);
    }
}

int main() {
    int n;
    struct Book b[100];

    printf("Enter number of books: ");
    scanf("%d", &n);

    for(int i=0; i<n; i++) {
        printf("Enter book %d title: ", i+1);
        scanf(" %[^\n]s", b[i].title);
        printf("Enter book %d Author: ", i+1);
        scanf(" %[^\n]s", b[i].author);
        printf("Enter book %d subject: ", i+1);
        scanf(" %[^\n]s", b[i].subject);
        printf("Enter book %d book_id: ", i+1);
        scanf("%d", &b[i].book_id);
    }

    display(b, n);
    return 0;
} 
