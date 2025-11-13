#include<stdio.h>
#include<string.h>
int main(){
	char str1[100];
	char str2[100];
	
	printf("nhap chuoi thu 1:");
	fgets(str1, sizeof(str1), stdin);
	printf("nhap chuoi thu 2:");
	fgets(str1, sizeof(str2), stdin);
	char in= strcat(str1,str2);
	
	printf("chuoi moi la:%s",in);
}
