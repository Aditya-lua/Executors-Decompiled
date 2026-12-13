// function: FUN_005f0364
// address: 0x5f0364
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005f0364(undefined8 *param_1,ulong param_2)

{
  void *pvVar1;
  void *__ptr;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  
  if (param_2 == 0) {
    pvVar1 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar1 != (void *)0x0) {
      free(pvVar1);
    }
    param_1[1] = 0;
    return;
  }
  if (param_2 >> 0x3d != 0) {
    FUN_00266a44();
    return;
  }
  pvVar1 = (void *)FUN_00860984(param_2 << 3);
  __ptr = (void *)*param_1;
  *param_1 = pvVar1;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    pvVar1 = (void *)*param_1;
  }
  param_1[1] = param_2;
  memset(pvVar1,0,param_2 << 3);
  param_1 = param_1 + 2;
  plVar2 = (long *)*param_1;
  if (plVar2 != (long *)0x0) {
    uVar4 = param_2 - 1;
    uVar3 = plVar2[1];
    if ((param_2 & uVar4) == 0) {
      *(undefined8 **)((long)pvVar1 + (uVar3 & uVar4) * 8) = param_1;
      uVar3 = uVar3 & uVar4;
      while (plVar5 = (long *)*plVar2, plVar5 != (long *)0x0) {
        uVar6 = plVar5[1] & uVar4;
        if (uVar6 == uVar3) {
          plVar2 = plVar5;
        }
        else if (*(long *)((long)pvVar1 + uVar6 * 8) == 0) {
          *(long **)((long)pvVar1 + uVar6 * 8) = plVar2;
          plVar2 = plVar5;
          uVar3 = uVar6;
        }
        else {
          *plVar2 = *plVar5;
          *plVar5 = **(long **)((long)pvVar1 + uVar6 * 8);
          **(undefined8 **)((long)pvVar1 + uVar6 * 8) = plVar5;
        }
      }
    }
    else {
      if (param_2 <= uVar3) {
        uVar4 = 0;
        if (param_2 != 0) {
          uVar4 = uVar3 / param_2;
        }
        uVar3 = uVar3 - uVar4 * param_2;
      }
      *(undefined8 **)((long)pvVar1 + uVar3 * 8) = param_1;
      for (plVar5 = (long *)*plVar2; plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
        uVar4 = plVar5[1];
        if (param_2 <= uVar4) {
          uVar6 = 0;
          if (param_2 != 0) {
            uVar6 = uVar4 / param_2;
          }
          uVar4 = uVar4 - uVar6 * param_2;
        }
        if (uVar4 != uVar3) {
          if (*(long *)((long)pvVar1 + uVar4 * 8) == 0) {
            *(long **)((long)pvVar1 + uVar4 * 8) = plVar2;
            uVar3 = uVar4;
          }
          else {
            *plVar2 = *plVar5;
            *plVar5 = **(undefined8 **)((long)pvVar1 + uVar4 * 8);
            **(long **)((long)pvVar1 + uVar4 * 8) = (long)plVar5;
            plVar5 = plVar2;
          }
        }
        plVar2 = plVar5;
      }
    }
  }
  return;
}

