// function: FUN_0043a5c0
// address: 0x43a5c0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1  [16] FUN_0043a5c0(long param_1)

{
  long lVar1;
  
  lVar1 = 0xc;
  if (*(int *)(param_1 + 0x40) != 0) {
    lVar1 = 8;
  }
  return *(undefined1 (*) [16])(*(long *)(param_1 + 0x20) + lVar1);
}

