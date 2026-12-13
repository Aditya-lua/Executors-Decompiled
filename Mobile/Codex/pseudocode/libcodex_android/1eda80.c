// function: FUN_001eda80
// address: 0x1eda80
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_001eda80(undefined8 *param_1)

{
  undefined8 *__ptr;
  void *__ptr_00;
  
  __ptr = (undefined8 *)*param_1;
  *param_1 = 0;
  if (__ptr == (undefined8 *)0x0) {
    return;
  }
  __ptr_00 = (void *)*__ptr;
  *__ptr = 0;
  if (__ptr_00 != (void *)0x0) {
    FUN_0081e218(__ptr_00);
    free(__ptr_00);
  }
  free(__ptr);
  return;
}

