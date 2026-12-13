// function: FUN_005443ec
// address: 0x5443ec
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005443ec(long param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(param_1 + 0x78);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x80) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x60);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x68) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x40);
  if (pvVar1 == (void *)0x0) {
    return;
  }
  *(void **)(param_1 + 0x48) = pvVar1;
  free(pvVar1);
  return;
}

