// function: FUN_00413000
// address: 0x413000
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_00413000(long param_1,uint param_2)

{
  ulong uVar1;
  
  if ((int)param_2 < 1) {
    if ((int)param_2 < -9999) {
      uVar1 = FUN_004161e0();
      if (uVar1 == DAT_008822d0) {
        return false;
      }
      goto LAB_00413064;
    }
    uVar1 = *(long *)(param_1 + 0x60) + (long)(int)param_2 * 0x10;
  }
  else {
    uVar1 = (*(long *)(param_1 + 0x58) + (ulong)param_2 * 0x10) - 0x10;
    if (*(ulong *)(param_1 + 0x60) <= uVar1) {
      uVar1 = DAT_008822d0;
    }
  }
  if (uVar1 == DAT_008822d0) {
    return false;
  }
LAB_00413064:
  return *(int *)(uVar1 + 0xc) == 5 || *(int *)(uVar1 + 0xc) == 3;
}

