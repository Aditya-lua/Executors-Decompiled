// function: FUN_005caecc
// address: 0x5caecc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_005caecc(long *param_1,ulong *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  
  uVar4 = param_1[1];
  if (uVar4 != 0) {
    uVar5 = uVar4 - 1;
    uVar2 = *param_2;
    if ((uVar4 & uVar5) == 0) {
      uVar3 = uVar5 & uVar2;
      plVar6 = *(long **)(*param_1 + uVar3 * 8);
    }
    else {
      uVar3 = uVar2;
      if (uVar4 <= uVar2) {
        uVar3 = 0;
        if (uVar4 != 0) {
          uVar3 = uVar2 / uVar4;
        }
        uVar3 = uVar2 - uVar3 * uVar4;
      }
      plVar6 = *(long **)(*param_1 + uVar3 * 8);
    }
    if (plVar6 != (long *)0x0) {
      plVar6 = (long *)*plVar6;
      if (plVar6 == (long *)0x0) {
        return (long *)0x0;
      }
      if ((uVar4 & uVar5) == 0) {
        do {
          if (plVar6[1] == uVar2) {
            if (plVar6[2] == uVar2) {
              return plVar6;
            }
          }
          else if ((plVar6[1] & uVar5) != uVar3) {
            return (long *)0x0;
          }
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
        return (long *)0x0;
      }
      do {
        uVar5 = plVar6[1];
        if (uVar5 == uVar2) {
          if (plVar6[2] == uVar2) {
            return plVar6;
          }
        }
        else {
          if (uVar4 <= uVar5) {
            uVar1 = 0;
            if (uVar4 != 0) {
              uVar1 = uVar5 / uVar4;
            }
            uVar5 = uVar5 - uVar1 * uVar4;
          }
          if (uVar5 != uVar3) {
            return (long *)0x0;
          }
        }
        plVar6 = (long *)*plVar6;
        if (plVar6 == (long *)0x0) {
          return (long *)0x0;
        }
      } while( true );
    }
  }
  return (long *)0x0;
}

