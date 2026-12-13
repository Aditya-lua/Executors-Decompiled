// function: FUN_0068dcec
// address: 0x68dcec
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_0068dcec(long *param_1,uint *param_2,undefined8 param_3,undefined8 *param_4)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined4 *puVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  ulong unaff_x24;
  float fVar13;
  
  uVar12 = param_1[1];
  uVar1 = *param_2;
  uVar10 = (ulong)uVar1;
  if (uVar12 != 0) {
    uVar3 = uVar12 - 1;
    uVar11 = (uint)uVar12;
    if ((uVar12 & uVar3) == 0) {
      unaff_x24 = (ulong)(uVar11 - 1 & uVar1);
      plVar5 = *(long **)(*param_1 + unaff_x24 * 8);
    }
    else {
      unaff_x24 = uVar10;
      if (uVar12 <= uVar10) {
        uVar2 = 0;
        if (uVar11 != 0) {
          uVar2 = uVar1 / uVar11;
        }
        unaff_x24 = (ulong)(uVar1 - uVar2 * uVar11);
      }
      plVar5 = *(long **)(*param_1 + unaff_x24 * 8);
    }
    if ((plVar5 != (long *)0x0) && (plVar5 = (long *)*plVar5, plVar5 != (long *)0x0)) {
      if ((uVar12 & uVar3) == 0) {
        do {
          if (plVar5[1] == uVar10) {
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
          if (uVar3 == uVar10) {
            if (*(uint *)(plVar5 + 2) == uVar1) {
              return plVar5;
            }
          }
          else {
            if (uVar12 <= uVar3) {
              uVar9 = 0;
              if (uVar12 != 0) {
                uVar9 = uVar3 / uVar12;
              }
              uVar3 = uVar3 - uVar9 * uVar12;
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
  puVar6 = (undefined4 *)*param_4;
  fVar13 = *(float *)(param_1 + 4);
  *plVar5 = 0;
  plVar5[1] = uVar10;
  *(undefined4 *)(plVar5 + 2) = *puVar6;
  *(undefined4 *)((long)plVar5 + 0x14) = 0;
  if ((uVar12 != 0) && ((float)(lVar4 + 1) <= fVar13 * (float)uVar12)) {
    lVar4 = *param_1;
    plVar7 = *(long **)(lVar4 + unaff_x24 * 8);
    goto joined_r0x0068dfdc;
  }
  if (uVar12 < 3) {
    uVar3 = 1;
  }
  else {
    uVar3 = (ulong)((uVar12 & uVar12 - 1) != 0);
  }
  uVar3 = uVar3 | uVar12 << 1;
  uVar9 = (ulong)((float)(lVar4 + 1) / fVar13);
  if (uVar3 <= uVar9) {
    uVar3 = uVar9;
  }
  if (uVar3 - 1 == 0) {
    uVar3 = 2;
  }
  else if ((uVar3 & uVar3 - 1) != 0) {
                    /* try { // try from 0068ded8 to 0068df5b has its CatchHandler @ 0068dfe4 */
    uVar3 = FUN_00819c08(uVar3);
    uVar12 = param_1[1];
  }
  if (uVar12 < uVar3) {
LAB_0068def0:
    FUN_005f3c30(param_1,uVar3);
  }
  else if (uVar3 < uVar12) {
    uVar9 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
    if ((uVar12 < 3) || ((uVar12 & uVar12 - 1) != 0)) {
      uVar9 = FUN_00819c08();
    }
    else if (1 < uVar9) {
      uVar9 = 1L << (-LZCOUNT(uVar9 - 1) & 0x3fU);
    }
    if (uVar3 <= uVar9) {
      uVar3 = uVar9;
    }
    if (uVar3 < uVar12) goto LAB_0068def0;
  }
  uVar12 = param_1[1];
  if ((uVar12 & uVar12 - 1) == 0) {
    unaff_x24 = (ulong)((int)uVar12 - 1U & uVar1);
    lVar4 = *param_1;
    plVar7 = *(long **)(lVar4 + unaff_x24 * 8);
  }
  else {
    if (uVar12 <= uVar10) {
      uVar3 = 0;
      if (uVar12 != 0) {
        uVar3 = uVar10 / uVar12;
      }
      uVar10 = uVar10 - uVar3 * uVar12;
    }
    lVar4 = *param_1;
    plVar7 = *(long **)(lVar4 + uVar10 * 8);
    unaff_x24 = uVar10;
  }
joined_r0x0068dfdc:
  if (plVar7 == (long *)0x0) {
    plVar7 = param_1 + 2;
    lVar8 = *plVar7;
    *plVar7 = (long)plVar5;
    *plVar5 = lVar8;
    *(long **)(lVar4 + unaff_x24 * 8) = plVar7;
    if (*plVar5 != 0) {
      uVar10 = *(ulong *)(*plVar5 + 8);
      if ((uVar12 & uVar12 - 1) == 0) {
        *(long **)(lVar4 + (uVar10 & uVar12 - 1) * 8) = plVar5;
      }
      else {
        if (uVar12 <= uVar10) {
          uVar3 = 0;
          if (uVar12 != 0) {
            uVar3 = uVar10 / uVar12;
          }
          uVar10 = uVar10 - uVar3 * uVar12;
        }
        *(long **)(lVar4 + uVar10 * 8) = plVar5;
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

