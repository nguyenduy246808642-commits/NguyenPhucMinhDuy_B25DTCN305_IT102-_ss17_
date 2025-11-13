#include<stdio.h>
#include<string.h>
int main(){
	char str[100];
	int choose;
	int i;
	printf("nhap mot chuoi bay ki:");
		fgets(str, sizeof(str),stdin);
		printf("chuoi vua nhap la:");
		fputs(str, stdout);
	do{
		printf("\n----------------------MENU----------------------\n");
		printf("\n 1.in ra chuoi vua nhap la chu hoa\n");
		printf("\n 2.in ra chuoi vua nhap la chu thuong\n");
		printf("\n 3.thoat khoi chuong trinh\n");
		printf("moi nhap lua chon:");
		scanf("%d",&choose);
		switch(choose){
			case 1:{
				for(i=0; str[i] !='\0'; i++){
				if(str[i]>='a' && str[i]<='z'){
					str[i]-=32;
				}
			}
				printf("%s",str);
				break;
			}
			case 2:{
				for(i=0; str[i] !='\0'; i++){
				if(str[i]>='A' && str[i]<='Z'){
					str[i]+=32;
				}
			}
				printf("%s",str);
				break;
			}
			case 3:{
				printf("cam on vi da den :(");
				return 0;
				break;
			}
			default:{
				printf("lua chon khong hop le");
				break;
			}
			
		}
		
	}while(1);
	return 0;
	
	
}

