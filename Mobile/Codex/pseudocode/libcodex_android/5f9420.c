// function: FUN_005f9420
// address: 0x5f9420
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_005f9420(long *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined1 uVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined1 *puVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  ulong unaff_x24;
  float fVar14;
  
  uVar13 = param_1[1];
  uVar11 = (ulong)*param_2;
  if (uVar13 != 0) {
    uVar3 = uVar13 - 1;
    uVar12 = (uint)uVar13;
    uVar10 = (uint)*param_2;
    if ((uVar13 & uVar3) == 0) {
      unaff_x24 = uVar12 - 1 & uVar11;
      plVar5 = *(long **)(*param_1 + unaff_x24 * 8);
    }
    else {
      unaff_x24 = uVar11;
      if (uVar13 <= uVar11) {
        uVar2 = 0;
        if (uVar12 != 0) {
          uVar2 = uVar10 / uVar12;
        }
        unaff_x24 = (ulong)(uVar10 - uVar2 * uVar12);
      }
      plVar5 = *(long **)(*param_1 + unaff_x24 * 8);
    }
    if ((plVar5 != (long *)0x0) && (plVar5 = (long *)*plVar5, plVar5 != (long *)0x0)) {
      if ((uVar13 & uVar3) == 0) {
        do {
          if (plVar5[1] == uVar11) {
            if (*(byte *)(plVar5 + 2) == uVar10) {
              return plVar5;
            }
          }
          else if ((plVar5[1] & uVar3) != unaff_x24) break;
          plVar5 = (long *)*plVar5;
        } while (plVar5 != (long *)0x0);
      }
      else {
        do {
          uVar3 = plVar5[1];
          if (uVar3 == uVar11) {
            if (*(byte *)(plVar5 + 2) == uVar10) {
              return plVar5;
            }
          }
          else {
            if (uVar13 <= uVar3) {
              uVar9 = 0;
              if (uVar13 != 0) {
                uVar9 = uVar3 / uVar13;
              }
              uVar3 = uVar3 - uVar9 * uVar13;
            }
            if (uVar3 != unaff_x24) break;
          }
          plVar5 = (long *)*plVar5;
        } while (plVar5 != (long *)0x0);
      }
    }
  }
  plVar5 = (long *)FUN_00860984(0x18);
  lVar4 = param_1[3];
  puVar6 = (undefined1 *)*param_4;
  *plVar5 = 0;
  plVar5[1] = uVar11;
  fVar14 = *(float *)(param_1 + 4);
  uVar1 = *puVar6;
  *(undefined4 *)((long)plVar5 + 0x14) = 0;
  *(undefined1 *)(plVar5 + 2) = uVar1;
  if ((uVar13 != 0) && ((float)(lVar4 + 1) <= fVar14 * (float)uVar13)) {
    lVar4 = *param_1;
    plVar7 = *(long **)(lVar4 + unaff_x24 * 8);
    goto joined_r0x005f9714;
  }
  if (uVar13 < 3) {
    uVar3 = 1;
  }
  else {
    uVar3 = (ulong)((uVar13 & uVar13 - 1) != 0);
  }
  uVar3 = uVar3 | uVar13 << 1;
  uVar9 = (ulong)((float)(lVar4 + 1) / fVar14);
  if (uVar3 <= uVar9) {
    uVar3 = uVar9;
  }
  if (uVar3 - 1 == 0) {
    uVar3 = 2;
  }
  else if ((uVar3 & uVar3 - 1) != 0) {
                    /* try { // try from 005f9610 to 005f9693 has its CatchHandler @ 005f971c */
    uVar3 = FUN_00819c08(uVar3);
    uVar13 = param_1[1];
  }
  if (uVar13 < uVar3) {
LAB_005f9628:
    FUN_005f40ec(param_1,uVar3);
  }
  else if (uVar3 < uVar13) {
    uVar9 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
    if ((uVar13 < 3) || ((uVar13 & uVar13 - 1) != 0)) {
      uVar9 = FUN_00819c08();
    }
    else if (1 < uVar9) {
      uVar9 = 1L << (-LZCOUNT(uVar9 - 1) & 0x3fU);
    }
    if (uVar3 <= uVar9) {
      uVar3 = uVar9;
    }
    if (uVar3 < uVar13) goto LAB_005f9628;
  }
  uVar13 = param_1[1];
  if ((uVar13 & uVar13 - 1) == 0) {
    unaff_x24 = (int)uVar13 - 1 & uVar11;
    lVar4 = *param_1;
    plVar7 = *(long **)(lVar4 + unaff_x24 * 8);
  }
  else {
    if (uVar13 <= uVar11) {
      uVar3 = 0;
      if (uVar13 != 0) {
        uVar3 = uVar11 / uVar13;
      }
      uVar11 = uVar11 - uVar3 * uVar13;
    }
    lVar4 = *param_1;
    plVar7 = *(long **)(lVar4 + uVar11 * 8);
    unaff_x24 = uVar11;
  }
joined_r0x005f9714:
  if (plVar7 == (long *)0x0) {
    plVar7 = param_1 + 2;
    lVar8 = *plVar7;
    *plVar7 = (long)plVar5;
    *plVar5 = lVar8;
    *(long **)(lVar4 + unaff_x24 * 8) = plVar7;
    if (*plVar5 != 0) {
      uVar11 = *(ulong *)(*plVar5 + 8);
      if ((uVar13 & uVar13 - 1) == 0) {
        *(long **)(lVar4 + (uVar11 & uVar13 - 1) * 8) = plVar5;
      }
      else {
        if (uVar13 <= uVar11) {
          uVar3 = 0;
          if (uVar13 != 0) {
            uVar3 = uVar11 / uVar13;
          }
          uVar11 = uVar11 - uVar3 * uVar13;
        }
        *(long **)(lVar4 + uVar11 * 8) = plVar5;
      }
    }
  }
  else {
    *plVar5 = *plVar7;
    *plVar7 = (long)plVar5;
  }
  param_1[3] = param_1[3] + 1;
  return plVar5;
}

