// function: FUN_0058bf20
// address: 0x58bf20
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1  [16] FUN_0058bf20(long *param_1,ulong *param_2,long *param_3,long *param_4)

{
  ulong uVar1;
  long *plVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  ulong uVar13;
  ulong unaff_x25;
  float fVar14;
  undefined1 auVar15 [16];
  
  uVar4 = *param_2;
  uVar12 = param_1[1];
  uVar10 = ((ulong)(uint)((int)uVar4 << 3) + 8 ^ uVar4 >> 0x20) * -0x622015f714c7d297;
  uVar10 = (uVar4 >> 0x20 ^ uVar10 >> 0x2f ^ uVar10) * -0x622015f714c7d297;
  uVar10 = uVar10 ^ uVar10 >> 0x2f;
  uVar13 = uVar10 * -0x622015f714c7d297;
  if (uVar12 != 0) {
    uVar7 = uVar12 - 1;
    if ((uVar12 & uVar7) == 0) {
      unaff_x25 = uVar13 & uVar7;
      puVar11 = *(undefined8 **)(*param_1 + unaff_x25 * 8);
    }
    else {
      unaff_x25 = uVar13;
      if (uVar12 <= uVar13) {
        uVar1 = 0;
        if (uVar12 != 0) {
          uVar1 = uVar13 / uVar12;
        }
        unaff_x25 = uVar13 - uVar1 * uVar12;
      }
      puVar11 = *(undefined8 **)(*param_1 + unaff_x25 * 8);
    }
    if ((puVar11 != (undefined8 *)0x0) && (plVar2 = (long *)*puVar11, plVar2 != (long *)0x0)) {
      if ((uVar12 & uVar7) == 0) {
        do {
          if (plVar2[1] == uVar13) {
            if (plVar2[2] == uVar4) goto LAB_0058c04c;
          }
          else if ((plVar2[1] & uVar7) != unaff_x25) break;
          plVar2 = (long *)*plVar2;
        } while (plVar2 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar2[1];
          if (uVar7 == uVar13) {
            if (plVar2[2] == uVar4) goto LAB_0058c04c;
          }
          else {
            if (uVar12 <= uVar7) {
              uVar1 = 0;
              if (uVar12 != 0) {
                uVar1 = uVar7 / uVar12;
              }
              uVar7 = uVar7 - uVar1 * uVar12;
            }
            if (uVar7 != unaff_x25) break;
          }
          plVar2 = (long *)*plVar2;
        } while (plVar2 != (long *)0x0);
      }
    }
  }
  plVar2 = (long *)FUN_00860984(0x20);
  lVar5 = param_1[3];
  lVar8 = *param_3;
  fVar14 = *(float *)(param_1 + 4);
  *plVar2 = 0;
  plVar2[1] = uVar13;
  lVar6 = *param_4;
  plVar2[2] = lVar8;
  plVar2[3] = lVar6;
  if ((uVar12 == 0) || (fVar14 * (float)uVar12 < (float)(lVar5 + 1))) {
    if (uVar12 < 3) {
      uVar4 = 1;
    }
    else {
      uVar4 = (ulong)((uVar12 & uVar12 - 1) != 0);
    }
    uVar4 = uVar4 | uVar12 << 1;
    uVar7 = (ulong)((float)(lVar5 + 1) / fVar14);
    if (uVar4 <= uVar7) {
      uVar4 = uVar7;
    }
    if (uVar4 - 1 == 0) {
      uVar4 = 2;
    }
    else if ((uVar4 & uVar4 - 1) != 0) {
                    /* try { // try from 0058c124 to 0058c19b has its CatchHandler @ 0058c250 */
      uVar4 = FUN_00819c08(uVar4);
      uVar12 = param_1[1];
    }
    if (uVar12 < uVar4) {
LAB_0058c13c:
      FUN_0058c268(param_1,uVar4);
    }
    else if (uVar4 < uVar12) {
      uVar7 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((uVar12 < 3) || ((uVar12 & uVar12 - 1) != 0)) {
        uVar7 = FUN_00819c08();
      }
      else if (1 < uVar7) {
        uVar7 = 1L << (-LZCOUNT(uVar7 - 1) & 0x3fU);
      }
      if (uVar4 <= uVar7) {
        uVar4 = uVar7;
      }
      if (uVar4 < uVar12) goto LAB_0058c13c;
    }
    uVar12 = param_1[1];
    if ((uVar12 & uVar12 - 1) == 0) {
      unaff_x25 = uVar12 - 1 & uVar13;
      lVar5 = *param_1;
      plVar9 = *(long **)(lVar5 + unaff_x25 * 8);
      goto joined_r0x0058c1d0;
    }
    if (uVar13 < uVar12) {
      lVar5 = *param_1;
      plVar9 = *(long **)(lVar5 + uVar10 * -0x1100afb8a63e94b8);
      unaff_x25 = uVar13;
      goto joined_r0x0058c1d0;
    }
    uVar4 = 0;
    if (uVar12 != 0) {
      uVar4 = uVar13 / uVar12;
    }
    unaff_x25 = uVar13 - uVar4 * uVar12;
    lVar5 = *param_1;
    plVar9 = *(long **)(lVar5 + unaff_x25 * 8);
    if (plVar9 != (long *)0x0) goto LAB_0058c0a0;
LAB_0058c1e8:
    plVar9 = param_1 + 2;
    lVar6 = *plVar9;
    *plVar9 = (long)plVar2;
    *plVar2 = lVar6;
    *(long **)(lVar5 + unaff_x25 * 8) = plVar9;
    if (*plVar2 != 0) {
      uVar4 = *(ulong *)(*plVar2 + 8);
      if ((uVar12 & uVar12 - 1) == 0) {
        *(long **)(lVar5 + (uVar4 & uVar12 - 1) * 8) = plVar2;
      }
      else {
        if (uVar12 <= uVar4) {
          uVar10 = 0;
          if (uVar12 != 0) {
            uVar10 = uVar4 / uVar12;
          }
          uVar4 = uVar4 - uVar10 * uVar12;
        }
        *(long **)(lVar5 + uVar4 * 8) = plVar2;
      }
    }
  }
  else {
    lVar5 = *param_1;
    plVar9 = *(long **)(lVar5 + unaff_x25 * 8);
joined_r0x0058c1d0:
    if (plVar9 == (long *)0x0) goto LAB_0058c1e8;
LAB_0058c0a0:
    *plVar2 = *plVar9;
    *plVar9 = (long)plVar2;
  }
  uVar3 = 1;
  param_1[3] = param_1[3] + 1;
LAB_0058c0bc:
  auVar15._8_8_ = uVar3;
  auVar15._0_8_ = plVar2;
  return auVar15;
LAB_0058c04c:
  uVar3 = 0;
  goto LAB_0058c0bc;
}

