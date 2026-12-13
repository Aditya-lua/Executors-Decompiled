// function: FUN_00721800
// address: 0x721800
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_00721800(long param_1,ulong param_2,uint param_3)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  
  uVar3 = (uint)param_2;
  if (param_2 != 0) {
    uVar6 = param_2 - 1;
    uVar4 = (ulong)param_3;
    if ((param_2 & uVar6) == 0) {
      uVar5 = (ulong)(uVar3 - 1 & param_3);
      plVar7 = *(long **)(param_1 + uVar5 * 8);
    }
    else {
      uVar5 = uVar4;
      if (param_2 <= uVar4) {
        uVar1 = 0;
        if (uVar3 != 0) {
          uVar1 = param_3 / uVar3;
        }
        uVar5 = (ulong)(param_3 - uVar1 * uVar3);
      }
      plVar7 = *(long **)(param_1 + uVar5 * 8);
    }
    if (plVar7 != (long *)0x0) {
      plVar7 = (long *)*plVar7;
      if (plVar7 == (long *)0x0) {
        return (long *)0x0;
      }
      if ((param_2 & uVar6) == 0) {
        do {
          if (plVar7[1] == uVar4) {
            if (*(uint *)(plVar7 + 2) == param_3) {
              return plVar7;
            }
          }
          else if ((plVar7[1] & uVar6) != uVar5) {
            return (long *)0x0;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
        return (long *)0x0;
      }
      do {
        uVar6 = plVar7[1];
        if (uVar6 == uVar4) {
          if (*(uint *)(plVar7 + 2) == param_3) {
            return plVar7;
          }
        }
        else {
          if (param_2 <= uVar6) {
            uVar2 = 0;
            if (param_2 != 0) {
              uVar2 = uVar6 / param_2;
            }
            uVar6 = uVar6 - uVar2 * param_2;
          }
          if (uVar6 != uVar5) {
            return (long *)0x0;
          }
        }
        plVar7 = (long *)*plVar7;
        if (plVar7 == (long *)0x0) {
          return (long *)0x0;
        }
      } while( true );
    }
  }
  return (long *)0x0;
}

