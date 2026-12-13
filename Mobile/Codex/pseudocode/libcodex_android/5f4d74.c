// function: FUN_005f4d74
// address: 0x5f4d74
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1  [16] FUN_005f4d74(long *param_1,uint *param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  long *plVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 *puVar9;
  long *plVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  ulong unaff_x25;
  float fVar16;
  undefined1 auVar17 [16];
  
  uVar15 = param_1[1];
  uVar1 = *param_2;
  uVar13 = (ulong)uVar1;
  if (uVar15 != 0) {
    uVar7 = uVar15 - 1;
    uVar14 = (uint)uVar15;
    if ((uVar15 & uVar7) == 0) {
      unaff_x25 = (ulong)(uVar14 - 1 & uVar1);
      puVar9 = *(undefined8 **)(*param_1 + unaff_x25 * 8);
    }
    else {
      unaff_x25 = uVar13;
      if (uVar15 <= uVar13) {
        uVar4 = 0;
        if (uVar14 != 0) {
          uVar4 = uVar1 / uVar14;
        }
        unaff_x25 = (ulong)(uVar1 - uVar4 * uVar14);
      }
      puVar9 = *(undefined8 **)(*param_1 + unaff_x25 * 8);
    }
    if ((puVar9 != (undefined8 *)0x0) && (plVar5 = (long *)*puVar9, plVar5 != (long *)0x0)) {
      if ((uVar15 & uVar7) == 0) {
        do {
          if (plVar5[1] == uVar13) {
            if (*(uint *)(plVar5 + 2) == uVar1) goto LAB_005f4e6c;
          }
          else if ((plVar5[1] & uVar7) != unaff_x25) break;
          plVar5 = (long *)*plVar5;
        } while (plVar5 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar5[1];
          if (uVar7 == uVar13) {
            if (*(uint *)(plVar5 + 2) == uVar1) goto LAB_005f4e6c;
          }
          else {
            if (uVar15 <= uVar7) {
              uVar12 = 0;
              if (uVar15 != 0) {
                uVar12 = uVar7 / uVar15;
              }
              uVar7 = uVar7 - uVar12 * uVar15;
            }
            if (uVar7 != unaff_x25) break;
          }
          plVar5 = (long *)*plVar5;
        } while (plVar5 != (long *)0x0);
      }
    }
  }
  plVar5 = (long *)FUN_00860984(0x18);
  lVar8 = param_1[3];
  uVar2 = *param_3;
  fVar16 = *(float *)(param_1 + 4);
  *plVar5 = 0;
  plVar5[1] = uVar13;
  uVar3 = *param_4;
  *(undefined4 *)(plVar5 + 2) = uVar2;
  *(undefined4 *)((long)plVar5 + 0x14) = uVar3;
  if ((uVar15 == 0) || (fVar16 * (float)uVar15 < (float)(lVar8 + 1))) {
    if (uVar15 < 3) {
      uVar7 = 1;
    }
    else {
      uVar7 = (ulong)((uVar15 & uVar15 - 1) != 0);
    }
    uVar7 = uVar7 | uVar15 << 1;
    uVar12 = (ulong)((float)(lVar8 + 1) / fVar16);
    if (uVar7 <= uVar12) {
      uVar7 = uVar12;
    }
    if (uVar7 - 1 == 0) {
      uVar7 = 2;
    }
    else if ((uVar7 & uVar7 - 1) != 0) {
                    /* try { // try from 005f4f54 to 005f4fd7 has its CatchHandler @ 005f5064 */
      uVar7 = FUN_00819c08(uVar7);
      uVar15 = param_1[1];
    }
    if (uVar15 < uVar7) {
LAB_005f4f6c:
      FUN_005f3c30(param_1,uVar7);
    }
    else if (uVar7 < uVar15) {
      uVar12 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((uVar15 < 3) || ((uVar15 & uVar15 - 1) != 0)) {
        uVar12 = FUN_00819c08();
      }
      else if (1 < uVar12) {
        uVar12 = 1L << (-LZCOUNT(uVar12 - 1) & 0x3fU);
      }
      if (uVar7 <= uVar12) {
        uVar7 = uVar12;
      }
      if (uVar7 < uVar15) goto LAB_005f4f6c;
    }
    uVar15 = param_1[1];
    if ((uVar15 & uVar15 - 1) == 0) {
      uVar13 = (ulong)((int)uVar15 - 1U & uVar1);
      lVar8 = *param_1;
      plVar10 = *(long **)(lVar8 + uVar13 * 8);
      goto joined_r0x005f505c;
    }
    if (uVar15 <= uVar13) {
      uVar7 = 0;
      if (uVar15 != 0) {
        uVar7 = uVar13 / uVar15;
      }
      uVar13 = uVar13 - uVar7 * uVar15;
    }
    lVar8 = *param_1;
    plVar10 = *(long **)(lVar8 + uVar13 * 8);
    if (plVar10 == (long *)0x0) goto LAB_005f4ec4;
LAB_005f5014:
    *plVar5 = *plVar10;
    *plVar10 = (long)plVar5;
  }
  else {
    lVar8 = *param_1;
    plVar10 = *(long **)(lVar8 + unaff_x25 * 8);
    uVar13 = unaff_x25;
joined_r0x005f505c:
    if (plVar10 != (long *)0x0) goto LAB_005f5014;
LAB_005f4ec4:
    plVar10 = param_1 + 2;
    lVar11 = *plVar10;
    *plVar10 = (long)plVar5;
    *plVar5 = lVar11;
    *(long **)(lVar8 + uVar13 * 8) = plVar10;
    if (*plVar5 != 0) {
      uVar13 = *(ulong *)(*plVar5 + 8);
      if ((uVar15 & uVar15 - 1) == 0) {
        *(long **)(lVar8 + (uVar13 & uVar15 - 1) * 8) = plVar5;
      }
      else {
        if (uVar15 <= uVar13) {
          uVar7 = 0;
          if (uVar15 != 0) {
            uVar7 = uVar13 / uVar15;
          }
          uVar13 = uVar13 - uVar7 * uVar15;
        }
        *(long **)(lVar8 + uVar13 * 8) = plVar5;
      }
    }
  }
  uVar6 = 1;
  param_1[3] = param_1[3] + 1;
LAB_005f5030:
  auVar17._8_8_ = uVar6;
  auVar17._0_8_ = plVar5;
  return auVar17;
LAB_005f4e6c:
  uVar6 = 0;
  goto LAB_005f5030;
}

