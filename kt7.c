#include <stdio.h>
#include <string.h>

struct Book {
    char id[20];
    char title[100];
    char author[50];
    float price;
};

void inputBooks(struct Book books[], int *n) {
    printf("Nhap so luong sach: ");
    scanf("%d", n);
    getchar();
    for (int i = 0; i < *n; i++) {
        printf("Nhap thong tin sach %d:\n", i+1);

        printf("Ma sach: ");
        fgets(books[i].id, sizeof(books[i].id), stdin);
        books[i].id[strcspn(books[i].id, "\n")] = '\0';

        printf("Ten sach: ");
        fgets(books[i].title, sizeof(books[i].title), stdin);
        books[i].title[strcspn(books[i].title, "\n")] = '\0';

        printf("Tac gia: ");
        fgets(books[i].author, sizeof(books[i].author), stdin);
        books[i].author[strcspn(books[i].author, "\n")] = '\0';

        printf("Gia: ");
        scanf("%f", &books[i].price);
        getchar();
    }
}

void displayBooks(struct Book books[], int n) {
    if (n == 0) {
        printf("Chua co sach nao.\n");
        return;
    }
    for (int i = 0; i < n; i++) {
        printf("\nSach %d:\n", i+1);
        printf("Ma: %s\n", books[i].id);
        printf("Ten: %s\n", books[i].title);
        printf("Tac gia: %s\n", books[i].author);
        printf("Gia: %.2f\n", books[i].price);
    }
}

void addBookAtPosition(struct Book books[], int *n) {
    int pos;
    struct Book newBook;
    printf("Nhap vi tri muon chen (0 -> %d): ", *n);
    scanf("%d", &pos);
    getchar();

    if (pos < 0 || pos > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    printf("Nhap ma sach: ");
    fgets(newBook.id, sizeof(newBook.id), stdin);
    newBook.id[strcspn(newBook.id, "\n")] = '\0';

    printf("Nhap ten sach: ");
    fgets(newBook.title, sizeof(newBook.title), stdin);
    newBook.title[strcspn(newBook.title, "\n")] = '\0';

    printf("Nhap tac gia: ");
    fgets(newBook.author, sizeof(newBook.author), stdin);
    newBook.author[strcspn(newBook.author, "\n")] = '\0';

    printf("Nhap gia: ");
    scanf("%f", &newBook.price);
    getchar();

    for (int i = *n; i > pos; i--) {
        books[i] = books[i-1];
    }
    books[pos] = newBook;
    (*n)++;

    printf("Them thanh cong!\n");
}

void deleteBookById(struct Book books[], int *n) {
    char id[20];
    printf("Nhap ma sach muon xoa: ");
    getchar();
    fgets(id, sizeof(id), stdin);
    id[strcspn(id, "\n")] = '\0';

    for (int i = 0; i < *n; i++) {
        if (strcmp(books[i].id, id) == 0) {
            for (int j = i; j < *n - 1; j++) {
                books[j] = books[j+1];
            }
            (*n)--;
            printf("Xoa thanh cong!\n");
            return;
        }
    }
    printf("Khong tim thay sach!\n");
}

void updateBook(struct Book books[], int n) {
    char id[20];
    printf("Nhap ma sach muon cap nhat: ");
    getchar();
    fgets(id, sizeof(id), stdin);
    id[strcspn(id, "\n")] = '\0';

    for (int i = 0; i < n; i++) {
        if (strcmp(books[i].id, id) == 0) {
            printf("Nhap ten moi: ");
            fgets(books[i].title, sizeof(books[i].title), stdin);
            books[i].title[strcspn(books[i].title, "\n")] = '\0';

            printf("Nhap tac gia moi: ");
            fgets(books[i].author, sizeof(books[i].author), stdin);
            books[i].author[strcspn(books[i].author, "\n")] = '\0';

            printf("Nhap gia moi: ");
            scanf("%f", &books[i].price);

            printf("Cap nhat thanh cong!\n");
            return;
        }
    }
    printf("Khong tim thay sach!\n");
}

void sortBooks(struct Book books[], int n) {
    int choice;
    printf("1. Tang dan\n2. Giam dan\nChon: ");
    scanf("%d", &choice);

    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            int cmp = books[i].price > books[j].price;
            if ((choice == 1 && cmp) || (choice == 2 && !cmp)) {
                struct Book temp = books[i];
                books[i] = books[j];
                books[j] = temp;
            }
        }
    }

    printf("Sap xep thanh cong!\n");
}

void searchBookByTitle(struct Book books[], int n) {
    char title[100];
    getchar();
    printf("Nhap ten sach can tim: ");
    fgets(title, sizeof(title), stdin);
    title[strcspn(title, "\n")] = '\0';

    for (int i = 0; i < n; i++) {
        if (strcmp(books[i].title, title) == 0) {
            printf("Tim thay sach:\n");
            printf("Ma: %s\n", books[i].id);
            printf("Ten: %s\n", books[i].title);
            printf("Tac gia: %s\n", books[i].author);
            printf("Gia: %.2f\n", books[i].price);
            return;
        }
    }
    printf("Khong tim thay sach!\n");
}

int main() {
    struct Book books[100];
    int n = 0, choice;

    while (1) {
        printf("\n===== MENU =====\n");
        printf("1. Nhap so luong va thong tin sach\n");
        printf("2. Hien thi thong tin sach\n");
        printf("3. Them sach vao vi tri\n");
        printf("4. Xoa sach theo ma sach\n");
        printf("5. Cap nhat thong tin sach theo ma\n");
        printf("6. Sap xep sach theo gia\n");
        printf("7. Tim kiem sach theo ten\n");
        printf("8. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: inputBooks(books, &n); break;
            case 2: displayBooks(books, n); break;
            case 3: addBookAtPosition(books, &n); break;
            case 4: deleteBookById(books, &n); break;
            case 5: updateBook(books, n); break;
            case 6: sortBooks(books, n); break;
            case 7: searchBookByTitle(books, n); break;
            case 8: return 0;
            default: printf("Lua chon khong hop le!\n");
        }
    }
}

