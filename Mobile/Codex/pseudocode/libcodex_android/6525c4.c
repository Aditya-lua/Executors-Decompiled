// function: FUN_006525c4
// address: 0x6525c4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_006525c4(long *param_1,uint *param_2,undefined4 *param_3,long *param_4)

{
  long *plVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  long lVar14;
  long *plVar15;
  long *plVar16;
  ulong uVar17;
  uint uVar18;
  ulong uVar19;
  ulong unaff_x27;
  float fVar20;
  long lVar21;
  long lVar22;
  
  lVar12 = tpidr_el0;
  lVar9 = *(long *)(lVar12 + 0x28);
  uVar19 = param_1[1];
  uVar2 = *param_2;
  uVar17 = (ulong)uVar2;
  if (uVar19 != 0) {
    uVar10 = uVar19 - 1;
    uVar18 = (uint)uVar19;
    if ((uVar19 & uVar10) == 0) {
      unaff_x27 = (ulong)(uVar18 - 1 & uVar2);
      puVar13 = *(undefined8 **)(*param_1 + unaff_x27 * 8);
    }
    else {
      unaff_x27 = uVar17;
      if (uVar19 <= uVar17) {
        uVar4 = 0;
        if (uVar18 != 0) {
          uVar4 = uVar2 / uVar18;
        }
        unaff_x27 = (ulong)(uVar2 - uVar4 * uVar18);
      }
      puVar13 = *(undefined8 **)(*param_1 + unaff_x27 * 8);
    }
    if ((puVar13 != (undefined8 *)0x0) && (plVar6 = (long *)*puVar13, plVar6 != (long *)0x0)) {
      if ((uVar19 & uVar10) == 0) {
        do {
          if (plVar6[1] == uVar17) {
            if (*(uint *)(plVar6 + 2) == uVar2) goto LAB_006526d0;
          }
          else if ((plVar6[1] & uVar10) != unaff_x27) break;
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
      else {
        do {
          uVar10 = plVar6[1];
          if (uVar10 == uVar17) {
            if (*(uint *)(plVar6 + 2) == uVar2) goto LAB_006526d0;
          }
          else {
            if (uVar19 <= uVar10) {
              uVar5 = 0;
              if (uVar19 != 0) {
                uVar5 = uVar10 / uVar19;
              }
              uVar10 = uVar10 - uVar5 * uVar19;
            }
            if (uVar10 != unaff_x27) break;
          }
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
    }
  }
  plVar1 = param_1 + 2;
  plVar6 = (long *)FUN_00860984(0x30);
  uVar3 = *param_3;
  lVar22 = param_4[1];
  lVar21 = *param_4;
  *param_4 = 0;
  param_4[1] = 0;
  *(undefined4 *)(plVar6 + 2) = uVar3;
  lVar11 = param_4[2];
  param_4[2] = 0;
  lVar14 = param_1[3];
  plVar6[4] = lVar22;
  plVar6[3] = lVar21;
  fVar20 = *(float *)(param_1 + 4);
  plVar6[5] = lVar11;
  *plVar6 = 0;
  plVar6[1] = uVar17;
  plVar7 = plVar6;
  if ((uVar19 == 0) || (fVar20 * (float)uVar19 < (float)(lVar14 + 1))) {
    if (uVar19 < 3) {
      uVar10 = 1;
    }
    else {
      uVar10 = (ulong)((uVar19 & uVar19 - 1) != 0);
    }
    plVar15 = (long *)(uVar10 | uVar19 << 1);
    plVar16 = (long *)(long)((float)(lVar14 + 1) / fVar20);
    if (plVar15 <= plVar16) {
      plVar15 = plVar16;
    }
    if ((long)plVar15 - 1U == 0) {
      plVar15 = (long *)0x2;
    }
    else if (((ulong)plVar15 & (long)plVar15 - 1U) != 0) {
                    /* try { // try from 006527f4 to 0065286b has its CatchHandler @ 00652920 */
      plVar7 = (long *)FUN_00819c08(plVar15);
      plVar15 = plVar7;
    }
    plVar16 = (long *)param_1[1];
    if (plVar16 < plVar15) {
LAB_0065280c:
      plVar7 = (long *)FUN_006529a8(param_1,plVar15);
    }
    else if (plVar15 < plVar16) {
      plVar7 = (long *)(long)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((plVar16 < (long *)0x3) || (((ulong)plVar16 & (long)plVar16 - 1U) != 0)) {
        plVar7 = (long *)FUN_00819c08();
      }
      else if ((long *)0x1 < plVar7) {
        plVar7 = (long *)(1L << (-LZCOUNT((long)plVar7 + -1) & 0x3fU));
      }
      if (plVar15 <= plVar7) {
        plVar15 = plVar7;
      }
      if (plVar15 < plVar16) goto LAB_0065280c;
    }
    uVar19 = param_1[1];
    if ((uVar19 & uVar19 - 1) == 0) {
      unaff_x27 = (ulong)((int)uVar19 - 1U & uVar2);
      lVar11 = *param_1;
      plVar15 = *(long **)(lVar11 + unaff_x27 * 8);
      goto joined_r0x006528a0;
    }
    if (uVar17 < uVar19) {
      lVar11 = *param_1;
      plVar15 = *(long **)(lVar11 + uVar17 * 8);
      unaff_x27 = uVar17;
      goto joined_r0x006528a0;
    }
    uVar10 = 0;
    if (uVar19 != 0) {
      uVar10 = uVar17 / uVar19;
    }
    unaff_x27 = uVar17 - uVar10 * uVar19;
    lVar11 = *param_1;
    plVar15 = *(long **)(lVar11 + unaff_x27 * 8);
    if (plVar15 != (long *)0x0) goto LAB_00652758;
LAB_006528bc:
    lVar14 = *plVar1;
    *plVar1 = (long)plVar6;
    *plVar6 = lVar14;
    *(long **)(lVar11 + unaff_x27 * 8) = plVar1;
    if (*plVar6 != 0) {
      uVar17 = *(ulong *)(*plVar6 + 8);
      if ((uVar19 & uVar19 - 1) == 0) {
        *(long **)(lVar11 + (uVar17 & uVar19 - 1) * 8) = plVar6;
      }
      else {
        if (uVar19 <= uVar17) {
          uVar10 = 0;
          if (uVar19 != 0) {
            uVar10 = uVar17 / uVar19;
          }
          uVar17 = uVar17 - uVar10 * uVar19;
        }
        *(long **)(lVar11 + uVar17 * 8) = plVar6;
      }
    }
  }
  else {
    lVar11 = *param_1;
    plVar15 = *(long **)(lVar11 + unaff_x27 * 8);
joined_r0x006528a0:
    if (plVar15 == (long *)0x0) goto LAB_006528bc;
LAB_00652758:
    *plVar6 = *plVar15;
    *plVar15 = (long)plVar6;
  }
  uVar8 = 1;
  param_1[3] = param_1[3] + 1;
  lVar12 = *(long *)(lVar12 + 0x28);
joined_r0x006526e0:
  if (lVar12 != lVar9) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar7,uVar8);
  }
  return plVar6;
LAB_006526d0:
  uVar8 = 0;
  lVar12 = *(long *)(lVar12 + 0x28);
  plVar7 = param_1;
  goto joined_r0x006526e0;
}

