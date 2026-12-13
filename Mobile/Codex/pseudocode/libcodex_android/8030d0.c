// function: FUN_008030d0
// address: 0x8030d0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_008030d0(long *param_1,long *param_2)

{
  ulong uVar1;
  undefined8 *__ptr;
  void *pvVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  
  if (param_1[3] != 0) {
    __ptr = (void *)param_1[2];
    while (__ptr != (void *)0x0) {
      pvVar2 = (void *)*__ptr;
      if ((*(byte *)(__ptr + 9) & 1) != 0) {
        free((void *)__ptr[0xb]);
      }
      free(__ptr);
      __ptr = pvVar2;
    }
    param_1[2] = 0;
    if (param_1[1] != 0) {
      memset((void *)*param_1,0,param_1[1] << 3);
    }
    param_1[3] = 0;
  }
  lVar3 = *param_2;
  *param_2 = 0;
  pvVar2 = (void *)*param_1;
  *param_1 = lVar3;
  if (pvVar2 != (void *)0x0) {
    free(pvVar2);
  }
  lVar4 = param_2[2];
  lVar6 = param_2[1];
  lVar3 = param_2[4];
  param_1[2] = lVar4;
  param_1[1] = lVar6;
  lVar6 = param_2[3];
  param_2[1] = 0;
  *(int *)(param_1 + 4) = (int)lVar3;
  param_1[3] = lVar6;
  if (lVar6 != 0) {
    uVar7 = param_1[1];
    uVar5 = *(ulong *)(lVar4 + 8);
    if ((uVar7 & uVar7 - 1) == 0) {
      uVar5 = uVar7 - 1 & uVar5;
    }
    else if (uVar7 <= uVar5) {
      uVar1 = 0;
      if (uVar7 != 0) {
        uVar1 = uVar5 / uVar7;
      }
      uVar5 = uVar5 - uVar1 * uVar7;
    }
    *(long **)(*param_1 + uVar5 * 8) = param_1 + 2;
    param_2[2] = 0;
    param_2[3] = 0;
  }
  return param_1;
}

