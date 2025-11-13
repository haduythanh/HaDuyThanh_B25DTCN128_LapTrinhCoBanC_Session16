#include<stdio.h>
#include<string.h>
#include <ctype.h>

void VietHoa(char str[]){
	int i = 0;
	while(str[i] != '\0'){
		if(i==0 || ( str[i-1] == ' ' && str[i] != ' ')){
			str[i] = toupper(str[i]);
		}
		i++;
	}
	printf("Mang sau khi in ra la : %s",str);
}
void XoaKyTu(char str[]){
	char i, j, n;
	printf("\nHay nhap ki tu muon xoa : ");
	scanf("%c",&n);

	for (i = 0,j = 0; str[i] != '\0'; i++) {
       if (str[i] != n) {
           str[j++] = str[i];
       }
    }
    str[j] = '\0'; 
	
	printf("\nMang sau khi in ra la : %s",str);
}
int main (){
	char str[100];
	int j;
	
	printf("Nhap chuoi ki tu : ");
	fgets(str,sizeof(str),stdin);
	str[strcspn(str, "\n")] = 0;

	VietHoa(str);
	XoaKyTu(str);

}


