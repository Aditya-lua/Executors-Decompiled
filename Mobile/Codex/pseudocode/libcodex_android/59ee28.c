// function: FUN_0059ee28
// address: 0x59ee28
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1  [16]
FUN_0059ee28(long *param_1,ulong *param_2,undefined8 param_3,undefined8 *param_4,undefined8 *param_5
            )

{
  ulong uVar1;
  long *plVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long *plVar11;
  ulong uVar12;
  ulong uVar13;
  ulong unaff_x25;
  float fVar14;
  undefined1 auVar15 [16];
  
  uVar4 = *param_2;
  uVar12 = param_1[1];
  uVar9 = ((ulong)(uint)((int)uVar4 << 3) + 8 ^ uVar4 >> 0x20) * -0x622015f714c7d297;
  uVar9 = (uVar4 >> 0x20 ^ uVar9 >> 0x2f ^ uVar9) * -0x622015f714c7d297;
  uVar9 = uVar9 ^ uVar9 >> 0x2f;
  uVar13 = uVar9 * -0x622015f714c7d297;
  if (uVar12 != 0) {
    uVar7 = uVar12 - 1;
    if ((uVar12 & uVar7) == 0) {
      unaff_x25 = uVar13 & uVar7;
      puVar10 = *(undefined8 **)(*param_1 + unaff_x25 * 8);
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
      puVar10 = *(undefined8 **)(*param_1 + unaff_x25 * 8);
    }
    if ((puVar10 != (undefined8 *)0x0) && (plVar2 = (long *)*puVar10, plVar2 != (long *)0x0)) {
      if ((uVar12 & uVar7) == 0) {
        do {
          if (plVar2[1] == uVar13) {
            if (plVar2[2] == uVar4) goto LAB_0059ef54;
          }
          else if ((plVar2[1] & uVar7) != unaff_x25) break;
          plVar2 = (long *)*plVar2;
        } while (plVar2 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar2[1];
          if (uVar7 == uVar13) {
            if (plVar2[2] == uVar4) goto LAB_0059ef54;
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
  plVar8 = (long *)*param_4;
  plVar11 = (long *)*param_5;
  *plVar2 = 0;
  plVar2[1] = uVar13;
  fVar14 = *(float *)(param_1 + 4);
  lVar6 = *plVar11;
  plVar2[2] = *plVar8;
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
                    /* try { // try from 0059f034 to 0059f0ab has its CatchHandler @ 0059f160 */
      uVar4 = FUN_00819c08(uVar4);
      uVar12 = param_1[1];
    }
    if (uVar12 < uVar4) {
LAB_0059f04c:
      FUN_0059e438(param_1,uVar4);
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
      if (uVar4 < uVar12) goto LAB_0059f04c;
    }
    uVar12 = param_1[1];
    if ((uVar12 & uVar12 - 1) == 0) {
      unaff_x25 = uVar12 - 1 & uVar13;
      lVar5 = *param_1;
      plVar8 = *(long **)(lVar5 + unaff_x25 * 8);
      goto joined_r0x0059f0e0;
    }
    if (uVar13 < uVar12) {
      lVar5 = *param_1;
      plVar8 = *(long **)(lVar5 + uVar9 * -0x1100afb8a63e94b8);
      unaff_x25 = uVar13;
      goto joined_r0x0059f0e0;
    }
    uVar4 = 0;
    if (uVar12 != 0) {
      uVar4 = uVar13 / uVar12;
    }
    unaff_x25 = uVar13 - uVar4 * uVar12;
    lVar5 = *param_1;
    plVar8 = *(long **)(lVar5 + unaff_x25 * 8);
    if (plVar8 != (long *)0x0) goto LAB_0059efb0;
LAB_0059f0f8:
    plVar8 = param_1 + 2;
    lVar6 = *plVar8;
    *plVar8 = (long)plVar2;
    *plVar2 = lVar6;
    *(long **)(lVar5 + unaff_x25 * 8) = plVar8;
    if (*plVar2 != 0) {
      uVar4 = *(ulong *)(*plVar2 + 8);
      if ((uVar12 & uVar12 - 1) == 0) {
        *(long **)(lVar5 + (uVar4 & uVar12 - 1) * 8) = plVar2;
      }
      else {
        if (uVar12 <= uVar4) {
          uVar9 = 0;
          if (uVar12 != 0) {
            uVar9 = uVar4 / uVar12;
          }
          uVar4 = uVar4 - uVar9 * uVar12;
        }
        *(long **)(lVar5 + uVar4 * 8) = plVar2;
      }
    }
  }
  else {
    lVar5 = *param_1;
    plVar8 = *(long **)(lVar5 + unaff_x25 * 8);
joined_r0x0059f0e0:
    if (plVar8 == (long *)0x0) goto LAB_0059f0f8;
LAB_0059efb0:
    *plVar2 = *plVar8;
    *plVar8 = (long)plVar2;
  }
  uVar3 = 1;
  param_1[3] = param_1[3] + 1;
LAB_0059efcc:
  auVar15._8_8_ = uVar3;
  auVar15._0_8_ = plVar2;
  return auVar15;
LAB_0059ef54:
  uVar3 = 0;
  goto LAB_0059efcc;
}

