// function: FUN_005a6c14
// address: 0x5a6c14
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005a6c14(long param_1,undefined8 param_2,ulong param_3,undefined1 *param_4)

{
  ulong uVar1;
  
  if (param_1 != 0) {
    if (param_3 < 0x181) {
      if (*(long *)(param_1 + 0x28) != 0) {
        uVar1 = 0;
        do {
          FUN_005a718c(*(undefined8 *)(*(long *)(param_1 + 0x20) + uVar1 * 8),param_2,param_3 + 1,
                       param_4);
          uVar1 = uVar1 + 1;
        } while (uVar1 < *(ulong *)(param_1 + 0x28));
      }
    }
    else {
      *param_4 = 1;
    }
  }
  return;
}

