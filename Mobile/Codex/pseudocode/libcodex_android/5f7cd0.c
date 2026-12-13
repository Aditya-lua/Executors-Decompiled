// function: FUN_005f7cd0
// address: 0x5f7cd0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005f7cd0(long *param_1,byte *param_2,undefined1 *param_3)

{
  long *plVar1;
  byte bVar2;
  undefined1 uVar3;
  uint uVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  long *plVar13;
  uint uVar14;
  ulong uVar15;
  uint uVar16;
  ulong uVar17;
  ulong unaff_x25;
  long lVar18;
  
  lVar11 = tpidr_el0;
  lVar8 = *(long *)(lVar11 + 0x28);
  uVar17 = param_1[1];
  uVar15 = (ulong)*param_2;
  if (uVar17 != 0) {
    uVar9 = uVar17 - 1;
    uVar16 = (uint)uVar17;
    uVar14 = (uint)*param_2;
    if ((uVar17 & uVar9) == 0) {
      unaff_x25 = uVar16 - 1 & uVar15;
      puVar12 = *(undefined8 **)(*param_1 + unaff_x25 * 8);
    }
    else {
      unaff_x25 = uVar15;
      if (uVar17 <= uVar15) {
        uVar4 = 0;
        if (uVar16 != 0) {
          uVar4 = uVar14 / uVar16;
        }
        unaff_x25 = (ulong)(uVar14 - uVar4 * uVar16);
      }
      puVar12 = *(undefined8 **)(*param_1 + unaff_x25 * 8);
    }
    if ((puVar12 != (undefined8 *)0x0) && (plVar5 = (long *)*puVar12, plVar5 != (long *)0x0)) {
      if ((uVar17 & uVar9) == 0) {
        do {
          if (plVar5[1] == uVar15) {
            if (*(byte *)(plVar5 + 2) == uVar14) goto LAB_005f7dd4;
          }
          else if ((plVar5[1] & uVar9) != unaff_x25) break;
          plVar5 = (long *)*plVar5;
        } while (plVar5 != (long *)0x0);
      }
      else {
        do {
          uVar9 = plVar5[1];
          if (uVar9 == uVar15) {
            if (*(byte *)(plVar5 + 2) == uVar14) goto LAB_005f7dd4;
          }
          else {
            if (uVar17 <= uVar9) {
              uVar6 = 0;
              if (uVar17 != 0) {
                uVar6 = uVar9 / uVar17;
              }
              uVar9 = uVar9 - uVar6 * uVar17;
            }
            if (uVar9 != unaff_x25) break;
          }
          plVar5 = (long *)*plVar5;
        } while (plVar5 != (long *)0x0);
      }
    }
  }
  plVar1 = param_1 + 2;
  plVar5 = (long *)FUN_00860984(0x30);
  uVar3 = *param_3;
  bVar2 = param_3[8];
  *plVar5 = 0;
  plVar5[1] = uVar15;
  *(undefined1 *)(plVar5 + 2) = uVar3;
  if ((bVar2 & 1) == 0) {
    lVar18 = *(long *)(param_3 + 8);
    lVar10 = *(long *)(param_3 + 0x18);
    plVar5[4] = *(long *)(param_3 + 0x10);
    plVar5[3] = lVar18;
    plVar5[5] = lVar10;
  }
  else {
                    /* try { // try from 005f7e30 to 005f7e37 has its CatchHandler @ 005f8040 */
    FUN_0024a7cc(plVar5 + 3,*(undefined8 *)(param_3 + 0x18),*(undefined8 *)(param_3 + 0x10));
  }
  if ((uVar17 == 0) || (*(float *)(param_1 + 4) * (float)uVar17 < (float)(param_1[3] + 1))) {
    if (uVar17 < 3) {
      uVar9 = 1;
    }
    else {
      uVar9 = (ulong)((uVar17 & uVar17 - 1) != 0);
    }
    uVar9 = uVar9 | uVar17 << 1;
    uVar17 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar9 <= uVar17) {
      uVar9 = uVar17;
    }
    if (uVar9 - 1 == 0) {
      uVar9 = 2;
    }
    else if ((uVar9 & uVar9 - 1) != 0) {
                    /* try { // try from 005f7f08 to 005f7f7f has its CatchHandler @ 005f8044 */
      uVar9 = FUN_00819c08(uVar9);
    }
    uVar17 = param_1[1];
    if (uVar17 < uVar9) {
LAB_005f7f20:
      FUN_005f7b28(param_1,uVar9);
    }
    else if (uVar9 < uVar17) {
      uVar6 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((uVar17 < 3) || ((uVar17 & uVar17 - 1) != 0)) {
        uVar6 = FUN_00819c08();
      }
      else if (1 < uVar6) {
        uVar6 = 1L << (-LZCOUNT(uVar6 - 1) & 0x3fU);
      }
      if (uVar9 <= uVar6) {
        uVar9 = uVar6;
      }
      if (uVar9 < uVar17) goto LAB_005f7f20;
    }
    uVar17 = param_1[1];
    if ((uVar17 & uVar17 - 1) == 0) {
      unaff_x25 = (int)uVar17 - 1 & uVar15;
      lVar10 = *param_1;
      plVar13 = *(long **)(lVar10 + unaff_x25 * 8);
      goto joined_r0x005f7fb8;
    }
    if (uVar15 < uVar17) {
      lVar10 = *param_1;
      plVar13 = *(long **)(lVar10 + uVar15 * 8);
      unaff_x25 = uVar15;
      goto joined_r0x005f7fb8;
    }
    uVar9 = 0;
    if (uVar17 != 0) {
      uVar9 = uVar15 / uVar17;
    }
    unaff_x25 = uVar15 - uVar9 * uVar17;
    lVar10 = *param_1;
    plVar13 = *(long **)(lVar10 + unaff_x25 * 8);
    if (plVar13 != (long *)0x0) goto LAB_005f7e74;
LAB_005f7fd8:
    *plVar5 = *plVar1;
    *plVar1 = (long)plVar5;
    *(long **)(lVar10 + unaff_x25 * 8) = plVar1;
    if (*plVar5 != 0) {
      uVar15 = *(ulong *)(*plVar5 + 8);
      if ((uVar17 & uVar17 - 1) == 0) {
        *(long **)(lVar10 + (uVar15 & uVar17 - 1) * 8) = plVar5;
      }
      else {
        if (uVar17 <= uVar15) {
          uVar9 = 0;
          if (uVar17 != 0) {
            uVar9 = uVar15 / uVar17;
          }
          uVar15 = uVar15 - uVar9 * uVar17;
        }
        *(long **)(lVar10 + uVar15 * 8) = plVar5;
      }
    }
  }
  else {
    lVar10 = *param_1;
    plVar13 = *(long **)(lVar10 + unaff_x25 * 8);
joined_r0x005f7fb8:
    if (plVar13 == (long *)0x0) goto LAB_005f7fd8;
LAB_005f7e74:
    *plVar5 = *plVar13;
    *plVar13 = (long)plVar5;
  }
  uVar7 = 1;
  param_1[3] = param_1[3] + 1;
  lVar11 = *(long *)(lVar11 + 0x28);
joined_r0x005f7de4:
  if (lVar11 != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar5,uVar7);
  }
  return;
LAB_005f7dd4:
  uVar7 = 0;
  lVar11 = *(long *)(lVar11 + 0x28);
  goto joined_r0x005f7de4;
}

