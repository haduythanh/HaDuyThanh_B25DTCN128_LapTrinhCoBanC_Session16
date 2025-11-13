#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int count[256] = {0};   
    int i;

	printf("Hay nhap chuoi ki tu : ");
	fgets(str,sizeof(str),stdin);

    for (i = 0; str[i] != '\0'; i++) {
        count[(unsigned char)str[i]]++;
    }


    printf("Chuoi: %s\n", str);
    printf("\nTan suat xuat hien cua cac ky tu:\n");

    for (i = 0; str[i] != '\0'; i++) {
        if (count[(unsigned char)str[i]] != 0) {
            printf("%c: %d\n", str[i], count[(unsigned char)str[i]]);
            count[(unsigned char)str[i]] = 0;
        }
    }

    return 0;
}

