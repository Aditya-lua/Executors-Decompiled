// function: FUN_004247e4
// address: 0x4247e4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004247e4(undefined8 param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  
  lVar1 = FUN_004243b0(param_2,param_3);
  *(undefined1 *)(param_2 + 6) = 0;
  if (lVar1 == DAT_008822d0) {
    FUN_00424850(param_1,param_2,param_3);
    return;
  }
  return;
}

