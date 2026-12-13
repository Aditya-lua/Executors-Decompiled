// function: FUN_002a3608
// address: 0x2a3608
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002a3608(undefined8 *param_1,ulong param_2)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void *pvVar4;
  void *__ptr;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  undefined *puStack_390;
  undefined1 auStack_388 [672];
  byte bStack_e8;
  undefined7 uStack_e7;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  long lStack_68;
  undefined1 *puStack_60;
  code *pcStack_58;
  
  if (param_2 == 0) {
    pvVar4 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar4 != (void *)0x0) {
      free(pvVar4);
    }
    param_1[1] = 0;
    return;
  }
  if (param_2 >> 0x3d != 0) {
    FUN_00266a44();
    pcStack_58 = FUN_002a37b0;
    lVar1 = tpidr_el0;
    lStack_68 = *(long *)(lVar1 + 0x28);
    puStack_390 = &DAT_008675f0;
    puStack_60 = (undefined1 *)((long)register0x00000008 + -0x30);
    FUN_0045ebd4(auStack_388,&puStack_390);
    uVar2 = FUN_0045f408(auStack_388,0,1);
    FUN_00463144(auStack_388,1);
    FUN_00463160(auStack_388,1);
    uVar3 = FUN_00461724(0,auStack_388);
    FUN_004624a4(auStack_388,0x41,0,0,0);
    FUN_00462648(auStack_388,5,0,uVar3);
    FUN_004624a4(auStack_388,0x3f,1,0,0);
    FUN_004624a4(auStack_388,0x15,0,0,0);
    FUN_004624a4(auStack_388,0x16,0,0,0);
    FUN_0045f640(auStack_388,2,0,0,0);
    FUN_00461240(auStack_388,uVar2);
    FUN_00463654(auStack_388);
    if ((bStack_e8 & 1) == 0) {
      _DAT_008812a8 = CONCAT71(uStack_e7,bStack_e8);
      DAT_008812b0 = uStack_e0;
      DAT_008812b8 = uStack_d8;
    }
    else {
      FUN_0024a7cc(&DAT_008812a8,uStack_d8,uStack_e0);
    }
    FUN_002a395c(auStack_388);
    if (*(long *)(lVar1 + 0x28) != lStack_68) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  pvVar4 = (void *)FUN_00860984(param_2 << 3);
  __ptr = (void *)*param_1;
  *param_1 = pvVar4;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    pvVar4 = (void *)*param_1;
  }
  param_1[1] = param_2;
  memset(pvVar4,0,param_2 << 3);
  param_1 = param_1 + 2;
  plVar5 = (long *)*param_1;
  if (plVar5 != (long *)0x0) {
    uVar7 = param_2 - 1;
    uVar6 = plVar5[1];
    if ((param_2 & uVar7) == 0) {
      *(undefined8 **)((long)pvVar4 + (uVar6 & uVar7) * 8) = param_1;
      uVar6 = uVar6 & uVar7;
      while (plVar8 = (long *)*plVar5, plVar8 != (long *)0x0) {
        uVar9 = plVar8[1] & uVar7;
        if (uVar9 == uVar6) {
          plVar5 = plVar8;
        }
        else if (*(long *)((long)pvVar4 + uVar9 * 8) == 0) {
          *(long **)((long)pvVar4 + uVar9 * 8) = plVar5;
          plVar5 = plVar8;
          uVar6 = uVar9;
        }
        else {
          *plVar5 = *plVar8;
          *plVar8 = **(long **)((long)pvVar4 + uVar9 * 8);
          **(undefined8 **)((long)pvVar4 + uVar9 * 8) = plVar8;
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
      *(undefined8 **)((long)pvVar4 + uVar6 * 8) = param_1;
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
          if (*(long *)((long)pvVar4 + uVar7 * 8) == 0) {
            *(long **)((long)pvVar4 + uVar7 * 8) = plVar5;
            uVar6 = uVar7;
          }
          else {
            *plVar5 = *plVar8;
            *plVar8 = **(undefined8 **)((long)pvVar4 + uVar7 * 8);
            **(long **)((long)pvVar4 + uVar7 * 8) = (long)plVar8;
            plVar8 = plVar5;
          }
        }
        plVar5 = plVar8;
      }
    }
  }
  return;
}

