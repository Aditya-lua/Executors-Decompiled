// function: FUN_004694d0
// address: 0x4694d0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004694d0(long param_1)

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

