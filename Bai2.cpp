#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

void inputString(char str[], int size){
    printf("Nhap chuoi ki tu : ");
    fgets(str,size,stdin);
}
void VietThuong(char str[]){
	int i = 0;
	while(str[i] != '\0'){
		if(i==0 || str[i] != ' '){
			str[i] = tolower(str[i]);
		}
		i++;
	}
	printf("Chu sau khi viet thuong la : %s",str);
}
void VietHoa(char str[]){
	int i = 0;
	while(str[i] != '\0'){
		if(i==0 || str[i] != ' '){
			str[i] = toupper(str[i]);
		}
		i++;
	}
	printf("Chu sau khi viet hoa la : %s",str);
}
int main (){

    char str[100];
    int choose;

    while (1) {
    printf("\n|---------Menu-----------|\n");
    printf("|1.Viet hoa tat ca       |\n");
    printf("|2.Viet thuong tat ca    |\n");
    printf("|3.Thoat                 |");
    printf("|------------------------|\n");

    printf("Nhap lua chon: ");
    scanf("%d", &choose);
    getchar();

    switch (choose) {
    case 1:
        inputString(str, 100);
        VietHoa(str);
        break;
    case 2:
        inputString(str, 100);
        VietThuong(str);
    	break;
    case 3:
        printf("Thoat chuong trinh!");
        exit(0);
        break;
    default:
    	printf("Nhap lai lua chon!");
        break;
    }
}

    return 0;
}
