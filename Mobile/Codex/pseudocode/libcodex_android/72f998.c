// function: FUN_0072f998
// address: 0x72f998
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1  [16] FUN_0072f998(long *param_1,uint *param_2,undefined4 *param_3,undefined1 *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  long *plVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  ulong unaff_x25;
  float fVar15;
  undefined1 auVar16 [16];
  
  uVar14 = param_1[1];
  uVar1 = *param_2;
  uVar12 = (ulong)uVar1;
  if (uVar14 != 0) {
    uVar6 = uVar14 - 1;
    uVar13 = (uint)uVar14;
    if ((uVar14 & uVar6) == 0) {
      unaff_x25 = (ulong)(uVar13 - 1 & uVar1);
      puVar8 = *(undefined8 **)(*param_1 + unaff_x25 * 8);
    }
    else {
      unaff_x25 = uVar12;
      if (uVar14 <= uVar12) {
        uVar3 = 0;
        if (uVar13 != 0) {
          uVar3 = uVar1 / uVar13;
        }
        unaff_x25 = (ulong)(uVar1 - uVar3 * uVar13);
      }
      puVar8 = *(undefined8 **)(*param_1 + unaff_x25 * 8);
    }
    if ((puVar8 != (undefined8 *)0x0) && (plVar4 = (long *)*puVar8, plVar4 != (long *)0x0)) {
      if ((uVar14 & uVar6) == 0) {
        do {
          if (plVar4[1] == uVar12) {
            if (*(uint *)(plVar4 + 2) == uVar1) goto LAB_0072fa90;
          }
          else if ((plVar4[1] & uVar6) != unaff_x25) break;
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
      }
      else {
        do {
          uVar6 = plVar4[1];
          if (uVar6 == uVar12) {
            if (*(uint *)(plVar4 + 2) == uVar1) goto LAB_0072fa90;
          }
          else {
            if (uVar14 <= uVar6) {
              uVar11 = 0;
              if (uVar14 != 0) {
                uVar11 = uVar6 / uVar14;
              }
              uVar6 = uVar6 - uVar11 * uVar14;
            }
            if (uVar6 != unaff_x25) break;
          }
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
      }
    }
  }
  plVar4 = (long *)FUN_00860984(0x18);
  lVar7 = param_1[3];
  uVar2 = *param_3;
  fVar15 = *(float *)(param_1 + 4);
  *plVar4 = 0;
  plVar4[1] = uVar12;
  *(undefined4 *)(plVar4 + 2) = uVar2;
  *(undefined1 *)((long)plVar4 + 0x14) = *param_4;
  if ((uVar14 == 0) || (fVar15 * (float)uVar14 < (float)(lVar7 + 1))) {
    if (uVar14 < 3) {
      uVar6 = 1;
    }
    else {
      uVar6 = (ulong)((uVar14 & uVar14 - 1) != 0);
    }
    uVar6 = uVar6 | uVar14 << 1;
    uVar11 = (ulong)((float)(lVar7 + 1) / fVar15);
    if (uVar6 <= uVar11) {
      uVar6 = uVar11;
    }
    if (uVar6 - 1 == 0) {
      uVar6 = 2;
    }
    else if ((uVar6 & uVar6 - 1) != 0) {
                    /* try { // try from 0072fb7c to 0072fbff has its CatchHandler @ 0072fc8c */
      uVar6 = FUN_00819c08(uVar6);
      uVar14 = param_1[1];
    }
    if (uVar14 < uVar6) {
LAB_0072fb94:
      FUN_0072fca4(param_1,uVar6);
    }
    else if (uVar6 < uVar14) {
      uVar11 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((uVar14 < 3) || ((uVar14 & uVar14 - 1) != 0)) {
        uVar11 = FUN_00819c08();
      }
      else if (1 < uVar11) {
        uVar11 = 1L << (-LZCOUNT(uVar11 - 1) & 0x3fU);
      }
      if (uVar6 <= uVar11) {
        uVar6 = uVar11;
      }
      if (uVar6 < uVar14) goto LAB_0072fb94;
    }
    uVar14 = param_1[1];
    if ((uVar14 & uVar14 - 1) == 0) {
      uVar12 = (ulong)((int)uVar14 - 1U & uVar1);
      lVar7 = *param_1;
      plVar9 = *(long **)(lVar7 + uVar12 * 8);
      goto joined_r0x0072fc84;
    }
    if (uVar14 <= uVar12) {
      uVar6 = 0;
      if (uVar14 != 0) {
        uVar6 = uVar12 / uVar14;
      }
      uVar12 = uVar12 - uVar6 * uVar14;
    }
    lVar7 = *param_1;
    plVar9 = *(long **)(lVar7 + uVar12 * 8);
    if (plVar9 == (long *)0x0) goto LAB_0072faec;
LAB_0072fc3c:
    *plVar4 = *plVar9;
    *plVar9 = (long)plVar4;
  }
  else {
    lVar7 = *param_1;
    plVar9 = *(long **)(lVar7 + unaff_x25 * 8);
    uVar12 = unaff_x25;
joined_r0x0072fc84:
    if (plVar9 != (long *)0x0) goto LAB_0072fc3c;
LAB_0072faec:
    plVar9 = param_1 + 2;
    lVar10 = *plVar9;
    *plVar9 = (long)plVar4;
    *plVar4 = lVar10;
    *(long **)(lVar7 + uVar12 * 8) = plVar9;
    if (*plVar4 != 0) {
      uVar12 = *(ulong *)(*plVar4 + 8);
      if ((uVar14 & uVar14 - 1) == 0) {
        *(long **)(lVar7 + (uVar12 & uVar14 - 1) * 8) = plVar4;
      }
      else {
        if (uVar14 <= uVar12) {
          uVar6 = 0;
          if (uVar14 != 0) {
            uVar6 = uVar12 / uVar14;
          }
          uVar12 = uVar12 - uVar6 * uVar14;
        }
        *(long **)(lVar7 + uVar12 * 8) = plVar4;
      }
    }
  }
  uVar5 = 1;
  param_1[3] = param_1[3] + 1;
LAB_0072fc58:
  auVar16._8_8_ = uVar5;
  auVar16._0_8_ = plVar4;
  return auVar16;
LAB_0072fa90:
  uVar5 = 0;
  goto LAB_0072fc58;
}

