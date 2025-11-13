#include <stdio.h>
#include <string.h>
#include <ctype.h> 

void DemChuCai(char str[]) {
    int count = 0;
    for (int i = 0; i < strlen(str); i++) {
        if (isalpha(str[i])) { 
            count++;
        }
    }
    printf("So ky tu la chu cai trong chuoi: %d\n", count);
}

int main() {
    char str[100];

    printf("Nhap chuoi ki tu: ");
    fgets(str, sizeof(str), stdin);

    printf("Chuoi ki tu vua nhap la: %s", str);
    DemChuCai(str);

    return 0;
}
