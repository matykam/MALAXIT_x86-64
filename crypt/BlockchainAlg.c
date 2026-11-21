#include <linux/sched.h>
#include <linux/kernel.h>
#include <linux/kthread.h>
#include <linux/types.h>
#include <linux/random.h>


int entry(){
    int random;
    int corenum = num_online_cpus();
     get_random_bytes(&random, sizeof(random));
    if(corenum > 4){

    }

    if(corenum <= 4){
       static struct task_struct first = kthread_create(__cryptmemo__,random,1, "FirstBlockchain"); 
       static struct task_struct second = kthread_create(__cryptmemo__,random,2, "SecondBlockchain"); 
    }
}