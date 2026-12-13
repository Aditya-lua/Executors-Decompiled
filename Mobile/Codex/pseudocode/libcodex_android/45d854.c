// function: FUN_0045d854
// address: 0x45d854
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0045d854(void)

{
  undefined8 *__ptr;
  undefined8 *puVar1;
  void *pvVar2;
  
  FUN_001f47d0("vector");
  FUN_001f47d0("vector");
  puVar1 = (undefined8 *)FUN_001f47d0("vector");
  __ptr = (void *)puVar1[2];
  while (__ptr != (void *)0x0) {
    pvVar2 = (void *)*__ptr;
    if ((*(byte *)(__ptr + 2) & 1) != 0) {
      free((void *)__ptr[4]);
    }
    free(__ptr);
    __ptr = pvVar2;
  }
  pvVar2 = (void *)*puVar1;
  *puVar1 = 0;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  free(pvVar2);
  return;
}

