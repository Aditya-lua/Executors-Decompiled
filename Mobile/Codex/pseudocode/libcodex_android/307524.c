// function: FUN_00307524
// address: 0x307524
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1  [16] FUN_00307524(long *param_1,ulong *param_2,long *param_3,undefined4 *param_4)

{
  ulong uVar1;
  long *plVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  ulong unaff_x25;
  float fVar13;
  undefined1 auVar14 [16];
  
  uVar4 = *param_2;
  uVar11 = param_1[1];
  uVar9 = ((ulong)(uint)((int)uVar4 << 3) + 8 ^ uVar4 >> 0x20) * -0x622015f714c7d297;
  uVar9 = (uVar4 >> 0x20 ^ uVar9 >> 0x2f ^ uVar9) * -0x622015f714c7d297;
  uVar9 = uVar9 ^ uVar9 >> 0x2f;
  uVar12 = uVar9 * -0x622015f714c7d297;
  if (uVar11 != 0) {
    uVar6 = uVar11 - 1;
    if ((uVar11 & uVar6) == 0) {
      unaff_x25 = uVar12 & uVar6;
      puVar10 = *(undefined8 **)(*param_1 + unaff_x25 * 8);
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
      puVar10 = *(undefined8 **)(*param_1 + unaff_x25 * 8);
    }
    if ((puVar10 != (undefined8 *)0x0) && (plVar2 = (long *)*puVar10, plVar2 != (long *)0x0)) {
      if ((uVar11 & uVar6) == 0) {
        do {
          if (plVar2[1] == uVar12) {
            if (plVar2[2] == uVar4) goto LAB_00307650;
          }
          else if ((plVar2[1] & uVar6) != unaff_x25) break;
          plVar2 = (long *)*plVar2;
        } while (plVar2 != (long *)0x0);
      }
      else {
        do {
          uVar6 = plVar2[1];
          if (uVar6 == uVar12) {
            if (plVar2[2] == uVar4) goto LAB_00307650;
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
          plVar2 = (long *)*plVar2;
        } while (plVar2 != (long *)0x0);
      }
    }
  }
  plVar2 = (long *)FUN_00860984(0x20);
  lVar5 = param_1[3];
  lVar7 = *param_3;
  fVar13 = *(float *)(param_1 + 4);
  *plVar2 = 0;
  plVar2[1] = uVar12;
  plVar2[2] = lVar7;
  *(undefined4 *)(plVar2 + 3) = *param_4;
  if ((uVar11 == 0) || (fVar13 * (float)uVar11 < (float)(lVar5 + 1))) {
    if (uVar11 < 3) {
      uVar4 = 1;
    }
    else {
      uVar4 = (ulong)((uVar11 & uVar11 - 1) != 0);
    }
    uVar4 = uVar4 | uVar11 << 1;
    uVar6 = (ulong)((float)(lVar5 + 1) / fVar13);
    if (uVar4 <= uVar6) {
      uVar4 = uVar6;
    }
    if (uVar4 - 1 == 0) {
      uVar4 = 2;
    }
    else if ((uVar4 & uVar4 - 1) != 0) {
                    /* try { // try from 0030772c to 003077a3 has its CatchHandler @ 00307858 */
      uVar4 = FUN_00819c08(uVar4);
      uVar11 = param_1[1];
    }
    if (uVar11 < uVar4) {
LAB_00307744:
      FUN_00307870(param_1,uVar4);
    }
    else if (uVar4 < uVar11) {
      uVar6 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((uVar11 < 3) || ((uVar11 & uVar11 - 1) != 0)) {
        uVar6 = FUN_00819c08();
      }
      else if (1 < uVar6) {
        uVar6 = 1L << (-LZCOUNT(uVar6 - 1) & 0x3fU);
      }
      if (uVar4 <= uVar6) {
        uVar4 = uVar6;
      }
      if (uVar4 < uVar11) goto LAB_00307744;
    }
    uVar11 = param_1[1];
    if ((uVar11 & uVar11 - 1) == 0) {
      unaff_x25 = uVar11 - 1 & uVar12;
      lVar5 = *param_1;
      plVar8 = *(long **)(lVar5 + unaff_x25 * 8);
      goto joined_r0x003077d8;
    }
    if (uVar12 < uVar11) {
      lVar5 = *param_1;
      plVar8 = *(long **)(lVar5 + uVar9 * -0x1100afb8a63e94b8);
      unaff_x25 = uVar12;
      goto joined_r0x003077d8;
    }
    uVar4 = 0;
    if (uVar11 != 0) {
      uVar4 = uVar12 / uVar11;
    }
    unaff_x25 = uVar12 - uVar4 * uVar11;
    lVar5 = *param_1;
    plVar8 = *(long **)(lVar5 + unaff_x25 * 8);
    if (plVar8 != (long *)0x0) goto LAB_003076a8;
LAB_003077f0:
    plVar8 = param_1 + 2;
    lVar7 = *plVar8;
    *plVar8 = (long)plVar2;
    *plVar2 = lVar7;
    *(long **)(lVar5 + unaff_x25 * 8) = plVar8;
    if (*plVar2 != 0) {
      uVar4 = *(ulong *)(*plVar2 + 8);
      if ((uVar11 & uVar11 - 1) == 0) {
        *(long **)(lVar5 + (uVar4 & uVar11 - 1) * 8) = plVar2;
      }
      else {
        if (uVar11 <= uVar4) {
          uVar9 = 0;
          if (uVar11 != 0) {
            uVar9 = uVar4 / uVar11;
          }
          uVar4 = uVar4 - uVar9 * uVar11;
        }
        *(long **)(lVar5 + uVar4 * 8) = plVar2;
      }
    }
  }
  else {
    lVar5 = *param_1;
    plVar8 = *(long **)(lVar5 + unaff_x25 * 8);
joined_r0x003077d8:
    if (plVar8 == (long *)0x0) goto LAB_003077f0;
LAB_003076a8:
    *plVar2 = *plVar8;
    *plVar8 = (long)plVar2;
  }
  uVar3 = 1;
  param_1[3] = param_1[3] + 1;
LAB_003076c4:
  auVar14._8_8_ = uVar3;
  auVar14._0_8_ = plVar2;
  return auVar14;
LAB_00307650:
  uVar3 = 0;
  goto LAB_003076c4;
}

