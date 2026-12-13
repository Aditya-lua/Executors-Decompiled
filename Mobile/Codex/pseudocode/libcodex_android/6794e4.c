// function: FUN_006794e4
// address: 0x6794e4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_006794e4(long *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  
  uVar7 = param_1[1];
  if (uVar7 != 0) {
    uVar8 = uVar7 - 1;
    uVar1 = *param_2;
    uVar4 = (ulong)uVar1;
    uVar6 = (uint)uVar7;
    if ((uVar7 & uVar8) == 0) {
      uVar5 = (ulong)(uVar6 - 1 & uVar1);
      plVar9 = *(long **)(*param_1 + uVar5 * 8);
    }
    else {
      uVar5 = uVar4;
      if (uVar7 <= uVar4) {
        uVar2 = 0;
        if (uVar6 != 0) {
          uVar2 = uVar1 / uVar6;
        }
        uVar5 = (ulong)(uVar1 - uVar2 * uVar6);
      }
      plVar9 = *(long **)(*param_1 + uVar5 * 8);
    }
    if (plVar9 != (long *)0x0) {
      plVar9 = (long *)*plVar9;
      if (plVar9 == (long *)0x0) {
        return (long *)0x0;
      }
      if ((uVar7 & uVar8) == 0) {
        do {
          if (plVar9[1] == uVar4) {
            if (*(uint *)(plVar9 + 2) == uVar1) {
              return plVar9;
            }
          }
          else if ((plVar9[1] & uVar8) != uVar5) {
            return (long *)0x0;
          }
          plVar9 = (long *)*plVar9;
        } while (plVar9 != (long *)0x0);
        return (long *)0x0;
      }
      do {
        uVar8 = plVar9[1];
        if (uVar8 == uVar4) {
          if (*(uint *)(plVar9 + 2) == uVar1) {
            return plVar9;
          }
        }
        else {
          if (uVar7 <= uVar8) {
            uVar3 = 0;
            if (uVar7 != 0) {
              uVar3 = uVar8 / uVar7;
            }
            uVar8 = uVar8 - uVar3 * uVar7;
          }
          if (uVar8 != uVar5) {
            return (long *)0x0;
          }
        }
        plVar9 = (long *)*plVar9;
        if (plVar9 == (long *)0x0) {
          return (long *)0x0;
        }
      } while( true );
    }
  }
  return (long *)0x0;
}

