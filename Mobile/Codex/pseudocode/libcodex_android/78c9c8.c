// function: FUN_0078c9c8
// address: 0x78c9c8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0078c9c8(undefined8 *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  void *__ptr_00;
  
  __ptr_00 = (void *)*param_1;
  *param_1 = 0;
  if (__ptr_00 == (void *)0x0) {
    return;
  }
  if (*(char *)(param_1 + 2) == '\x01') {
    __ptr = *(void **)((long)__ptr_00 + 0x28);
    while (__ptr != (void *)0x0) {
      pvVar1 = (void *)*__ptr;
      if ((*(byte *)(__ptr + 2) & 1) != 0) {
        free((void *)__ptr[4]);
      }
      free(__ptr);
      __ptr = pvVar1;
    }
    pvVar1 = *(void **)((long)__ptr_00 + 0x18);
    *(undefined8 *)((long)__ptr_00 + 0x18) = 0;
    if (pvVar1 != (void *)0x0) {
      free(pvVar1);
    }
  }
  free(__ptr_00);
  return;
}

