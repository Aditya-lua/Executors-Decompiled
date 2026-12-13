// function: FUN_0081de8c
// address: 0x81de8c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


int FUN_0081de8c(pthread_mutex_t *param_1)

{
  int iVar1;
  
                    /* try { // try from 0081de98 to 0081de9b has its CatchHandler @ 0081dea8 */
  iVar1 = pthread_mutex_unlock(param_1);
  return iVar1;
}

