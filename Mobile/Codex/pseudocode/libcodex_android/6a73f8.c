// function: FUN_006a73f8
// address: 0x6a73f8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_006a73f8(long *param_1,undefined4 *param_2,undefined4 *param_3,ulong param_4)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  ulong uVar13;
  uint uVar14;
  long *unaff_x23;
  ulong uVar15;
  float fVar16;
  undefined1 auVar17 [16];
  
  lVar8 = param_1[2];
  plVar12 = (long *)*param_1;
  uVar15 = 0x34f72c234f72c235;
  if (param_4 <= (ulong)((lVar8 - (long)plVar12 >> 3) * 0x34f72c234f72c235)) {
    plVar9 = (long *)param_1[1];
    lVar8 = (long)plVar9 - (long)plVar12;
    if ((ulong)((lVar8 >> 3) * 0x34f72c234f72c235) < param_4) {
      puVar6 = (undefined4 *)((long)param_2 + lVar8);
      plVar4 = param_1;
      if (plVar9 != plVar12) {
        do {
          plVar4 = (long *)FUN_005f20e4(plVar12,param_2);
          lVar8 = lVar8 + -0xe8;
          param_2 = param_2 + 0x3a;
          plVar12 = plVar12 + 0x1d;
        } while (lVar8 != 0);
        plVar9 = (long *)param_1[1];
      }
      if (puVar6 != param_3) {
        lVar8 = 0;
        do {
                    /* try { // try from 006a74d8 to 006a74e3 has its CatchHandler @ 006a7644 */
          plVar4 = (long *)FUN_005dad10((long)plVar9 + lVar8,(long)puVar6 + lVar8);
          lVar8 = lVar8 + 0xe8;
        } while ((undefined4 *)((long)puVar6 + lVar8) != param_3);
        plVar9 = (long *)((long)plVar9 + lVar8);
      }
      param_1[1] = (long)plVar9;
      return plVar4;
    }
    plVar4 = param_1;
    if (param_2 != param_3) {
      do {
        plVar4 = (long *)FUN_005f20e4(plVar12,param_2);
        param_2 = param_2 + 0x3a;
        plVar12 = plVar12 + 0x1d;
      } while (param_2 != param_3);
      plVar9 = (long *)param_1[1];
    }
    while (plVar12 != plVar9) {
      plVar9 = plVar9 + -0x1d;
      plVar4 = (long *)FUN_00526810(plVar9);
    }
LAB_006a7620:
    param_1[1] = (long)plVar12;
    return plVar4;
  }
  puVar6 = param_3;
  if (plVar12 != (long *)0x0) {
    unaff_x23 = (long *)param_1[1];
    if (plVar12 == unaff_x23) {
      plVar9 = plVar12;
    }
    else {
      do {
        unaff_x23 = unaff_x23 + -0x1d;
        FUN_00526810(unaff_x23);
      } while (unaff_x23 != plVar12);
      plVar9 = (long *)*param_1;
    }
    param_1[1] = (long)plVar12;
    free(plVar9);
    lVar8 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (param_4 < 0x11a7b9611a7b962) {
    uVar10 = (lVar8 >> 3) * 0x69ee58469ee5846a;
    if (uVar10 <= param_4) {
      uVar10 = param_4;
    }
    if (0x8d3dcb08d3dcaf < (ulong)((lVar8 >> 3) * 0x34f72c234f72c235)) {
      uVar10 = 0x11a7b9611a7b961;
    }
    if (uVar10 < 0x11a7b9611a7b962) {
      plVar12 = (long *)FUN_00860984(uVar10 * 0xe8);
      *param_1 = (long)plVar12;
      param_1[1] = (long)plVar12;
      param_1[2] = (long)(plVar12 + uVar10 * 0x1d);
      plVar4 = plVar12;
      if (param_2 != param_3) {
        lVar8 = 0;
        do {
                    /* try { // try from 006a7600 to 006a760b has its CatchHandler @ 006a7674 */
          plVar4 = (long *)FUN_005dad10((long)plVar12 + lVar8,(long)param_2 + lVar8);
          lVar8 = lVar8 + 0xe8;
        } while ((undefined4 *)((long)param_2 + lVar8) != param_3);
        plVar12 = (long *)((long)plVar12 + lVar8);
      }
      goto LAB_006a7620;
    }
  }
  uVar5 = FUN_00654fa0(param_1);
                    /* catch() { ... } // from try @ 006a74d8 with catch @ 006a7644 */
  if (plVar12 != (long *)0x0) {
    lVar8 = -(long)plVar12;
    do {
      param_2 = param_2 + -0x3a;
      FUN_00526810(param_2);
      lVar8 = lVar8 + 0xe8;
    } while (lVar8 != 0);
  }
  param_1[1] = (long)unaff_x23;
  uVar5 = FUN_0085cbfc(uVar5);
                    /* catch() { ... } // from try @ 006a7600 with catch @ 006a7674 */
  if (unaff_x23 != (long *)0x0) {
    lVar11 = 0x34f72c234f72c14d;
    lVar8 = -(long)unaff_x23;
    do {
      FUN_00526810(lVar11);
      lVar8 = lVar8 + 0xe8;
      lVar11 = lVar11 + -0xe8;
    } while (lVar8 != 0);
  }
  param_1[1] = 0;
  auVar17 = FUN_0085cbfc(uVar5);
  plVar12 = auVar17._0_8_;
  uVar10 = plVar12[1];
  uVar1 = *auVar17._8_8_;
  uVar13 = (ulong)uVar1;
  if (uVar10 != 0) {
    uVar7 = uVar10 - 1;
    uVar14 = (uint)uVar10;
    if ((uVar10 & uVar7) == 0) {
      uVar15 = (ulong)(uVar14 - 1 & uVar1);
      plVar9 = *(long **)(*plVar12 + uVar15 * 8);
    }
    else {
      uVar15 = uVar13;
      if (uVar10 <= uVar13) {
        uVar2 = 0;
        if (uVar14 != 0) {
          uVar2 = uVar1 / uVar14;
        }
        uVar15 = (ulong)(uVar1 - uVar2 * uVar14);
      }
      plVar9 = *(long **)(*plVar12 + uVar15 * 8);
    }
    if ((plVar9 != (long *)0x0) && (plVar9 = (long *)*plVar9, plVar9 != (long *)0x0)) {
      if ((uVar10 & uVar7) == 0) {
        do {
          if (plVar9[1] == uVar13) {
            if (*(uint *)(plVar9 + 2) == uVar1) {
              return plVar9;
            }
          }
          else if ((plVar9[1] & uVar7) != uVar15) break;
          plVar9 = (long *)*plVar9;
        } while (plVar9 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar9[1];
          if (uVar7 == uVar13) {
            if (*(uint *)(plVar9 + 2) == uVar1) {
              return plVar9;
            }
          }
          else {
            if (uVar10 <= uVar7) {
              uVar3 = 0;
              if (uVar10 != 0) {
                uVar3 = uVar7 / uVar10;
              }
              uVar7 = uVar7 - uVar3 * uVar10;
            }
            if (uVar7 != uVar15) break;
          }
          plVar9 = (long *)*plVar9;
        } while (plVar9 != (long *)0x0);
      }
    }
  }
  plVar9 = (long *)FUN_00860984(0x18);
  lVar8 = plVar12[3];
  fVar16 = *(float *)(plVar12 + 4);
  *plVar9 = 0;
  plVar9[1] = uVar13;
  *(undefined4 *)(plVar9 + 2) = *puVar6;
  if ((uVar10 != 0) && ((float)(lVar8 + 1) <= fVar16 * (float)uVar10)) {
    lVar8 = *plVar12;
    plVar4 = *(long **)(lVar8 + uVar15 * 8);
    goto joined_r0x006a7990;
  }
  if (uVar10 < 3) {
    uVar15 = 1;
  }
  else {
    uVar15 = (ulong)((uVar10 & uVar10 - 1) != 0);
  }
  uVar15 = uVar15 | uVar10 << 1;
  uVar7 = (ulong)((float)(lVar8 + 1) / fVar16);
  if (uVar15 <= uVar7) {
    uVar15 = uVar7;
  }
  if (uVar15 - 1 == 0) {
    uVar15 = 2;
  }
  else if ((uVar15 & uVar15 - 1) != 0) {
    uVar15 = FUN_00819c08(uVar15);
    uVar10 = plVar12[1];
  }
  if (uVar10 < uVar15) {
LAB_006a78a4:
    FUN_005246d0(plVar12,uVar15);
  }
  else if (uVar15 < uVar10) {
    uVar7 = (ulong)((float)(ulong)plVar12[3] / *(float *)(plVar12 + 4));
    if ((uVar10 < 3) || ((uVar10 & uVar10 - 1) != 0)) {
      uVar7 = FUN_00819c08();
    }
    else if (1 < uVar7) {
      uVar7 = 1L << (-LZCOUNT(uVar7 - 1) & 0x3fU);
    }
    if (uVar15 <= uVar7) {
      uVar15 = uVar7;
    }
    if (uVar15 < uVar10) goto LAB_006a78a4;
  }
  uVar10 = plVar12[1];
  if ((uVar10 & uVar10 - 1) == 0) {
    uVar15 = (ulong)((int)uVar10 - 1U & uVar1);
    lVar8 = *plVar12;
    plVar4 = *(long **)(lVar8 + uVar15 * 8);
  }
  else {
    if (uVar10 <= uVar13) {
      uVar15 = 0;
      if (uVar10 != 0) {
        uVar15 = uVar13 / uVar10;
      }
      uVar13 = uVar13 - uVar15 * uVar10;
    }
    lVar8 = *plVar12;
    plVar4 = *(long **)(lVar8 + uVar13 * 8);
    uVar15 = uVar13;
  }
joined_r0x006a7990:
  if (plVar4 == (long *)0x0) {
    plVar4 = plVar12 + 2;
    lVar11 = *plVar4;
    *plVar4 = (long)plVar9;
    *plVar9 = lVar11;
    *(long **)(lVar8 + uVar15 * 8) = plVar4;
    if (*plVar9 != 0) {
      uVar15 = *(ulong *)(*plVar9 + 8);
      if ((uVar10 & uVar10 - 1) == 0) {
        *(long **)(lVar8 + (uVar15 & uVar10 - 1) * 8) = plVar9;
      }
      else {
        if (uVar10 <= uVar15) {
          uVar13 = 0;
          if (uVar10 != 0) {
            uVar13 = uVar15 / uVar10;
          }
          uVar15 = uVar15 - uVar13 * uVar10;
        }
        *(long **)(lVar8 + uVar15 * 8) = plVar9;
      }
    }
  }
  else {
    *plVar9 = *plVar4;
    *plVar4 = (long)plVar9;
  }
  plVar12[3] = plVar12[3] + 1;
  return plVar9;
}

