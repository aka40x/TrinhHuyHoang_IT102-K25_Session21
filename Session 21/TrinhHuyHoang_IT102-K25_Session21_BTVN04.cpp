#include<stdio.h>
#include<string.h>

struct Book{
	char title[50];
	char author[36];
	float price;
};

int main(){
	int length,i;
	Book books[3] = {
		{"Harry Potter and the Philosopher's Stone", "J.K.Rowling",138},
		{"Harry Potter and the Chamber of Secrets","J.K.Rowling",144},
		{"Harry Potter and the Prisoner of Azkaban","J.K.Rowling",174}
	};
	printf("____________________BOOK MENU____________________\n");
	for(i=0;i<3;i++){
        printf("Name: %s | Author: %s | Price: %.2f \n", books[i].title, books[i].author,books[i].price);
	}
}
