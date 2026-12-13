// function: FUN_0071e9a0
// address: 0x71e9a0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_0071e9a0(long param_1,undefined8 param_2,undefined4 param_3)

{
  uint uVar1;
  
  uVar1 = FUN_005780d4(param_3);
  if (-1 < (int)uVar1) {
    if (((ulong)uVar1 < (ulong)(*(long *)(param_1 + 0xb0) - *(long *)(param_1 + 0xa8) >> 2)) &&
       (*(int *)(*(long *)(param_1 + 0xa8) + (ulong)uVar1 * 4) != -1)) {
      return *(long *)(param_1 + 0x90) != 0;
    }
  }
  return false;
}

