#include <stdio.h>
#include <string.h>

int main (){
    char str[100];
    
    printf("Nhap ki tu: ");
    fgets(str, sizeof(str), stdin);
    
    printf("Chuoi vua nhap la: %s", str);
    printf("Do dai chuoi vua nhap la: %d", strlen(str));
    
    return 0;
}
