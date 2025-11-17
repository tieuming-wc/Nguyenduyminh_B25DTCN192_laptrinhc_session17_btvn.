#include <stdio.h>
#include <math.h>
#include <string.h>
#include <ctype.h>
int main(){
    char str[100];
    int choice;
    printf("Nhap vao chuoi bat ky: ");
    fgets(str,100,stdin);
    str[strcspn(str,"\n")] = '\0';   
    printf("\n=====MENU=====\n");
    printf("1. In chuoi CHU HOA\n");
    printf("2. In chuoi chu thuong\n");
    printf("Nhap lua chon: ");
    scanf("%d", &choice);
    if(choice == 1){
        for(int i = 0; i < strlen(str); i++){
            str[i] = toupper(str[i]);
        }
        printf("\nChuoi CHU HOA: %s", str);
    }
    else if(choice == 2){
        for(int i = 0; i < strlen(str); i++){
            str[i] = tolower(str[i]);
        }
        printf("\nChuoi chu thuong: %s", str);
    }
    else{
        printf("\nLua chon khong hop le!");
    }

    return 0;
}

