// function: FUN_0045c2b0
// address: 0x45c2b0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0045c2b0(undefined8 *param_1)

{
  void *__ptr;
  
  if (*(char *)(param_1 + 0xb) == '\0') {
    return;
  }
  __ptr = (void *)param_1[7];
  if (__ptr != (void *)0x0) {
    param_1[8] = __ptr;
    free(__ptr);
  }
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
    *param_1 = 0;
    free((void *)param_1[3]);
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    free((void *)0x0);
    param_1[4] = 0;
    *(undefined1 *)(param_1 + 6) = 0x40;
  }
  free((void *)param_1[3]);
  return;
}

