// function: FUN_005269c8
// address: 0x5269c8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005269c8(undefined8 *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  __ptr = (void *)param_1[2];
  while (__ptr != (void *)0x0) {
    pbVar3 = (byte *)__ptr[3];
    pvVar1 = (void *)*__ptr;
    if (pbVar3 != (byte *)0x0) {
      pbVar2 = pbVar3;
      if (pbVar3 != (byte *)__ptr[4]) {
        pbVar2 = (byte *)__ptr[4];
        do {
          pbVar4 = pbVar2 + -0x18;
          if ((*pbVar4 & 1) != 0) {
            free(*(void **)(pbVar2 + -8));
          }
          pbVar2 = pbVar4;
        } while (pbVar4 != pbVar3);
        pbVar2 = (byte *)__ptr[3];
      }
      __ptr[4] = pbVar3;
      free(pbVar2);
    }
    free(__ptr);
    __ptr = pvVar1;
  }
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 == (void *)0x0) {
    return;
  }
  free(pvVar1);
  return;
}

