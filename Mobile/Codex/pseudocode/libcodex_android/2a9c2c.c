// function: FUN_002a9c2c
// address: 0x2a9c2c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_002a9c2c(long *param_1,ulong *param_2,undefined8 param_3,undefined8 *param_4)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x24;
  float fVar11;
  
  uVar2 = *param_2;
  uVar9 = param_1[1];
  uVar7 = ((ulong)(uint)((int)uVar2 << 3) + 8 ^ uVar2 >> 0x20) * -0x622015f714c7d297;
  uVar7 = (uVar2 >> 0x20 ^ uVar7 >> 0x2f ^ uVar7) * -0x622015f714c7d297;
  uVar7 = uVar7 ^ uVar7 >> 0x2f;
  uVar10 = uVar7 * -0x622015f714c7d297;
  if (uVar9 != 0) {
    uVar4 = uVar9 - 1;
    if ((uVar9 & uVar4) == 0) {
      unaff_x24 = uVar10 & uVar4;
      plVar8 = *(long **)(*param_1 + unaff_x24 * 8);
    }
    else {
      unaff_x24 = uVar10;
      if (uVar9 <= uVar10) {
        uVar1 = 0;
        if (uVar9 != 0) {
          uVar1 = uVar10 / uVar9;
        }
        unaff_x24 = uVar10 - uVar1 * uVar9;
      }
      plVar8 = *(long **)(*param_1 + unaff_x24 * 8);
    }
    if ((plVar8 != (long *)0x0) && (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0)) {
      if ((uVar9 & uVar4) == 0) {
        do {
          if (plVar8[1] == uVar10) {
            if (plVar8[2] == uVar2) {
              return plVar8;
            }
          }
          else if ((plVar8[1] & uVar4) != unaff_x24) break;
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
      else {
        do {
          uVar4 = plVar8[1];
          if (uVar4 == uVar10) {
            if (plVar8[2] == uVar2) {
              return plVar8;
            }
          }
          else {
            if (uVar9 <= uVar4) {
              uVar1 = 0;
              if (uVar9 != 0) {
                uVar1 = uVar4 / uVar9;
              }
              uVar4 = uVar4 - uVar1 * uVar9;
            }
            if (uVar4 != unaff_x24) break;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
    }
  }
  plVar8 = (long *)FUN_00860984(0x20);
  lVar3 = param_1[3];
  plVar5 = (long *)*param_4;
  fVar11 = *(float *)(param_1 + 4);
  *plVar8 = 0;
  plVar8[1] = uVar10;
  lVar6 = *plVar5;
  *(undefined1 *)(plVar8 + 3) = 0;
  plVar8[2] = lVar6;
  if ((uVar9 != 0) && ((float)(lVar3 + 1) <= fVar11 * (float)uVar9)) {
    lVar3 = *param_1;
    plVar5 = *(long **)(lVar3 + unaff_x24 * 8);
    goto joined_r0x002a9ee8;
  }
  if (uVar9 < 3) {
    uVar2 = 1;
  }
  else {
    uVar2 = (ulong)((uVar9 & uVar9 - 1) != 0);
  }
  uVar2 = uVar2 | uVar9 << 1;
  uVar4 = (ulong)((float)(lVar3 + 1) / fVar11);
  if (uVar2 <= uVar4) {
    uVar2 = uVar4;
  }
  if (uVar2 - 1 == 0) {
    uVar2 = 2;
  }
  else if ((uVar2 & uVar2 - 1) != 0) {
                    /* try { // try from 002a9e3c to 002a9eb3 has its CatchHandler @ 002a9f68 */
    uVar2 = FUN_00819c08(uVar2);
    uVar9 = param_1[1];
  }
  if (uVar9 < uVar2) {
LAB_002a9e54:
    FUN_002a9f80(param_1,uVar2);
  }
  else if (uVar2 < uVar9) {
    uVar4 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
    if ((uVar9 < 3) || ((uVar9 & uVar9 - 1) != 0)) {
      uVar4 = FUN_00819c08();
    }
    else if (1 < uVar4) {
      uVar4 = 1L << (-LZCOUNT(uVar4 - 1) & 0x3fU);
    }
    if (uVar2 <= uVar4) {
      uVar2 = uVar4;
    }
    if (uVar2 < uVar9) goto LAB_002a9e54;
  }
  uVar9 = param_1[1];
  if ((uVar9 & uVar9 - 1) == 0) {
    unaff_x24 = uVar9 - 1 & uVar10;
    lVar3 = *param_1;
    plVar5 = *(long **)(lVar3 + unaff_x24 * 8);
  }
  else if (uVar10 < uVar9) {
    lVar3 = *param_1;
    plVar5 = *(long **)(lVar3 + uVar7 * -0x1100afb8a63e94b8);
    unaff_x24 = uVar10;
  }
  else {
    uVar2 = 0;
    if (uVar9 != 0) {
      uVar2 = uVar10 / uVar9;
    }
    unaff_x24 = uVar10 - uVar2 * uVar9;
    lVar3 = *param_1;
    plVar5 = *(long **)(lVar3 + unaff_x24 * 8);
  }
joined_r0x002a9ee8:
  if (plVar5 == (long *)0x0) {
    plVar5 = param_1 + 2;
    lVar6 = *plVar5;
    *plVar5 = (long)plVar8;
    *plVar8 = lVar6;
    *(long **)(lVar3 + unaff_x24 * 8) = plVar5;
    if (*plVar8 != 0) {
      uVar2 = *(ulong *)(*plVar8 + 8);
      if ((uVar9 & uVar9 - 1) == 0) {
        *(long **)(lVar3 + (uVar2 & uVar9 - 1) * 8) = plVar8;
      }
      else {
        if (uVar9 <= uVar2) {
          uVar7 = 0;
          if (uVar9 != 0) {
            uVar7 = uVar2 / uVar9;
          }
          uVar2 = uVar2 - uVar7 * uVar9;
        }
        *(long **)(lVar3 + uVar2 * 8) = plVar8;
      }
    }
  }
  else {
    *plVar8 = *plVar5;
    *plVar5 = (long)plVar8;
  }
  param_1[3] = param_1[3] + 1;
  return plVar8;
}

