// function: FUN_006bed7c
// address: 0x6bed7c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_006bed7c(long *param_1,long *param_2)

{
  long *plVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  
  uVar2 = (ulong)*(uint *)(param_2 + 2);
  param_2[1] = uVar2;
  plVar1 = (long *)FUN_006bee94(param_1,uVar2,param_2 + 2);
  uVar3 = param_1[1];
  uVar2 = param_2[1];
  uVar4 = uVar3 - 1;
  if ((uVar3 & uVar4) == 0) {
    uVar2 = uVar4 & uVar2;
  }
  else if (uVar3 <= uVar2) {
    uVar5 = 0;
    if (uVar3 != 0) {
      uVar5 = uVar2 / uVar3;
    }
    uVar2 = uVar2 - uVar5 * uVar3;
  }
  if (plVar1 == (long *)0x0) {
    lVar6 = *param_1;
    plVar1 = param_1 + 2;
    *param_2 = *plVar1;
    *plVar1 = (long)param_2;
    *(long **)(lVar6 + uVar2 * 8) = plVar1;
    if (*param_2 != 0) {
      uVar2 = *(ulong *)(*param_2 + 8);
      if ((uVar3 & uVar4) == 0) {
        uVar2 = uVar2 & uVar4;
      }
      else if (uVar3 <= uVar2) {
        uVar4 = 0;
        if (uVar3 != 0) {
          uVar4 = uVar2 / uVar3;
        }
        uVar2 = uVar2 - uVar4 * uVar3;
      }
      *(long **)(lVar6 + uVar2 * 8) = param_2;
    }
  }
  else {
    *param_2 = *plVar1;
    *plVar1 = (long)param_2;
    if (*param_2 != 0) {
      uVar5 = *(ulong *)(*param_2 + 8);
      if ((uVar3 & uVar4) == 0) {
        uVar5 = uVar5 & uVar4;
      }
      else if (uVar3 <= uVar5) {
        uVar4 = 0;
        if (uVar3 != 0) {
          uVar4 = uVar5 / uVar3;
        }
        uVar5 = uVar5 - uVar4 * uVar3;
      }
      if (uVar5 != uVar2) {
        *(long **)(*param_1 + uVar5 * 8) = param_2;
      }
    }
  }
  param_1[3] = param_1[3] + 1;
  return param_2;
}

