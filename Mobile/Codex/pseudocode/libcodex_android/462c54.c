// function: FUN_00462c54
// address: 0x462c54
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_00462c54(long param_1,long param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = param_3 + ~(uint)param_2;
  if (uVar1 < 0x100) {
    *(uint *)(*(long *)(param_1 + 0x30) + param_2 * 4) =
         *(uint *)(*(long *)(param_1 + 0x30) + param_2 * 4) | uVar1 * 0x1000000;
  }
  return uVar1 < 0x100;
}

