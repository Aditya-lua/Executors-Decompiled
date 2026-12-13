// function: FUN_0069ffbc
// address: 0x69ffbc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0069ffbc(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr == (void *)0x0) {
    return;
  }
  FUN_0069bf34(__ptr);
  free(__ptr);
  return;
}

