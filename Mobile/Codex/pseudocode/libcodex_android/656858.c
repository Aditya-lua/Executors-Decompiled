// function: FUN_00656858
// address: 0x656858
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00656858(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr == (void *)0x0) {
    return;
  }
  if (*(char *)(param_1 + 2) == '\x01') {
    FUN_00526810((long)__ptr + 0x18);
  }
  free(__ptr);
  return;
}

