// function: FUN_005a5b18
// address: 0x5a5b18
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005a5b18(long param_1,undefined8 param_2,ulong param_3)

{
  ulong uVar1;
  
  if (((param_1 != 0) && (param_3 < 0x181)) && (*(long *)(param_1 + 0x28) != 0)) {
    uVar1 = 0;
    do {
      FUN_005a5b80(*(undefined8 *)(*(long *)(param_1 + 0x20) + uVar1 * 8),param_2,param_3 + 1);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(ulong *)(param_1 + 0x28));
  }
  return;
}

