// function: FUN_007fe510
// address: 0x7fe510
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_007fe510(long *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  
  uVar4 = param_1[1];
  if (uVar4 != 0) {
    uVar6 = uVar4 - 1;
    uVar2 = ((ulong)(uint)((int)param_2 << 3) + 8 ^ param_2 >> 0x20) * -0x622015f714c7d297;
    uVar2 = (param_2 >> 0x20 ^ uVar2 >> 0x2f ^ uVar2) * -0x622015f714c7d297;
    uVar2 = (uVar2 ^ uVar2 >> 0x2f) * -0x622015f714c7d297;
    if ((uVar4 & uVar6) == 0) {
      uVar5 = uVar6 & uVar2;
      plVar3 = *(long **)(*param_1 + uVar5 * 8);
    }
    else {
      uVar5 = uVar2;
      if (uVar4 <= uVar2) {
        uVar5 = 0;
        if (uVar4 != 0) {
          uVar5 = uVar2 / uVar4;
        }
        uVar5 = uVar2 - uVar5 * uVar4;
      }
      plVar3 = *(long **)(*param_1 + uVar5 * 8);
    }
    if ((plVar3 != (long *)0x0) && (plVar3 = (long *)*plVar3, plVar3 != (long *)0x0)) {
      if ((uVar4 & uVar6) == 0) {
        do {
          if (plVar3[1] == uVar2) {
            if (plVar3[2] == param_2) {
LAB_007fe60c:
              FUN_0080365c(param_1,plVar3);
              return;
            }
          }
          else if ((plVar3[1] & uVar6) != uVar5) {
            return;
          }
          plVar3 = (long *)*plVar3;
        } while (plVar3 != (long *)0x0);
      }
      else {
        do {
          uVar6 = plVar3[1];
          if (uVar6 == uVar2) {
            if (plVar3[2] == param_2) goto LAB_007fe60c;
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
              return;
            }
          }
          plVar3 = (long *)*plVar3;
        } while (plVar3 != (long *)0x0);
      }
    }
  }
  return;
}

