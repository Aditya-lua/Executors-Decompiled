// function: FUN_003f5d54
// address: 0x3f5d54
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_003f5d54(undefined8 *param_1)

{
  void *__ptr;
  
  FUN_003f6568(param_1,param_1[2]);
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}

