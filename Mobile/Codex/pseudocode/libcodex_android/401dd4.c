// function: FUN_00401dd4
// address: 0x401dd4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00401dd4(undefined8 *param_1)

{
  byte bVar1;
  void *__ptr;
  void *pvVar2;
  void *pvVar3;
  
  pvVar2 = (void *)*param_1;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  pvVar3 = (void *)param_1[1];
  __ptr = pvVar2;
  if (pvVar2 != pvVar3) {
    do {
      if ((*(byte *)((long)pvVar3 + -0x18) & 1) == 0) {
        bVar1 = *(byte *)((long)pvVar3 + -0x30);
      }
      else {
        free(*(void **)((long)pvVar3 + -8));
        bVar1 = *(byte *)((long)pvVar3 + -0x30);
      }
      if ((bVar1 & 1) != 0) {
        free(*(void **)((long)pvVar3 + -0x20));
      }
      pvVar3 = (void *)((long)pvVar3 + -0x30);
    } while (pvVar3 != pvVar2);
    __ptr = (void *)*param_1;
  }
  param_1[1] = pvVar2;
  free(__ptr);
  return;
}

