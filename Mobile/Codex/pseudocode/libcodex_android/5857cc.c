// function: FUN_005857cc
// address: 0x5857cc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_005857cc(long *param_1,ulong *param_2)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x23;
  ulong uVar11;
  float fVar12;
  
  uVar11 = *param_2;
  uVar9 = param_1[1];
  uVar5 = ((ulong)(uint)((int)uVar11 << 3) + 8 ^ uVar11 >> 0x20) * -0x622015f714c7d297;
  uVar5 = (uVar11 >> 0x20 ^ uVar5 >> 0x2f ^ uVar5) * -0x622015f714c7d297;
  uVar5 = uVar5 ^ uVar5 >> 0x2f;
  uVar10 = uVar5 * -0x622015f714c7d297;
  if (uVar9 != 0) {
    uVar3 = uVar9 - 1;
    if ((uVar9 & uVar3) == 0) {
      unaff_x23 = uVar10 & uVar3;
      puVar6 = *(undefined8 **)(*param_1 + unaff_x23 * 8);
    }
    else {
      unaff_x23 = uVar10;
      if (uVar9 <= uVar10) {
        uVar1 = 0;
        if (uVar9 != 0) {
          uVar1 = uVar10 / uVar9;
        }
        unaff_x23 = uVar10 - uVar1 * uVar9;
      }
      puVar6 = *(undefined8 **)(*param_1 + unaff_x23 * 8);
    }
    if ((puVar6 != (undefined8 *)0x0) && (plVar2 = (long *)*puVar6, plVar2 != (long *)0x0)) {
      if ((uVar9 & uVar3) == 0) {
        do {
          if (plVar2[1] == uVar10) {
            if (plVar2[2] == uVar11) goto LAB_005859b4;
          }
          else if ((plVar2[1] & uVar3) != unaff_x23) break;
          plVar2 = (long *)*plVar2;
        } while (plVar2 != (long *)0x0);
      }
      else {
        do {
          uVar3 = plVar2[1];
          if (uVar3 == uVar10) {
            if (plVar2[2] == uVar11) goto LAB_005859b4;
          }
          else {
            if (uVar9 <= uVar3) {
              uVar1 = 0;
              if (uVar9 != 0) {
                uVar1 = uVar3 / uVar9;
              }
              uVar3 = uVar3 - uVar1 * uVar9;
            }
            if (uVar3 != unaff_x23) break;
          }
          plVar2 = (long *)*plVar2;
        } while (plVar2 != (long *)0x0);
      }
    }
  }
  plVar2 = (long *)FUN_00860984(0x38);
  lVar4 = param_1[3];
  fVar12 = *(float *)(param_1 + 4);
  *plVar2 = 0;
  plVar2[1] = uVar10;
  plVar2[2] = uVar11;
  plVar2[4] = 0;
  plVar2[3] = 0;
  plVar2[6] = 0;
  plVar2[5] = 0;
  if ((uVar9 == 0) || (fVar12 * (float)uVar9 < (float)(lVar4 + 1))) {
    uVar11 = (ulong)((uVar9 & uVar9 - 1) != 0);
    if (uVar9 < 3) {
      uVar11 = 1;
    }
    uVar11 = uVar11 | uVar9 << 1;
    uVar9 = (ulong)((float)(lVar4 + 1) / fVar12);
    if (uVar11 <= uVar9) {
      uVar11 = uVar9;
    }
                    /* try { // try from 00585958 to 0058595f has its CatchHandler @ 00585a30 */
    FUN_00585a48(param_1,uVar11);
    uVar9 = param_1[1];
    if ((uVar9 & uVar9 - 1) != 0) {
      if (uVar10 < uVar9) {
        lVar4 = *param_1;
        plVar7 = *(long **)(lVar4 + uVar5 * -0x1100afb8a63e94b8);
        unaff_x23 = uVar10;
      }
      else {
        uVar5 = 0;
        if (uVar9 != 0) {
          uVar5 = uVar10 / uVar9;
        }
        unaff_x23 = uVar10 - uVar5 * uVar9;
        lVar4 = *param_1;
        plVar7 = *(long **)(lVar4 + unaff_x23 * 8);
      }
      goto joined_r0x00585984;
    }
    unaff_x23 = uVar9 - 1 & uVar10;
  }
  lVar4 = *param_1;
  plVar7 = *(long **)(lVar4 + unaff_x23 * 8);
joined_r0x00585984:
  if (plVar7 == (long *)0x0) {
    plVar7 = param_1 + 2;
    lVar8 = *plVar7;
    *plVar7 = (long)plVar2;
    *plVar2 = lVar8;
    *(long **)(lVar4 + unaff_x23 * 8) = plVar7;
    if (*plVar2 != 0) {
      uVar5 = *(ulong *)(*plVar2 + 8);
      if ((uVar9 & uVar9 - 1) == 0) {
        *(long **)(lVar4 + (uVar5 & uVar9 - 1) * 8) = plVar2;
      }
      else {
        if (uVar9 <= uVar5) {
          uVar10 = 0;
          if (uVar9 != 0) {
            uVar10 = uVar5 / uVar9;
          }
          uVar5 = uVar5 - uVar10 * uVar9;
        }
        *(long **)(lVar4 + uVar5 * 8) = plVar2;
      }
    }
  }
  else {
    *plVar2 = *plVar7;
    *plVar7 = (long)plVar2;
  }
  param_1[3] = param_1[3] + 1;
LAB_005859b4:
  return plVar2 + 3;
}

