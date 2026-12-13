// function: FUN_008012dc
// address: 0x8012dc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_008012dc(long *param_1,long *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  
  uVar4 = param_2[2];
  uVar3 = ((ulong)(uint)((int)uVar4 << 3) + 8 ^ uVar4 >> 0x20) * -0x622015f714c7d297;
  uVar3 = (uVar4 >> 0x20 ^ uVar3 >> 0x2f ^ uVar3) * -0x622015f714c7d297;
  uVar3 = (uVar3 ^ uVar3 >> 0x2f) * -0x622015f714c7d297;
  param_2[1] = uVar3;
  uVar2 = param_1[1];
  if (uVar2 != 0) {
    uVar8 = uVar2 - 1;
    if ((uVar2 & uVar8) == 0) {
      uVar5 = uVar3 & uVar8;
      plVar7 = *(long **)(*param_1 + uVar5 * 8);
    }
    else {
      uVar5 = uVar3;
      if (uVar2 <= uVar3) {
        uVar5 = 0;
        if (uVar2 != 0) {
          uVar5 = uVar3 / uVar2;
        }
        uVar5 = uVar3 - uVar5 * uVar2;
      }
      plVar7 = *(long **)(*param_1 + uVar5 * 8);
    }
    if ((plVar7 != (long *)0x0) && (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0)) {
      if ((uVar2 & uVar8) == 0) {
        do {
          if (plVar7[1] == uVar3) {
            if (plVar7[2] == uVar4) {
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
          if (uVar8 == uVar3) {
            if (plVar7[2] == uVar4) {
              return 0;
            }
          }
          else {
            if (uVar2 <= uVar8) {
              uVar1 = 0;
              if (uVar2 != 0) {
                uVar1 = uVar8 / uVar2;
              }
              uVar8 = uVar8 - uVar1 * uVar2;
            }
            if (uVar8 != uVar5) break;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
    }
  }
  if ((uVar2 == 0) || (*(float *)(param_1 + 4) * (float)uVar2 < (float)(param_1[3] + 1))) {
    if (uVar2 < 3) {
      uVar3 = 1;
    }
    else {
      uVar3 = (ulong)((uVar2 & uVar2 - 1) != 0);
    }
    uVar3 = uVar3 | uVar2 << 1;
    uVar2 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar3 <= uVar2) {
      uVar3 = uVar2;
    }
    FUN_00800fe0(param_1,uVar3);
    uVar2 = param_1[1];
    uVar3 = param_2[1];
    uVar8 = uVar2 - 1;
    uVar4 = uVar2 & uVar8;
  }
  else {
    uVar8 = uVar2 - 1;
    uVar4 = uVar2 & uVar8;
  }
  if (uVar4 == 0) {
    uVar3 = uVar8 & uVar3;
    lVar6 = *param_1;
    plVar7 = *(long **)(lVar6 + uVar3 * 8);
  }
  else {
    if (uVar2 <= uVar3) {
      uVar4 = 0;
      if (uVar2 != 0) {
        uVar4 = uVar3 / uVar2;
      }
      uVar3 = uVar3 - uVar4 * uVar2;
    }
    lVar6 = *param_1;
    plVar7 = *(long **)(lVar6 + uVar3 * 8);
  }
  if (plVar7 == (long *)0x0) {
    plVar7 = param_1 + 2;
    *param_2 = *plVar7;
    *plVar7 = (long)param_2;
    *(long **)(lVar6 + uVar3 * 8) = plVar7;
    if (*param_2 != 0) {
      uVar3 = *(ulong *)(*param_2 + 8);
      if ((uVar2 & uVar8) == 0) {
        *(long **)(lVar6 + (uVar3 & uVar8) * 8) = param_2;
      }
      else {
        if (uVar2 <= uVar3) {
          uVar4 = 0;
          if (uVar2 != 0) {
            uVar4 = uVar3 / uVar2;
          }
          uVar3 = uVar3 - uVar4 * uVar2;
        }
        *(long **)(lVar6 + uVar3 * 8) = param_2;
      }
    }
  }
  else {
    *param_2 = *plVar7;
    *plVar7 = (long)param_2;
  }
  param_1[3] = param_1[3] + 1;
  return 1;
}

