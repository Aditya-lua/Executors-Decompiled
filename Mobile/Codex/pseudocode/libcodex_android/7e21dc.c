// function: FUN_007e21dc
// address: 0x7e21dc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_007e21dc(int param_1)

{
  return (uint)(param_1 - 0x19U < 0x38) &
         (uint)(0xf00000000000ff >> ((ulong)(param_1 - 0x19U) & 0x3f));
}

