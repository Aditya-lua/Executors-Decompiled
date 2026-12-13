// function: FUN_006564d8
// address: 0x6564d8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006564d8(long *param_1,uint *param_2,undefined4 *param_3,undefined8 param_4)

{
  long *plVar1;
  uint uVar2;
  undefined4 uVar3;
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
  ulong uVar14;
  uint uVar15;
  ulong uVar16;
  ulong unaff_x26;
  
  lVar11 = tpidr_el0;
  lVar8 = *(long *)(lVar11 + 0x28);
  uVar16 = param_1[1];
  uVar2 = *param_2;
  uVar14 = (ulong)uVar2;
  if (uVar16 != 0) {
    uVar9 = uVar16 - 1;
    uVar15 = (uint)uVar16;
    if ((uVar16 & uVar9) == 0) {
      unaff_x26 = (ulong)(uVar15 - 1 & uVar2);
      puVar12 = *(undefined8 **)(*param_1 + unaff_x26 * 8);
    }
    else {
      unaff_x26 = uVar14;
      if (uVar16 <= uVar14) {
        uVar4 = 0;
        if (uVar15 != 0) {
          uVar4 = uVar2 / uVar15;
        }
        unaff_x26 = (ulong)(uVar2 - uVar4 * uVar15);
      }
      puVar12 = *(undefined8 **)(*param_1 + unaff_x26 * 8);
    }
    if ((puVar12 != (undefined8 *)0x0) && (plVar5 = (long *)*puVar12, plVar5 != (long *)0x0)) {
      if ((uVar16 & uVar9) == 0) {
        do {
          if (plVar5[1] == uVar14) {
            if (*(uint *)(plVar5 + 2) == uVar2) goto LAB_006565e0;
          }
          else if ((plVar5[1] & uVar9) != unaff_x26) break;
          plVar5 = (long *)*plVar5;
        } while (plVar5 != (long *)0x0);
      }
      else {
        do {
          uVar9 = plVar5[1];
          if (uVar9 == uVar14) {
            if (*(uint *)(plVar5 + 2) == uVar2) goto LAB_006565e0;
          }
          else {
            if (uVar16 <= uVar9) {
              uVar6 = 0;
              if (uVar16 != 0) {
                uVar6 = uVar9 / uVar16;
              }
              uVar9 = uVar9 - uVar6 * uVar16;
            }
            if (uVar9 != unaff_x26) break;
          }
          plVar5 = (long *)*plVar5;
        } while (plVar5 != (long *)0x0);
      }
    }
  }
  plVar1 = param_1 + 2;
  plVar5 = (long *)FUN_00860984(0x100);
  uVar3 = *param_3;
  *plVar5 = 0;
  plVar5[1] = uVar14;
  *(undefined4 *)(plVar5 + 2) = uVar3;
                    /* try { // try from 00656618 to 00656623 has its CatchHandler @ 00656830 */
  FUN_005dad10(plVar5 + 3,param_4);
  if ((uVar16 == 0) || (*(float *)(param_1 + 4) * (float)uVar16 < (float)(param_1[3] + 1))) {
    if (uVar16 < 3) {
      uVar9 = 1;
    }
    else {
      uVar9 = (ulong)((uVar16 & uVar16 - 1) != 0);
    }
    uVar9 = uVar9 | uVar16 << 1;
    uVar16 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar9 <= uVar16) {
      uVar9 = uVar16;
    }
    if (uVar9 - 1 == 0) {
      uVar9 = 2;
    }
    else if ((uVar9 & uVar9 - 1) != 0) {
                    /* try { // try from 006566f4 to 0065676b has its CatchHandler @ 0065682c */
      uVar9 = FUN_00819c08(uVar9);
    }
    uVar16 = param_1[1];
    if (uVar16 < uVar9) {
LAB_0065670c:
      FUN_006568a4(param_1,uVar9);
    }
    else if (uVar9 < uVar16) {
      uVar6 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((uVar16 < 3) || ((uVar16 & uVar16 - 1) != 0)) {
        uVar6 = FUN_00819c08();
      }
      else if (1 < uVar6) {
        uVar6 = 1L << (-LZCOUNT(uVar6 - 1) & 0x3fU);
      }
      if (uVar9 <= uVar6) {
        uVar9 = uVar6;
      }
      if (uVar9 < uVar16) goto LAB_0065670c;
    }
    uVar16 = param_1[1];
    if ((uVar16 & uVar16 - 1) == 0) {
      unaff_x26 = (ulong)((int)uVar16 - 1U & uVar2);
      lVar10 = *param_1;
      plVar13 = *(long **)(lVar10 + unaff_x26 * 8);
      goto joined_r0x006567a4;
    }
    if (uVar14 < uVar16) {
      lVar10 = *param_1;
      plVar13 = *(long **)(lVar10 + uVar14 * 8);
      unaff_x26 = uVar14;
      goto joined_r0x006567a4;
    }
    uVar9 = 0;
    if (uVar16 != 0) {
      uVar9 = uVar14 / uVar16;
    }
    unaff_x26 = uVar14 - uVar9 * uVar16;
    lVar10 = *param_1;
    plVar13 = *(long **)(lVar10 + unaff_x26 * 8);
    if (plVar13 != (long *)0x0) goto LAB_00656660;
LAB_006567c4:
    *plVar5 = *plVar1;
    *plVar1 = (long)plVar5;
    *(long **)(lVar10 + unaff_x26 * 8) = plVar1;
    if (*plVar5 != 0) {
      uVar14 = *(ulong *)(*plVar5 + 8);
      if ((uVar16 & uVar16 - 1) == 0) {
        *(long **)(lVar10 + (uVar14 & uVar16 - 1) * 8) = plVar5;
      }
      else {
        if (uVar16 <= uVar14) {
          uVar9 = 0;
          if (uVar16 != 0) {
            uVar9 = uVar14 / uVar16;
          }
          uVar14 = uVar14 - uVar9 * uVar16;
        }
        *(long **)(lVar10 + uVar14 * 8) = plVar5;
      }
    }
  }
  else {
    lVar10 = *param_1;
    plVar13 = *(long **)(lVar10 + unaff_x26 * 8);
joined_r0x006567a4:
    if (plVar13 == (long *)0x0) goto LAB_006567c4;
LAB_00656660:
    *plVar5 = *plVar13;
    *plVar13 = (long)plVar5;
  }
  uVar7 = 1;
  param_1[3] = param_1[3] + 1;
  lVar11 = *(long *)(lVar11 + 0x28);
joined_r0x006565f0:
  if (lVar11 != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar5,uVar7);
  }
  return;
LAB_006565e0:
  uVar7 = 0;
  lVar11 = *(long *)(lVar11 + 0x28);
  goto joined_r0x006565f0;
}

