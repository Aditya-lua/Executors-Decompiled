// function: FUN_0024feb0
// address: 0x24feb0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_0024feb0(long param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (param_1 != 0) {
    bVar1 = *(undefined **)(param_1 + 0x18) == &DAT_0087bc38;
  }
  return bVar1;
}

