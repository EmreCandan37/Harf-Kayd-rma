#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
int bosluk = 30;
int i,x;
char h;
int main()
{
    printf("Bir harf giriniz:");
    scanf("%c", &h);

    while(1){
    for (;x!=bosluk;x++){
        for (; i < x ; i++){
            printf(" ");
                           }
            i = 0;
    Sleep(1);
    printf("%c\n",h);
                        }
    for (;x!=0;x--){
        for (; i < x ; i++){
            printf(" ");
                           }
            i = 0;
    Sleep(1);
    printf("%c\n",h);
                   }
            }

}
