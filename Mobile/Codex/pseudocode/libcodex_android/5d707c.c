// function: FUN_005d707c
// address: 0x5d707c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_005d707c(long *param_1,byte *param_2)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  
  uVar7 = param_1[1];
  if (uVar7 != 0) {
    uVar9 = uVar7 - 1;
    uVar4 = (ulong)*param_2;
    uVar6 = (uint)uVar7;
    uVar3 = (uint)*param_2;
    if ((uVar7 & uVar9) == 0) {
      uVar5 = uVar6 - 1 & uVar4;
      plVar8 = *(long **)(*param_1 + uVar5 * 8);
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
      plVar8 = *(long **)(*param_1 + uVar5 * 8);
    }
    if ((plVar8 != (long *)0x0) && (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0)) {
      if ((uVar7 & uVar9) == 0) {
        do {
          if (plVar8[1] == uVar4) {
            if (*(byte *)(plVar8 + 2) == uVar3) {
              return 1;
            }
          }
          else if ((plVar8[1] & uVar9) != uVar5) {
            return 0;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
      else {
        do {
          uVar9 = plVar8[1];
          if (uVar9 == uVar4) {
            if (*(byte *)(plVar8 + 2) == uVar3) {
              return 1;
            }
          }
          else {
            if (uVar7 <= uVar9) {
              uVar2 = 0;
              if (uVar7 != 0) {
                uVar2 = uVar9 / uVar7;
              }
              uVar9 = uVar9 - uVar2 * uVar7;
            }
            if (uVar9 != uVar5) {
              return 0;
            }
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
    }
  }
  return 0;
}

