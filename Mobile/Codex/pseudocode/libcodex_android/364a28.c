// function: FUN_00364a28
// address: 0x364a28
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00364a28(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr == (void *)0x0) {
    return;
  }
  if (*(char *)(param_1 + 2) == '\x01') {
    if (*(long *)((long)__ptr + 0x38) != 0) {
      FUN_0081a3bc();
    }
    if (*(long *)((long)__ptr + 0x28) != 0) {
      FUN_0081a3bc();
    }
  }
  free(__ptr);
  return;
}

