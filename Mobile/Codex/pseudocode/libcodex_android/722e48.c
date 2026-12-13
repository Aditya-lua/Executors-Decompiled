// function: FUN_00722e48
// address: 0x722e48
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00722e48(long param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  
  uVar2 = (ulong)((float)param_2 / *(float *)(param_1 + 0x20));
  if (uVar2 - 1 == 0) {
    uVar2 = 2;
  }
  else if ((uVar2 & uVar2 - 1) != 0) {
    uVar2 = FUN_00819c08(uVar2);
  }
  uVar3 = *(ulong *)(param_1 + 8);
  if (uVar3 < uVar2) {
LAB_00722ea0:
    FUN_007286e4(param_1,uVar2);
    return;
  }
  if (uVar2 < uVar3) {
    uVar1 = (ulong)((float)*(ulong *)(param_1 + 0x18) / *(float *)(param_1 + 0x20));
    if ((uVar3 < 3) || ((uVar3 & uVar3 - 1) != 0)) {
      uVar1 = FUN_00819c08(uVar1);
      if (uVar2 <= uVar1) {
        uVar2 = uVar1;
      }
    }
    else {
      if (1 < uVar1) {
        uVar1 = 1L << (-LZCOUNT(uVar1 - 1) & 0x3fU);
      }
      if (uVar2 <= uVar1) {
        uVar2 = uVar1;
      }
    }
    if (uVar2 < uVar3) goto LAB_00722ea0;
  }
  return;
}

