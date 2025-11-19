#include <stdio.h>
#include <string.h>
#include<stdlib.h>
struct Car {
	char model[36];
	int year;
	float price;
};

int main(){
	struct Car mycar = {"M2025",2036,36000000000};
	printf("Thong tin: ",mycar);
	return 0;
}
