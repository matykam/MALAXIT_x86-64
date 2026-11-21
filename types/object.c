#include "lib/types.h"
struct object {
    char *name;
    byte acces; // 0-read/input , 10 - output, 11 - r/w / IO
    byte uacces; // 0-read/input , 10 - output, 11 - r/w / IO
    unsigned long size;
    byte type; // 0 - file, 10 - device , 11 - virtual device
    void *spetific_type;
    unsigned long addr;
    unsigned long long oid; 
    list list; 
}

int obj_init(){
    struct list_of_object initobj;
    object firstobj;
    firstobj.name = "1THIS IS FIRST OBJECT";
    initobj.this_obj = &firstobj;
}

struct object *create_obj(char *name,byte acces,byte uacces, unsigned long size, byte type,unsigned long addr){
   struct object obj;
   obj.name = name;
   obj.acces = acces;
   obj.uacces = uacces;
   obj.size = size;
   obj.type = type;
   obj.addr = addr;
   obj.oid = 
} 

