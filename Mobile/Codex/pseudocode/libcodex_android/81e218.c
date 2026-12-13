// function: FUN_0081e218
// address: 0x81e218
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0081e218(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  if (__ptr == (void *)0x0) {
    return;
  }
  FUN_0081e110(__ptr);
  free(__ptr);
  return;
}

