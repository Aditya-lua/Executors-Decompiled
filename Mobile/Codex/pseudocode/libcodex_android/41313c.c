// function: FUN_0041313c
// address: 0x41313c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0041313c(long param_1,uint param_2,uint param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  if ((int)param_2 < 1) {
    if ((int)param_2 < -9999) {
      uVar3 = FUN_004161e0(param_1);
    }
    else {
      uVar3 = *(long *)(param_1 + 0x60) + (long)(int)param_2 * 0x10;
    }
  }
  else {
    uVar3 = (*(long *)(param_1 + 0x58) + (ulong)param_2 * 0x10) - 0x10;
    if (*(ulong *)(param_1 + 0x60) <= uVar3) {
      uVar3 = DAT_008822d0;
    }
  }
  if ((int)param_3 < 1) {
    if ((int)param_3 < -9999) {
      uVar1 = FUN_004161e0(param_1,param_3);
    }
    else {
      uVar1 = *(long *)(param_1 + 0x60) + (long)(int)param_3 * 0x10;
    }
    if (uVar3 == DAT_008822d0) {
      return 0;
    }
  }
  else {
    uVar1 = (*(long *)(param_1 + 0x58) + (ulong)param_3 * 0x10) - 0x10;
    if (*(ulong *)(param_1 + 0x60) <= uVar1) {
      uVar1 = DAT_008822d0;
    }
    if (uVar3 == DAT_008822d0) {
      return 0;
    }
  }
  if (uVar1 == DAT_008822d0) {
    return 0;
  }
  uVar2 = FUN_00422598(uVar3);
  return uVar2;
}

