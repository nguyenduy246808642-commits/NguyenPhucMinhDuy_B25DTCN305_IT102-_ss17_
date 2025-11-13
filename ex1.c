#include<stdio.h>
#include<string.h>
int main(){
	char str[100];
	int i;
	int flag=1;
	
	printf("nhap vao day mot chuoi bat ky:");
	fgets(str,sizeof(str),stdin);
	
	str[strcspn(str, "\n")]=0;
	int len=strlen(str);
	
	for(i=0; i<len/2; i++){
		if(str[i]!=str[len-i-1]){
			flag=0;
			break;
		}
	}
	if(flag){
		printf("day la so palidrone");
	}else{
		printf("day khong phai so palidrone");
	}
}

