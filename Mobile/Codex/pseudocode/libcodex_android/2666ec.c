// function: FUN_002666ec
// address: 0x2666ec
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_002666ec(void)

{
  ulong uVar1;
  long *plVar2;
  undefined8 *in_x3;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  ulong uVar11;
  ulong unaff_x24;
  float fVar12;
  undefined1 auVar13 [16];
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00266678 with catch @ 002666ec
                        */
  auVar13 = FUN_002446c0();
  plVar2 = auVar13._0_8_;
  uVar3 = *auVar13._8_8_;
  uVar10 = plVar2[1];
  uVar8 = ((ulong)(uint)((int)uVar3 << 3) + 8 ^ uVar3 >> 0x20) * -0x622015f714c7d297;
  uVar8 = (uVar3 >> 0x20 ^ uVar8 >> 0x2f ^ uVar8) * -0x622015f714c7d297;
  uVar8 = uVar8 ^ uVar8 >> 0x2f;
  uVar11 = uVar8 * -0x622015f714c7d297;
  if (uVar10 != 0) {
    uVar5 = uVar10 - 1;
    if ((uVar10 & uVar5) == 0) {
      unaff_x24 = uVar11 & uVar5;
      plVar9 = *(long **)(*plVar2 + unaff_x24 * 8);
    }
    else {
      unaff_x24 = uVar11;
      if (uVar10 <= uVar11) {
        uVar1 = 0;
        if (uVar10 != 0) {
          uVar1 = uVar11 / uVar10;
        }
        unaff_x24 = uVar11 - uVar1 * uVar10;
      }
      plVar9 = *(long **)(*plVar2 + unaff_x24 * 8);
    }
    if ((plVar9 != (long *)0x0) && (plVar9 = (long *)*plVar9, plVar9 != (long *)0x0)) {
      if ((uVar10 & uVar5) == 0) {
        do {
          if (plVar9[1] == uVar11) {
            if (plVar9[2] == uVar3) {
              return plVar9;
            }
          }
          else if ((plVar9[1] & uVar5) != unaff_x24) break;
          plVar9 = (long *)*plVar9;
        } while (plVar9 != (long *)0x0);
      }
      else {
        do {
          uVar5 = plVar9[1];
          if (uVar5 == uVar11) {
            if (plVar9[2] == uVar3) {
              return plVar9;
            }
          }
          else {
            if (uVar10 <= uVar5) {
              uVar1 = 0;
              if (uVar10 != 0) {
                uVar1 = uVar5 / uVar10;
              }
              uVar5 = uVar5 - uVar1 * uVar10;
            }
            if (uVar5 != unaff_x24) break;
          }
          plVar9 = (long *)*plVar9;
        } while (plVar9 != (long *)0x0);
      }
    }
  }
  plVar9 = (long *)FUN_00860984(0x20);
  lVar4 = plVar2[3];
  plVar6 = (long *)*in_x3;
  fVar12 = *(float *)(plVar2 + 4);
  *plVar9 = 0;
  plVar9[1] = uVar11;
  lVar7 = *plVar6;
  *(undefined4 *)(plVar9 + 3) = 0;
  plVar9[2] = lVar7;
  if ((uVar10 != 0) && ((float)(lVar4 + 1) <= fVar12 * (float)uVar10)) {
    lVar4 = *plVar2;
    plVar6 = *(long **)(lVar4 + unaff_x24 * 8);
    goto joined_r0x002669ac;
  }
  if (uVar10 < 3) {
    uVar3 = 1;
  }
  else {
    uVar3 = (ulong)((uVar10 & uVar10 - 1) != 0);
  }
  uVar3 = uVar3 | uVar10 << 1;
  uVar5 = (ulong)((float)(lVar4 + 1) / fVar12);
  if (uVar3 <= uVar5) {
    uVar3 = uVar5;
  }
  if (uVar3 - 1 == 0) {
    uVar3 = 2;
  }
  else if ((uVar3 & uVar3 - 1) != 0) {
    uVar3 = FUN_00819c08(uVar3);
    uVar10 = plVar2[1];
  }
  if (uVar10 < uVar3) {
LAB_00266918:
    FUN_00266a78(plVar2,uVar3);
  }
  else if (uVar3 < uVar10) {
    uVar5 = (ulong)((float)(ulong)plVar2[3] / *(float *)(plVar2 + 4));
    if ((uVar10 < 3) || ((uVar10 & uVar10 - 1) != 0)) {
      uVar5 = FUN_00819c08();
    }
    else if (1 < uVar5) {
      uVar5 = 1L << (-LZCOUNT(uVar5 - 1) & 0x3fU);
    }
    if (uVar3 <= uVar5) {
      uVar3 = uVar5;
    }
    if (uVar3 < uVar10) goto LAB_00266918;
  }
  uVar10 = plVar2[1];
  if ((uVar10 & uVar10 - 1) == 0) {
    unaff_x24 = uVar10 - 1 & uVar11;
    lVar4 = *plVar2;
    plVar6 = *(long **)(lVar4 + unaff_x24 * 8);
  }
  else if (uVar11 < uVar10) {
    lVar4 = *plVar2;
    plVar6 = *(long **)(lVar4 + uVar8 * -0x1100afb8a63e94b8);
    unaff_x24 = uVar11;
  }
  else {
    uVar3 = 0;
    if (uVar10 != 0) {
      uVar3 = uVar11 / uVar10;
    }
    unaff_x24 = uVar11 - uVar3 * uVar10;
    lVar4 = *plVar2;
    plVar6 = *(long **)(lVar4 + unaff_x24 * 8);
  }
joined_r0x002669ac:
  if (plVar6 == (long *)0x0) {
    plVar6 = plVar2 + 2;
    lVar7 = *plVar6;
    *plVar6 = (long)plVar9;
    *plVar9 = lVar7;
    *(long **)(lVar4 + unaff_x24 * 8) = plVar6;
    if (*plVar9 != 0) {
      uVar3 = *(ulong *)(*plVar9 + 8);
      if ((uVar10 & uVar10 - 1) == 0) {
        *(long **)(lVar4 + (uVar3 & uVar10 - 1) * 8) = plVar9;
      }
      else {
        if (uVar10 <= uVar3) {
          uVar8 = 0;
          if (uVar10 != 0) {
            uVar8 = uVar3 / uVar10;
          }
          uVar3 = uVar3 - uVar8 * uVar10;
        }
        *(long **)(lVar4 + uVar3 * 8) = plVar9;
      }
    }
  }
  else {
    *plVar9 = *plVar6;
    *plVar6 = (long)plVar9;
  }
  plVar2[3] = plVar2[3] + 1;
  return plVar9;
}

