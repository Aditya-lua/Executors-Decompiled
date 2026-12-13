// function: FUN_0043846c
// address: 0x43846c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0043846c(undefined8 *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  
  __ptr = (void *)*param_1;
  while (__ptr != (void *)0x0) {
    pvVar1 = (void *)*__ptr;
    free(__ptr);
    __ptr = pvVar1;
  }
  return;
}

