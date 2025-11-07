#include <stdio.h>
int main(){
	char name[100];
	int age;
	
	printf("Nhap ten: ");
	scanf("%s", &name);
	printf("\nNhap tuoi: ");
	scanf("%d", &age);
	
	printf("\nTen ban la %s, ban %d tuoi.", name, age);
	
	return 0;
}

