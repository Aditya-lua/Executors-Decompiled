// function: FUN_00679cf4
// address: 0x679cf4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_00679cf4(long *param_1,byte *param_2)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  
  uVar7 = param_1[1];
  if (uVar7 != 0) {
    uVar8 = uVar7 - 1;
    uVar4 = (ulong)*param_2;
    uVar6 = (uint)uVar7;
    uVar3 = (uint)*param_2;
    if ((uVar7 & uVar8) == 0) {
      uVar5 = uVar6 - 1 & uVar4;
      plVar9 = *(long **)(*param_1 + uVar5 * 8);
    }
    else {
      uVar5 = uVar4;
      if (uVar7 <= uVar4) {
        uVar1 = 0;
        if (uVar6 != 0) {
          uVar1 = uVar3 / uVar6;
        }
        uVar5 = (ulong)(uVar3 - uVar1 * uVar6);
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
            if (*(byte *)(plVar9 + 2) == uVar3) {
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
          if (*(byte *)(plVar9 + 2) == uVar3) {
            return plVar9;
          }
        }
        else {
          if (uVar7 <= uVar8) {
            uVar2 = 0;
            if (uVar7 != 0) {
              uVar2 = uVar8 / uVar7;
            }
            uVar8 = uVar8 - uVar2 * uVar7;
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

