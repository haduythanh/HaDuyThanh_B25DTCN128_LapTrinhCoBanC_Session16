#include <stdio.h>
#include <string.h>

void DemKhoangCach(char str[]){
    int count = 0;
    for(int i = 0; i < strlen(str); i++){
        if (str[i] != ' ' && (i == 0 || str[i - 1] == ' ')) {
            count++;
        }
    }
    printf("So tu trong chuoi la: %d", count);
}
int main (){

    char str[100];

    printf("Nhap chuoi ki tu: ");
    fgets(str, sizeof(str), stdin);
    printf("Chuoi ki tu vua nhap la: %s", str);

    DemKhoangCach(str);

    return 0;
}