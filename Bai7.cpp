#include <stdio.h>
#include <string.h>
#include <ctype.h>

void DemSokiTu(char str[]){
    int chucai = 0 ,chuso = 0, kytudacbiet = 0;

    for(int i = 0; i < strlen(str); i++){
        if(isalpha(str[i])){
            chucai++;
        } else if(isdigit(str[i])){
            chuso++;
        } else if (str[i] != ' ' && str[i] != '\n'){
            kytudacbiet++;
        }
    }
    printf("So ki tu chu cai la: %d", chucai);
    printf("\nSo ki tu chu so la: %d", chuso);
    printf("\nSo ki tu dac biet la: %d", kytudacbiet);

}
int main (){
    char str[100];

    printf("Nhap chuoi ki tu: ");
    fgets(str, sizeof(str), stdin);

    DemSokiTu(str);

    return 0;
}