// function: FUN_00855c88
// address: 0x855c88
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1  [16] FUN_00855c88(long *param_1)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  ulong local_8;
  
  local_8 = 0;
  uVar1 = FUN_008475a4(param_1,&local_8);
  lVar2 = 0;
  uVar3 = 0;
  if ((uVar1 & 1) == 0) {
    lVar2 = *param_1;
    if ((ulong)(param_1[1] - lVar2) < local_8) {
      lVar2 = 0;
      uVar3 = 0;
    }
    else {
      *param_1 = lVar2 + local_8;
      uVar3 = local_8;
    }
  }
  auVar4._8_8_ = uVar3;
  auVar4._0_8_ = lVar2;
  return auVar4;
}

