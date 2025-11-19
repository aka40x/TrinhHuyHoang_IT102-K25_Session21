#include<stdio.h>
#include<string.h>

struct Address{
	char street[100];
	char city[36];
	int zip;
};

struct Person{
	char name[36];
	int age;
	struct Address address;
};

int main(){
	struct Person person1;
	
	printf("Nhap ten nguoi dung: ");
	fgets(person1.name,sizeof(person1.name),stdin);
	person1.name[strcspn(person1.name,"\n")]=0;
	
	printf("Nhap tuoi cua nguoi dung: ");
	scanf("%d",&person1.age);
	getchar();
	
	printf("Nhap thanh pho cua nguoi dung: ");
	fgets(person1.address.city,sizeof(person1.address.city),stdin);
	person1.address.city[strcspn(person1.address.city,"\n")]=0;
	
	printf("Nhap ten duong noi nguoi dung o: ");
	fgets(person1.address.street,sizeof(person1.address.street),stdin);
	person1.address.street[strcspn(person1.address.street,"\n")]=0;
	
	printf("Nhap zipcode: ");
	scanf("%d",&person1.address.zip);
	
	printf("Thong tin: Ten: %s | Tuoi: %d | Thanh pho: %s | Duong: %s | zipcode: %d",person1.name,person1.age,person1.address.city,person1.address.street,person1.address.zip);
}
