/*Эта программа работает как прослойка между 
*подсистемой процессов ядра линукс и 
*экосистемы exe процессов*/

#include <linux/sched.h>
#include <linux/printk.h>
#include <linux/kernel.h>
#include <linux/kthread.h>
#include <linux/sched/task.h>
#include <linux/init_task.h>
#include <linux/slab.h>
const unsigned long startmaskid = 0x99999ul;
typedef void*(call)(int*);
struct exeprocess

/* структура используется для изолированной работы с процессами в которых исполняются exe файлы,
*с помощью этой структуры экосистема exe может обращаться 
*только к процессам которые были запущены внутри нее*/
{
    struct task_struct *tasks;
    pid_t exeid;
    pid_t pid;
    pid_t tgid;
    unsigned int exeflags;
    /* exeflags: 00000001-read,00000010-write,00000011-r/w,10000000-systemprogramm */

    struct task_struct *exeself_kthread;
    struct exe_list_head{
       struct exeprocess *next;
       struct exeprocess *prev;
        } list;
    
};
struct exeprocess *exeinit; /* указатель на нулевой exeprocess */
const struct task_struct *start = &init_task;
static struct task_struct *execry_thread; /* указатель на поток  maincryptmemo_kthread*/
struct exeprocess *tpoint; /* указатель на текущий exeпроцесс */
int __cryptmemo__(void *par);
void *__openprocexe__(int *addrprocexe);
void *__closeprocexe__(int *addrprocexe);
void __startpoint__(char *path,unsigned long size);
struct exeprocess __lowexe__();
 
void exespacestart(){ /* точка входа */
    execry_thread = kthread_create(__cryptmemo__,tpoint, "maincryptmemo_kthread"); /* поток который выполняет указания cryptmemo таймера процесса*/
     exeinit = kzalloc(sizeof(struct exeprocess),GFP_KERNEL);
    *exeinit = __lowexe__();
    
 }

 void exespacesend(){ /* точка выхода */
    kfree(p);  
 }


 struct exeprocess __lowexe__(){
     struct exeprocess einit;
     einit.exeid = einit.pid + startmaskid;
     einit.exeflags = 128; /* flag-10000000*/
     einit.list.next = NULL;
     einit.list.prev = NULL;
     printk(KERN_NOTICE "процесс initexe успешно был запущен/the process has been successfully launched");
     return einit;
 }
 
 

 void *__openprocexe__(int *addrprocexe){
    return addrprocexe;
}             
 
 void *__closeprocexe__(int *addrprocexe){
    return addrprocexe;
}

void __startpoint__(char *path,unsigned long size) {
    printk(KERN_NOTICE "запуск точки входа exe_ecosystem");
   __lowexe__();
}

int __cryptmemo__(void *par){
    struct exeprocess *point = par;
   if(point->exeflags==128){
    return 20;   /* returns: 20-системный процесс,перебросу не подлежит;1-ошибка переброса;0-переброс выполнен успешно */
   }
   else{
    pid_t objid = point->exeid;
   }
}
call* execall[] = {__openprocexe__,__closeprocexe__};
