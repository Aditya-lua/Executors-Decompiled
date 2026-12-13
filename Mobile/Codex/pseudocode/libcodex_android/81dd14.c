// function: FUN_0081dd14
// address: 0x81dd14
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


int FUN_0081dd14(pthread_cond_t *param_1)

{
  int iVar1;
  
                    /* try { // try from 0081dd20 to 0081dd23 has its CatchHandler @ 0081dd30 */
  iVar1 = pthread_cond_destroy(param_1);
  return iVar1;
}

