// function: FUN_007ff258
// address: 0x7ff258
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte FUN_007ff258(ulong param_1,long param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_3 != 0) {
    uVar5 = param_3 - 1;
    uVar2 = ((ulong)(uint)((int)param_1 << 3) + 8 ^ param_1 >> 0x20) * -0x622015f714c7d297;
    uVar2 = (param_1 >> 0x20 ^ uVar2 >> 0x2f ^ uVar2) * -0x622015f714c7d297;
    uVar2 = (uVar2 ^ uVar2 >> 0x2f) * -0x622015f714c7d297;
    if ((param_3 & uVar5) == 0) {
      uVar3 = uVar2 & uVar5;
      plVar4 = *(long **)(param_2 + uVar3 * 8);
    }
    else {
      uVar3 = uVar2;
      if (param_3 <= uVar2) {
        uVar3 = 0;
        if (param_3 != 0) {
          uVar3 = uVar2 / param_3;
        }
        uVar3 = uVar2 - uVar3 * param_3;
      }
      plVar4 = *(long **)(param_2 + uVar3 * 8);
    }
    if ((plVar4 != (long *)0x0) && (plVar4 = (long *)*plVar4, plVar4 != (long *)0x0)) {
      if ((param_3 & uVar5) == 0) {
        do {
          if (uVar2 == plVar4[1]) {
            if (plVar4[2] == param_1) goto LAB_007ff368;
          }
          else if ((plVar4[1] & uVar5) != uVar3) {
            return 1;
          }
          plVar4 = (long *)*plVar4;
          if (plVar4 == (long *)0x0) {
            return 1;
          }
        } while( true );
      }
      do {
        uVar5 = plVar4[1];
        if (uVar2 == uVar5) {
          if (plVar4[2] == param_1) {
LAB_007ff368:
            return (*(byte *)(plVar4 + 5) ^ 1) & 1;
          }
        }
        else {
          if (param_3 <= uVar5) {
            uVar1 = 0;
            if (param_3 != 0) {
              uVar1 = uVar5 / param_3;
            }
            uVar5 = uVar5 - uVar1 * param_3;
          }
          if (uVar5 != uVar3) {
            return 1;
          }
        }
        plVar4 = (long *)*plVar4;
      } while (plVar4 != (long *)0x0);
    }
  }
  return 1;
}

