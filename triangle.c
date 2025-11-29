#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int main (){
int i,j,number;
printf("When we draw a triangle that increases in shape downwards, enter how many shapes you want to have on the longest side:");
scanf("%d",&number);
for(int i =1;i <= number;i++ ){
    for (int j= 1; j <= i;j++){
        printf("*");
    }
    printf("\n");
} 
return 0 ;
}
