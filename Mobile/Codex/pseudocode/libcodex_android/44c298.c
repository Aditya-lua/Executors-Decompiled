// function: FUN_0044c298
// address: 0x44c298
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_0044c298(long param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x90);
  param_2 = param_2 & 0xff;
  if (uVar1 == param_2) {
    FUN_00443ca4();
    return uVar1 == param_2;
  }
  FUN_0045b1a8(param_1,param_2);
  return uVar1 == param_2;
}

