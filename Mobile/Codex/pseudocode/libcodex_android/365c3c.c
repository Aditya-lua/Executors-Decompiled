// function: FUN_00365c3c
// address: 0x365c3c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00365c3c(ulong param_1)

{
  bool bVar1;
  void *pvVar2;
  void *pvVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  
  if (param_1 - 1 == 0) {
    param_1 = 2;
  }
  else if ((param_1 & param_1 - 1) != 0) {
    param_1 = FUN_00819c08(param_1);
  }
  uVar5 = DAT_00881d70;
  if (DAT_00881d70 > param_1 || param_1 == DAT_00881d70) {
    if (DAT_00881d70 <= param_1) {
      return;
    }
    uVar6 = (ulong)((float)DAT_00881d80 / DAT_00881d88);
    if ((DAT_00881d70 < 3) || ((DAT_00881d70 & DAT_00881d70 - 1) != 0)) {
      uVar6 = FUN_00819c08();
      pvVar2 = DAT_00881d68;
      if (param_1 <= uVar6) {
        param_1 = uVar6;
      }
    }
    else {
      if (1 < uVar6) {
        uVar6 = 1L << (-LZCOUNT(uVar6 - 1) & 0x3fU);
      }
      pvVar2 = DAT_00881d68;
      if (param_1 <= uVar6) {
        param_1 = uVar6;
      }
    }
    if (uVar5 <= param_1) {
      DAT_00881d68 = pvVar2;
      return;
    }
    DAT_00881d68 = pvVar2;
    if (param_1 == 0) {
      DAT_00881d68 = (void *)0x0;
      if (pvVar2 != (void *)0x0) {
        free(pvVar2);
      }
      DAT_00881d70 = 0;
      return;
    }
  }
  if (param_1 >> 0x3d != 0) {
    FUN_00266a44();
    __cxa_atexit(FUN_0081de40,&DAT_00881d40,&PTR_LOOP_00865530);
    DAT_00881d88 = 1.0;
    DAT_00881d80 = 0;
    DAT_00881d78 = (long *)0x0;
    DAT_00881d70 = 0;
    DAT_00881d68 = (void *)0x0;
    __cxa_atexit(&LAB_00354808,&DAT_00881d68,&PTR_LOOP_00865530);
    __cxa_atexit(FUN_0035488c,&DAT_00881d28,&PTR_LOOP_00865530);
    return;
  }
  pvVar3 = (void *)FUN_00860984(param_1 << 3);
  pvVar2 = DAT_00881d68;
  bVar1 = DAT_00881d68 != (void *)0x0;
  DAT_00881d68 = pvVar3;
  if (bVar1) {
    free(pvVar2);
  }
  pvVar2 = DAT_00881d68;
  DAT_00881d70 = param_1;
  memset(DAT_00881d68,0,param_1 << 3);
  plVar4 = DAT_00881d78;
  if (DAT_00881d78 != (long *)0x0) {
    uVar6 = param_1 - 1;
    uVar5 = DAT_00881d78[1];
    if ((param_1 & uVar6) == 0) {
      *(long ***)((long)pvVar2 + (uVar5 & uVar6) * 8) = &DAT_00881d78;
      uVar5 = uVar5 & uVar6;
      while (plVar8 = (long *)*plVar4, plVar8 != (long *)0x0) {
        uVar9 = plVar8[1] & uVar6;
        if (uVar9 == uVar5) {
          plVar4 = plVar8;
        }
        else if (*(long *)((long)pvVar2 + uVar9 * 8) == 0) {
          *(long **)((long)pvVar2 + uVar9 * 8) = plVar4;
          plVar4 = plVar8;
          uVar5 = uVar9;
        }
        else {
          *plVar4 = *plVar8;
          *plVar8 = **(long **)((long)pvVar2 + uVar9 * 8);
          **(undefined8 **)((long)pvVar2 + uVar9 * 8) = plVar8;
        }
      }
    }
    else {
      if (param_1 <= uVar5) {
        uVar6 = 0;
        if (param_1 != 0) {
          uVar6 = uVar5 / param_1;
        }
        uVar5 = uVar5 - uVar6 * param_1;
      }
      *(long ***)((long)pvVar2 + uVar5 * 8) = &DAT_00881d78;
      plVar8 = (long *)*plVar4;
      while (plVar7 = plVar8, plVar7 != (long *)0x0) {
        uVar6 = plVar7[1];
        if (param_1 <= uVar6) {
          uVar9 = 0;
          if (param_1 != 0) {
            uVar9 = uVar6 / param_1;
          }
          uVar6 = uVar6 - uVar9 * param_1;
        }
        if (uVar6 != uVar5) {
          if (*(long *)((long)pvVar2 + uVar6 * 8) == 0) {
            *(long **)((long)pvVar2 + uVar6 * 8) = plVar4;
            uVar5 = uVar6;
          }
          else {
            *plVar4 = *plVar7;
            *plVar7 = **(undefined8 **)((long)pvVar2 + uVar6 * 8);
            **(long **)((long)pvVar2 + uVar6 * 8) = (long)plVar7;
            plVar7 = plVar4;
          }
        }
        plVar4 = plVar7;
        plVar8 = (long *)*plVar7;
      }
    }
  }
  return;
}

