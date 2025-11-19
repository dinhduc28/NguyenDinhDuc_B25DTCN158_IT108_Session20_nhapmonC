#include <stdio.h>
#include<math.h>
#include<stdlib.h>
#include<string.h>
struct student{
	char name[50];
	int age;
	char phonenumber[25];
};
int main (){
	struct student sv;
	printf("nhap ten sv:");
	fgets(sv.name,50,stdin);
	sv.name[strcspn(sv.name,"\n")]='\0';
	
	printf("nhap tuoi sv:");
	scanf("%d",&sv.age);
	getchar();
	
	printf("nhap so dien thoai:");
	fgets(sv.phonenumber,25,stdin);
	sv.phonenumber[strcspn(sv.phonenumber,"\n")]='\0';
	
	
	printf("\n|---------thong tin sinh vien---------|\n");
	printf("|Name:%s                               |\n",sv.name);
	printf("|Age:%d                                |\n",sv.age);
	printf("|SDT:%s                                |\n",sv.phonenumber);
	printf("|_____________________________________|");
	 

}

