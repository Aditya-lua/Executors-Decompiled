// function: FUN_001edb18
// address: 0x1edb18
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_001edb18(undefined8 *param_1)

{
  pthread_key_t __key;
  long lVar1;
  pthread_key_t *ppVar2;
  void *pvVar3;
  long lVar4;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 001edb40 to 001edb5b has its CatchHandler @ 001edbb0 */
  ppVar2 = (pthread_key_t *)FUN_0081e058();
  pvVar3 = (void *)*param_1;
  __key = *ppVar2;
  *param_1 = 0;
  pthread_setspecific(__key,pvVar3);
  FUN_001edc30(param_1[1]);
  pvVar3 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar3 != (void *)0x0) {
    FUN_0081e218(pvVar3);
    free(pvVar3);
  }
  free(param_1);
  if (*(long *)(lVar1 + 0x28) != lVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

