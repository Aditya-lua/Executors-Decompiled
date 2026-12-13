// function: FUN_00652948
// address: 0x652948
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00652948(undefined8 *param_1)

{
  void *__ptr;
  void *__ptr_00;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr == (void *)0x0) {
    return;
  }
  if ((*(char *)(param_1 + 2) == '\x01') &&
     (__ptr_00 = *(void **)((long)__ptr + 0x18), __ptr_00 != (void *)0x0)) {
    *(void **)((long)__ptr + 0x20) = __ptr_00;
    free(__ptr_00);
  }
  free(__ptr);
  return;
}

