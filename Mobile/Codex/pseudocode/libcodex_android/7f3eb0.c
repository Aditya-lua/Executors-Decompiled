// function: FUN_007f3eb0
// address: 0x7f3eb0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_007f3eb0(long *param_1,long param_2)

{
  long *plVar1;
  ulong uVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  ulong uVar11;
  ulong uVar12;
  ulong unaff_x27;
  ulong uVar13;
  float fVar14;
  
  if ((param_2 != 0) && (plVar10 = *(long **)(param_2 + 0x10), plVar10 != (long *)0x0)) {
    plVar1 = param_1 + 2;
    do {
      uVar13 = plVar10[2];
      if (uVar13 != 0) {
        uVar11 = param_1[1];
        uVar4 = ((ulong)(uint)((int)uVar13 << 3) + 8 ^ uVar13 >> 0x20) * -0x622015f714c7d297;
        uVar4 = (uVar13 >> 0x20 ^ uVar4 >> 0x2f ^ uVar4) * -0x622015f714c7d297;
        uVar4 = uVar4 ^ uVar4 >> 0x2f;
        uVar12 = uVar4 * -0x622015f714c7d297;
        if (uVar11 != 0) {
          uVar5 = uVar11 - 1;
          if ((uVar11 & uVar5) == 0) {
            unaff_x27 = uVar5 & uVar12;
            puVar7 = *(undefined8 **)(*param_1 + unaff_x27 * 8);
          }
          else {
            unaff_x27 = uVar12;
            if (uVar11 <= uVar12) {
              uVar2 = 0;
              if (uVar11 != 0) {
                uVar2 = uVar12 / uVar11;
              }
              unaff_x27 = uVar12 - uVar2 * uVar11;
            }
            puVar7 = *(undefined8 **)(*param_1 + unaff_x27 * 8);
          }
          if ((puVar7 != (undefined8 *)0x0) && (plVar3 = (long *)*puVar7, plVar3 != (long *)0x0)) {
            if ((uVar11 & uVar5) == 0) {
              do {
                if (plVar3[1] == uVar12) {
                  if (plVar3[2] == uVar13) goto LAB_007f3f10;
                }
                else if ((plVar3[1] & uVar5) != unaff_x27) break;
                plVar3 = (long *)*plVar3;
              } while (plVar3 != (long *)0x0);
            }
            else {
              do {
                uVar5 = plVar3[1];
                if (uVar5 == uVar12) {
                  if (plVar3[2] == uVar13) goto LAB_007f3f10;
                }
                else {
                  if (uVar11 <= uVar5) {
                    uVar2 = 0;
                    if (uVar11 != 0) {
                      uVar2 = uVar5 / uVar11;
                    }
                    uVar5 = uVar5 - uVar2 * uVar11;
                  }
                  if (uVar5 != unaff_x27) break;
                }
                plVar3 = (long *)*plVar3;
              } while (plVar3 != (long *)0x0);
            }
          }
        }
        plVar3 = (long *)FUN_00860984(0x30);
        lVar6 = param_1[3];
        fVar14 = *(float *)(param_1 + 4);
        *plVar3 = 0;
        plVar3[1] = uVar12;
        plVar3[2] = uVar13;
        plVar3[3] = 0;
        plVar3[4] = 0;
        plVar3[5] = 0;
        if ((uVar11 == 0) || (fVar14 * (float)uVar11 < (float)(lVar6 + 1))) {
          if (uVar11 < 3) {
            uVar13 = 1;
          }
          else {
            uVar13 = (ulong)((uVar11 & uVar11 - 1) != 0);
          }
          uVar13 = uVar13 | uVar11 << 1;
          uVar11 = (ulong)((float)(lVar6 + 1) / fVar14);
          if (uVar13 <= uVar11) {
            uVar13 = uVar11;
          }
                    /* try { // try from 007f4080 to 007f4087 has its CatchHandler @ 007f4144 */
          FUN_007f93f4(param_1,uVar13);
          uVar11 = param_1[1];
          if ((uVar11 & uVar11 - 1) == 0) {
            unaff_x27 = uVar11 - 1 & uVar12;
            goto LAB_007f40b8;
          }
          if (uVar12 < uVar11) {
            lVar6 = *param_1;
            plVar8 = *(long **)(lVar6 + uVar4 * -0x1100afb8a63e94b8);
            unaff_x27 = uVar12;
            goto joined_r0x007f40ac;
          }
          uVar13 = 0;
          if (uVar11 != 0) {
            uVar13 = uVar12 / uVar11;
          }
          unaff_x27 = uVar12 - uVar13 * uVar11;
          lVar6 = *param_1;
          plVar8 = *(long **)(lVar6 + unaff_x27 * 8);
          if (plVar8 == (long *)0x0) goto LAB_007f40c4;
LAB_007f3ef8:
          *plVar3 = *plVar8;
          *plVar8 = (long)plVar3;
        }
        else {
LAB_007f40b8:
          lVar6 = *param_1;
          plVar8 = *(long **)(lVar6 + unaff_x27 * 8);
joined_r0x007f40ac:
          if (plVar8 != (long *)0x0) goto LAB_007f3ef8;
LAB_007f40c4:
          lVar9 = *plVar1;
          *plVar1 = (long)plVar3;
          *plVar3 = lVar9;
          *(long **)(lVar6 + unaff_x27 * 8) = plVar1;
          if (*plVar3 != 0) {
            uVar13 = *(ulong *)(*plVar3 + 8);
            if ((uVar11 & uVar11 - 1) == 0) {
              *(long **)(lVar6 + (uVar13 & uVar11 - 1) * 8) = plVar3;
            }
            else {
              if (uVar11 <= uVar13) {
                uVar4 = 0;
                if (uVar11 != 0) {
                  uVar4 = uVar13 / uVar11;
                }
                uVar13 = uVar13 - uVar4 * uVar11;
              }
              *(long **)(lVar6 + uVar13 * 8) = plVar3;
            }
          }
        }
        param_1[3] = param_1[3] + 1;
LAB_007f3f10:
        *(undefined1 *)(plVar3 + 5) = 1;
      }
      plVar10 = (long *)*plVar10;
    } while (plVar10 != (long *)0x0);
  }
  return;
}

