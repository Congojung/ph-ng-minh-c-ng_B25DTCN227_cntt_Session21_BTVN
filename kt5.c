#include <stdio.h>
#include <string.h>

struct Product {
    char name[50];
    float price;
    int quantity;
};

int main() {
    struct Product products[5];
    float total = 0;

    for(int i = 0; i < 5; i++) {
        printf("Nhap thong tin san pham %d:\n", i+1);

        printf("Ten san pham: ");
        fgets(products[i].name, sizeof(products[i].name), stdin);
        products[i].name[strcspn(products[i].name, "\n")] = '\0';

        printf("Gia: ");
        scanf("%f", &products[i].price);

        printf("So luong: ");
        scanf("%d", &products[i].quantity);
        getchar();

        total += products[i].price * products[i].quantity;
    }

    printf("\n===== DANH SACH SAN PHAM =====\n");
    for(int i = 0; i < 5; i++) {
        printf("San pham %d:\n", i+1);
        printf("Ten: %s\n", products[i].name);
        printf("Gia: %.2f\n", products[i].price);
        printf("So luong: %d\n", products[i].quantity);
        printf("Tong gia: %.2f\n\n", products[i].price * products[i].quantity);
    }

    printf("==> Tong gia tri tat ca san pham: %.2f\n", total);

    return 0;
}

