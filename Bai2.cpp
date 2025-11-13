#include <stdio.h>
#include <string.h>

int main (){
    char str[100];
    printf("Nhap ki tu: ");
    fgets(str, sizeof(str), stdin);

    for (int i = 0; i < strlen(str); i++){ 
        printf("%c ", str[i]);
    }
    printf("\n");
    return 0;
}
