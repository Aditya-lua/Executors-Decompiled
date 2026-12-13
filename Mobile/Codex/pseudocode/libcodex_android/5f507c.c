// function: FUN_005f507c
// address: 0x5f507c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_005f507c(long *param_1,uint *param_2,undefined4 *param_3,long *param_4)

{
  long *plVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  long *plVar14;
  undefined8 uVar15;
  long lVar16;
  long *plVar17;
  ulong uVar18;
  uint uVar19;
  ulong uVar20;
  ulong unaff_x27;
  long lVar21;
  long lVar22;
  float fVar23;
  long lVar24;
  long lVar25;
  
  lVar11 = tpidr_el0;
  lVar8 = *(long *)(lVar11 + 0x28);
  uVar20 = param_1[1];
  uVar2 = *param_2;
  uVar18 = (ulong)uVar2;
  if (uVar20 != 0) {
    uVar9 = uVar20 - 1;
    uVar19 = (uint)uVar20;
    if ((uVar20 & uVar9) == 0) {
      unaff_x27 = (ulong)(uVar19 - 1 & uVar2);
      puVar12 = *(undefined8 **)(*param_1 + unaff_x27 * 8);
    }
    else {
      unaff_x27 = uVar18;
      if (uVar20 <= uVar18) {
        uVar4 = 0;
        if (uVar19 != 0) {
          uVar4 = uVar2 / uVar19;
        }
        unaff_x27 = (ulong)(uVar2 - uVar4 * uVar19);
      }
      puVar12 = *(undefined8 **)(*param_1 + unaff_x27 * 8);
    }
    if ((puVar12 != (undefined8 *)0x0) && (plVar6 = (long *)*puVar12, plVar6 != (long *)0x0)) {
      if ((uVar20 & uVar9) == 0) {
        do {
          if (plVar6[1] == uVar18) {
            if (*(uint *)(plVar6 + 2) == uVar2) goto LAB_005f5188;
          }
          else if ((plVar6[1] & uVar9) != unaff_x27) break;
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
      else {
        do {
          uVar9 = plVar6[1];
          if (uVar9 == uVar18) {
            if (*(uint *)(plVar6 + 2) == uVar2) goto LAB_005f5188;
          }
          else {
            if (uVar20 <= uVar9) {
              uVar5 = 0;
              if (uVar20 != 0) {
                uVar5 = uVar9 / uVar20;
              }
              uVar9 = uVar9 - uVar5 * uVar20;
            }
            if (uVar9 != unaff_x27) break;
          }
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
    }
  }
  plVar1 = param_1 + 2;
  plVar6 = (long *)FUN_00860984(0x78);
  uVar3 = *param_3;
  lVar13 = param_4[2];
  lVar21 = param_4[1];
  lVar16 = *param_4;
  uVar15 = *(undefined8 *)((long)param_4 + 0x56);
  param_4[1] = 0;
  param_4[2] = 0;
  *(undefined4 *)(plVar6 + 2) = uVar3;
  lVar10 = param_4[3];
  lVar25 = param_4[8];
  lVar24 = param_4[7];
  plVar6[5] = lVar13;
  lVar13 = param_4[6];
  plVar6[4] = lVar21;
  plVar6[3] = lVar16;
  lVar22 = param_4[5];
  lVar21 = param_4[4];
  *param_4 = 0;
  *(char *)(plVar6 + 6) = (char)lVar10;
  plVar6[9] = lVar13;
  lVar10 = param_4[9];
  lVar13 = param_4[10];
  param_4[4] = 0;
  param_4[5] = 0;
  param_4[6] = 0;
  param_4[7] = 0;
  param_4[8] = 0;
  param_4[9] = 0;
  *(undefined8 *)((long)plVar6 + 0x6e) = uVar15;
  lVar16 = param_1[3];
  plVar6[8] = lVar22;
  plVar6[7] = lVar21;
  plVar6[0xb] = lVar25;
  plVar6[10] = lVar24;
  fVar23 = *(float *)(param_1 + 4);
  plVar6[0xc] = lVar10;
  plVar6[0xd] = lVar13;
  *plVar6 = 0;
  plVar6[1] = uVar18;
  plVar7 = plVar6;
  if ((uVar20 == 0) || (fVar23 * (float)uVar20 < (float)(lVar16 + 1))) {
    if (uVar20 < 3) {
      uVar9 = 1;
    }
    else {
      uVar9 = (ulong)((uVar20 & uVar20 - 1) != 0);
    }
    plVar14 = (long *)(uVar9 | uVar20 << 1);
    plVar17 = (long *)(long)((float)(lVar16 + 1) / fVar23);
    if (plVar14 <= plVar17) {
      plVar14 = plVar17;
    }
    if ((long)plVar14 - 1U == 0) {
      plVar14 = (long *)0x2;
    }
    else if (((ulong)plVar14 & (long)plVar14 - 1U) != 0) {
                    /* try { // try from 005f52e8 to 005f535f has its CatchHandler @ 005f5414 */
      plVar7 = (long *)FUN_00819c08(plVar14);
      plVar14 = plVar7;
    }
    plVar17 = (long *)param_1[1];
    if (plVar17 < plVar14) {
LAB_005f5300:
      plVar7 = (long *)FUN_005f5488(param_1,plVar14);
    }
    else if (plVar14 < plVar17) {
      plVar7 = (long *)(long)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((plVar17 < (long *)0x3) || (((ulong)plVar17 & (long)plVar17 - 1U) != 0)) {
        plVar7 = (long *)FUN_00819c08();
      }
      else if ((long *)0x1 < plVar7) {
        plVar7 = (long *)(1L << (-LZCOUNT((long)plVar7 + -1) & 0x3fU));
      }
      if (plVar14 <= plVar7) {
        plVar14 = plVar7;
      }
      if (plVar14 < plVar17) goto LAB_005f5300;
    }
    uVar20 = param_1[1];
    if ((uVar20 & uVar20 - 1) == 0) {
      unaff_x27 = (ulong)((int)uVar20 - 1U & uVar2);
      lVar10 = *param_1;
      plVar14 = *(long **)(lVar10 + unaff_x27 * 8);
      goto joined_r0x005f5394;
    }
    if (uVar18 < uVar20) {
      lVar10 = *param_1;
      plVar14 = *(long **)(lVar10 + uVar18 * 8);
      unaff_x27 = uVar18;
      goto joined_r0x005f5394;
    }
    uVar9 = 0;
    if (uVar20 != 0) {
      uVar9 = uVar18 / uVar20;
    }
    unaff_x27 = uVar18 - uVar9 * uVar20;
    lVar10 = *param_1;
    plVar14 = *(long **)(lVar10 + unaff_x27 * 8);
    if (plVar14 != (long *)0x0) goto LAB_005f524c;
LAB_005f53b0:
    lVar13 = *plVar1;
    *plVar1 = (long)plVar6;
    *plVar6 = lVar13;
    *(long **)(lVar10 + unaff_x27 * 8) = plVar1;
    if (*plVar6 != 0) {
      uVar18 = *(ulong *)(*plVar6 + 8);
      if ((uVar20 & uVar20 - 1) == 0) {
        *(long **)(lVar10 + (uVar18 & uVar20 - 1) * 8) = plVar6;
      }
      else {
        if (uVar20 <= uVar18) {
          uVar9 = 0;
          if (uVar20 != 0) {
            uVar9 = uVar18 / uVar20;
          }
          uVar18 = uVar18 - uVar9 * uVar20;
        }
        *(long **)(lVar10 + uVar18 * 8) = plVar6;
      }
    }
  }
  else {
    lVar10 = *param_1;
    plVar14 = *(long **)(lVar10 + unaff_x27 * 8);
joined_r0x005f5394:
    if (plVar14 == (long *)0x0) goto LAB_005f53b0;
LAB_005f524c:
    *plVar6 = *plVar14;
    *plVar14 = (long)plVar6;
  }
  uVar15 = 1;
  param_1[3] = param_1[3] + 1;
  lVar11 = *(long *)(lVar11 + 0x28);
joined_r0x005f5198:
  if (lVar11 != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar7,uVar15);
  }
  return plVar6;
LAB_005f5188:
  uVar15 = 0;
  lVar11 = *(long *)(lVar11 + 0x28);
  plVar7 = param_1;
  goto joined_r0x005f5198;
}

