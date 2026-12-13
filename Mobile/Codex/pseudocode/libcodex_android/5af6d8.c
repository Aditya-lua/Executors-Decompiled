// function: FUN_005af6d8
// address: 0x5af6d8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005af6d8(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  ulong uVar11;
  ulong local_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  local_30 = param_2;
  if (param_2 == 0) {
LAB_005af960:
    uVar3 = 0;
    if (*(long *)(lVar2 + 0x28) == local_28) {
      return;
    }
  }
  else {
    uVar4 = ((ulong)(uint)((int)param_2 << 3) + 8 ^ param_2 >> 0x20) * -0x622015f714c7d297;
    uVar4 = (param_2 >> 0x20 ^ uVar4 >> 0x2f ^ uVar4) * -0x622015f714c7d297;
    uVar4 = (uVar4 ^ uVar4 >> 0x2f) * -0x622015f714c7d297;
    uVar10 = ((long *)*param_1)[1];
    if (uVar10 == 0) {
LAB_005af7f8:
      plVar7 = (long *)0x0;
    }
    else {
      uVar11 = uVar10 - 1;
      lVar5 = *(long *)*param_1;
      if ((uVar10 & uVar11) == 0) {
        uVar8 = uVar11 & uVar4;
        plVar6 = *(long **)(lVar5 + uVar8 * 8);
        plVar7 = (long *)0x0;
        if (plVar6 != (long *)0x0) goto LAB_005af77c;
      }
      else {
        uVar8 = uVar4;
        if (uVar10 <= uVar4) {
          uVar8 = 0;
          if (uVar10 != 0) {
            uVar8 = uVar4 / uVar10;
          }
          uVar8 = uVar4 - uVar8 * uVar10;
        }
        plVar6 = *(long **)(lVar5 + uVar8 * 8);
        if (plVar6 == (long *)0x0) {
          plVar7 = (long *)0x0;
        }
        else {
LAB_005af77c:
          plVar7 = (long *)*plVar6;
          if (plVar7 != (long *)0x0) {
            if ((uVar10 & uVar11) == 0) {
              do {
                if (uVar4 == plVar7[1]) {
                  if (plVar7[2] == param_2) break;
                }
                else if ((plVar7[1] & uVar11) != uVar8) goto LAB_005af7f8;
                plVar7 = (long *)*plVar7;
              } while (plVar7 != (long *)0x0);
            }
            else {
              do {
                uVar11 = plVar7[1];
                if (uVar4 == uVar11) {
                  if (plVar7[2] == param_2) break;
                }
                else {
                  if (uVar10 <= uVar11) {
                    uVar1 = 0;
                    if (uVar10 != 0) {
                      uVar1 = uVar11 / uVar10;
                    }
                    uVar11 = uVar11 - uVar1 * uVar10;
                  }
                  if (uVar11 != uVar8) goto LAB_005af7f8;
                }
                plVar7 = (long *)*plVar7;
              } while (plVar7 != (long *)0x0);
            }
          }
        }
      }
    }
    uVar10 = ((long *)param_1[1])[1];
    if (uVar10 == 0) {
LAB_005af8c0:
      plVar6 = (long *)0x0;
    }
    else {
      uVar11 = uVar10 - 1;
      lVar5 = *(long *)param_1[1];
      if ((uVar10 & uVar11) == 0) {
        uVar8 = uVar11 & uVar4;
        plVar9 = *(long **)(lVar5 + uVar8 * 8);
        plVar6 = (long *)0x0;
        if (plVar9 != (long *)0x0) goto LAB_005af844;
      }
      else {
        uVar8 = uVar4;
        if (uVar10 <= uVar4) {
          uVar8 = 0;
          if (uVar10 != 0) {
            uVar8 = uVar4 / uVar10;
          }
          uVar8 = uVar4 - uVar8 * uVar10;
        }
        plVar9 = *(long **)(lVar5 + uVar8 * 8);
        if (plVar9 == (long *)0x0) {
          plVar6 = (long *)0x0;
        }
        else {
LAB_005af844:
          plVar6 = (long *)*plVar9;
          if (plVar6 != (long *)0x0) {
            if ((uVar10 & uVar11) == 0) {
              do {
                if (plVar6[1] == uVar4) {
                  if (plVar6[2] == param_2) break;
                }
                else if ((plVar6[1] & uVar11) != uVar8) goto LAB_005af8c0;
                plVar6 = (long *)*plVar6;
              } while (plVar6 != (long *)0x0);
            }
            else {
              do {
                uVar11 = plVar6[1];
                if (uVar11 == uVar4) {
                  if (plVar6[2] == param_2) break;
                }
                else {
                  if (uVar10 <= uVar11) {
                    uVar1 = 0;
                    if (uVar10 != 0) {
                      uVar1 = uVar11 / uVar10;
                    }
                    uVar11 = uVar11 - uVar1 * uVar10;
                  }
                  if (uVar11 != uVar8) goto LAB_005af8c0;
                }
                plVar6 = (long *)*plVar6;
              } while (plVar6 != (long *)0x0);
            }
          }
        }
      }
    }
    if (plVar7 == (long *)0x0) {
      lVar5 = 0;
      if (plVar6 == (long *)0x0) goto LAB_005af8e8;
LAB_005af8d0:
      if (lVar5 != plVar6[3]) goto LAB_005af960;
    }
    else {
      lVar5 = plVar7[3];
      if (plVar6 != (long *)0x0) goto LAB_005af8d0;
LAB_005af8e8:
      if (lVar5 != 0) goto LAB_005af960;
    }
    lVar5 = 0;
    if (plVar7 != (long *)0x0) {
      lVar5 = plVar7[4];
    }
    if (plVar6 == (long *)0x0) {
      if (lVar5 != 0) goto LAB_005af960;
    }
    else if (lVar5 != plVar6[4]) goto LAB_005af960;
    lVar5 = param_1[3];
    *(long *)param_1[2] = *(long *)param_1[2] + 1;
    lVar5 = FUN_005adac0(lVar5,&local_30);
    if (lVar5 != 0) {
      uVar4 = *(ulong *)param_1[4];
      if (uVar4 <= *(ulong *)(lVar5 + 0x18)) {
        uVar4 = *(ulong *)(lVar5 + 0x18);
      }
      *(ulong *)param_1[4] = uVar4;
    }
    uVar3 = 1;
    if (*(long *)(lVar2 + 0x28) == local_28) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}

