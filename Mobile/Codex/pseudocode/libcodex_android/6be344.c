// function: FUN_006be344
// address: 0x6be344
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006be344(long *param_1,uint *param_2,undefined4 *param_3,undefined4 *param_4)

{
  long *plVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  uint uVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  undefined8 *puVar16;
  long *plVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  uint uVar21;
  ulong uVar22;
  ulong unaff_x26;
  long lVar23;
  long lVar24;
  long lVar25;
  float fVar26;
  long lVar27;
  long lVar28;
  
  lVar15 = tpidr_el0;
  lVar10 = *(long *)(lVar15 + 0x28);
  uVar22 = param_1[1];
  uVar2 = *param_2;
  uVar20 = (ulong)uVar2;
  if (uVar22 != 0) {
    uVar11 = uVar22 - 1;
    uVar21 = (uint)uVar22;
    if ((uVar22 & uVar11) == 0) {
      unaff_x26 = (ulong)(uVar21 - 1 & uVar2);
      puVar16 = *(undefined8 **)(*param_1 + unaff_x26 * 8);
    }
    else {
      unaff_x26 = uVar20;
      if (uVar22 <= uVar20) {
        uVar7 = 0;
        if (uVar21 != 0) {
          uVar7 = uVar2 / uVar21;
        }
        unaff_x26 = (ulong)(uVar2 - uVar7 * uVar21);
      }
      puVar16 = *(undefined8 **)(*param_1 + unaff_x26 * 8);
    }
    if ((puVar16 != (undefined8 *)0x0) && (plVar8 = (long *)*puVar16, plVar8 != (long *)0x0)) {
      if ((uVar22 & uVar11) == 0) {
        do {
          if (plVar8[1] == uVar20) {
            if (*(uint *)(plVar8 + 2) == uVar2) goto LAB_006be44c;
          }
          else if ((plVar8[1] & uVar11) != unaff_x26) break;
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
      else {
        do {
          uVar11 = plVar8[1];
          if (uVar11 == uVar20) {
            if (*(uint *)(plVar8 + 2) == uVar2) goto LAB_006be44c;
          }
          else {
            if (uVar22 <= uVar11) {
              uVar9 = 0;
              if (uVar22 != 0) {
                uVar9 = uVar11 / uVar22;
              }
              uVar11 = uVar11 - uVar9 * uVar22;
            }
            if (uVar11 != unaff_x26) break;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
    }
  }
  plVar1 = param_1 + 2;
  plVar8 = (long *)FUN_00860984(0x148);
  uVar3 = *param_3;
  lVar14 = *(long *)(param_4 + 4);
  lVar23 = *(long *)(param_4 + 2);
  lVar24 = *(long *)(param_4 + 0x24);
  lVar18 = *(long *)(param_4 + 0x22);
  uVar4 = *param_4;
  *(undefined8 *)(param_4 + 2) = 0;
  *(undefined8 *)(param_4 + 4) = 0;
  *(undefined4 *)(plVar8 + 2) = uVar3;
  lVar12 = *(long *)(param_4 + 6);
  lVar19 = *(long *)(param_4 + 0x42);
  plVar8[5] = lVar14;
  plVar8[4] = lVar23;
  lVar14 = *(long *)(param_4 + 10);
  lVar23 = *(long *)(param_4 + 8);
  plVar8[6] = lVar12;
  lVar12 = *(long *)(param_4 + 0xc);
  plVar8[8] = lVar14;
  plVar8[7] = lVar23;
  lVar14 = *(long *)(param_4 + 0x12);
  lVar23 = *(long *)(param_4 + 0x10);
  plVar8[9] = lVar12;
  uVar3 = param_4[0xe];
  plVar8[0xc] = lVar14;
  plVar8[0xb] = lVar23;
  lVar14 = *(long *)(param_4 + 0x18);
  lVar23 = *(long *)(param_4 + 0x16);
  *(undefined4 *)(plVar8 + 10) = uVar3;
  lVar12 = *(long *)(param_4 + 0x14);
  plVar8[0xf] = lVar14;
  plVar8[0xe] = lVar23;
  lVar14 = *(long *)(param_4 + 0x20);
  lVar23 = *(long *)(param_4 + 0x1e);
  plVar8[0xd] = lVar12;
  lVar12 = *(long *)(param_4 + 0x1a);
  plVar8[0x13] = lVar14;
  plVar8[0x12] = lVar23;
  plVar8[0x15] = lVar24;
  plVar8[0x14] = lVar18;
  lVar14 = *(long *)(param_4 + 0x28);
  lVar23 = *(long *)(param_4 + 0x26);
  lVar24 = *(long *)(param_4 + 0x2c);
  lVar18 = *(long *)(param_4 + 0x2a);
  plVar8[0x10] = lVar12;
  uVar5 = *(undefined2 *)(param_4 + 0x1c);
  *(undefined4 *)(plVar8 + 3) = uVar4;
  uVar6 = *(undefined2 *)(param_4 + 0xf);
  *(undefined2 *)(plVar8 + 0x11) = uVar5;
  uVar13 = *(undefined8 *)((long)param_4 + 0xc6);
  plVar8[0x17] = lVar14;
  plVar8[0x16] = lVar23;
  plVar8[0x19] = lVar24;
  plVar8[0x18] = lVar18;
  lVar18 = *(long *)(param_4 + 0x30);
  lVar14 = *(long *)(param_4 + 0x2e);
  lVar28 = *(long *)(param_4 + 0x36);
  lVar27 = *(long *)(param_4 + 0x34);
  *(undefined8 *)((long)plVar8 + 0xde) = uVar13;
  *(undefined8 *)(param_4 + 10) = 0;
  *(undefined8 *)(param_4 + 0xc) = 0;
  plVar8[0x1f] = *(long *)(param_4 + 0x38);
  uVar13 = *(undefined8 *)((long)param_4 + 0x10e);
  *(undefined8 *)(param_4 + 6) = 0;
  *(undefined8 *)(param_4 + 8) = 0;
  *(undefined2 *)((long)plVar8 + 0x54) = uVar6;
  lVar12 = *(long *)(param_4 + 0x3e);
  lVar23 = *(long *)(param_4 + 0x40);
  *(undefined8 *)((long)plVar8 + 0x126) = uVar13;
  *(undefined8 *)(param_4 + 0x10) = 0;
  *(undefined8 *)(param_4 + 0x12) = 0;
  *(undefined8 *)(param_4 + 0x14) = 0;
  *(undefined8 *)(param_4 + 0x16) = 0;
  *(undefined8 *)(param_4 + 0x18) = 0;
  *(undefined8 *)(param_4 + 0x1a) = 0;
  *(undefined8 *)(param_4 + 0x1e) = 0;
  *(undefined8 *)(param_4 + 0x20) = 0;
  *(undefined8 *)(param_4 + 0x22) = 0;
  *(undefined8 *)(param_4 + 0x24) = 0;
  *(undefined8 *)(param_4 + 0x26) = 0;
  *(undefined8 *)(param_4 + 0x28) = 0;
  *(undefined8 *)(param_4 + 0x2a) = 0;
  *(undefined8 *)(param_4 + 0x2c) = 0;
  plVar8[0x1b] = lVar18;
  plVar8[0x1a] = lVar14;
  lVar25 = *(long *)(param_4 + 0x3c);
  lVar24 = *(long *)(param_4 + 0x3a);
  plVar8[0x1e] = lVar28;
  plVar8[0x1d] = lVar27;
  lVar28 = *(long *)(param_4 + 0x48);
  lVar27 = *(long *)(param_4 + 0x46);
  lVar14 = *(long *)(param_4 + 0x4a);
  *(undefined8 *)(param_4 + 0x34) = 0;
  *(undefined8 *)(param_4 + 0x36) = 0;
  *(undefined8 *)(param_4 + 0x38) = 0;
  *(undefined8 *)(param_4 + 0x3a) = 0;
  *(undefined8 *)(param_4 + 0x3c) = 0;
  *(undefined8 *)(param_4 + 0x3e) = 0;
  *(undefined8 *)(param_4 + 0x46) = 0;
  *(undefined8 *)(param_4 + 0x48) = 0;
  *(undefined8 *)(param_4 + 0x4a) = 0;
  lVar18 = param_1[3];
  plVar8[0x22] = lVar12;
  plVar8[0x23] = lVar23;
  plVar8[0x21] = lVar25;
  plVar8[0x20] = lVar24;
  plVar8[0x27] = lVar28;
  plVar8[0x26] = lVar27;
  fVar26 = *(float *)(param_1 + 4);
  plVar8[0x28] = lVar14;
  *plVar8 = 0;
  plVar8[1] = uVar20;
  plVar8[0x24] = lVar19;
  if ((uVar22 == 0) || (fVar26 * (float)uVar22 < (float)(lVar18 + 1))) {
    if (uVar22 < 3) {
      uVar11 = 1;
    }
    else {
      uVar11 = (ulong)((uVar22 & uVar22 - 1) != 0);
    }
    uVar11 = uVar11 | uVar22 << 1;
    uVar22 = (ulong)((float)(lVar18 + 1) / fVar26);
    if (uVar11 <= uVar22) {
      uVar11 = uVar22;
    }
    if (uVar11 - 1 == 0) {
      uVar11 = 2;
    }
    else if ((uVar11 & uVar11 - 1) != 0) {
                    /* try { // try from 006be664 to 006be6db has its CatchHandler @ 006be79c */
      uVar11 = FUN_00819c08(uVar11);
    }
    uVar22 = param_1[1];
    if (uVar22 < uVar11) {
LAB_006be67c:
      FUN_006be7d0(param_1,uVar11);
    }
    else if (uVar11 < uVar22) {
      uVar9 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((uVar22 < 3) || ((uVar22 & uVar22 - 1) != 0)) {
        uVar9 = FUN_00819c08();
      }
      else if (1 < uVar9) {
        uVar9 = 1L << (-LZCOUNT(uVar9 - 1) & 0x3fU);
      }
      if (uVar11 <= uVar9) {
        uVar11 = uVar9;
      }
      if (uVar11 < uVar22) goto LAB_006be67c;
    }
    uVar22 = param_1[1];
    if ((uVar22 & uVar22 - 1) == 0) {
      unaff_x26 = (ulong)((int)uVar22 - 1U & uVar2);
      lVar12 = *param_1;
      plVar17 = *(long **)(lVar12 + unaff_x26 * 8);
      goto joined_r0x006be714;
    }
    if (uVar20 < uVar22) {
      lVar12 = *param_1;
      plVar17 = *(long **)(lVar12 + uVar20 * 8);
      unaff_x26 = uVar20;
      goto joined_r0x006be714;
    }
    uVar11 = 0;
    if (uVar22 != 0) {
      uVar11 = uVar20 / uVar22;
    }
    unaff_x26 = uVar20 - uVar11 * uVar22;
    lVar12 = *param_1;
    plVar17 = *(long **)(lVar12 + unaff_x26 * 8);
    if (plVar17 != (long *)0x0) goto LAB_006be5cc;
LAB_006be734:
    *plVar8 = *plVar1;
    *plVar1 = (long)plVar8;
    *(long **)(lVar12 + unaff_x26 * 8) = plVar1;
    if (*plVar8 != 0) {
      uVar20 = *(ulong *)(*plVar8 + 8);
      if ((uVar22 & uVar22 - 1) == 0) {
        *(long **)(lVar12 + (uVar20 & uVar22 - 1) * 8) = plVar8;
      }
      else {
        if (uVar22 <= uVar20) {
          uVar11 = 0;
          if (uVar22 != 0) {
            uVar11 = uVar20 / uVar22;
          }
          uVar20 = uVar20 - uVar11 * uVar22;
        }
        *(long **)(lVar12 + uVar20 * 8) = plVar8;
      }
    }
  }
  else {
    lVar12 = *param_1;
    plVar17 = *(long **)(lVar12 + unaff_x26 * 8);
joined_r0x006be714:
    if (plVar17 == (long *)0x0) goto LAB_006be734;
LAB_006be5cc:
    *plVar8 = *plVar17;
    *plVar17 = (long)plVar8;
  }
  uVar13 = 1;
  param_1[3] = param_1[3] + 1;
  lVar15 = *(long *)(lVar15 + 0x28);
joined_r0x006be45c:
  if (lVar15 != lVar10) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar8,uVar13);
  }
  return;
LAB_006be44c:
  uVar13 = 0;
  lVar15 = *(long *)(lVar15 + 0x28);
  goto joined_r0x006be45c;
}

