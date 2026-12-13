// function: FUN_0048f5cc
// address: 0x48f5cc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0048f5cc(undefined8 *param_1)

{
  long lVar1;
  void *__ptr;
  long lVar2;
  
  lVar1 = param_1[1];
  lVar2 = param_1[2];
  while (lVar2 != lVar1) {
    __ptr = *(void **)(lVar2 + -0x38);
    param_1[2] = (undefined8 *)(lVar2 + -0x38);
    if (__ptr != (void *)0x0) {
      free(__ptr);
      *(undefined8 *)(lVar2 + -0x38) = 0;
      free(*(void **)(lVar2 + -0x20));
      *(undefined8 *)(lVar2 + -0x30) = 0;
      *(undefined8 *)(lVar2 + -0x28) = 0;
      *(undefined8 *)(lVar2 + -0x20) = 0;
      free((void *)0x0);
      *(undefined8 *)(lVar2 + -0x18) = 0;
      *(undefined1 *)(lVar2 + -8) = 0x40;
    }
    free(*(void **)(lVar2 + -0x20));
    lVar2 = param_1[2];
  }
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  free((void *)*param_1);
  return;
}

