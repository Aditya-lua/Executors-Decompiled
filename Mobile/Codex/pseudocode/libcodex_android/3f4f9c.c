// function: FUN_003f4f9c
// address: 0x3f4f9c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_003f4f9c(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr == (void *)0x0) {
    return;
  }
  if (*(char *)(param_1 + 2) == '\x01') {
    FUN_003f5190((long)__ptr + 0x10);
  }
  free(__ptr);
  return;
}

