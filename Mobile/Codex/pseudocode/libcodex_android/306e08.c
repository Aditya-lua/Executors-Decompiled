// function: FUN_00306e08
// address: 0x306e08
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_00306e08(long *param_1,int *param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  undefined4 *puVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x24;
  float fVar11;
  
  uVar9 = param_1[1];
  iVar1 = *param_2;
  uVar10 = (ulong)iVar1;
  if (uVar9 != 0) {
    uVar2 = uVar9 - 1;
    if ((uVar9 & uVar2) == 0) {
      unaff_x24 = uVar2 & uVar10;
      plVar4 = *(long **)(*param_1 + unaff_x24 * 8);
    }
    else {
      unaff_x24 = uVar10;
      if (uVar9 <= uVar10) {
        uVar7 = 0;
        if (uVar9 != 0) {
          uVar7 = uVar10 / uVar9;
        }
        unaff_x24 = uVar10 - uVar7 * uVar9;
      }
      plVar4 = *(long **)(*param_1 + unaff_x24 * 8);
    }
    if ((plVar4 != (long *)0x0) && (plVar4 = (long *)*plVar4, plVar4 != (long *)0x0)) {
      if ((uVar9 & uVar2) == 0) {
        do {
          if (plVar4[1] == uVar10) {
            if ((int)plVar4[2] == iVar1) {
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
          if (uVar2 == uVar10) {
            if ((int)plVar4[2] == iVar1) {
              return plVar4;
            }
          }
          else {
            if (uVar9 <= uVar2) {
              uVar7 = 0;
              if (uVar9 != 0) {
                uVar7 = uVar2 / uVar9;
              }
              uVar2 = uVar2 - uVar7 * uVar9;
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
  puVar5 = (undefined4 *)*param_4;
  fVar11 = *(float *)(param_1 + 4);
  *plVar4 = 0;
  plVar4[1] = uVar10;
  *(undefined4 *)(plVar4 + 2) = *puVar5;
  *(undefined4 *)((long)plVar4 + 0x14) = 0;
  if ((uVar9 != 0) && ((float)(lVar3 + 1) <= fVar11 * (float)uVar9)) {
    lVar3 = *param_1;
    plVar6 = *(long **)(lVar3 + unaff_x24 * 8);
    goto joined_r0x00307088;
  }
  if (uVar9 < 3) {
    uVar2 = 1;
  }
  else {
    uVar2 = (ulong)((uVar9 & uVar9 - 1) != 0);
  }
  uVar2 = uVar2 | uVar9 << 1;
  uVar7 = (ulong)((float)(lVar3 + 1) / fVar11);
  if (uVar2 <= uVar7) {
    uVar2 = uVar7;
  }
  if (uVar2 - 1 == 0) {
    uVar2 = 2;
  }
  else if ((uVar2 & uVar2 - 1) != 0) {
                    /* try { // try from 00306fdc to 00307053 has its CatchHandler @ 00307108 */
    uVar2 = FUN_00819c08(uVar2);
    uVar9 = param_1[1];
  }
  if (uVar9 < uVar2) {
LAB_00306ff4:
    FUN_00307120(param_1,uVar2);
  }
  else if (uVar2 < uVar9) {
    uVar7 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
    if ((uVar9 < 3) || ((uVar9 & uVar9 - 1) != 0)) {
      uVar7 = FUN_00819c08();
    }
    else if (1 < uVar7) {
      uVar7 = 1L << (-LZCOUNT(uVar7 - 1) & 0x3fU);
    }
    if (uVar2 <= uVar7) {
      uVar2 = uVar7;
    }
    if (uVar2 < uVar9) goto LAB_00306ff4;
  }
  uVar9 = param_1[1];
  if ((uVar9 & uVar9 - 1) == 0) {
    unaff_x24 = uVar9 - 1 & uVar10;
    lVar3 = *param_1;
    plVar6 = *(long **)(lVar3 + unaff_x24 * 8);
  }
  else if (uVar10 < uVar9) {
    lVar3 = *param_1;
    plVar6 = *(long **)(lVar3 + uVar10 * 8);
    unaff_x24 = uVar10;
  }
  else {
    uVar2 = 0;
    if (uVar9 != 0) {
      uVar2 = uVar10 / uVar9;
    }
    unaff_x24 = uVar10 - uVar2 * uVar9;
    lVar3 = *param_1;
    plVar6 = *(long **)(lVar3 + unaff_x24 * 8);
  }
joined_r0x00307088:
  if (plVar6 == (long *)0x0) {
    plVar6 = param_1 + 2;
    lVar8 = *plVar6;
    *plVar6 = (long)plVar4;
    *plVar4 = lVar8;
    *(long **)(lVar3 + unaff_x24 * 8) = plVar6;
    if (*plVar4 != 0) {
      uVar10 = *(ulong *)(*plVar4 + 8);
      if ((uVar9 & uVar9 - 1) == 0) {
        *(long **)(lVar3 + (uVar10 & uVar9 - 1) * 8) = plVar4;
      }
      else {
        if (uVar9 <= uVar10) {
          uVar2 = 0;
          if (uVar9 != 0) {
            uVar2 = uVar10 / uVar9;
          }
          uVar10 = uVar10 - uVar2 * uVar9;
        }
        *(long **)(lVar3 + uVar10 * 8) = plVar4;
      }
    }
  }
  else {
    *plVar4 = *plVar6;
    *plVar6 = (long)plVar4;
  }
  param_1[3] = param_1[3] + 1;
  return plVar4;
}

