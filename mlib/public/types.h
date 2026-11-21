typedef unsigned int u32;
typedef unsigned long u64;
typedef int s32;
typedef long s64;
typedef byte BYTE;
typedef short WORD;
typedef int DWORD;
typedef long QWORD;

struct list{
    struct object *this;
    struct object *next;
    struct object *prev;
}