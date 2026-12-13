// function: FUN_00804af8
// address: 0x804af8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_00804af8(long *param_1,ulong *param_2,undefined8 param_3,undefined8 *param_4)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x24;
  float fVar11;
  
  uVar2 = *param_2;
  uVar9 = param_1[1];
  uVar6 = ((ulong)(uint)((int)uVar2 << 3) + 8 ^ uVar2 >> 0x20) * -0x622015f714c7d297;
  uVar6 = (uVar2 >> 0x20 ^ uVar6 >> 0x2f ^ uVar6) * -0x622015f714c7d297;
  uVar6 = uVar6 ^ uVar6 >> 0x2f;
  uVar10 = uVar6 * -0x622015f714c7d297;
  if (uVar9 != 0) {
    uVar4 = uVar9 - 1;
    if ((uVar9 & uVar4) == 0) {
      unaff_x24 = uVar10 & uVar4;
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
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
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
    }
    if ((plVar7 != (long *)0x0) && (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0)) {
      if ((uVar9 & uVar4) == 0) {
        do {
          if (plVar7[1] == uVar10) {
            if (plVar7[2] == uVar2) {
              return plVar7;
            }
          }
          else if ((plVar7[1] & uVar4) != unaff_x24) break;
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      else {
        do {
          uVar4 = plVar7[1];
          if (uVar4 == uVar10) {
            if (plVar7[2] == uVar2) {
              return plVar7;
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
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
    }
  }
  plVar7 = (long *)FUN_00860984(0x20);
  lVar3 = param_1[3];
  plVar5 = (long *)*param_4;
  fVar11 = *(float *)(param_1 + 4);
  *plVar7 = 0;
  plVar7[1] = uVar10;
  plVar7[2] = *plVar5;
  plVar7[3] = 0;
  if ((uVar9 != 0) && ((float)(lVar3 + 1) <= fVar11 * (float)uVar9)) {
    lVar3 = *param_1;
    plVar5 = *(long **)(lVar3 + unaff_x24 * 8);
    goto joined_r0x00804db0;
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
                    /* try { // try from 00804d04 to 00804d7b has its CatchHandler @ 00804e30 */
    uVar2 = FUN_00819c08(uVar2);
    uVar9 = param_1[1];
  }
  if (uVar9 < uVar2) {
LAB_00804d1c:
    FUN_00804e48(param_1,uVar2);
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
    if (uVar2 < uVar9) goto LAB_00804d1c;
  }
  uVar9 = param_1[1];
  if ((uVar9 & uVar9 - 1) == 0) {
    unaff_x24 = uVar9 - 1 & uVar10;
    lVar3 = *param_1;
    plVar5 = *(long **)(lVar3 + unaff_x24 * 8);
  }
  else if (uVar10 < uVar9) {
    lVar3 = *param_1;
    plVar5 = *(long **)(lVar3 + uVar6 * -0x1100afb8a63e94b8);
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
joined_r0x00804db0:
  if (plVar5 == (long *)0x0) {
    plVar5 = param_1 + 2;
    lVar8 = *plVar5;
    *plVar5 = (long)plVar7;
    *plVar7 = lVar8;
    *(long **)(lVar3 + unaff_x24 * 8) = plVar5;
    if (*plVar7 != 0) {
      uVar2 = *(ulong *)(*plVar7 + 8);
      if ((uVar9 & uVar9 - 1) == 0) {
        *(long **)(lVar3 + (uVar2 & uVar9 - 1) * 8) = plVar7;
      }
      else {
        if (uVar9 <= uVar2) {
          uVar6 = 0;
          if (uVar9 != 0) {
            uVar6 = uVar2 / uVar9;
          }
          uVar2 = uVar2 - uVar6 * uVar9;
        }
        *(long **)(lVar3 + uVar2 * 8) = plVar7;
      }
    }
  }
  else {
    *plVar7 = *plVar5;
    *plVar5 = (long)plVar7;
  }
  param_1[3] = param_1[3] + 1;
  return plVar7;
}

