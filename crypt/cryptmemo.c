#include <linux/types.h>
#include <linux/random.h>
#include <asm/processor.h>
/*
 *эта программа используется для
 *как алгоритм для рандомизации последовательности
 *структур процессов в куче ядра
 */
const int con_magicvalue_mas[] = {7, 5, 6, 8, 10, 30, 15, 42, 54, 19, 20, 51, 27, 17, 14, 12};
static u16 mask_value = 0;
unsigned long long magic_value = 1;
int entrycryptmemo()
{
    get_random_bytes(&mask_value, sizeof(mask_value));
    int stdv = 1;
    int pr = 0;
    for (int i = 0; i < 16; i++)
    {
        pr = mask_value & stdv;
        if (pr)
        {
            magic_value *= con_magicvalue_mas[i];
        }
        else
        {
            magic_value += con_magicvalue_mas[i];
        }
        stdv *= 2;
    }
    static u32 vektor = get_random_u32_inclusive(0,1)
    int corenum = num_online_cpus();
    struct cpuinfo_x86 *cpucheck;
    cpucheck = &cpu_data(0);
    if (vektor == 0)
    {
        magic_value -= (corenum + (cpucheck->x86 / 2) + cpucheck->x86_model);
    }

    if (vektor == 1)
    {
        magic_value += (corenum + (cpucheck->x86 / 2) + cpucheck->x86_model) ;
    }
    
}
