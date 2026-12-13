// function: FUN_0068416c
// address: 0x68416c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0068416c(long *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  
  uVar7 = param_1[1];
  if (uVar7 != 0) {
    uVar9 = uVar7 - 1;
    uVar1 = *param_2;
    uVar4 = (ulong)uVar1;
    uVar6 = (uint)uVar7;
    if ((uVar7 & uVar9) == 0) {
      uVar5 = (ulong)(uVar6 - 1 & uVar1);
      plVar8 = *(long **)(*param_1 + uVar5 * 8);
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
      plVar8 = *(long **)(*param_1 + uVar5 * 8);
    }
    if ((plVar8 != (long *)0x0) && (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0)) {
      if ((uVar7 & uVar9) == 0) {
        do {
          if (plVar8[1] == uVar4) {
            if (*(uint *)(plVar8 + 2) == uVar1) {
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
            if (*(uint *)(plVar8 + 2) == uVar1) {
              return 1;
            }
          }
          else {
            if (uVar7 <= uVar9) {
              uVar3 = 0;
              if (uVar7 != 0) {
                uVar3 = uVar9 / uVar7;
              }
              uVar9 = uVar9 - uVar3 * uVar7;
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

