// function: FUN_0033f434
// address: 0x33f434
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined * FUN_0033f434(undefined8 *param_1,ulong param_2)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined *extraout_x0;
  undefined *puVar4;
  void *__ptr;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  
  if (param_2 == 0) {
    pvVar3 = (void *)*param_1;
    *param_1 = 0;
    puVar4 = (undefined *)0x0;
    if (pvVar3 != (void *)0x0) {
      free(pvVar3);
      puVar4 = extraout_x0;
    }
    param_1[1] = 0;
    return puVar4;
  }
  if (param_2 >> 0x3d != 0) {
    FUN_00266a44();
    if (((DAT_00881cb8 & 1) == 0) && (iVar1 = FUN_00840f6c(&DAT_00881cb8), iVar1 != 0)) {
      uVar2 = FUN_001ea168(1);
      FUN_00340438(&DAT_00881cd0,&DAT_00168fd6,uVar2);
      __cxa_atexit((undefined *)0x81bf48,&DAT_00881cd0,&PTR_LOOP_00865530);
      FUN_008410b0(&DAT_00881cb8);
    }
    puVar4 = DAT_00881ce0;
    if ((DAT_00881cd0 & 1) == 0) {
      puVar4 = &DAT_00881cd1;
    }
    return puVar4;
  }
  pvVar3 = (void *)FUN_00860984(param_2 << 3);
  __ptr = (void *)*param_1;
  *param_1 = pvVar3;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    pvVar3 = (void *)*param_1;
  }
  param_1[1] = param_2;
  puVar4 = memset(pvVar3,0,param_2 << 3);
  param_1 = param_1 + 2;
  plVar5 = (long *)*param_1;
  if (plVar5 != (long *)0x0) {
    uVar7 = param_2 - 1;
    uVar6 = plVar5[1];
    if ((param_2 & uVar7) == 0) {
      *(undefined8 **)((long)pvVar3 + (uVar6 & uVar7) * 8) = param_1;
      uVar6 = uVar6 & uVar7;
      while (plVar8 = (long *)*plVar5, plVar8 != (long *)0x0) {
        uVar9 = plVar8[1] & uVar7;
        if (uVar9 == uVar6) {
          plVar5 = plVar8;
        }
        else if (*(long *)((long)pvVar3 + uVar9 * 8) == 0) {
          *(long **)((long)pvVar3 + uVar9 * 8) = plVar5;
          plVar5 = plVar8;
          uVar6 = uVar9;
        }
        else {
          *plVar5 = *plVar8;
          *plVar8 = **(long **)((long)pvVar3 + uVar9 * 8);
          **(undefined8 **)((long)pvVar3 + uVar9 * 8) = plVar8;
        }
      }
    }
    else {
      if (param_2 <= uVar6) {
        uVar7 = 0;
        if (param_2 != 0) {
          uVar7 = uVar6 / param_2;
        }
        uVar6 = uVar6 - uVar7 * param_2;
      }
      *(undefined8 **)((long)pvVar3 + uVar6 * 8) = param_1;
      for (plVar8 = (long *)*plVar5; plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
        uVar7 = plVar8[1];
        if (param_2 <= uVar7) {
          uVar9 = 0;
          if (param_2 != 0) {
            uVar9 = uVar7 / param_2;
          }
          uVar7 = uVar7 - uVar9 * param_2;
        }
        if (uVar7 != uVar6) {
          if (*(long *)((long)pvVar3 + uVar7 * 8) == 0) {
            *(long **)((long)pvVar3 + uVar7 * 8) = plVar5;
            uVar6 = uVar7;
          }
          else {
            *plVar5 = *plVar8;
            *plVar8 = **(undefined8 **)((long)pvVar3 + uVar7 * 8);
            **(long **)((long)pvVar3 + uVar7 * 8) = (long)plVar8;
            plVar8 = plVar5;
          }
        }
        plVar5 = plVar8;
      }
    }
  }
  return puVar4;
}

