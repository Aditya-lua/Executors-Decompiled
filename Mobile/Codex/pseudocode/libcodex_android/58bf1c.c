// function: FUN_0058bf1c
// address: 0x58bf1c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_0058bf1c(undefined8 param_1,undefined8 param_2,long *param_3,long *param_4)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  long *plVar10;
  ulong uVar11;
  ulong uVar12;
  ulong unaff_x25;
  float fVar13;
  undefined1 auVar14 [16];
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0058bde0 with catch @ 0058bf1c
                        */
  auVar14 = FUN_002446c0();
  plVar2 = auVar14._0_8_;
  uVar3 = *auVar14._8_8_;
  uVar11 = plVar2[1];
  uVar9 = ((ulong)(uint)((int)uVar3 << 3) + 8 ^ uVar3 >> 0x20) * -0x622015f714c7d297;
  uVar9 = (uVar3 >> 0x20 ^ uVar9 >> 0x2f ^ uVar9) * -0x622015f714c7d297;
  uVar9 = uVar9 ^ uVar9 >> 0x2f;
  uVar12 = uVar9 * -0x622015f714c7d297;
  if (uVar11 != 0) {
    uVar6 = uVar11 - 1;
    if ((uVar11 & uVar6) == 0) {
      unaff_x25 = uVar12 & uVar6;
      plVar10 = *(long **)(*plVar2 + unaff_x25 * 8);
    }
    else {
      unaff_x25 = uVar12;
      if (uVar11 <= uVar12) {
        uVar1 = 0;
        if (uVar11 != 0) {
          uVar1 = uVar12 / uVar11;
        }
        unaff_x25 = uVar12 - uVar1 * uVar11;
      }
      plVar10 = *(long **)(*plVar2 + unaff_x25 * 8);
    }
    if ((plVar10 != (long *)0x0) && (plVar10 = (long *)*plVar10, plVar10 != (long *)0x0)) {
      if ((uVar11 & uVar6) == 0) {
        do {
          if (plVar10[1] == uVar12) {
            if (plVar10[2] == uVar3) {
              return plVar10;
            }
          }
          else if ((plVar10[1] & uVar6) != unaff_x25) break;
          plVar10 = (long *)*plVar10;
        } while (plVar10 != (long *)0x0);
      }
      else {
        do {
          uVar6 = plVar10[1];
          if (uVar6 == uVar12) {
            if (plVar10[2] == uVar3) {
              return plVar10;
            }
          }
          else {
            if (uVar11 <= uVar6) {
              uVar1 = 0;
              if (uVar11 != 0) {
                uVar1 = uVar6 / uVar11;
              }
              uVar6 = uVar6 - uVar1 * uVar11;
            }
            if (uVar6 != unaff_x25) break;
          }
          plVar10 = (long *)*plVar10;
        } while (plVar10 != (long *)0x0);
      }
    }
  }
  plVar10 = (long *)FUN_00860984(0x20);
  lVar4 = plVar2[3];
  lVar7 = *param_3;
  fVar13 = *(float *)(plVar2 + 4);
  *plVar10 = 0;
  plVar10[1] = uVar12;
  lVar5 = *param_4;
  plVar10[2] = lVar7;
  plVar10[3] = lVar5;
  if ((uVar11 != 0) && ((float)(lVar4 + 1) <= fVar13 * (float)uVar11)) {
    lVar4 = *plVar2;
    plVar8 = *(long **)(lVar4 + unaff_x25 * 8);
    goto joined_r0x0058c23c;
  }
  if (uVar11 < 3) {
    uVar3 = 1;
  }
  else {
    uVar3 = (ulong)((uVar11 & uVar11 - 1) != 0);
  }
  uVar3 = uVar3 | uVar11 << 1;
  uVar6 = (ulong)((float)(lVar4 + 1) / fVar13);
  if (uVar3 <= uVar6) {
    uVar3 = uVar6;
  }
  if (uVar3 - 1 == 0) {
    uVar3 = 2;
  }
  else if ((uVar3 & uVar3 - 1) != 0) {
    uVar3 = FUN_00819c08(uVar3);
    uVar11 = plVar2[1];
  }
  if (uVar11 < uVar3) {
LAB_0058c13c:
    FUN_0058c268(plVar2,uVar3);
  }
  else if (uVar3 < uVar11) {
    uVar6 = (ulong)((float)(ulong)plVar2[3] / *(float *)(plVar2 + 4));
    if ((uVar11 < 3) || ((uVar11 & uVar11 - 1) != 0)) {
      uVar6 = FUN_00819c08();
    }
    else if (1 < uVar6) {
      uVar6 = 1L << (-LZCOUNT(uVar6 - 1) & 0x3fU);
    }
    if (uVar3 <= uVar6) {
      uVar3 = uVar6;
    }
    if (uVar3 < uVar11) goto LAB_0058c13c;
  }
  uVar11 = plVar2[1];
  if ((uVar11 & uVar11 - 1) == 0) {
    unaff_x25 = uVar11 - 1 & uVar12;
    lVar4 = *plVar2;
    plVar8 = *(long **)(lVar4 + unaff_x25 * 8);
  }
  else if (uVar12 < uVar11) {
    lVar4 = *plVar2;
    plVar8 = *(long **)(lVar4 + uVar9 * -0x1100afb8a63e94b8);
    unaff_x25 = uVar12;
  }
  else {
    uVar3 = 0;
    if (uVar11 != 0) {
      uVar3 = uVar12 / uVar11;
    }
    unaff_x25 = uVar12 - uVar3 * uVar11;
    lVar4 = *plVar2;
    plVar8 = *(long **)(lVar4 + unaff_x25 * 8);
  }
joined_r0x0058c23c:
  if (plVar8 == (long *)0x0) {
    plVar8 = plVar2 + 2;
    lVar5 = *plVar8;
    *plVar8 = (long)plVar10;
    *plVar10 = lVar5;
    *(long **)(lVar4 + unaff_x25 * 8) = plVar8;
    if (*plVar10 != 0) {
      uVar3 = *(ulong *)(*plVar10 + 8);
      if ((uVar11 & uVar11 - 1) == 0) {
        *(long **)(lVar4 + (uVar3 & uVar11 - 1) * 8) = plVar10;
      }
      else {
        if (uVar11 <= uVar3) {
          uVar9 = 0;
          if (uVar11 != 0) {
            uVar9 = uVar3 / uVar11;
          }
          uVar3 = uVar3 - uVar9 * uVar11;
        }
        *(long **)(lVar4 + uVar3 * 8) = plVar10;
      }
    }
  }
  else {
    *plVar10 = *plVar8;
    *plVar8 = (long)plVar10;
  }
  plVar2[3] = plVar2[3] + 1;
  return plVar10;
}

