// function: FUN_00307870
// address: 0x307870
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_00307870(undefined8 *param_1,ulong param_2)

{
  undefined4 uVar1;
  long lVar2;
  void *pvVar3;
  undefined8 *extraout_x0;
  undefined8 *puVar4;
  undefined8 uVar5;
  void *__ptr;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  long lStack_a0;
  undefined8 *puStack_98;
  undefined8 *puStack_90;
  long lStack_88;
  long *plStack_80;
  long lStack_78;
  undefined1 *puStack_70;
  code *pcStack_68;
  
  if (param_2 == 0) {
    pvVar3 = (void *)*param_1;
    *param_1 = 0;
    puVar4 = (undefined8 *)0x0;
    if (pvVar3 != (void *)0x0) {
      free(pvVar3);
      puVar4 = extraout_x0;
    }
    param_1[1] = 0;
    return puVar4;
  }
  if (param_2 >> 0x3d == 0) {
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
    plVar6 = (long *)*param_1;
    if (plVar6 != (long *)0x0) {
      uVar8 = param_2 - 1;
      uVar7 = plVar6[1];
      if ((param_2 & uVar8) == 0) {
        *(undefined8 **)((long)pvVar3 + (uVar7 & uVar8) * 8) = param_1;
        uVar7 = uVar7 & uVar8;
        while (plVar10 = (long *)*plVar6, plVar10 != (long *)0x0) {
          uVar11 = plVar10[1] & uVar8;
          if (uVar11 == uVar7) {
            plVar6 = plVar10;
          }
          else if (*(long *)((long)pvVar3 + uVar11 * 8) == 0) {
            *(long **)((long)pvVar3 + uVar11 * 8) = plVar6;
            plVar6 = plVar10;
            uVar7 = uVar11;
          }
          else {
            *plVar6 = *plVar10;
            *plVar10 = **(long **)((long)pvVar3 + uVar11 * 8);
            **(undefined8 **)((long)pvVar3 + uVar11 * 8) = plVar10;
          }
        }
      }
      else {
        if (param_2 <= uVar7) {
          uVar8 = 0;
          if (param_2 != 0) {
            uVar8 = uVar7 / param_2;
          }
          uVar7 = uVar7 - uVar8 * param_2;
        }
        *(undefined8 **)((long)pvVar3 + uVar7 * 8) = param_1;
        for (plVar10 = (long *)*plVar6; plVar10 != (long *)0x0; plVar10 = (long *)*plVar10) {
          uVar8 = plVar10[1];
          if (param_2 <= uVar8) {
            uVar11 = 0;
            if (param_2 != 0) {
              uVar11 = uVar8 / param_2;
            }
            uVar8 = uVar8 - uVar11 * param_2;
          }
          if (uVar8 != uVar7) {
            if (*(long *)((long)pvVar3 + uVar8 * 8) == 0) {
              *(long **)((long)pvVar3 + uVar8 * 8) = plVar6;
              uVar7 = uVar8;
            }
            else {
              *plVar6 = *plVar10;
              *plVar10 = **(undefined8 **)((long)pvVar3 + uVar8 * 8);
              **(long **)((long)pvVar3 + uVar8 * 8) = (long)plVar10;
              plVar10 = plVar6;
            }
          }
          plVar6 = plVar10;
        }
      }
    }
    return puVar4;
  }
  auVar17 = FUN_00266a44();
  puVar4 = auVar17._8_8_;
  plVar6 = auVar17._0_8_;
  pcStack_68 = FUN_00307a18;
  lVar2 = tpidr_el0;
  lStack_78 = *(long *)(lVar2 + 0x28);
  lVar14 = plVar6[1] - *plVar6;
  uVar7 = (lVar14 >> 3) * -0x71c71c71c71c71c7 + 1;
  if (uVar7 < 0x38e38e38e38e38f) {
    plStack_80 = plVar6 + 2;
    lVar9 = *plStack_80 - *plVar6 >> 3;
    uVar8 = lVar9 * 0x1c71c71c71c71c72;
    if (uVar8 <= uVar7) {
      uVar8 = uVar7;
    }
    if (0x1c71c71c71c71c6 < (ulong)(lVar9 * -0x71c71c71c71c71c7)) {
      uVar8 = 0x38e38e38e38e38e;
    }
    puStack_70 = (undefined1 *)((long)register0x00000008 + -0x30);
    if (uVar8 < 0x38e38e38e38e38f) {
      puStack_70 = (undefined1 *)((long)register0x00000008 + -0x30);
      lStack_a0 = FUN_00860984(uVar8 * 0x48);
      uVar5 = *puVar4;
      uVar16 = puVar4[3];
      uVar15 = puVar4[2];
      lVar9 = puVar4[4];
      uVar7 = puVar4[5];
      puStack_98 = (undefined8 *)(lStack_a0 + lVar14);
      lVar12 = puVar4[6];
      lVar13 = puVar4[7];
      uVar1 = *(undefined4 *)(puVar4 + 8);
      lVar14 = lStack_a0 + uVar8 * 0x48;
      puStack_98[1] = puVar4[1];
      *puStack_98 = uVar5;
      puStack_98[3] = uVar16;
      puStack_98[2] = uVar15;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[4] = 0;
      puVar4[5] = 0;
      puVar4[3] = 0;
      puStack_98[4] = lVar9;
      puStack_98[5] = uVar7;
      puStack_98[6] = lVar12;
      puStack_98[7] = lVar13;
      *(undefined4 *)(puStack_98 + 8) = uVar1;
      if (lVar13 != 0) {
        uVar8 = *(ulong *)(lVar12 + 8);
        if ((uVar7 & uVar7 - 1) == 0) {
          uVar8 = uVar8 & uVar7 - 1;
        }
        else if (uVar7 <= uVar8) {
          uVar11 = 0;
          if (uVar7 != 0) {
            uVar11 = uVar8 / uVar7;
          }
          uVar8 = uVar8 - uVar11 * uVar7;
        }
        *(undefined8 **)(lVar9 + uVar8 * 8) = puStack_98 + 6;
        puVar4[6] = 0;
        puVar4[7] = 0;
      }
      puVar4 = puStack_98 + 9;
      lVar9 = (long)puStack_98 + (*plVar6 - plVar6[1]);
      puStack_90 = puVar4;
      lStack_88 = lVar14;
      FUN_00308928(plVar6 + 2,*plVar6,plVar6[1],lVar9);
      lStack_a0 = *plVar6;
      lStack_88 = plVar6[2];
      *plVar6 = lVar9;
      plVar6[1] = (long)puVar4;
      plVar6[2] = lVar14;
      puStack_98 = (undefined8 *)lStack_a0;
      puStack_90 = (undefined8 *)lStack_a0;
      FUN_00307c14(&lStack_a0);
      if (*(long *)(lVar2 + 0x28) == lStack_78) {
        return puVar4;
      }
      goto LAB_00307c10;
    }
  }
  else {
    puStack_70 = (undefined1 *)((long)register0x00000008 + -0x30);
    if (*(long *)(lVar2 + 0x28) != lStack_78) goto LAB_00307c10;
    puStack_70 = (undefined1 *)((long)register0x00000008 + -0x30);
    FUN_00307cc4(plVar6);
  }
  if (*(long *)(lVar2 + 0x28) == lStack_78) {
    uVar5 = FUN_00266a44();
    FUN_00307c14(&lStack_a0);
    if (*(long *)(lVar2 + 0x28) == lStack_78) {
      FUN_0085cbfc(uVar5);
    }
  }
LAB_00307c10:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

