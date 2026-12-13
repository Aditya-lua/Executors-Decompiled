// function: FUN_0026b560
// address: 0x26b560
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0026b560(undefined8 *param_1,ulong param_2)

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
    __cxa_atexit(FUN_0081de40,&DAT_008811a0,&PTR_LOOP_00865530);
    DAT_008811e8 = 0x3f800000;
    uRam00000000008811e0 = 0;
    _DAT_008811d8 = 0;
    uRam00000000008811d0 = 0;
    _DAT_008811c8 = 0;
    __cxa_atexit(FUN_0024cff8,&DAT_008811c8,&PTR_LOOP_00865530);
    __cxa_atexit(FUN_0081de40,&DAT_008811f0,&PTR_LOOP_00865530);
    uRam0000000000881220 = 0;
    _DAT_00881218 = 0;
    uRam0000000000881230 = 0;
    _DAT_00881228 = 0;
    DAT_00881238 = 0x3f800000;
    __cxa_atexit(FUN_0024d050,&DAT_00881218,&PTR_LOOP_00865530);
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

