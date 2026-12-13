// function: FUN_0058a140
// address: 0x58a140
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0058a140(undefined8 *param_1)

{
  undefined8 *__ptr;
  void *__ptr_00;
  void *pvVar1;
  
  __ptr_00 = (void *)*param_1;
  *param_1 = 0;
  if (__ptr_00 == (void *)0x0) {
    return;
  }
  if (*(char *)(param_1 + 2) == '\x01') {
    __ptr = *(void **)((long)__ptr_00 + 0x40);
    while (__ptr != (void *)0x0) {
      pvVar1 = (void *)*__ptr;
      free(__ptr);
      __ptr = pvVar1;
    }
    pvVar1 = *(void **)((long)__ptr_00 + 0x30);
    *(undefined8 *)((long)__ptr_00 + 0x30) = 0;
    if (pvVar1 != (void *)0x0) {
      free(pvVar1);
    }
  }
  free(__ptr_00);
  return;
}

