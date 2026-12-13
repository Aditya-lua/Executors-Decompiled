// function: FUN_007210b4
// address: 0x7210b4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_007210b4(long param_1,ulong param_2,uint param_3)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  
  uVar3 = (uint)param_2;
  if (param_2 != 0) {
    uVar7 = param_2 - 1;
    uVar4 = (ulong)param_3;
    if ((param_2 & uVar7) == 0) {
      uVar5 = (ulong)(uVar3 - 1 & param_3);
      plVar6 = *(long **)(param_1 + uVar5 * 8);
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
      plVar6 = *(long **)(param_1 + uVar5 * 8);
    }
    if ((plVar6 != (long *)0x0) && (plVar6 = (long *)*plVar6, plVar6 != (long *)0x0)) {
      if ((param_2 & uVar7) == 0) {
        do {
          if (plVar6[1] == uVar4) {
            if (*(uint *)(plVar6 + 2) == param_3) {
              return 1;
            }
          }
          else if ((plVar6[1] & uVar7) != uVar5) {
            return 0;
          }
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar6[1];
          if (uVar7 == uVar4) {
            if (*(uint *)(plVar6 + 2) == param_3) {
              return 1;
            }
          }
          else {
            if (param_2 <= uVar7) {
              uVar2 = 0;
              if (param_2 != 0) {
                uVar2 = uVar7 / param_2;
              }
              uVar7 = uVar7 - uVar2 * param_2;
            }
            if (uVar7 != uVar5) {
              return 0;
            }
          }
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
    }
  }
  return 0;
}

