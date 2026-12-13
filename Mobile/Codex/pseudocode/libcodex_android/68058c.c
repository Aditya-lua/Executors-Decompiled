// function: FUN_0068058c
// address: 0x68058c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0068058c(long param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(param_1 + 0x20);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x28) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 8);
  if (pvVar1 == (void *)0x0) {
    return;
  }
  *(void **)(param_1 + 0x10) = pvVar1;
  free(pvVar1);
  return;
}

