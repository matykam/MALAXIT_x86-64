struct task_struct{
   unsigned int pid;
   unsigned long size_of_memory;
   task_struct *parent;
   struct object *source_obj;
   struct task_struct *nextproc;
   struct task_struct *prevproc;
}