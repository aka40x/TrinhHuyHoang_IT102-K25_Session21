#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Book {
    int id;
    char name[50];
    char author[50];
    float price;
};

void insertElement(struct Book *books, int *size) {
    printf("Nhap so luong sach: ");
    scanf("%d", size);
    getchar();

    for (int i = 0; i < *size; i++) {
        printf("\nNhap thong tin sach thu %d:\n", i + 1);
        printf("ID: ");
        scanf("%d", &books[i].id);
        getchar();

        printf("Ten sach: ");
        fgets(books[i].name, sizeof(books[i].name), stdin);
        books[i].name[strcspn(books[i].name, "\n")] = '\0';

        printf("Tac gia: ");
        fgets(books[i].author, sizeof(books[i].author), stdin);
        books[i].author[strcspn(books[i].author, "\n")] = '\0';

        printf("Gia: ");
        scanf("%f", &books[i].price);
        getchar();
    }
}

void displayBooks(struct Book *books, int size) {
    if (size == 0) {
        printf("Chua co sach nao!\n");
        return;
    }
    printf("\n====== Book Menu ======\n");
    for (int i = 0; i < size; i++) {
        printf("ID: %d\n", books[i].id);
        printf("Ten: %s\n", books[i].name);
        printf("Tac gia: %s\n", books[i].author);
        printf("Gia: %.2f\n", books[i].price);
        printf("-----------------------------\n");
    }
}

void addBookAtPosition(struct Book *books, int *size) {
    int pos;
    struct Book newBook;

    if (*size == 100) {
        printf("Mang da day, khong the them sach!\n");
        return;
    }

    printf("Nhap vi tri can them (0-%d): ", *size);
    scanf("%d", &pos);
    getchar();
    if (pos < 0 || pos > *size) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    printf("Nhap thong tin sach:\n");
    printf("ID: ");
    scanf("%d", &newBook.id);
    getchar();
    printf("Ten sach: ");
    fgets(newBook.name, sizeof(newBook.name), stdin);
    newBook.name[strcspn(newBook.name, "\n")] = '\0';
    printf("Tac gia: ");
    fgets(newBook.author, sizeof(newBook.author), stdin);
    newBook.author[strcspn(newBook.author, "\n")] = '\0';
    printf("Gia: ");
    scanf("%f", &newBook.price);
    getchar();

    for (int i = *size; i > pos; i--) {
        books[i] = books[i - 1];
    }
    books[pos] = newBook;
    (*size)++;
    printf("Them sach thanh cong!\n");
}

void deleteBookById(struct Book *books, int *size) {
    int id, found = 0;
    printf("Nhap ID sach can xoa: ");
    scanf("%d", &id);
    getchar();

    for (int i = 0; i < *size; i++) {
        if (books[i].id == id) {
            found = 1;
            for (int j = i; j < *size - 1; j++) {
                books[j] = books[j + 1];
            }
            (*size)--;
            printf("Xoa sach thanh cong!\n");
            break;
        }
    }
    if (!found) {
        printf("Khong tim thay sach co ID = %d\n", id);
    }
}

void updateBookById(struct Book *books, int size) {
    int id, found = 0;
    printf("Nhap ID sach can cap nhat: ");
    scanf("%d", &id);
    getchar();

    for (int i = 0; i < size; i++) {
        if (books[i].id == id) {
            found = 1;
            printf("Nhap thong tin moi:\n");
            printf("Ten sach: ");
            fgets(books[i].name, sizeof(books[i].name), stdin);
            books[i].name[strcspn(books[i].name, "\n")] = '\0';
            printf("Tac gia: ");
            fgets(books[i].author, sizeof(books[i].author), stdin);
            books[i].author[strcspn(books[i].author, "\n")] = '\0';
            printf("Gia: ");
            scanf("%f", &books[i].price);
            getchar();
            printf("Cap nhat thanh cong!\n");
            break;
        }
    }
    if (!found) {
        printf("Khong tim thay sach co ID = %d\n", id);
    }
}

void sortBooksByPrice(struct Book *books, int size) {
    struct Book temp;
    for (int i = 0; i < size - 1; i++) {
        for (int j = i + 1; j < size; j++) {
            if (books[i].price > books[j].price) {
                temp = books[i];
                books[i] = books[j];
                books[j] = temp;
            }
        }
    }
    printf("Sap xep theo gia thanh cong!\n");
}

void searchBookByName(struct Book *books, int size) {
    char keyword[50];
    int found = 0;
    getchar();
    printf("Nhap ten sach can tim: ");
    fgets(keyword, sizeof(keyword), stdin);
    keyword[strcspn(keyword, "\n")] = '\0';

    for (int i = 0; i < size; i++) {
        if (strstr(books[i].name, keyword) != NULL) {
            found = 1;
            printf("\nID: %d\nTen: %s\nTac gia: %s\nGia: %.2f\n", books[i].id, books[i].name, books[i].author, books[i].price);
        }
    }
    if (!found) {
        printf("Khong tim thay sach!\n");
    }
}

int main() {
    struct Book books[100];
    int size = 0, choice;

    do {
        printf("\n______________Menu______________");
        printf("\n1. Nhap so luong va thong tin sach");
        printf("\n2. Hien thi thong tin sach");
        printf("\n3. Them sach vao vi tri");
        printf("\n4. Xoa sach theo ma sach");
        printf("\n5. Cap nhat thong tin sach theo ma sach");
        printf("\n6. Sap xep sach theo gia");
        printf("\n7. Tim kiem theo ten sach");
        printf("\n8. Thoat");
        printf("\nLua chon cua ban: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: 
			insertElement(books, &size); 
			break;
            case 2: 
			displayBooks(books, size); 
			break;
            case 3: 
			addBookAtPosition(books, &size); 
			break;
            case 4: deleteBookById(books, &size); 
			break;
            case 5: 
			updateBookById(books, size); 
			break;
            case 6: 
			sortBooksByPrice(books, size); 
			break;
            case 7: 
			searchBookByName(books, size); 
			break;
            case 8: 
			printf("Da thoat chuong trinh!\n"); 
			return 0;
            default: 
			printf("Vui long nhap tu 1-8!\n");
        }
    } while(1);
}
