#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

void inputString2(char str2[], int size){
    printf("Nhap chuoi vao chuoi thu hai: ");
    fgets(str2, size, stdin);

    printf("Hien thi chuoi thu hai: %s", str2);
}
void inputString1(char str1[], int size){
    printf("Nhap chuoi vao chuoi thu nhat: ");
    fgets(str1, size, stdin);

    printf("Hien thi chuoi thu nhat: %s", str1);
}
int main (){

    char str1[100];
    char str2[100];
    int choice;

    while (1){
        printf("\n|---------Menu--------------|\n");
        printf("|1.Nhap vao chuoi thu nhat  |\n");
        printf("|2.Nhap vao chuoi thu hai   |\n");
        printf("|3.Noi chuoi thu nhat va Hai|\n");   
        printf("|4.Thoat                    |\n");
        printf("|---------------------------|\n");

        printf("Nhap lua chon: ");
        scanf("%d", &choice);
        getchar();

        switch (choice)
        {
        case 1:
            inputString1(str1, 100);
            break;
        case 2:
            inputString2(str2, 100);
            break;
        case 3:
            strcat(str1, str2);
            printf("Chuoi sau khi noi: %s", str1);
            break;
        case 4:
            printf("Thoat chuong trinh!");
            exit(0);
            break;
        default:
            printf("Vui long nhap lai lua chon!");
            break;
        }
    }
    return 0;
}