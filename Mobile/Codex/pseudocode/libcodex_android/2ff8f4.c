// function: FUN_002ff8f4
// address: 0x2ff8f4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002ff8f4(int param_1)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  
  if (DAT_00881760 != 0) {
    uVar5 = DAT_00881760 - 1;
    uVar3 = (ulong)param_1;
    if ((DAT_00881760 & uVar5) == 0) {
      uVar4 = uVar5 & uVar3;
      plVar2 = *(long **)(DAT_00881758 + uVar4 * 8);
    }
    else {
      uVar4 = uVar3;
      if (DAT_00881760 <= uVar3) {
        uVar4 = 0;
        if (DAT_00881760 != 0) {
          uVar4 = uVar3 / DAT_00881760;
        }
        uVar4 = uVar3 - uVar4 * DAT_00881760;
      }
      plVar2 = *(long **)(DAT_00881758 + uVar4 * 8);
    }
    if ((plVar2 != (long *)0x0) && (plVar2 = (long *)*plVar2, plVar2 != (long *)0x0)) {
      if ((DAT_00881760 & uVar5) == 0) {
        do {
          if (plVar2[1] == uVar3) {
            if ((int)plVar2[2] == param_1) {
LAB_002ff9cc:
              FUN_00311564(plVar2);
              return;
            }
          }
          else if ((plVar2[1] & uVar5) != uVar4) {
            return;
          }
          plVar2 = (long *)*plVar2;
        } while (plVar2 != (long *)0x0);
      }
      else {
        do {
          uVar5 = plVar2[1];
          if (uVar5 == uVar3) {
            if ((int)plVar2[2] == param_1) goto LAB_002ff9cc;
          }
          else {
            if (DAT_00881760 <= uVar5) {
              uVar1 = 0;
              if (DAT_00881760 != 0) {
                uVar1 = uVar5 / DAT_00881760;
              }
              uVar5 = uVar5 - uVar1 * DAT_00881760;
            }
            if (uVar5 != uVar4) {
              return;
            }
          }
          plVar2 = (long *)*plVar2;
        } while (plVar2 != (long *)0x0);
      }
    }
  }
  return;
}

