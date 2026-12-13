// function: FUN_0062f018
// address: 0x62f018
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_0062f018(long param_1,ulong param_2,uint param_3)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  long *plVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  
  uVar6 = *(ulong *)(param_1 + 0x368);
  if (uVar6 != 0) {
    uVar8 = uVar6 - 1;
    param_2 = param_2 & 0xff;
    uVar5 = (uint)uVar6;
    uVar3 = (uint)param_2;
    if ((uVar6 & uVar8) == 0) {
      uVar7 = uVar5 - 1 & param_2;
      plVar4 = *(long **)(*(long *)(param_1 + 0x360) + uVar7 * 8);
    }
    else {
      uVar7 = param_2;
      if (uVar6 <= param_2) {
        uVar1 = 0;
        if (uVar5 != 0) {
          uVar1 = uVar3 / uVar5;
        }
        uVar7 = (ulong)(uVar3 - uVar1 * uVar5);
      }
      plVar4 = *(long **)(*(long *)(param_1 + 0x360) + uVar7 * 8);
    }
    if ((plVar4 != (long *)0x0) && (plVar4 = (long *)*plVar4, plVar4 != (long *)0x0)) {
      if ((uVar6 & uVar8) == 0) {
        do {
          if (plVar4[1] == param_2) {
            if (*(byte *)(plVar4 + 2) == uVar3) goto LAB_0062f0ec;
          }
          else if ((plVar4[1] & uVar8) != uVar7) {
            return (long *)0x0;
          }
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
      }
      else {
        do {
          uVar8 = plVar4[1];
          if (uVar8 == param_2) {
            if (*(byte *)(plVar4 + 2) == uVar3) goto LAB_0062f0ec;
          }
          else {
            if (uVar6 <= uVar8) {
              uVar2 = 0;
              if (uVar6 != 0) {
                uVar2 = uVar8 / uVar6;
              }
              uVar8 = uVar8 - uVar2 * uVar6;
            }
            if (uVar8 != uVar7) {
              return (long *)0x0;
            }
          }
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
      }
    }
  }
  return (long *)0x0;
LAB_0062f1ac:
  if (*(uint *)((long)plVar9 + 0x14) <= param_3) {
    return (long *)0x0;
  }
  goto LAB_0062f1b8;
LAB_0062f0ec:
  uVar6 = *(ulong *)(param_1 + 0x390);
  if (uVar6 != 0) {
    uVar8 = uVar6 - 1;
    uVar5 = (uint)uVar6;
    if ((uVar6 & uVar8) == 0) {
      uVar7 = uVar5 - 1 & param_2;
    }
    else {
      uVar7 = param_2;
      if (uVar6 <= param_2) {
        uVar1 = 0;
        if (uVar5 != 0) {
          uVar1 = uVar3 / uVar5;
        }
        uVar7 = (ulong)(uVar3 - uVar1 * uVar5);
      }
    }
    plVar9 = *(long **)(*(long *)(param_1 + 0x388) + uVar7 * 8);
    if ((plVar9 != (long *)0x0) && (plVar9 = (long *)*plVar9, plVar9 != (long *)0x0)) {
      if ((uVar6 & uVar8) == 0) {
        do {
          if (plVar9[1] == param_2) {
            if (*(byte *)(plVar9 + 2) == uVar3) goto LAB_0062f1ac;
          }
          else if ((plVar9[1] & uVar8) != uVar7) break;
          plVar9 = (long *)*plVar9;
        } while (plVar9 != (long *)0x0);
      }
      else {
        do {
          uVar8 = plVar9[1];
          if (uVar8 == param_2) {
            if (*(byte *)(plVar9 + 2) == uVar3) goto LAB_0062f1ac;
          }
          else {
            if (uVar6 <= uVar8) {
              uVar2 = 0;
              if (uVar6 != 0) {
                uVar2 = uVar8 / uVar6;
              }
              uVar8 = uVar8 - uVar2 * uVar6;
            }
            if (uVar8 != uVar7) break;
          }
          plVar9 = (long *)*plVar9;
        } while (plVar9 != (long *)0x0);
      }
    }
  }
LAB_0062f1b8:
  return plVar4 + 3;
}

