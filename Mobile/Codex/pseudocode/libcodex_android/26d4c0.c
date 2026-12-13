// function: FUN_0026d4c0
// address: 0x26d4c0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_0026d4c0(ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  
  if (DAT_00881408 == 0) {
    return (long *)0x0;
  }
  uVar5 = DAT_00881408 - 1;
  uVar2 = ((ulong)(uint)((int)param_1 << 3) + 8 ^ param_1 >> 0x20) * -0x622015f714c7d297;
  uVar2 = (param_1 >> 0x20 ^ uVar2 >> 0x2f ^ uVar2) * -0x622015f714c7d297;
  uVar2 = (uVar2 ^ uVar2 >> 0x2f) * -0x622015f714c7d297;
  if ((DAT_00881408 & uVar5) == 0) {
    uVar4 = uVar5 & uVar2;
    plVar3 = *(long **)(DAT_00881400 + uVar4 * 8);
  }
  else {
    uVar4 = uVar2;
    if (DAT_00881408 <= uVar2) {
      uVar4 = 0;
      if (DAT_00881408 != 0) {
        uVar4 = uVar2 / DAT_00881408;
      }
      uVar4 = uVar2 - uVar4 * DAT_00881408;
    }
    plVar3 = *(long **)(DAT_00881400 + uVar4 * 8);
  }
  if ((plVar3 != (long *)0x0) && (plVar3 = (long *)*plVar3, plVar3 != (long *)0x0)) {
    if ((DAT_00881408 & uVar5) == 0) {
      do {
        if (plVar3[1] == uVar2) {
          if (plVar3[2] == param_1) {
            return plVar3;
          }
        }
        else if ((plVar3[1] & uVar5) != uVar4) {
          return (long *)0x0;
        }
        plVar3 = (long *)*plVar3;
      } while (plVar3 != (long *)0x0);
    }
    else {
      do {
        uVar5 = plVar3[1];
        if (uVar5 == uVar2) {
          if (plVar3[2] == param_1) {
            return plVar3;
          }
        }
        else {
          if (DAT_00881408 <= uVar5) {
            uVar1 = 0;
            if (DAT_00881408 != 0) {
              uVar1 = uVar5 / DAT_00881408;
            }
            uVar5 = uVar5 - uVar1 * DAT_00881408;
          }
          if (uVar5 != uVar4) {
            return (long *)0x0;
          }
        }
        plVar3 = (long *)*plVar3;
      } while (plVar3 != (long *)0x0);
    }
  }
  return (long *)0x0;
}

