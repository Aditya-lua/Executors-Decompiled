// function: FUN_0077939c
// address: 0x77939c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0077939c(long param_1,byte param_2)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  uint extraout_w1;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  
  FUN_005d58d4();
  if ((extraout_w1 & 1) != 0) {
    return 0;
  }
  uVar6 = *(ulong *)(param_1 + 0x318);
  uVar4 = (ulong)param_2;
  if (uVar6 != 0) {
    uVar8 = uVar6 - 1;
    if ((uVar6 & uVar8) == 0) {
      uVar5 = (uint)uVar6 - 1 & uVar4;
      plVar7 = *(long **)(*(long *)(param_1 + 0x310) + uVar5 * 8);
    }
    else {
      uVar5 = (ulong)param_2;
      if (uVar6 <= uVar4) {
        uVar1 = (uint)uVar6 & 0xff;
        uVar2 = 0;
        if ((uVar6 & 0xff) != 0) {
          uVar2 = param_2 / uVar1;
        }
        uVar5 = (ulong)((uint)param_2 - uVar2 * uVar1);
      }
      plVar7 = *(long **)(*(long *)(param_1 + 0x310) + uVar5 * 8);
    }
    if ((plVar7 != (long *)0x0) && (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0)) {
      if ((uVar6 & uVar8) == 0) {
        do {
          if (plVar7[1] == uVar4) {
            if (*(byte *)(plVar7 + 2) == param_2) {
              return 0;
            }
          }
          else if ((plVar7[1] & uVar8) != uVar5) break;
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      else {
        do {
          uVar8 = plVar7[1];
          if (uVar8 == uVar4) {
            if (*(byte *)(plVar7 + 2) == param_2) {
              return 0;
            }
          }
          else {
            if (uVar6 <= uVar8) {
              uVar3 = 0;
              if (uVar6 != 0) {
                uVar3 = uVar8 / uVar6;
              }
              uVar8 = uVar8 - uVar3 * uVar6;
            }
            if (uVar8 != uVar5) break;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
    }
  }
  uVar6 = *(ulong *)(param_1 + 0x3b8);
  if (uVar6 != 0) {
    uVar8 = uVar6 - 1;
    if ((uVar6 & uVar8) == 0) {
      uVar5 = (uint)uVar6 - 1 & uVar4;
      plVar7 = *(long **)(*(long *)(param_1 + 0x3b0) + uVar5 * 8);
    }
    else {
      uVar5 = (ulong)param_2;
      if (uVar6 <= uVar4) {
        uVar1 = (uint)uVar6 & 0xff;
        uVar2 = 0;
        if ((uVar6 & 0xff) != 0) {
          uVar2 = param_2 / uVar1;
        }
        uVar5 = (ulong)((uint)param_2 - uVar2 * uVar1);
      }
      plVar7 = *(long **)(*(long *)(param_1 + 0x3b0) + uVar5 * 8);
    }
    if ((plVar7 != (long *)0x0) && (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0)) {
      if ((uVar6 & uVar8) == 0) {
        do {
          if (plVar7[1] == uVar4) {
            if (*(byte *)(plVar7 + 2) == param_2) {
              return 0;
            }
          }
          else if ((plVar7[1] & uVar8) != uVar5) {
            return 1;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
        return 1;
      }
      do {
        uVar8 = plVar7[1];
        if (uVar8 == uVar4) {
          if (*(byte *)(plVar7 + 2) == param_2) {
            return 0;
          }
        }
        else {
          if (uVar6 <= uVar8) {
            uVar3 = 0;
            if (uVar6 != 0) {
              uVar3 = uVar8 / uVar6;
            }
            uVar8 = uVar8 - uVar3 * uVar6;
          }
          if (uVar8 != uVar5) {
            return 1;
          }
        }
        plVar7 = (long *)*plVar7;
      } while (plVar7 != (long *)0x0);
    }
  }
  return 1;
}

