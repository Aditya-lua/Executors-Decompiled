// function: FUN_002e675c
// address: 0x2e675c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002e675c(long param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(param_1 + 0x38);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x40) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x20);
  if (pvVar1 == (void *)0x0) {
    return;
  }
  *(void **)(param_1 + 0x28) = pvVar1;
  free(pvVar1);
  return;
}

