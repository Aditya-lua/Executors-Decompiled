// function: FUN_002ea09c
// address: 0x2ea09c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002ea09c(undefined8 *param_1)

{
  byte bVar1;
  byte *pbVar2;
  void *pvVar3;
  void *__ptr;
  byte *pbVar4;
  byte *pbVar5;
  void *pvVar6;
  
  pbVar4 = (byte *)param_1[0x11];
  *param_1 = &PTR_FUN_00867b28;
  if (pbVar4 != (byte *)0x0) {
    pbVar2 = pbVar4;
    if (pbVar4 != (byte *)param_1[0x12]) {
      pbVar2 = (byte *)param_1[0x12];
      do {
        pbVar5 = pbVar2 + -0x18;
        if ((*pbVar5 & 1) != 0) {
          free(*(void **)(pbVar2 + -8));
        }
        pbVar2 = pbVar5;
      } while (pbVar5 != pbVar4);
      pbVar2 = (byte *)param_1[0x11];
    }
    param_1[0x12] = pbVar4;
    free(pbVar2);
  }
  pvVar3 = (void *)param_1[0xe];
  if (pvVar3 != (void *)0x0) {
    param_1[0xf] = pvVar3;
    free(pvVar3);
  }
  pvVar3 = (void *)param_1[0xb];
  if (pvVar3 != (void *)0x0) {
    pvVar6 = (void *)param_1[0xc];
    __ptr = pvVar3;
    if (pvVar3 != pvVar6) {
      do {
        if ((*(byte *)((long)pvVar6 + -0x18) & 1) == 0) {
          bVar1 = *(byte *)((long)pvVar6 + -0x30);
        }
        else {
          free(*(void **)((long)pvVar6 + -8));
          bVar1 = *(byte *)((long)pvVar6 + -0x30);
        }
        if ((bVar1 & 1) != 0) {
          free(*(void **)((long)pvVar6 + -0x20));
        }
        pvVar6 = (void *)((long)pvVar6 + -0x30);
      } while (pvVar6 != pvVar3);
      __ptr = (void *)param_1[0xb];
    }
    param_1[0xc] = pvVar3;
    free(__ptr);
  }
  pvVar3 = (void *)param_1[8];
  if (pvVar3 != (void *)0x0) {
    param_1[9] = pvVar3;
    free(pvVar3);
  }
  pvVar3 = (void *)param_1[5];
  if (pvVar3 != (void *)0x0) {
    param_1[6] = pvVar3;
    free(pvVar3);
  }
  FUN_00837554(param_1 + 2);
  *param_1 = &DAT_008677e0;
  if ((long *)param_1[1] == (long *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x002ea21c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)param_1[1] + 8))();
  return;
}

