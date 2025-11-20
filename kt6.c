#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    float grade;
};

int main() {
    struct Student students[5];
    char searchName[50];
    int found = 0;

    for(int i = 0; i < 5; i++) {
        printf("Nhap thong tin hoc sinh %d:\n", i + 1);

        printf("Ten: ");
        fgets(students[i].name, sizeof(students[i].name), stdin);
        students[i].name[strcspn(students[i].name, "\n")] = '\0';

        printf("Tuoi: ");
        scanf("%d", &students[i].age);

        printf("Diem trung binh: ");
        scanf("%f", &students[i].grade);
        getchar();
    }

    printf("\nNhap ten hoc sinh can tim: ");
    fgets(searchName, sizeof(searchName), stdin);
    searchName[strcspn(searchName, "\n")] = '\0';

    for(int i = 0; i < 5; i++) {
        if(strcmp(students[i].name, searchName) == 0) {
            printf("\n=== THONG TIN HOC SINH TIM THAY ===\n");
            printf("Ten: %s\n", students[i].name);
            printf("Tuoi: %d\n", students[i].age);
            printf("Diem trung binh: %.2f\n", students[i].grade);
            found = 1;
            break;
        }
    }

    if(!found) {
        printf("\nKhong tim thay hoc sinh co ten: %s\n", searchName);
    }

    return 0;
}

