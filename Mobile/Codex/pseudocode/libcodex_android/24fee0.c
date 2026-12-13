// function: FUN_0024fee0
// address: 0x24fee0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0024fee0(undefined8 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004127cc();
  FUN_00412c70(param_1,0xffffd8ed);
  FUN_00412a1c(param_1,1);
  if (DAT_00881188 == 0) {
    FUN_004157a4(param_1,uVar1,0xffffffff);
    FUN_004127cc(param_1);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0024ff40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_00881188 + 0x236ff84))(param_1,uVar1,0xffffffff,0);
  return;
}

