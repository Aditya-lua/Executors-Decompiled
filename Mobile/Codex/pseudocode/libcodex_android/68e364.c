// function: FUN_0068e364
// address: 0x68e364
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0068e364(undefined8 *param_1)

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
    __ptr = *(void **)((long)__ptr_00 + 0x28);
    while (__ptr != (void *)0x0) {
      pvVar1 = (void *)*__ptr;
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

