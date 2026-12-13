// function: FUN_006a03e8
// address: 0x6a03e8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_006a03e8(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  void *__ptr;
  
  uVar1 = *param_2;
  *param_2 = 0;
  __ptr = (void *)*param_1;
  *param_1 = uVar1;
  if (__ptr != (void *)0x0) {
    FUN_0069bf34(__ptr);
    free(__ptr);
  }
  return param_1;
}

