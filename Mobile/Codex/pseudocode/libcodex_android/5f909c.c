// function: FUN_005f909c
// address: 0x5f909c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_005f909c(long *param_1,byte *param_2,undefined1 *param_3,long *param_4)

{
  long *plVar1;
  undefined1 uVar2;
  uint uVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  uint uVar16;
  ulong uVar17;
  uint uVar18;
  ulong uVar19;
  ulong unaff_x27;
  float fVar20;
  long lVar21;
  long lVar22;
  
  lVar11 = tpidr_el0;
  lVar8 = *(long *)(lVar11 + 0x28);
  uVar19 = param_1[1];
  uVar17 = (ulong)*param_2;
  if (uVar19 != 0) {
    uVar9 = uVar19 - 1;
    uVar18 = (uint)uVar19;
    uVar16 = (uint)*param_2;
    if ((uVar19 & uVar9) == 0) {
      unaff_x27 = uVar18 - 1 & uVar17;
      puVar12 = *(undefined8 **)(*param_1 + unaff_x27 * 8);
    }
    else {
      unaff_x27 = uVar17;
      if (uVar19 <= uVar17) {
        uVar3 = 0;
        if (uVar18 != 0) {
          uVar3 = uVar16 / uVar18;
        }
        unaff_x27 = (ulong)(uVar16 - uVar3 * uVar18);
      }
      puVar12 = *(undefined8 **)(*param_1 + unaff_x27 * 8);
    }
    if ((puVar12 != (undefined8 *)0x0) && (plVar5 = (long *)*puVar12, plVar5 != (long *)0x0)) {
      if ((uVar19 & uVar9) == 0) {
        do {
          if (plVar5[1] == uVar17) {
            if (*(byte *)(plVar5 + 2) == uVar16) goto LAB_005f91a8;
          }
          else if ((plVar5[1] & uVar9) != unaff_x27) break;
          plVar5 = (long *)*plVar5;
        } while (plVar5 != (long *)0x0);
      }
      else {
        do {
          uVar9 = plVar5[1];
          if (uVar9 == uVar17) {
            if (*(byte *)(plVar5 + 2) == uVar16) goto LAB_005f91a8;
          }
          else {
            if (uVar19 <= uVar9) {
              uVar4 = 0;
              if (uVar19 != 0) {
                uVar4 = uVar9 / uVar19;
              }
              uVar9 = uVar9 - uVar4 * uVar19;
            }
            if (uVar9 != unaff_x27) break;
          }
          plVar5 = (long *)*plVar5;
        } while (plVar5 != (long *)0x0);
      }
    }
  }
  plVar1 = param_1 + 2;
  plVar5 = (long *)FUN_00860984(0x30);
  uVar2 = *param_3;
  lVar22 = param_4[1];
  lVar21 = *param_4;
  *param_4 = 0;
  *(undefined1 *)(plVar5 + 2) = uVar2;
  lVar10 = param_4[2];
  param_4[1] = 0;
  param_4[2] = 0;
  lVar13 = param_1[3];
  plVar5[4] = lVar22;
  plVar5[3] = lVar21;
  fVar20 = *(float *)(param_1 + 4);
  plVar5[5] = lVar10;
  *plVar5 = 0;
  plVar5[1] = uVar17;
  plVar6 = plVar5;
  if ((uVar19 == 0) || (fVar20 * (float)uVar19 < (float)(lVar13 + 1))) {
    if (uVar19 < 3) {
      uVar9 = 1;
    }
    else {
      uVar9 = (ulong)((uVar19 & uVar19 - 1) != 0);
    }
    plVar14 = (long *)(uVar9 | uVar19 << 1);
    plVar15 = (long *)(long)((float)(lVar13 + 1) / fVar20);
    if (plVar14 <= plVar15) {
      plVar14 = plVar15;
    }
    if ((long)plVar14 - 1U == 0) {
      plVar14 = (long *)0x2;
    }
    else if (((ulong)plVar14 & (long)plVar14 - 1U) != 0) {
                    /* try { // try from 005f92cc to 005f9343 has its CatchHandler @ 005f93f8 */
      plVar6 = (long *)FUN_00819c08(plVar14);
      plVar14 = plVar6;
    }
    plVar15 = (long *)param_1[1];
    if (plVar15 < plVar14) {
LAB_005f92e4:
      plVar6 = (long *)FUN_005f7b28(param_1,plVar14);
    }
    else if (plVar14 < plVar15) {
      plVar6 = (long *)(long)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((plVar15 < (long *)0x3) || (((ulong)plVar15 & (long)plVar15 - 1U) != 0)) {
        plVar6 = (long *)FUN_00819c08();
      }
      else if ((long *)0x1 < plVar6) {
        plVar6 = (long *)(1L << (-LZCOUNT((long)plVar6 + -1) & 0x3fU));
      }
      if (plVar14 <= plVar6) {
        plVar14 = plVar6;
      }
      if (plVar14 < plVar15) goto LAB_005f92e4;
    }
    uVar19 = param_1[1];
    if ((uVar19 & uVar19 - 1) == 0) {
      unaff_x27 = (int)uVar19 - 1 & uVar17;
      lVar10 = *param_1;
      plVar14 = *(long **)(lVar10 + unaff_x27 * 8);
      goto joined_r0x005f9378;
    }
    if (uVar17 < uVar19) {
      lVar10 = *param_1;
      plVar14 = *(long **)(lVar10 + uVar17 * 8);
      unaff_x27 = uVar17;
      goto joined_r0x005f9378;
    }
    uVar9 = 0;
    if (uVar19 != 0) {
      uVar9 = uVar17 / uVar19;
    }
    unaff_x27 = uVar17 - uVar9 * uVar19;
    lVar10 = *param_1;
    plVar14 = *(long **)(lVar10 + unaff_x27 * 8);
    if (plVar14 != (long *)0x0) goto LAB_005f9230;
LAB_005f9394:
    lVar13 = *plVar1;
    *plVar1 = (long)plVar5;
    *plVar5 = lVar13;
    *(long **)(lVar10 + unaff_x27 * 8) = plVar1;
    if (*plVar5 != 0) {
      uVar17 = *(ulong *)(*plVar5 + 8);
      if ((uVar19 & uVar19 - 1) == 0) {
        *(long **)(lVar10 + (uVar17 & uVar19 - 1) * 8) = plVar5;
      }
      else {
        if (uVar19 <= uVar17) {
          uVar9 = 0;
          if (uVar19 != 0) {
            uVar9 = uVar17 / uVar19;
          }
          uVar17 = uVar17 - uVar9 * uVar19;
        }
        *(long **)(lVar10 + uVar17 * 8) = plVar5;
      }
    }
  }
  else {
    lVar10 = *param_1;
    plVar14 = *(long **)(lVar10 + unaff_x27 * 8);
joined_r0x005f9378:
    if (plVar14 == (long *)0x0) goto LAB_005f9394;
LAB_005f9230:
    *plVar5 = *plVar14;
    *plVar14 = (long)plVar5;
  }
  uVar7 = 1;
  param_1[3] = param_1[3] + 1;
  lVar11 = *(long *)(lVar11 + 0x28);
joined_r0x005f91b8:
  if (lVar11 != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar6,uVar7);
  }
  return plVar5;
LAB_005f91a8:
  uVar7 = 0;
  lVar11 = *(long *)(lVar11 + 0x28);
  plVar6 = param_1;
  goto joined_r0x005f91b8;
}

