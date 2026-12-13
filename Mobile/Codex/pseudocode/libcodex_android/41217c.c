// function: FUN_0041217c
// address: 0x41217c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_0041217c(long param_1,uint param_2)

{
  ulong uVar1;
  ulong uVar2;
  
  if (0 < (int)param_2) {
    uVar2 = (*(long *)(param_1 + 0x58) + (ulong)param_2 * 0x10) - 0x10;
    if (*(ulong *)(param_1 + 0x60) <= uVar2) {
      uVar2 = DAT_008822d0;
    }
    uVar1 = 0;
    if (uVar2 != DAT_008822d0) {
      uVar1 = uVar2;
    }
    return uVar1;
  }
  if ((int)param_2 < -9999) {
    uVar1 = FUN_004161e0();
    uVar2 = 0;
    if (uVar1 != DAT_008822d0) {
      uVar2 = uVar1;
    }
    return uVar2;
  }
  uVar2 = *(long *)(param_1 + 0x60) + (long)(int)param_2 * 0x10;
  uVar1 = 0;
  if (uVar2 != DAT_008822d0) {
    uVar1 = uVar2;
  }
  return uVar1;
}

