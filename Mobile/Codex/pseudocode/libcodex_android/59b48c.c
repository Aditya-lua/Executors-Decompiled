// function: FUN_0059b48c
// address: 0x59b48c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x0059b7c8) */

void FUN_0059b48c(long *param_1,long *param_2)

{
  long *plVar1;
  ulong uVar2;
  int iVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  long *plVar13;
  
  iVar3 = DAT_00880d58;
  plVar13 = (long *)*param_1;
  plVar1 = (long *)param_1[1];
  if (plVar13 == plVar1) {
LAB_0059b654:
    if (plVar13 != plVar1) {
      plVar11 = plVar13 + 1;
      if (plVar11 != plVar1) {
        uVar6 = param_2[1];
        uVar7 = uVar6 - 1;
LAB_0059b68c:
        lVar8 = *plVar11;
        if (((lVar8 != 0) && (*(int *)(lVar8 + 8) == iVar3)) && (uVar6 != 0)) {
          uVar9 = *(ulong *)(lVar8 + 0x20);
          uVar10 = ((ulong)(uint)((int)uVar9 << 3) + 8 ^ uVar9 >> 0x20) * -0x622015f714c7d297;
          uVar10 = (uVar9 >> 0x20 ^ uVar10 >> 0x2f ^ uVar10) * -0x622015f714c7d297;
          uVar10 = (uVar10 ^ uVar10 >> 0x2f) * -0x622015f714c7d297;
          if ((uVar6 & uVar7) == 0) {
            uVar12 = uVar10 & uVar7;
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
            if ((uVar6 & uVar7) == 0) {
              do {
                if (uVar10 == plVar4[1]) {
                  if (plVar4[2] == uVar9) goto LAB_0059b78c;
                }
                else if ((plVar4[1] & uVar7) != uVar12) break;
                plVar4 = (long *)*plVar4;
              } while (plVar4 != (long *)0x0);
            }
            else {
              do {
                uVar5 = plVar4[1];
                if (uVar10 == uVar5) {
                  if (plVar4[2] == uVar9) goto LAB_0059b78c;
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
        goto LAB_0059b7a0;
      }
LAB_0059b7b0:
      if (plVar13 != plVar1) {
        param_1[1] = (long)plVar13;
      }
    }
  }
  else {
    uVar6 = param_2[1];
    if (uVar6 != 0) {
      uVar7 = uVar6 - 1;
      if ((uVar6 & uVar7) == 0) {
        do {
          lVar8 = *plVar13;
          if ((lVar8 != 0) && (*(int *)(lVar8 + 8) == DAT_00880d58)) {
            uVar6 = *(ulong *)(lVar8 + 0x20);
            uVar9 = ((ulong)(uint)((int)uVar6 << 3) + 8 ^ uVar6 >> 0x20) * -0x622015f714c7d297;
            uVar9 = (uVar6 >> 0x20 ^ uVar9 >> 0x2f ^ uVar9) * -0x622015f714c7d297;
            uVar9 = (uVar9 ^ uVar9 >> 0x2f) * -0x622015f714c7d297;
            uVar10 = uVar9 & uVar7;
            plVar11 = *(long **)(*param_2 + uVar10 * 8);
            if (plVar11 != (long *)0x0) {
              do {
                while( true ) {
                  plVar11 = (long *)*plVar11;
                  if (plVar11 == (long *)0x0) goto LAB_0059b5b8;
                  if (uVar9 != plVar11[1]) break;
                  if (plVar11[2] == uVar6) {
                    if ((plVar11[4] == 0) || (*(char *)(plVar11 + 5) != '\x01')) goto LAB_0059b654;
                    goto LAB_0059b5b8;
                  }
                }
              } while ((plVar11[1] & uVar7) == uVar10);
            }
          }
LAB_0059b5b8:
          plVar13 = plVar13 + 1;
        } while (plVar13 != plVar1);
      }
      else {
        do {
          lVar8 = *plVar13;
          if ((lVar8 != 0) && (*(int *)(lVar8 + 8) == DAT_00880d58)) {
            uVar9 = *(ulong *)(lVar8 + 0x20);
            uVar7 = ((ulong)(uint)((int)uVar9 << 3) + 8 ^ uVar9 >> 0x20) * -0x622015f714c7d297;
            uVar7 = (uVar9 >> 0x20 ^ uVar7 >> 0x2f ^ uVar7) * -0x622015f714c7d297;
            uVar10 = (uVar7 ^ uVar7 >> 0x2f) * -0x622015f714c7d297;
            uVar7 = uVar10;
            if (uVar6 <= uVar10) {
              uVar7 = 0;
              if (uVar6 != 0) {
                uVar7 = uVar10 / uVar6;
              }
              uVar7 = uVar10 - uVar7 * uVar6;
            }
            plVar11 = *(long **)(*param_2 + uVar7 * 8);
            if (plVar11 != (long *)0x0) {
              do {
                while( true ) {
                  plVar11 = (long *)*plVar11;
                  if (plVar11 == (long *)0x0) goto LAB_0059b4e0;
                  uVar12 = plVar11[1];
                  if (uVar10 != uVar12) break;
                  if (plVar11[2] == uVar9) {
                    if ((plVar11[4] == 0) || (*(char *)(plVar11 + 5) != '\x01')) goto LAB_0059b654;
                    goto LAB_0059b4e0;
                  }
                }
                if (uVar6 <= uVar12) {
                  uVar5 = 0;
                  if (uVar6 != 0) {
                    uVar5 = uVar12 / uVar6;
                  }
                  uVar12 = uVar12 - uVar5 * uVar6;
                }
              } while (uVar12 == uVar7);
            }
          }
LAB_0059b4e0:
          plVar13 = plVar13 + 1;
        } while (plVar13 != plVar1);
      }
    }
  }
  return;
LAB_0059b78c:
  if ((plVar4[4] != 0) && ((char)plVar4[5] == '\x01')) {
LAB_0059b7a0:
    *plVar13 = lVar8;
    plVar13 = plVar13 + 1;
  }
  plVar11 = plVar11 + 1;
  if (plVar11 == plVar1) goto LAB_0059b7b0;
  goto LAB_0059b68c;
}

