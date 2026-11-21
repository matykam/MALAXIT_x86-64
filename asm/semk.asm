global _start           
 section .data
  wmfs_size dq 0x2
  pathen dq 0x100000
  entry dq 0x0000000000000083
section .text           
_start:                 
     