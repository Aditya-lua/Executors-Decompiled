// function: FUN_00595dd8
// address: 0x595dd8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_00595dd8(long param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  
  if (param_2 != 0) {
    uVar2 = ((ulong)(uint)((int)param_3 << 3) + 8 ^ param_3 >> 0x20) * -0x622015f714c7d297;
    uVar2 = (param_3 >> 0x20 ^ uVar2 >> 0x2f ^ uVar2) * -0x622015f714c7d297;
    uVar2 = (uVar2 ^ uVar2 >> 0x2f) * -0x622015f714c7d297;
    uVar4 = param_2 - 1;
    if ((param_2 & uVar4) == 0) {
      uVar3 = uVar2 & uVar4;
      plVar5 = *(long **)(param_1 + uVar3 * 8);
    }
    else {
      uVar3 = uVar2;
      if (param_2 <= uVar2) {
        uVar3 = 0;
        if (param_2 != 0) {
          uVar3 = uVar2 / param_2;
        }
        uVar3 = uVar2 - uVar3 * param_2;
      }
      plVar5 = *(long **)(param_1 + uVar3 * 8);
    }
    if (plVar5 != (long *)0x0) {
      plVar5 = (long *)*plVar5;
      if (plVar5 == (long *)0x0) {
        return (long *)0x0;
      }
      if ((param_2 & uVar4) == 0) {
        do {
          if (plVar5[1] == uVar2) {
            if (plVar5[2] == param_3) {
              return plVar5;
            }
          }
          else if ((plVar5[1] & uVar4) != uVar3) {
            return (long *)0x0;
          }
          plVar5 = (long *)*plVar5;
        } while (plVar5 != (long *)0x0);
        return (long *)0x0;
      }
      do {
        uVar4 = plVar5[1];
        if (uVar4 == uVar2) {
          if (plVar5[2] == param_3) {
            return plVar5;
          }
        }
        else {
          if (param_2 <= uVar4) {
            uVar1 = 0;
            if (param_2 != 0) {
              uVar1 = uVar4 / param_2;
            }
            uVar4 = uVar4 - uVar1 * param_2;
          }
          if (uVar4 != uVar3) {
            return (long *)0x0;
          }
        }
        plVar5 = (long *)*plVar5;
        if (plVar5 == (long *)0x0) {
          return (long *)0x0;
        }
      } while( true );
    }
  }
  return (long *)0x0;
}

