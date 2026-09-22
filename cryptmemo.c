#include <stdio.h>
//#include <linux/random.h>
/*
*эта программа используется для  
*как алгоритм для рандомизации последовательности
*структур процессов в куче ядра
*/
const int con_magicvalue_mas[] = {7,5,6,8,10,30,15,42,54,19,20,51,27,17,14,12};
unsigned int mask_value = 65535;
unsigned long long magic_value = 1;
int main(){
    int stdv = 1;
    int pr = 0;
    for (int i = 0; i < 16; i++)
    {
        pr = mask_value & stdv;
        if(pr){
           magic_value *= con_magicvalue_mas[i];
        }
        else{
            magic_value += con_magicvalue_mas[i];
        }
        stdv *= 2;

    }

    printf("%llu",magic_value);
    
}