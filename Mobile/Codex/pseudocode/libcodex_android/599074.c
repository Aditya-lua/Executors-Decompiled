// function: FUN_00599074
// address: 0x599074
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_00599074(long *param_1,long *param_2)

{
  ulong uVar1;
  undefined8 *__ptr;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  void *pvVar7;
  
  if (param_1[3] != 0) {
    __ptr = (void *)param_1[2];
    while (__ptr != (void *)0x0) {
      pvVar7 = (void *)*__ptr;
      free(__ptr);
      __ptr = pvVar7;
    }
    param_1[2] = 0;
    if (param_1[1] != 0) {
      memset((void *)*param_1,0,param_1[1] << 3);
    }
    param_1[3] = 0;
  }
  lVar2 = *param_2;
  *param_2 = 0;
  pvVar7 = (void *)*param_1;
  *param_1 = lVar2;
  if (pvVar7 != (void *)0x0) {
    free(pvVar7);
  }
  lVar3 = param_2[2];
  lVar5 = param_2[1];
  lVar2 = param_2[4];
  param_1[2] = lVar3;
  param_1[1] = lVar5;
  lVar5 = param_2[3];
  param_2[1] = 0;
  *(int *)(param_1 + 4) = (int)lVar2;
  param_1[3] = lVar5;
  if (lVar5 != 0) {
    uVar6 = param_1[1];
    uVar4 = *(ulong *)(lVar3 + 8);
    if ((uVar6 & uVar6 - 1) == 0) {
      uVar4 = uVar6 - 1 & uVar4;
    }
    else if (uVar6 <= uVar4) {
      uVar1 = 0;
      if (uVar6 != 0) {
        uVar1 = uVar4 / uVar6;
      }
      uVar4 = uVar4 - uVar1 * uVar6;
    }
    *(long **)(*param_1 + uVar4 * 8) = param_1 + 2;
    param_2[2] = 0;
    param_2[3] = 0;
  }
  return param_1;
}

