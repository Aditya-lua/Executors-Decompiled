// function: FUN_005f4294
// address: 0x5f4294
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_005f4294(long *param_1,ulong *param_2,undefined8 param_3,undefined8 *param_4)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong unaff_x24;
  float fVar9;
  
  uVar7 = param_1[1];
  uVar8 = *param_2;
  if (uVar7 != 0) {
    uVar1 = uVar7 - 1;
    if ((uVar7 & uVar1) == 0) {
      unaff_x24 = uVar1 & uVar8;
      plVar3 = *(long **)(*param_1 + unaff_x24 * 8);
    }
    else {
      unaff_x24 = uVar8;
      if (uVar7 <= uVar8) {
        uVar6 = 0;
        if (uVar7 != 0) {
          uVar6 = uVar8 / uVar7;
        }
        unaff_x24 = uVar8 - uVar6 * uVar7;
      }
      plVar3 = *(long **)(*param_1 + unaff_x24 * 8);
    }
    if ((plVar3 != (long *)0x0) && (plVar3 = (long *)*plVar3, plVar3 != (long *)0x0)) {
      if ((uVar7 & uVar1) == 0) {
        do {
          if (plVar3[1] == uVar8) {
            if (plVar3[2] == uVar8) {
              return plVar3;
            }
          }
          else if ((plVar3[1] & uVar1) != unaff_x24) break;
          plVar3 = (long *)*plVar3;
        } while (plVar3 != (long *)0x0);
      }
      else {
        do {
          uVar1 = plVar3[1];
          if (uVar1 == uVar8) {
            if (plVar3[2] == uVar8) {
              return plVar3;
            }
          }
          else {
            if (uVar7 <= uVar1) {
              uVar6 = 0;
              if (uVar7 != 0) {
                uVar6 = uVar1 / uVar7;
              }
              uVar1 = uVar1 - uVar6 * uVar7;
            }
            if (uVar1 != unaff_x24) break;
          }
          plVar3 = (long *)*plVar3;
        } while (plVar3 != (long *)0x0);
      }
    }
  }
  plVar3 = (long *)FUN_00860984(0x20);
  lVar2 = param_1[3];
  plVar4 = (long *)*param_4;
  plVar3[1] = uVar8;
  fVar9 = *(float *)(param_1 + 4);
  lVar5 = *plVar4;
  *plVar3 = 0;
  *(undefined4 *)(plVar3 + 3) = 0;
  plVar3[2] = lVar5;
  if ((uVar7 != 0) && ((float)(lVar2 + 1) <= fVar9 * (float)uVar7)) {
    lVar2 = *param_1;
    plVar4 = *(long **)(lVar2 + unaff_x24 * 8);
    goto joined_r0x005f451c;
  }
  if (uVar7 < 3) {
    uVar1 = 1;
  }
  else {
    uVar1 = (ulong)((uVar7 & uVar7 - 1) != 0);
  }
  uVar1 = uVar1 | uVar7 << 1;
  uVar6 = (ulong)((float)(lVar2 + 1) / fVar9);
  if (uVar1 <= uVar6) {
    uVar1 = uVar6;
  }
  if (uVar1 - 1 == 0) {
    uVar1 = 2;
  }
  else if ((uVar1 & uVar1 - 1) != 0) {
                    /* try { // try from 005f4470 to 005f44e7 has its CatchHandler @ 005f459c */
    uVar1 = FUN_00819c08(uVar1);
    uVar7 = param_1[1];
  }
  if (uVar7 < uVar1) {
LAB_005f4488:
    FUN_005f45b4(param_1,uVar1);
  }
  else if (uVar1 < uVar7) {
    uVar6 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
    if ((uVar7 < 3) || ((uVar7 & uVar7 - 1) != 0)) {
      uVar6 = FUN_00819c08();
    }
    else if (1 < uVar6) {
      uVar6 = 1L << (-LZCOUNT(uVar6 - 1) & 0x3fU);
    }
    if (uVar1 <= uVar6) {
      uVar1 = uVar6;
    }
    if (uVar1 < uVar7) goto LAB_005f4488;
  }
  uVar7 = param_1[1];
  if ((uVar7 & uVar7 - 1) == 0) {
    unaff_x24 = uVar7 - 1 & uVar8;
    lVar2 = *param_1;
    plVar4 = *(long **)(lVar2 + unaff_x24 * 8);
  }
  else if (uVar8 < uVar7) {
    lVar2 = *param_1;
    plVar4 = *(long **)(lVar2 + uVar8 * 8);
    unaff_x24 = uVar8;
  }
  else {
    uVar1 = 0;
    if (uVar7 != 0) {
      uVar1 = uVar8 / uVar7;
    }
    unaff_x24 = uVar8 - uVar1 * uVar7;
    lVar2 = *param_1;
    plVar4 = *(long **)(lVar2 + unaff_x24 * 8);
  }
joined_r0x005f451c:
  if (plVar4 == (long *)0x0) {
    plVar4 = param_1 + 2;
    lVar5 = *plVar4;
    *plVar4 = (long)plVar3;
    *plVar3 = lVar5;
    *(long **)(lVar2 + unaff_x24 * 8) = plVar4;
    if (*plVar3 != 0) {
      uVar8 = *(ulong *)(*plVar3 + 8);
      if ((uVar7 & uVar7 - 1) == 0) {
        *(long **)(lVar2 + (uVar8 & uVar7 - 1) * 8) = plVar3;
      }
      else {
        if (uVar7 <= uVar8) {
          uVar1 = 0;
          if (uVar7 != 0) {
            uVar1 = uVar8 / uVar7;
          }
          uVar8 = uVar8 - uVar1 * uVar7;
        }
        *(long **)(lVar2 + uVar8 * 8) = plVar3;
      }
    }
  }
  else {
    *plVar3 = *plVar4;
    *plVar4 = (long)plVar3;
  }
  param_1[3] = param_1[3] + 1;
  return plVar3;
}

