// function: FUN_001edad8
// address: 0x1edad8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_001edad8(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr == (void *)0x0) {
    return;
  }
  FUN_0081e218(__ptr);
  free(__ptr);
  return;
}

