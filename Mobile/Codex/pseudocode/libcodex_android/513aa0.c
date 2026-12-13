// function: FUN_00513aa0
// address: 0x513aa0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00513aa0(ulong *param_1,ulong *param_2)

{
  ulong uVar1;
  
  uVar1 = *param_2;
  param_1[1] = param_2[1] ^ 0xf6f6f6f6f6f6f6f6;
  *param_1 = uVar1 ^ 0xf6f6f6f6f6f6f6f6;
  uVar1 = param_2[2];
  param_1[3] = param_2[3] ^ 0xf6f6f6f6f6f6f6f6;
  param_1[2] = uVar1 ^ 0xf6f6f6f6f6f6f6f6;
  return;
}

