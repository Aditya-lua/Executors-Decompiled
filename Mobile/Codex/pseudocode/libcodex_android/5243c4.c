// function: FUN_005243c4
// address: 0x5243c4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_005243c4(long *param_1,uint *param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  ulong unaff_x24;
  float fVar12;
  
  uVar11 = param_1[1];
  uVar1 = *param_2;
  uVar9 = (ulong)uVar1;
  if (uVar11 != 0) {
    uVar3 = uVar11 - 1;
    uVar10 = (uint)uVar11;
    if ((uVar11 & uVar3) == 0) {
      unaff_x24 = (ulong)(uVar10 - 1 & uVar1);
      plVar5 = *(long **)(*param_1 + unaff_x24 * 8);
    }
    else {
      unaff_x24 = uVar9;
      if (uVar11 <= uVar9) {
        uVar2 = 0;
        if (uVar10 != 0) {
          uVar2 = uVar1 / uVar10;
        }
        unaff_x24 = (ulong)(uVar1 - uVar2 * uVar10);
      }
      plVar5 = *(long **)(*param_1 + unaff_x24 * 8);
    }
    if ((plVar5 != (long *)0x0) && (plVar5 = (long *)*plVar5, plVar5 != (long *)0x0)) {
      if ((uVar11 & uVar3) == 0) {
        do {
          if (plVar5[1] == uVar9) {
            if (*(uint *)(plVar5 + 2) == uVar1) {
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
          if (uVar3 == uVar9) {
            if (*(uint *)(plVar5 + 2) == uVar1) {
              return plVar5;
            }
          }
          else {
            if (uVar11 <= uVar3) {
              uVar8 = 0;
              if (uVar11 != 0) {
                uVar8 = uVar3 / uVar11;
              }
              uVar3 = uVar3 - uVar8 * uVar11;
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
  fVar12 = *(float *)(param_1 + 4);
  *plVar5 = 0;
  plVar5[1] = uVar9;
  *(undefined4 *)(plVar5 + 2) = *param_3;
  if ((uVar11 != 0) && ((float)(lVar4 + 1) <= fVar12 * (float)uVar11)) {
    lVar4 = *param_1;
    plVar6 = *(long **)(lVar4 + unaff_x24 * 8);
    goto joined_r0x005246b0;
  }
  if (uVar11 < 3) {
    uVar3 = 1;
  }
  else {
    uVar3 = (ulong)((uVar11 & uVar11 - 1) != 0);
  }
  uVar3 = uVar3 | uVar11 << 1;
  uVar8 = (ulong)((float)(lVar4 + 1) / fVar12);
  if (uVar3 <= uVar8) {
    uVar3 = uVar8;
  }
  if (uVar3 - 1 == 0) {
    uVar3 = 2;
  }
  else if ((uVar3 & uVar3 - 1) != 0) {
                    /* try { // try from 005245ac to 0052462f has its CatchHandler @ 005246b8 */
    uVar3 = FUN_00819c08(uVar3);
    uVar11 = param_1[1];
  }
  if (uVar11 < uVar3) {
LAB_005245c4:
    FUN_005246d0(param_1,uVar3);
  }
  else if (uVar3 < uVar11) {
    uVar8 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
    if ((uVar11 < 3) || ((uVar11 & uVar11 - 1) != 0)) {
      uVar8 = FUN_00819c08();
    }
    else if (1 < uVar8) {
      uVar8 = 1L << (-LZCOUNT(uVar8 - 1) & 0x3fU);
    }
    if (uVar3 <= uVar8) {
      uVar3 = uVar8;
    }
    if (uVar3 < uVar11) goto LAB_005245c4;
  }
  uVar11 = param_1[1];
  if ((uVar11 & uVar11 - 1) == 0) {
    unaff_x24 = (ulong)((int)uVar11 - 1U & uVar1);
    lVar4 = *param_1;
    plVar6 = *(long **)(lVar4 + unaff_x24 * 8);
  }
  else {
    if (uVar11 <= uVar9) {
      uVar3 = 0;
      if (uVar11 != 0) {
        uVar3 = uVar9 / uVar11;
      }
      uVar9 = uVar9 - uVar3 * uVar11;
    }
    lVar4 = *param_1;
    plVar6 = *(long **)(lVar4 + uVar9 * 8);
    unaff_x24 = uVar9;
  }
joined_r0x005246b0:
  if (plVar6 == (long *)0x0) {
    plVar6 = param_1 + 2;
    lVar7 = *plVar6;
    *plVar6 = (long)plVar5;
    *plVar5 = lVar7;
    *(long **)(lVar4 + unaff_x24 * 8) = plVar6;
    if (*plVar5 != 0) {
      uVar9 = *(ulong *)(*plVar5 + 8);
      if ((uVar11 & uVar11 - 1) == 0) {
        *(long **)(lVar4 + (uVar9 & uVar11 - 1) * 8) = plVar5;
      }
      else {
        if (uVar11 <= uVar9) {
          uVar3 = 0;
          if (uVar11 != 0) {
            uVar3 = uVar9 / uVar11;
          }
          uVar9 = uVar9 - uVar3 * uVar11;
        }
        *(long **)(lVar4 + uVar9 * 8) = plVar5;
      }
    }
  }
  else {
    *plVar5 = *plVar6;
    *plVar6 = (long)plVar5;
  }
  param_1[3] = param_1[3] + 1;
  return plVar5;
}

