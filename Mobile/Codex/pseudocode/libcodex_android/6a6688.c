// function: FUN_006a6688
// address: 0x6a6688
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006a6688(long param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  
  if (*(char *)(param_1 + 0x110) != '\x01') {
    return;
  }
  __ptr = *(void **)(param_1 + 0xf8);
  while (__ptr != (void *)0x0) {
    pvVar1 = (void *)*__ptr;
    free(__ptr);
    __ptr = pvVar1;
  }
  pvVar1 = *(void **)(param_1 + 0xe8);
  *(undefined8 *)(param_1 + 0xe8) = 0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  FUN_00526810(param_1);
  return;
}

