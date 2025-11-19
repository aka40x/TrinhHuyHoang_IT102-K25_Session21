#include<stdio.h>
#include<string.h>
#include<stdlib.h>

struct Product {
    int id;
    char name[50];
    float entryPrice;
    float sellPrice;
    int quantity;
};

void insertProducts(Product *arr, int *length, float *revenue) {
    printf("Nhap so luong san pham: ");
    scanf("%d", length);
    getchar();

    for (int i = 0; i < *length; i++) {
        printf("\nSan pham thu %d:\n", i + 1);

        printf("Id san pham: ");
        scanf("%d", &arr[i].id);
        getchar();

        printf("Nhap ten san pham: ");
        fgets(arr[i].name, sizeof(arr[i].name), stdin);
        arr[i].name[strcspn(arr[i].name, "\n")] = '\0';

        printf("Gia nhap: ");
        scanf("%f", &arr[i].entryPrice);
        getchar();

        printf("Gia ban: ");
        scanf("%f", &arr[i].sellPrice);
        getchar();

        printf("So luong san pham: ");
        scanf("%d", &arr[i].quantity);
        getchar();

        *revenue -= arr[i].quantity * arr[i].entryPrice;
    }
}

void print(Product *arr, int length) {
    printf("\n=========== Danh sach san pham ===========\n");
    for (int i = 0; i < length; i++) {
        printf("ID: %d | Name: %s | Gia nhap: %.2f | Gia ban: %.2f | So luong: %d\n",
               arr[i].id, arr[i].name, arr[i].entryPrice, arr[i].sellPrice, arr[i].quantity);
    }
}

void moreProduct(Product *arr, int *length, float *revenue) {
    Product newp;

    printf("Nhap ma san pham: ");
    scanf("%d", &newp.id);
    getchar();

    for (int i = 0; i < *length; i++) {
        if (arr[i].id == newp.id) {
            int addQuantity;
            printf("San pham da ton tai! Nhap so luong muon them: ");
            scanf("%d", &addQuantity);

            arr[i].quantity += addQuantity;
            *revenue -= addQuantity * arr[i].entryPrice;

            printf("Da cap nhat so luong!\n");
            return;
        }
    }

    printf("Ten san pham: ");
    fgets(newp.name, sizeof(newp.name), stdin);
    newp.name[strcspn(newp.name, "\n")] = '\0';

    printf("Gia nhap: ");
    scanf("%f", &newp.entryPrice);
    getchar();

    printf("Gia ban: ");
    scanf("%f", &newp.sellPrice);
    getchar();

    printf("So luong: ");
    scanf("%d", &newp.quantity);
    getchar();

    arr[*length] = newp;
    (*length)++;

    *revenue -= newp.quantity * newp.entryPrice;

    printf("Da them san pham moi!\n");
}

void updateProduct(Product *arr, int length, float *revenue) {
    int id;
    printf("Nhap ID san pham muon sua: ");
    scanf("%d", &id);
    getchar();

    for (int i = 0; i < length; i++) {
        if (arr[i].id == id) {

            printf("Nhap ten moi: ");
            fgets(arr[i].name, sizeof(arr[i].name), stdin);
            arr[i].name[strcspn(arr[i].name, "\n")] = 0;

            printf("Gia nhap moi: ");
            scanf("%f", &arr[i].entryPrice);
            getchar();

            printf("Gia ban moi: ");
            scanf("%f", &arr[i].sellPrice);
            getchar();

            printf("So luong moi: ");
            scanf("%d", &arr[i].quantity);
            getchar();

            printf("Cap nhat thanh cong!\n");
            return;
        }
    }
    printf("Khong tim thay san pham!\n");
}

void sortProduct(Product *arr, int length) {
    int choice;
    printf("\n1. Tang dan\n2. Giam dan\nChon: ");
    scanf("%d", &choice);

    for (int i = 0; i < length - 1; i++) {
        for (int j = i + 1; j < length; j++) {
            if ((choice == 1 && arr[i].sellPrice > arr[j].sellPrice) ||
                (choice == 2 && arr[i].sellPrice < arr[j].sellPrice)) {

                Product temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    printf("Sap xep thanh cong!\n");
}

void searchProduct(Product *arr, int length) {
    int choice;
    printf("\n1. Tim theo ID\n2. Tim theo ten\nChon: ");
    scanf("%d", &choice);
    getchar();

    if (choice == 1) {
        int id;
        printf("Nhap ID: ");
        scanf("%d", &id);

        for (int i = 0; i < length; i++) {
            if (arr[i].id == id) {
                printf("Tim thay: %s - So luong: %d - Gia ban: %.2f\n",
                       arr[i].name, arr[i].quantity, arr[i].sellPrice);
                return;
            }
        }
    } else {
        char name[50];
        printf("Nhap ten: ");
        fgets(name, 50, stdin);
        name[strcspn(name, "\n")] = '\0';

        for (int i = 0; i < length; i++) {
            if (strstr(arr[i].name, name) != NULL) {
                printf("Tim thay: %s - So luong: %d - Gia ban: %.2f\n",
                       arr[i].name, arr[i].quantity, arr[i].sellPrice);
                return;
            }
        }
    }

    printf("Khong tim thay!\n");
}

void sellProduct(Product *arr, int length, float *revenue) {
    int id, sl;
    printf("Nhap ID san pham ban: ");
    scanf("%d", &id);

    for (int i = 0; i < length; i++) {
        if (arr[i].id == id) {

            if (arr[i].quantity == 0) {
                printf("San pham da het hang!\n");
                return;
            }

            printf("Nhap so luong muon ban: ");
            scanf("%d", &sl);

            if (sl > arr[i].quantity) {
                printf("Khong du hang!\n");
                return;
            }

            arr[i].quantity -= sl;
            *revenue += sl * arr[i].sellPrice;

            printf("Ban thanh cong! Doanh thu +%.2f\n", sl * arr[i].sellPrice);
            return;
        }
    }

    printf("Khong tim thay san pham!\n");
}

int main() {
    int choice;
    int length = 0;
    float revenue = 0;
    Product arr[100];

    do {
        printf("\n_____________ MENU _____________");
        printf("\n1. Nhap so luong va thong tin san pham");
        printf("\n2. Hien thi danh sach san pham");
        printf("\n3. Nhap san pham");
        printf("\n4. Cap nhat thong tin san pham");
        printf("\n5. Sap xep san pham theo gia");
        printf("\n6. Tim kiem san pham");
        printf("\n7. Ban san pham");
        printf("\n8. Doanh thu hien tai");
        printf("\n9. Thoat");
        printf("\nLua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                insertProducts(arr, &length, &revenue);
                break;

            case 2:
                print(arr, length);
                break;

            case 3:
                moreProduct(arr, &length, &revenue);
                break;

            case 4:
                updateProduct(arr, length, &revenue);
                break;

            case 5:
                sortProduct(arr, length);
                break;

            case 6:
                searchProduct(arr, length);
                break;

            case 7:
                sellProduct(arr, length, &revenue);
                break;

            case 8:
                printf("\nDoanh thu hien tai: %.2f\n", revenue);
                break;

            case 9:
                printf("Da thoat chuong trinh.\n");
                exit(0);

            default:
                printf("Vui long chon tu 1-9!\n");
        }
    } while (1);

    return 0;
}

