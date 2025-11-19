#include <stdio.h>
#include<math.h>
#include<stdlib.h>
#include<string.h>
struct student{
	char name[50];
	int age;
	char phonenumber[15];
};
int main (){
	int n ;
	printf("nhap so luong sinh vien:");
	scanf("%d",&n);
	getchar();
	
	struct student sv[n];
	
	for(int i =0;i<n;i++){
		printf("\nnhap thong tin sinh vien thu %d:\n",i+1);
		
		printf("nhap ten sv:");
		fgets(sv[i].name,20,stdin);
		sv[i].name[strcspn(sv[i].name,"\n")]='\0';
		
		printf("nnhap tuoi sv:");
		scanf("%d",&sv[i].age);
		getchar();
		
		printf("nhap sdt cua sv:");
		fgets(sv[i].phonenumber,15,stdin);
		sv[i].phonenumber[strcspn(sv[i].phonenumber,"\n")]='\0';
		
		
	}
	  printf("\n===== DANH SACH SINH VIEN =====\n");
    for (int i = 0; i < n; i++) {
        printf("\nSinh vien %d:\n", i + 1);
        printf("Name: %s\n", sv[i].name);
        printf("Age: %d\n", sv[i].age);
        printf("Phone: %s\n", sv[i].phonenumber);
    }

}

