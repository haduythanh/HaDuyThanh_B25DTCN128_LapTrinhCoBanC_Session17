#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

int main(){
	char str[100];
	printf("Nhap vao 1 chuoi bat ky: ");
	fgets(str,100,stdin);
	str[strcspn(str,"\n")] = '\0';
	
	printf("\nChuoi ban dau: %s",str);
	
	int n = strlen(str);
	int i = 0;
	while(str[i]==' '){
		for(int j=0;j<n-1;j++){
			str[j] = str[j+1];
		}
		str[n-1] = '\0';
		n--;
	}
	printf("\nDa xoa cac dau cach o dau chuoi");
	
	int maxLengthWord = 0;
	
	while(i<n){
		int countWord = 0;
		while(str[i]!=' ' && i<n){
			i++;
			countWord++;
		}
		while(i<n && str[i]==' '){
			i++;
		}
		if(maxLengthWord<countWord){
			maxLengthWord = countWord;
		}
	}
	
	printf("\nDo dai lon nhat cua tu la: %d",maxLengthWord);
	printf("\nCac tu co do dai lon nhat la: \n");
	i = 0;
	while(i<n){
		int countWord = 0;
		int position = i;
		while(str[i]!=' ' && i<n){
			i++;
			countWord++;
		}
		while(i<n && str[i]==' '){
			i++;
		}
		if(maxLengthWord==countWord){
			printf("\t");
			for(int j=position;j<position+countWord;j++){
				printf("%c",str[j]);
			}
			printf("\n");
		}
	}
}
