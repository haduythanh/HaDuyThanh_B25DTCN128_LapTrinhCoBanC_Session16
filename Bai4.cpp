#include <stdio.h>
#include <string.h>

void DemKyTu(char str[], char kytu){
    int count = 0;
    for(int i = 0;  i < strlen(str); i++){
        if(str[i] == kytu){
            count++;
        }
    }
    printf("So lan xuat hien cua %c phan tu: %d", kytu, count);
}
int main (){
    char str[100];
    char kytu;
    
    printf("Nhap chuoi ki tu: ");
    fgets(str, sizeof(str), stdin);
    
    printf("Nhap ki tu can tim: ");
    scanf("%c", &kytu);
    
    DemKyTu(str, kytu);

    return 0;
}
