#include "types.h"
extern struct hard_obj;
extern struct hard_obj LIST[];
void write_on_IO(unsigned short port,byte data){
   __asm__ volatile("outb %0, %1" : :"a"(data),"Nd"(port));
}

void read_on_IO(unsigned short port,byte *data){
   __asm__ volatile("inb %1, %0" : "=a"(*data) : "Nd"(port));
}

bool CPU_AVT(void){
   u32 first;
   u32 second;
   u32 three;
   bool flag;
   __asm__ volatile(
      "xor %%eax, %%eax \n\t" 
      "cpuid \n\t"
      
      : "=b"(first),"=d"(second),"=c"(three)
      
      : 

      : "eax", "cc"


);
if (first== 0x68747541){
   flag = true;
}
else {
   flag = false;
}
return flag;
}

EXPORT_SYMBOL(read_on_IO);
EXPORT_SYMBOL(write_on_IO);