// function: FUN_008049fc
// address: 0x8049fc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_008049fc(long param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  
  if (param_2 != 0) {
    uVar5 = param_2 - 1;
    uVar2 = ((ulong)(uint)((int)param_3 << 3) + 8 ^ param_3 >> 0x20) * -0x622015f714c7d297;
    uVar2 = (param_3 >> 0x20 ^ uVar2 >> 0x2f ^ uVar2) * -0x622015f714c7d297;
    uVar2 = (uVar2 ^ uVar2 >> 0x2f) * -0x622015f714c7d297;
    if ((param_2 & uVar5) == 0) {
      uVar3 = uVar2 & uVar5;
      plVar4 = *(long **)(param_1 + uVar3 * 8);
    }
    else {
      uVar3 = uVar2;
      if (param_2 <= uVar2) {
        uVar3 = 0;
        if (param_2 != 0) {
          uVar3 = uVar2 / param_2;
        }
        uVar3 = uVar2 - uVar3 * param_2;
      }
      plVar4 = *(long **)(param_1 + uVar3 * 8);
    }
    if ((plVar4 != (long *)0x0) && (plVar4 = (long *)*plVar4, plVar4 != (long *)0x0)) {
      if ((param_2 & uVar5) == 0) {
        do {
          if (uVar2 == plVar4[1]) {
            if (plVar4[2] == param_3) {
              return 1;
            }
          }
          else if ((plVar4[1] & uVar5) != uVar3) {
            return 0;
          }
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
      }
      else {
        do {
          uVar5 = plVar4[1];
          if (uVar2 == uVar5) {
            if (plVar4[2] == param_3) {
              return 1;
            }
          }
          else {
            if (param_2 <= uVar5) {
              uVar1 = 0;
              if (param_2 != 0) {
                uVar1 = uVar5 / param_2;
              }
              uVar5 = uVar5 - uVar1 * param_2;
            }
            if (uVar5 != uVar3) {
              return 0;
            }
          }
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
      }
    }
  }
  return 0;
}

