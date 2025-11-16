#include <stdio.h>
#include <string.h>

int main() {
    char str1[200], str2[100];

    printf("Hay nhap chuoi thu nhat : ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = '\0'; 

    printf("\nHay nhap chuoi thu hai : ");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = '\0'; 

    int lenA = strlen(str1);
    int lenB = strlen(str2);
    int found = 0;

    for (int i = 0; i <= lenA - lenB; i++) {
        int match = 1;

        for (int j = 0; j < lenB; j++) {
            if (str1[i + j] != str2[j]) {
                match = 0;
                break;
            }
        }

        if (match == 1) {
            found = 1;
            break;
        }
    }

    if (found)
        printf("\nChuoi thu 2 la chuoi con cua chuoi thu nhat ");
    else
        printf("\nKhong phai chuoi con cua chuoi thu nhat ");

    return 0;
}

