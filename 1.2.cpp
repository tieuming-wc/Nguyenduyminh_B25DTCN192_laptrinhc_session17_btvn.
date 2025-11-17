#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#define MAX 100
void inputString(char str[]);
void displayString(char str[]);
int isPalindrome(char str[]);
int main(){
	char myString[MAX];
	inputString(myString);
	displayString(myString);
	if(isPalindrome(myString)){
		printf("\nChuoi %s la chuoi palindrome",myString);
	}else{
		printf("\nChuoi %s khong phai la chuoi palindrome",myString);
	}
}
void inputString(char str[]){
	printf("Nhap vao 1 chuoi bat ky: ");
	fgets(str,MAX,stdin);
	str[strcspn(str,"\n")] = '\0';
}
void displayString(char str[]){
	printf("\nGia tri cua chuoi: %s",str);
}
int isPalindrome(char str[]){
	if(strlen(str)<1){
		return 0;
	}
	int n = strlen(str);
	for(int i=0;i<n;i++){
		if(str[i]!=str[n-1-i]){
			return 0;
		}
	}
	return 1;
}
