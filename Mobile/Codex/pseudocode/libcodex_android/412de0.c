// function: FUN_00412de0
// address: 0x412de0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined4 FUN_00412de0(long param_1,uint param_2)

{
  ulong uVar1;
  
  if ((int)param_2 < 1) {
    if ((int)param_2 < -9999) {
      uVar1 = FUN_004161e0();
      if (uVar1 == DAT_008822d0) {
        return 0xffffffff;
      }
      goto LAB_00412e44;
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
    return 0xffffffff;
  }
LAB_00412e44:
  return *(undefined4 *)(uVar1 + 0xc);
}

