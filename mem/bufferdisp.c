#include <mlib/memory/vmmap.h>
#include <mlib/public/types.h>
byte *start;
byte *end;

STAT bufferinit(){
start = bufer_memoryst;
end = bufer_memoryend;
*start = 128; // point of start
*end = 128; // point od end
}
