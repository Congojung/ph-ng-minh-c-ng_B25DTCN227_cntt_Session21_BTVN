#include <stdio.h>
#include <string.h>
struct Address{
	char street[100];
	char city[50];
	int zip;
};
struct Person{
	char name[50];
	int age;
	struct Address address;
};
int main(){
	struct Person person1;
	printf("Nhap ten ");
	fgets(person1.name,sizeof(person1.name),stdin);
	person1.name[strcspn(person1.name,"\n")]='\0';
	printf("\n Nhap tuoi");
	scanf("%d",&person1.age);
    getchar();
	printf("\n Nhap dia chi cu the \n");
	printf("\n Ten duong");
	fgets(person1.address.street,sizeof(person1.address.street),stdin);
	person1.address.street[strcspn(person1.address.street,"\n")]='\0';
	printf("\nTen thanh pho");
	fgets(person1.address.city,sizeof(person1.address.city),stdin);
	person1.address.city[strcspn(person1.address.city,"\n")]='\0';
	printf(" Nhap ma zip ");
	scanf("%d",&person1.address.zip);
	printf("\n Ma zip");
	printf(" Ten %s \n",person1.name);
	printf(" Tuoi %d \n",person1.age);
	printf(" Duong %s Thanh pho %s Ma zip %d",person1.address.street,person1.address.city,person1.address.zip);
	
	return 0;
}
