// function: FUN_0072b724
// address: 0x72b724
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_0072b724(undefined8 *param_1,void *param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  void *pvVar3;
  void *pvVar4;
  long lVar5;
  undefined8 *extraout_x0;
  undefined8 *puVar6;
  undefined8 *extraout_x0_00;
  ulong uVar7;
  size_t sVar8;
  size_t __n;
  
  pvVar3 = (void *)*param_1;
  sVar8 = param_3 * 8;
  uVar7 = param_1[2];
  if (sVar8 <= uVar7 - (long)pvVar3) {
    pvVar4 = (void *)param_1[1];
    __n = (long)pvVar4 - (long)pvVar3;
    if (__n < sVar8) {
      if (pvVar4 != pvVar3) {
        memmove(pvVar3,param_2,__n);
        pvVar4 = (void *)param_1[1];
      }
      sVar8 = sVar8 - __n;
      if (sVar8 != 0) {
        memmove(pvVar4,(void *)((long)param_2 + __n),sVar8);
      }
      pvVar4 = (void *)((long)pvVar4 + sVar8);
    }
    else {
      if (param_3 != 0) {
        memmove(pvVar3,param_2,sVar8);
      }
      pvVar4 = (void *)((long)pvVar3 + sVar8);
    }
LAB_0072b844:
    param_1[1] = pvVar4;
    return param_1;
  }
  uVar2 = (param_3 << 3) >> 3;
  if (pvVar3 != (void *)0x0) {
    param_1[1] = pvVar3;
    free(pvVar3);
    uVar7 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar2 >> 0x3d == 0) {
    uVar1 = (long)uVar7 >> 2;
    if ((ulong)((long)uVar7 >> 2) <= uVar2) {
      uVar1 = uVar2;
    }
    if (0x7ffffffffffffff7 < uVar7) {
      uVar1 = 0x1fffffffffffffff;
    }
    if (uVar1 >> 0x3d == 0) {
      pvVar4 = (void *)FUN_00860984(uVar1 * 8);
      *param_1 = pvVar4;
      param_1[1] = pvVar4;
      param_1[2] = (void *)((long)pvVar4 + uVar1 * 8);
      if (param_3 != 0) {
        memcpy(pvVar4,param_2,sVar8);
      }
      pvVar4 = (void *)((long)pvVar4 + sVar8);
      goto LAB_0072b844;
    }
  }
  lVar5 = FUN_0072b8b8();
  pvVar3 = *(void **)(lVar5 + 0x20);
  puVar6 = (undefined8 *)0x0;
  if (pvVar3 != (void *)0x0) {
    *(void **)(lVar5 + 0x28) = pvVar3;
    free(pvVar3);
    puVar6 = extraout_x0;
  }
  if ((*(byte *)(lVar5 + 8) & 1) == 0) {
    return puVar6;
  }
  free(*(void **)(lVar5 + 0x18));
  return extraout_x0_00;
}

