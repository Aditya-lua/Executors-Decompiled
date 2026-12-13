// function: FUN_00513918
// address: 0x513918
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00513918(ulong *param_1,ulong *param_2)

{
  ulong uVar1;
  
  uVar1 = *param_2;
  param_1[1] = param_2[1] ^ 0xabababababababab;
  *param_1 = uVar1 ^ 0xabababababababab;
  uVar1 = param_2[2];
  param_1[3] = param_2[3] ^ 0xabababababababab;
  param_1[2] = uVar1 ^ 0xabababababababab;
  return;
}

