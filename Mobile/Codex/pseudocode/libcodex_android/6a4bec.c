// function: FUN_006a4bec
// address: 0x6a4bec
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_006a4bec(long *param_1,ulong param_2,char *param_3)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  
  uVar9 = param_1[1];
  if ((uVar9 != 0) && ((float)(param_1[3] + 1) <= *(float *)(param_1 + 4) * (float)uVar9)) {
    uVar5 = uVar9 - 1;
    uVar6 = uVar9 & uVar5;
    goto joined_r0x006a4dc4;
  }
  uVar6 = (ulong)((uVar9 & uVar9 - 1) != 0);
  if (uVar9 < 3) {
    uVar6 = 1;
  }
  uVar6 = uVar6 | uVar9 << 1;
  uVar5 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
  if (uVar6 <= uVar5) {
    uVar6 = uVar5;
  }
  if (uVar6 - 1 == 0) {
    uVar6 = 2;
  }
  else if ((uVar6 & uVar6 - 1) != 0) {
    uVar6 = FUN_00819c08(uVar6);
    uVar9 = param_1[1];
  }
  if (uVar6 < uVar9 || uVar6 == uVar9) {
    if (uVar6 < uVar9) {
      uVar5 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((uVar9 < 3) || ((uVar9 & uVar9 - 1) != 0)) {
        uVar5 = FUN_00819c08();
        if (uVar6 <= uVar5) {
          uVar6 = uVar5;
        }
      }
      else {
        if (1 < uVar5) {
          uVar5 = 1L << (-LZCOUNT(uVar5 - 1) & 0x3fU);
        }
        if (uVar6 <= uVar5) {
          uVar6 = uVar5;
        }
      }
      if (uVar6 < uVar9) goto LAB_006a4d20;
    }
  }
  else {
LAB_006a4d20:
    FUN_006a4e44(param_1,uVar6);
  }
  uVar9 = param_1[1];
  uVar5 = uVar9 - 1;
  uVar6 = uVar9 & uVar5;
joined_r0x006a4dc4:
  if (uVar6 == 0) {
    plVar7 = *(long **)(*param_1 + (uVar5 & param_2) * 8);
    if (plVar7 == (long *)0x0) {
      return (long *)0x0;
    }
    bVar2 = 0;
    do {
      plVar4 = plVar7;
      plVar7 = (long *)*plVar4;
      if (plVar7 == (long *)0x0) {
        return plVar4;
      }
      if ((plVar7[1] & uVar5) != (uVar5 & param_2)) {
        return plVar4;
      }
      bVar3 = bVar2;
      if (plVar7[1] == param_2) {
        bVar3 = bVar2 ^ (char)plVar7[2] == *param_3;
      }
      bVar1 = (bool)(bVar2 & bVar3);
      bVar2 = bVar3 | bVar2;
    } while (!bVar1);
  }
  else {
    uVar6 = param_2;
    if (uVar9 <= param_2) {
      uVar6 = 0;
      if (uVar9 != 0) {
        uVar6 = param_2 / uVar9;
      }
      uVar6 = param_2 - uVar6 * uVar9;
    }
    plVar7 = *(long **)(*param_1 + uVar6 * 8);
    if (plVar7 == (long *)0x0) {
      plVar4 = (long *)0x0;
    }
    else {
      bVar2 = 0;
      do {
        plVar4 = plVar7;
        plVar7 = (long *)*plVar4;
        if (plVar7 == (long *)0x0) {
          return plVar4;
        }
        uVar8 = plVar7[1];
        uVar5 = uVar8;
        if (uVar9 <= uVar8) {
          uVar5 = 0;
          if (uVar9 != 0) {
            uVar5 = uVar8 / uVar9;
          }
          uVar5 = uVar8 - uVar5 * uVar9;
        }
        if (uVar5 != uVar6) {
          return plVar4;
        }
        bVar3 = bVar2;
        if (uVar8 == param_2) {
          bVar3 = bVar2 ^ *(char *)(plVar7 + 2) == *param_3;
        }
        bVar1 = (bool)(bVar2 & bVar3);
        bVar2 = bVar3 | bVar2;
      } while (!bVar1);
    }
  }
  return plVar4;
}

