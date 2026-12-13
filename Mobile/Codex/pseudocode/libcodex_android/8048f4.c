// function: FUN_008048f4
// address: 0x8048f4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_008048f4(long *param_1,ulong *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  
  uVar4 = param_1[1];
  if (uVar4 != 0) {
    uVar2 = *param_2;
    uVar3 = ((ulong)(uint)((int)uVar2 << 3) + 8 ^ uVar2 >> 0x20) * -0x622015f714c7d297;
    uVar3 = (uVar2 >> 0x20 ^ uVar3 >> 0x2f ^ uVar3) * -0x622015f714c7d297;
    uVar3 = (uVar3 ^ uVar3 >> 0x2f) * -0x622015f714c7d297;
    uVar6 = uVar4 - 1;
    if ((uVar4 & uVar6) == 0) {
      uVar5 = uVar3 & uVar6;
      plVar7 = *(long **)(*param_1 + uVar5 * 8);
    }
    else {
      uVar5 = uVar3;
      if (uVar4 <= uVar3) {
        uVar5 = 0;
        if (uVar4 != 0) {
          uVar5 = uVar3 / uVar4;
        }
        uVar5 = uVar3 - uVar5 * uVar4;
      }
      plVar7 = *(long **)(*param_1 + uVar5 * 8);
    }
    if (plVar7 != (long *)0x0) {
      plVar7 = (long *)*plVar7;
      if (plVar7 == (long *)0x0) {
        return (long *)0x0;
      }
      if ((uVar4 & uVar6) == 0) {
        do {
          if (uVar3 == plVar7[1]) {
            if (plVar7[2] == uVar2) {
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
        if (uVar3 == uVar6) {
          if (plVar7[2] == uVar2) {
            return plVar7;
          }
        }
        else {
          if (uVar4 <= uVar6) {
            uVar1 = 0;
            if (uVar4 != 0) {
              uVar1 = uVar6 / uVar4;
            }
            uVar6 = uVar6 - uVar1 * uVar4;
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

