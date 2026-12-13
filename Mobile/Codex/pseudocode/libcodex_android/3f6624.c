// function: FUN_003f6624
// address: 0x3f6624
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_003f6624(undefined8 *param_1)

{
  byte bVar1;
  undefined8 *__ptr;
  void *pvVar2;
  
  __ptr = (void *)param_1[2];
  while (__ptr != (void *)0x0) {
    pvVar2 = (void *)*__ptr;
    if ((*(byte *)(__ptr + 5) & 1) == 0) {
      bVar1 = *(byte *)(__ptr + 2);
    }
    else {
      free((void *)__ptr[7]);
      bVar1 = *(byte *)(__ptr + 2);
    }
    if ((bVar1 & 1) != 0) {
      free((void *)__ptr[4]);
    }
    free(__ptr);
    __ptr = pvVar2;
  }
  pvVar2 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  free(pvVar2);
  return;
}

