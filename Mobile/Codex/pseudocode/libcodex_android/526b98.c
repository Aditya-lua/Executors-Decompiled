// function: FUN_00526b98
// address: 0x526b98
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00526b98(long param_1)

{
  void *__ptr;
  byte *pbVar1;
  void *pvVar2;
  byte *pbVar3;
  void *pvVar4;
  long lVar5;
  byte *pbVar6;
  
  pvVar4 = *(void **)(param_1 + 800);
  if (pvVar4 != (void *)0x0) {
    pvVar2 = *(void **)(param_1 + 0x328);
    __ptr = pvVar4;
    if (pvVar4 != pvVar2) {
      do {
        pvVar2 = (void *)((long)pvVar2 + -0x118);
        FUN_00526c98(pvVar2);
      } while (pvVar2 != pvVar4);
      __ptr = *(void **)(param_1 + 800);
    }
    *(void **)(param_1 + 0x328) = pvVar4;
    free(__ptr);
  }
  pbVar3 = (byte *)(param_1 + 0x308);
  lVar5 = -0x300;
  do {
    if ((*pbVar3 & 1) != 0) {
      free(*(void **)(pbVar3 + 0x10));
    }
    lVar5 = lVar5 + 0x18;
    pbVar3 = pbVar3 + -0x18;
  } while (lVar5 != 0);
  pbVar3 = *(byte **)(param_1 + 8);
  if (pbVar3 == (byte *)0x0) {
    return;
  }
  pbVar1 = pbVar3;
  if (pbVar3 != *(byte **)(param_1 + 0x10)) {
    pbVar1 = *(byte **)(param_1 + 0x10);
    do {
      pbVar6 = pbVar1 + -0x18;
      if ((*pbVar6 & 1) != 0) {
        free(*(void **)(pbVar1 + -8));
      }
      pbVar1 = pbVar6;
    } while (pbVar6 != pbVar3);
    pbVar1 = *(byte **)(param_1 + 8);
  }
  *(byte **)(param_1 + 0x10) = pbVar3;
  free(pbVar1);
  return;
}

