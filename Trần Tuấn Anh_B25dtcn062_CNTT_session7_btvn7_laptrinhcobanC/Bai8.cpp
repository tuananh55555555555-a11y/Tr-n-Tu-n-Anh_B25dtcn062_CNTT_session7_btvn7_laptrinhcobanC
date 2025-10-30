#include <stdio.h>
int main(){
	long n;
	do{
		printf("Nhap vao so nguyen duong n: ");
		scanf("%ld",&n);
		if(n<1){
			printf("Nhap lai n \n");
		}
	}while(n<1);
	
	int x;
	printf("Nhap so x: ");
	scanf("%d",&x);
	
	int count = 0;
	long temp = n;
	while(temp>0){
		int unit = temp%10;
		if(unit==x){
			count++;
		}
		temp = temp/10;
	}
	printf("Chu so %d xuat hien %d lan trong so %ld",x,count,n);
}

