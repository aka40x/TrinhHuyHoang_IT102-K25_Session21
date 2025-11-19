#include<stdio.h>
#include<string.h>

struct Student{
	char name[36];
	int age;
	float grade;
};

int main(){
	struct Student student1;
	
	printf("Nhap ten sinh vien: ");
	fgets(student1.name,sizeof(student1.name),stdin);
	student1.name[strcspn(student1.name,"\n")]=0;
	
	printf("Nhap tuoi cua sinh vien: ");
	scanf("%d",&student1.age);
	getchar();
	
	printf("Nhap diem cua sinh vien: ");
	scanf("%f",&student1.grade);
	getchar();
	
	printf("Thong tin cua hoc sinh: Ten sinh vien: %s | Tuoi: %d | Diem: %.2f",student1.name,student1.age,student1.grade);
	
	
}
