// function: FUN_005f475c
// address: 0x5f475c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1  [16] FUN_005f475c(long *param_1,byte *param_2,undefined1 *param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  uint uVar2;
  long *plVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  ulong unaff_x25;
  float fVar15;
  undefined1 auVar16 [16];
  
  uVar14 = param_1[1];
  uVar12 = (ulong)*param_2;
  if (uVar14 != 0) {
    uVar5 = uVar14 - 1;
    uVar13 = (uint)uVar14;
    uVar11 = (uint)*param_2;
    if ((uVar14 & uVar5) == 0) {
      unaff_x25 = uVar13 - 1 & uVar12;
      puVar7 = *(undefined8 **)(*param_1 + unaff_x25 * 8);
    }
    else {
      unaff_x25 = uVar12;
      if (uVar14 <= uVar12) {
        uVar2 = 0;
        if (uVar13 != 0) {
          uVar2 = uVar11 / uVar13;
        }
        unaff_x25 = (ulong)(uVar11 - uVar2 * uVar13);
      }
      puVar7 = *(undefined8 **)(*param_1 + unaff_x25 * 8);
    }
    if ((puVar7 != (undefined8 *)0x0) && (plVar3 = (long *)*puVar7, plVar3 != (long *)0x0)) {
      if ((uVar14 & uVar5) == 0) {
        do {
          if (plVar3[1] == uVar12) {
            if (*(byte *)(plVar3 + 2) == uVar11) goto LAB_005f4854;
          }
          else if ((plVar3[1] & uVar5) != unaff_x25) break;
          plVar3 = (long *)*plVar3;
        } while (plVar3 != (long *)0x0);
      }
      else {
        do {
          uVar5 = plVar3[1];
          if (uVar5 == uVar12) {
            if (*(byte *)(plVar3 + 2) == uVar11) goto LAB_005f4854;
          }
          else {
            if (uVar14 <= uVar5) {
              uVar10 = 0;
              if (uVar14 != 0) {
                uVar10 = uVar5 / uVar14;
              }
              uVar5 = uVar5 - uVar10 * uVar14;
            }
            if (uVar5 != unaff_x25) break;
          }
          plVar3 = (long *)*plVar3;
        } while (plVar3 != (long *)0x0);
      }
    }
  }
  plVar3 = (long *)FUN_00860984(0x18);
  lVar6 = param_1[3];
  uVar1 = *param_3;
  fVar15 = *(float *)(param_1 + 4);
  *plVar3 = 0;
  plVar3[1] = uVar12;
  *(undefined1 *)(plVar3 + 2) = uVar1;
  *(undefined4 *)((long)plVar3 + 0x14) = *param_4;
  if ((uVar14 == 0) || (fVar15 * (float)uVar14 < (float)(lVar6 + 1))) {
    if (uVar14 < 3) {
      uVar5 = 1;
    }
    else {
      uVar5 = (ulong)((uVar14 & uVar14 - 1) != 0);
    }
    uVar5 = uVar5 | uVar14 << 1;
    uVar10 = (ulong)((float)(lVar6 + 1) / fVar15);
    if (uVar5 <= uVar10) {
      uVar5 = uVar10;
    }
    if (uVar5 - 1 == 0) {
      uVar5 = 2;
    }
    else if ((uVar5 & uVar5 - 1) != 0) {
                    /* try { // try from 005f4940 to 005f49c3 has its CatchHandler @ 005f4a50 */
      uVar5 = FUN_00819c08(uVar5);
      uVar14 = param_1[1];
    }
    if (uVar14 < uVar5) {
LAB_005f4958:
      FUN_005f40ec(param_1,uVar5);
    }
    else if (uVar5 < uVar14) {
      uVar10 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((uVar14 < 3) || ((uVar14 & uVar14 - 1) != 0)) {
        uVar10 = FUN_00819c08();
      }
      else if (1 < uVar10) {
        uVar10 = 1L << (-LZCOUNT(uVar10 - 1) & 0x3fU);
      }
      if (uVar5 <= uVar10) {
        uVar5 = uVar10;
      }
      if (uVar5 < uVar14) goto LAB_005f4958;
    }
    uVar14 = param_1[1];
    if ((uVar14 & uVar14 - 1) == 0) {
      uVar12 = (int)uVar14 - 1 & uVar12;
      lVar6 = *param_1;
      plVar8 = *(long **)(lVar6 + uVar12 * 8);
      goto joined_r0x005f4a48;
    }
    if (uVar14 <= uVar12) {
      uVar5 = 0;
      if (uVar14 != 0) {
        uVar5 = uVar12 / uVar14;
      }
      uVar12 = uVar12 - uVar5 * uVar14;
    }
    lVar6 = *param_1;
    plVar8 = *(long **)(lVar6 + uVar12 * 8);
    if (plVar8 == (long *)0x0) goto LAB_005f48b0;
LAB_005f4a00:
    *plVar3 = *plVar8;
    *plVar8 = (long)plVar3;
  }
  else {
    lVar6 = *param_1;
    plVar8 = *(long **)(lVar6 + unaff_x25 * 8);
    uVar12 = unaff_x25;
joined_r0x005f4a48:
    if (plVar8 != (long *)0x0) goto LAB_005f4a00;
LAB_005f48b0:
    plVar8 = param_1 + 2;
    lVar9 = *plVar8;
    *plVar8 = (long)plVar3;
    *plVar3 = lVar9;
    *(long **)(lVar6 + uVar12 * 8) = plVar8;
    if (*plVar3 != 0) {
      uVar12 = *(ulong *)(*plVar3 + 8);
      if ((uVar14 & uVar14 - 1) == 0) {
        *(long **)(lVar6 + (uVar12 & uVar14 - 1) * 8) = plVar3;
      }
      else {
        if (uVar14 <= uVar12) {
          uVar5 = 0;
          if (uVar14 != 0) {
            uVar5 = uVar12 / uVar14;
          }
          uVar12 = uVar12 - uVar5 * uVar14;
        }
        *(long **)(lVar6 + uVar12 * 8) = plVar3;
      }
    }
  }
  uVar4 = 1;
  param_1[3] = param_1[3] + 1;
LAB_005f4a1c:
  auVar16._8_8_ = uVar4;
  auVar16._0_8_ = plVar3;
  return auVar16;
LAB_005f4854:
  uVar4 = 0;
  goto LAB_005f4a1c;
}

