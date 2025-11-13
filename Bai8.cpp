#include <stdio.h>
#include <string.h>
#include <ctype.h>

void VietHoa(char str[]){
	int i = 0;
	while(str[i] != '\0'){
		if(i==0 || ( str[i-1] == ' ' && str[i] != ' ')){
			str[i]=toupper(str[i]);
		}
		i++;
	}
	printf("Mang sau khi in ra la : %s",str);
}
int main (){
	char str[100];
	
	printf("Nhap chuoi ki tu : ");
	fgets(str,sizeof(str),stdin);

	VietHoa(str);
}


