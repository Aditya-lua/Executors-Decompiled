// function: FUN_00380a4c
// address: 0x380a4c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00380a4c(long *param_1,int param_2)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  
  FUN_0081de60(&DAT_00881dd0);
  if (DAT_00881e00 != 0) {
    uVar6 = DAT_00881e00 - 1;
    uVar2 = (ulong)param_2;
    if ((DAT_00881e00 & uVar6) == 0) {
      uVar4 = uVar6 & uVar2;
      plVar5 = *(long **)(DAT_00881df8 + uVar4 * 8);
    }
    else {
      uVar4 = uVar2;
      if (DAT_00881e00 <= uVar2) {
        uVar4 = 0;
        if (DAT_00881e00 != 0) {
          uVar4 = uVar2 / DAT_00881e00;
        }
        uVar4 = uVar2 - uVar4 * DAT_00881e00;
      }
      plVar5 = *(long **)(DAT_00881df8 + uVar4 * 8);
    }
    if ((plVar5 != (long *)0x0) && (plVar5 = (long *)*plVar5, plVar5 != (long *)0x0)) {
      if ((DAT_00881e00 & uVar6) == 0) {
        do {
          if (plVar5[1] == uVar2) {
            if ((int)plVar5[2] == param_2) goto LAB_00380b60;
          }
          else if ((plVar5[1] & uVar6) != uVar4) break;
          plVar5 = (long *)*plVar5;
        } while (plVar5 != (long *)0x0);
      }
      else {
        do {
          uVar6 = plVar5[1];
          if (uVar6 == uVar2) {
            if ((int)plVar5[2] == param_2) goto LAB_00380b60;
          }
          else {
            if (DAT_00881e00 <= uVar6) {
              uVar1 = 0;
              if (DAT_00881e00 != 0) {
                uVar1 = uVar6 / DAT_00881e00;
              }
              uVar6 = uVar6 - uVar1 * DAT_00881e00;
            }
            if (uVar6 != uVar4) break;
          }
          plVar5 = (long *)*plVar5;
        } while (plVar5 != (long *)0x0);
      }
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
LAB_00380b48:
  FUN_0081de8c(&DAT_00881dd0);
  return;
LAB_00380b60:
  lVar3 = plVar5[4];
  lVar7 = plVar5[3];
  param_1[1] = plVar5[4];
  *param_1 = lVar7;
  if (lVar3 != 0) {
    FUN_0085c940(1,lVar3 + 8);
    FUN_0081de8c(&DAT_00881dd0);
    return;
  }
  goto LAB_00380b48;
}

