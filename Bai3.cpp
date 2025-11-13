#include <stdio.h>
#include <string.h>

void DaoNguocChuoi(char str[]) {
	
    printf("Ki tu dao nguoc: ");
    for(int i = strlen(str) - 1; i >= 0; i--){
    	printf("%c", str[i]);
	}
}
int main (){
    char str[100];

    printf("Nhap ki tu: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';
    
    DaoNguocChuoi(str);
    
    return 0;
}
