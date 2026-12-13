// function: FUN_0067efb4
// address: 0x67efb4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_0067efb4(long *param_1,byte *param_2,undefined1 *param_3)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  ulong unaff_x24;
  float fVar12;
  
  uVar11 = param_1[1];
  uVar9 = (ulong)*param_2;
  if (uVar11 != 0) {
    uVar2 = uVar11 - 1;
    uVar10 = (uint)uVar11;
    uVar8 = (uint)*param_2;
    if ((uVar11 & uVar2) == 0) {
      unaff_x24 = uVar10 - 1 & uVar9;
      plVar4 = *(long **)(*param_1 + unaff_x24 * 8);
    }
    else {
      unaff_x24 = uVar9;
      if (uVar11 <= uVar9) {
        uVar1 = 0;
        if (uVar10 != 0) {
          uVar1 = uVar8 / uVar10;
        }
        unaff_x24 = (ulong)(uVar8 - uVar1 * uVar10);
      }
      plVar4 = *(long **)(*param_1 + unaff_x24 * 8);
    }
    if ((plVar4 != (long *)0x0) && (plVar4 = (long *)*plVar4, plVar4 != (long *)0x0)) {
      if ((uVar11 & uVar2) == 0) {
        do {
          if (plVar4[1] == uVar9) {
            if (*(byte *)(plVar4 + 2) == uVar8) {
              return plVar4;
            }
          }
          else if ((plVar4[1] & uVar2) != unaff_x24) break;
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
      }
      else {
        do {
          uVar2 = plVar4[1];
          if (uVar2 == uVar9) {
            if (*(byte *)(plVar4 + 2) == uVar8) {
              return plVar4;
            }
          }
          else {
            if (uVar11 <= uVar2) {
              uVar7 = 0;
              if (uVar11 != 0) {
                uVar7 = uVar2 / uVar11;
              }
              uVar2 = uVar2 - uVar7 * uVar11;
            }
            if (uVar2 != unaff_x24) break;
          }
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
      }
    }
  }
  plVar4 = (long *)FUN_00860984(0x18);
  lVar3 = param_1[3];
  fVar12 = *(float *)(param_1 + 4);
  *plVar4 = 0;
  plVar4[1] = uVar9;
  *(undefined1 *)(plVar4 + 2) = *param_3;
  if ((uVar11 != 0) && ((float)(lVar3 + 1) <= fVar12 * (float)uVar11)) {
    lVar3 = *param_1;
    plVar5 = *(long **)(lVar3 + unaff_x24 * 8);
    goto joined_r0x0067f2a0;
  }
  if (uVar11 < 3) {
    uVar2 = 1;
  }
  else {
    uVar2 = (ulong)((uVar11 & uVar11 - 1) != 0);
  }
  uVar2 = uVar2 | uVar11 << 1;
  uVar7 = (ulong)((float)(lVar3 + 1) / fVar12);
  if (uVar2 <= uVar7) {
    uVar2 = uVar7;
  }
  if (uVar2 - 1 == 0) {
    uVar2 = 2;
  }
  else if ((uVar2 & uVar2 - 1) != 0) {
                    /* try { // try from 0067f19c to 0067f21f has its CatchHandler @ 0067f2a8 */
    uVar2 = FUN_00819c08(uVar2);
    uVar11 = param_1[1];
  }
  if (uVar11 < uVar2) {
LAB_0067f1b4:
    FUN_005f80cc(param_1,uVar2);
  }
  else if (uVar2 < uVar11) {
    uVar7 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
    if ((uVar11 < 3) || ((uVar11 & uVar11 - 1) != 0)) {
      uVar7 = FUN_00819c08();
    }
    else if (1 < uVar7) {
      uVar7 = 1L << (-LZCOUNT(uVar7 - 1) & 0x3fU);
    }
    if (uVar2 <= uVar7) {
      uVar2 = uVar7;
    }
    if (uVar2 < uVar11) goto LAB_0067f1b4;
  }
  uVar11 = param_1[1];
  if ((uVar11 & uVar11 - 1) == 0) {
    unaff_x24 = (int)uVar11 - 1 & uVar9;
    lVar3 = *param_1;
    plVar5 = *(long **)(lVar3 + unaff_x24 * 8);
  }
  else {
    if (uVar11 <= uVar9) {
      uVar2 = 0;
      if (uVar11 != 0) {
        uVar2 = uVar9 / uVar11;
      }
      uVar9 = uVar9 - uVar2 * uVar11;
    }
    lVar3 = *param_1;
    plVar5 = *(long **)(lVar3 + uVar9 * 8);
    unaff_x24 = uVar9;
  }
joined_r0x0067f2a0:
  if (plVar5 == (long *)0x0) {
    plVar5 = param_1 + 2;
    lVar6 = *plVar5;
    *plVar5 = (long)plVar4;
    *plVar4 = lVar6;
    *(long **)(lVar3 + unaff_x24 * 8) = plVar5;
    if (*plVar4 != 0) {
      uVar9 = *(ulong *)(*plVar4 + 8);
      if ((uVar11 & uVar11 - 1) == 0) {
        *(long **)(lVar3 + (uVar9 & uVar11 - 1) * 8) = plVar4;
      }
      else {
        if (uVar11 <= uVar9) {
          uVar2 = 0;
          if (uVar11 != 0) {
            uVar2 = uVar9 / uVar11;
          }
          uVar9 = uVar9 - uVar2 * uVar11;
        }
        *(long **)(lVar3 + uVar9 * 8) = plVar4;
      }
    }
  }
  else {
    *plVar4 = *plVar5;
    *plVar5 = (long)plVar4;
  }
  param_1[3] = param_1[3] + 1;
  return plVar4;
}

