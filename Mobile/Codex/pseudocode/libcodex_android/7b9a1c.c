// function: FUN_007b9a1c
// address: 0x7b9a1c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_007b9a1c(long param_1)

{
  void *pvVar1;
  
  if ((*(byte *)(param_1 + 0x38) & 1) != 0) {
    free(*(void **)(param_1 + 0x48));
  }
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

