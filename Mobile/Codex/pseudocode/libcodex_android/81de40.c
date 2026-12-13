// function: FUN_0081de40
// address: 0x81de40
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


int FUN_0081de40(pthread_mutex_t *param_1)

{
  int iVar1;
  
                    /* try { // try from 0081de4c to 0081de4f has its CatchHandler @ 0081de5c */
  iVar1 = pthread_mutex_destroy(param_1);
  return iVar1;
}

