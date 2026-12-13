// function: FUN_0078ca6c
// address: 0x78ca6c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined4 * FUN_0078ca6c(undefined8 *param_1,ulong param_2,long param_3)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  long lVar6;
  void *pvVar7;
  undefined4 *extraout_x0;
  undefined4 *puVar8;
  undefined8 uVar9;
  void *pvVar10;
  long *plVar11;
  undefined4 *puVar12;
  ulong uVar13;
  undefined4 *puVar14;
  ulong uVar15;
  long lVar16;
  long *plVar17;
  ulong uVar18;
  long lVar19;
  void *pvVar20;
  undefined8 uVar21;
  undefined1 auVar22 [16];
  long lStack_c0;
  undefined4 *puStack_b8;
  undefined4 *puStack_b0;
  long lStack_a8;
  long *plStack_a0;
  long lStack_98;
  undefined1 *puStack_90;
  code *pcStack_88;
  
  if (param_2 == 0) {
    pvVar7 = (void *)*param_1;
    *param_1 = 0;
    puVar8 = (undefined4 *)0x0;
    if (pvVar7 != (void *)0x0) {
      free(pvVar7);
      puVar8 = extraout_x0;
    }
    param_1[1] = 0;
    return puVar8;
  }
  if (param_2 >> 0x3d == 0) {
    pvVar7 = (void *)FUN_00860984(param_2 << 3);
    pvVar10 = (void *)*param_1;
    *param_1 = pvVar7;
    if (pvVar10 != (void *)0x0) {
      free(pvVar10);
      pvVar7 = (void *)*param_1;
    }
    param_1[1] = param_2;
    puVar8 = memset(pvVar7,0,param_2 << 3);
    param_1 = param_1 + 2;
    plVar11 = (long *)*param_1;
    if (plVar11 != (long *)0x0) {
      uVar15 = param_2 - 1;
      uVar13 = plVar11[1];
      if ((param_2 & uVar15) == 0) {
        *(undefined8 **)((long)pvVar7 + (uVar13 & uVar15) * 8) = param_1;
        uVar13 = uVar13 & uVar15;
        while (plVar17 = (long *)*plVar11, plVar17 != (long *)0x0) {
          uVar18 = plVar17[1] & uVar15;
          if (uVar18 == uVar13) {
            plVar11 = plVar17;
          }
          else if (*(long *)((long)pvVar7 + uVar18 * 8) == 0) {
            *(long **)((long)pvVar7 + uVar18 * 8) = plVar11;
            plVar11 = plVar17;
            uVar13 = uVar18;
          }
          else {
            *plVar11 = *plVar17;
            *plVar17 = **(long **)((long)pvVar7 + uVar18 * 8);
            **(undefined8 **)((long)pvVar7 + uVar18 * 8) = plVar17;
          }
        }
      }
      else {
        if (param_2 <= uVar13) {
          uVar15 = 0;
          if (param_2 != 0) {
            uVar15 = uVar13 / param_2;
          }
          uVar13 = uVar13 - uVar15 * param_2;
        }
        *(undefined8 **)((long)pvVar7 + uVar13 * 8) = param_1;
        for (plVar17 = (long *)*plVar11; plVar17 != (long *)0x0; plVar17 = (long *)*plVar17) {
          uVar15 = plVar17[1];
          if (param_2 <= uVar15) {
            uVar18 = 0;
            if (param_2 != 0) {
              uVar18 = uVar15 / param_2;
            }
            uVar15 = uVar15 - uVar18 * param_2;
          }
          if (uVar15 != uVar13) {
            if (*(long *)((long)pvVar7 + uVar15 * 8) == 0) {
              *(long **)((long)pvVar7 + uVar15 * 8) = plVar11;
              uVar13 = uVar15;
            }
            else {
              *plVar11 = *plVar17;
              *plVar17 = **(undefined8 **)((long)pvVar7 + uVar15 * 8);
              **(long **)((long)pvVar7 + uVar15 * 8) = (long)plVar17;
              plVar17 = plVar11;
            }
          }
          plVar11 = plVar17;
        }
      }
    }
    return puVar8;
  }
  auVar22 = FUN_00266a44();
  plVar11 = auVar22._0_8_;
  pcStack_88 = FUN_0078cc14;
  lVar6 = tpidr_el0;
  lStack_98 = *(long *)(lVar6 + 0x28);
  lVar19 = plVar11[1] - *plVar11;
  uVar13 = (lVar19 >> 3) * -0x3333333333333333 + 1;
  if (uVar13 < 0x666666666666667) {
    plStack_a0 = plVar11 + 2;
    lVar16 = *plStack_a0 - *plVar11 >> 3;
    uVar15 = lVar16 * -0x6666666666666666;
    if (uVar15 <= uVar13) {
      uVar15 = uVar13;
    }
    if (0x333333333333332 < (ulong)(lVar16 * -0x3333333333333333)) {
      uVar15 = 0x666666666666666;
    }
    if (uVar15 == 0) {
      lStack_c0 = 0;
      puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
    }
    else {
      puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
      if (0x666666666666666 < uVar15) goto LAB_0078ce40;
      puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
      lStack_c0 = FUN_00860984(uVar15 * 0x28);
    }
    lVar16 = lStack_c0 + uVar15 * 0x28;
    puVar2 = (undefined4 *)(lStack_c0 + lVar19);
    *puVar2 = *auVar22._8_8_;
    *(undefined8 *)(puVar2 + 4) = 0;
    *(undefined8 *)(puVar2 + 6) = 0;
    *(undefined8 *)(puVar2 + 2) = 0;
    puStack_b8 = puVar2;
    puStack_b0 = puVar2;
    lStack_a8 = lVar16;
    FUN_00654dd0();
    puVar8 = (undefined4 *)*plVar11;
    puVar4 = (undefined4 *)plVar11[1];
    *(undefined8 *)(puVar2 + 8) = *(undefined8 *)(param_3 + 0x18);
    puVar3 = (undefined4 *)((long)puVar2 + ((long)puVar8 - (long)puVar4));
    if ((long)puVar8 - (long)puVar4 != 0) {
      puVar12 = puVar8;
      puVar14 = puVar3;
      do {
        uVar5 = *puVar12;
        *(undefined8 *)(puVar14 + 4) = 0;
        *(undefined8 *)(puVar14 + 6) = 0;
        *(undefined8 *)(puVar14 + 2) = 0;
        uVar21 = *(undefined8 *)(puVar12 + 4);
        uVar9 = *(undefined8 *)(puVar12 + 2);
        *puVar14 = uVar5;
        *(undefined8 *)(puVar14 + 4) = uVar21;
        *(undefined8 *)(puVar14 + 2) = uVar9;
        *(undefined8 *)(puVar14 + 6) = *(undefined8 *)(puVar12 + 6);
        puVar1 = (undefined8 *)(puVar12 + 8);
        *(undefined8 *)(puVar12 + 2) = 0;
        *(undefined8 *)(puVar12 + 4) = 0;
        *(undefined8 *)(puVar12 + 6) = 0;
        puVar12 = puVar12 + 10;
        *(undefined8 *)(puVar14 + 8) = *puVar1;
        puVar14 = puVar14 + 10;
      } while (puVar12 != puVar4);
      do {
        pvVar7 = *(void **)(puVar8 + 2);
        if (pvVar7 != (void *)0x0) {
          pvVar20 = *(void **)(puVar8 + 4);
          pvVar10 = pvVar7;
          if (pvVar7 != pvVar20) {
            do {
              pvVar20 = (void *)((long)pvVar20 + -0xe8);
              FUN_00526810(pvVar20);
            } while (pvVar20 != pvVar7);
            pvVar10 = *(void **)(puVar8 + 2);
          }
          *(void **)(puVar8 + 4) = pvVar7;
          free(pvVar10);
        }
        puVar8 = puVar8 + 10;
      } while (puVar8 != puVar4);
      puVar8 = (undefined4 *)*plVar11;
    }
    *plVar11 = (long)puVar3;
    plVar11[1] = (long)(puVar2 + 10);
    plVar11[2] = lVar16;
    if (puVar8 != (undefined4 *)0x0) {
      free(puVar8);
    }
    if (*(long *)(lVar6 + 0x28) == lStack_98) {
      return puVar2 + 10;
    }
  }
  else {
    puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
    if (*(long *)(lVar6 + 0x28) != lStack_98) goto LAB_0078ce78;
    puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
    FUN_0078ba88(plVar11);
LAB_0078ce40:
    if (*(long *)(lVar6 + 0x28) == lStack_98) {
      uVar9 = FUN_00266a44();
      FUN_0078ce7c(&lStack_c0);
      if (*(long *)(lVar6 + 0x28) == lStack_98) {
        FUN_0085cbfc(uVar9);
      }
    }
  }
LAB_0078ce78:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

