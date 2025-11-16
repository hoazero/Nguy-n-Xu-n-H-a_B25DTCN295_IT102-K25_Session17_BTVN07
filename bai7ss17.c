#include <stdio.h>
#include <string.h>

int main(){
	char str[100], str1[100];
	printf("nhap chuoi 1 ");
	fgets(str, sizeof(str), stdin);
	str[strcspn(str, "\n")] = '\0';
	
	printf("nhap chuoi 2 ");
	fgets(str1, sizeof(str1), stdin);
	str1[strcspn(str1, "\n")] = '\0';
	
	if(strstr(str, str1) != NULL){
		printf("Co\n");
	}else{
		printf("Khong\n");
	}
	return 0;
}
