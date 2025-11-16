#include <stdio.h>
#include <math.h>
#include <string.h>
#include <ctype.h>

int isPalindrome(char str[]){
	if(strlen(str)<1){
		return 0;
	}
	int n = strlen(str);
	for(int i=0;i<n;i++){
		if(str[i]!=str[n-1-i]){
			return 0;
		}
	}
	return 1;
}
void displayString(char str[]){
	printf("\nGia tri cua chuoi: %s",str);
}
int main (){

    char str[100];

    printf("Nhap ki tu: ");
    fgets(str, sizeof(str), stdin);
	str[strcspn(str,"\n")] = '\0';

    displayString(str);
	if(isPalindrome(str)){
		printf("\nChuoi %s la chuoi palindrome",str);
	}else{
		printf("\nChuoi %s khong phai la chuoi palindrome",str);
	}

    return 0;
}