// function: FUN_00413634
// address: 0x413634
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_00413634(long param_1,uint param_2)

{
  ulong uVar1;
  
  if (0 < (int)param_2) {
    uVar1 = (*(long *)(param_1 + 0x58) + (ulong)param_2 * 0x10) - 0x10;
    if (*(ulong *)(param_1 + 0x60) <= uVar1) {
      uVar1 = DAT_008822d0;
    }
    if (*(int *)(uVar1 + 0xc) != 4) {
      uVar1 = 0;
    }
    return uVar1;
  }
  if ((int)param_2 < -9999) {
    uVar1 = FUN_004161e0();
    if (*(int *)(uVar1 + 0xc) != 4) {
      uVar1 = 0;
    }
    return uVar1;
  }
  uVar1 = *(long *)(param_1 + 0x60) + (long)(int)param_2 * 0x10;
  if (*(int *)(uVar1 + 0xc) != 4) {
    uVar1 = 0;
  }
  return uVar1;
}

