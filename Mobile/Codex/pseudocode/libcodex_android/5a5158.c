// function: FUN_005a5158
// address: 0x5a5158
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x005a53a4) */

void FUN_005a5158(long *param_1,long *param_2)

{
  long *plVar1;
  ulong uVar2;
  int iVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  long *plVar13;
  
  iVar3 = DAT_00880d58;
  plVar13 = (long *)*param_1;
  plVar1 = (long *)param_1[1];
  if (plVar13 == plVar1) {
LAB_005a523c:
    if (plVar13 != plVar1) {
      plVar11 = plVar13 + 1;
      if (plVar11 != plVar1) {
        uVar6 = param_2[1];
        uVar8 = uVar6 - 1;
LAB_005a5274:
        lVar7 = *plVar11;
        if (((lVar7 != 0) && (*(int *)(lVar7 + 8) == iVar3)) && (uVar6 != 0)) {
          uVar9 = *(ulong *)(lVar7 + 0x20);
          uVar10 = ((ulong)(uint)((int)uVar9 << 3) + 8 ^ uVar9 >> 0x20) * -0x622015f714c7d297;
          uVar10 = (uVar9 >> 0x20 ^ uVar10 >> 0x2f ^ uVar10) * -0x622015f714c7d297;
          uVar10 = (uVar10 ^ uVar10 >> 0x2f) * -0x622015f714c7d297;
          if ((uVar6 & uVar8) == 0) {
            uVar12 = uVar10 & uVar8;
            plVar4 = *(long **)(*param_2 + uVar12 * 8);
          }
          else {
            uVar12 = uVar10;
            if (uVar6 <= uVar10) {
              uVar12 = 0;
              if (uVar6 != 0) {
                uVar12 = uVar10 / uVar6;
              }
              uVar12 = uVar10 - uVar12 * uVar6;
            }
            plVar4 = *(long **)(*param_2 + uVar12 * 8);
          }
          if ((plVar4 != (long *)0x0) && (plVar4 = (long *)*plVar4, plVar4 != (long *)0x0)) {
            if ((uVar6 & uVar8) == 0) {
              do {
                if (uVar10 == plVar4[1]) {
                  if (plVar4[2] == uVar9) goto LAB_005a5374;
                }
                else if ((plVar4[1] & uVar8) != uVar12) break;
                plVar4 = (long *)*plVar4;
              } while (plVar4 != (long *)0x0);
            }
            else {
              do {
                uVar5 = plVar4[1];
                if (uVar10 == uVar5) {
                  if (plVar4[2] == uVar9) goto LAB_005a5374;
                }
                else {
                  if (uVar6 <= uVar5) {
                    uVar2 = 0;
                    if (uVar6 != 0) {
                      uVar2 = uVar5 / uVar6;
                    }
                    uVar5 = uVar5 - uVar2 * uVar6;
                  }
                  if (uVar5 != uVar12) break;
                }
                plVar4 = (long *)*plVar4;
              } while (plVar4 != (long *)0x0);
            }
          }
        }
        goto LAB_005a537c;
      }
LAB_005a538c:
      if (plVar13 != plVar1) {
        param_1[1] = (long)plVar13;
      }
    }
  }
  else {
    uVar6 = param_2[1];
    if (uVar6 != 0) {
      uVar8 = uVar6 - 1;
      if ((uVar6 & uVar8) == 0) {
        do {
          lVar7 = *plVar13;
          if ((lVar7 != 0) && (*(int *)(lVar7 + 8) == DAT_00880d58)) {
            uVar6 = *(ulong *)(lVar7 + 0x20);
            uVar9 = ((ulong)(uint)((int)uVar6 << 3) + 8 ^ uVar6 >> 0x20) * -0x622015f714c7d297;
            uVar9 = (uVar6 >> 0x20 ^ uVar9 >> 0x2f ^ uVar9) * -0x622015f714c7d297;
            uVar9 = (uVar9 ^ uVar9 >> 0x2f) * -0x622015f714c7d297;
            uVar10 = uVar9 & uVar8;
            plVar11 = *(long **)(*param_2 + uVar10 * 8);
            if (plVar11 != (long *)0x0) {
              do {
                while( true ) {
                  plVar11 = (long *)*plVar11;
                  if (plVar11 == (long *)0x0) goto LAB_005a51ac;
                  if (uVar9 != plVar11[1]) break;
                  if (plVar11[2] == uVar6) {
                    if (plVar11[4] == 0) goto LAB_005a523c;
                    goto LAB_005a51ac;
                  }
                }
              } while ((plVar11[1] & uVar8) == uVar10);
            }
          }
LAB_005a51ac:
          plVar13 = plVar13 + 1;
        } while (plVar13 != plVar1);
      }
      else {
        do {
          lVar7 = *plVar13;
          if ((lVar7 != 0) && (*(int *)(lVar7 + 8) == DAT_00880d58)) {
            uVar9 = *(ulong *)(lVar7 + 0x20);
            uVar8 = ((ulong)(uint)((int)uVar9 << 3) + 8 ^ uVar9 >> 0x20) * -0x622015f714c7d297;
            uVar8 = (uVar9 >> 0x20 ^ uVar8 >> 0x2f ^ uVar8) * -0x622015f714c7d297;
            uVar10 = (uVar8 ^ uVar8 >> 0x2f) * -0x622015f714c7d297;
            uVar8 = uVar10;
            if (uVar6 <= uVar10) {
              uVar8 = 0;
              if (uVar6 != 0) {
                uVar8 = uVar10 / uVar6;
              }
              uVar8 = uVar10 - uVar8 * uVar6;
            }
            plVar11 = *(long **)(*param_2 + uVar8 * 8);
            if (plVar11 != (long *)0x0) {
              do {
                while( true ) {
                  plVar11 = (long *)*plVar11;
                  if (plVar11 == (long *)0x0) goto LAB_005a53d8;
                  uVar12 = plVar11[1];
                  if (uVar10 != uVar12) break;
                  if (plVar11[2] == uVar9) {
                    if (plVar11[4] == 0) goto LAB_005a523c;
                    goto LAB_005a53d8;
                  }
                }
                if (uVar6 <= uVar12) {
                  uVar5 = 0;
                  if (uVar6 != 0) {
                    uVar5 = uVar12 / uVar6;
                  }
                  uVar12 = uVar12 - uVar5 * uVar6;
                }
              } while (uVar12 == uVar8);
            }
          }
LAB_005a53d8:
          plVar13 = plVar13 + 1;
        } while (plVar13 != plVar1);
      }
    }
  }
  return;
LAB_005a5374:
  if (plVar4[4] != 0) {
LAB_005a537c:
    *plVar13 = lVar7;
    plVar13 = plVar13 + 1;
  }
  plVar11 = plVar11 + 1;
  if (plVar11 == plVar1) goto LAB_005a538c;
  goto LAB_005a5274;
}

