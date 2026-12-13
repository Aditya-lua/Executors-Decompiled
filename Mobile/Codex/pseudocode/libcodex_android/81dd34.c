// function: FUN_0081dd34
// address: 0x81dd34
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


int FUN_0081dd34(pthread_cond_t *param_1)

{
  int iVar1;
  
                    /* try { // try from 0081dd40 to 0081dd43 has its CatchHandler @ 0081dd50 */
  iVar1 = pthread_cond_broadcast(param_1);
  return iVar1;
}

