// function: FUN_006ba468
// address: 0x6ba468
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006ba468(undefined8 *param_1)

{
  void *__ptr;
  
  FUN_006be29c(param_1,param_1[2]);
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}

