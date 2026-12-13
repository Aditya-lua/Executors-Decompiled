// function: FUN_0059e5e0
// address: 0x59e5e0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0059e5e0(long param_1,undefined8 param_2,uint param_3,ulong param_4,undefined1 *param_5)

{
  ulong uVar1;
  
  if (param_1 != 0) {
    if (param_4 < 0x181) {
      if (*(long *)(param_1 + 0x28) != 0) {
        uVar1 = 0;
        do {
          FUN_0059de98(*(undefined8 *)(*(long *)(param_1 + 0x20) + uVar1 * 8),param_2,param_3 & 1,
                       param_4 + 1,param_5);
          uVar1 = uVar1 + 1;
        } while (uVar1 < *(ulong *)(param_1 + 0x28));
      }
    }
    else {
      *param_5 = 1;
    }
  }
  return;
}

