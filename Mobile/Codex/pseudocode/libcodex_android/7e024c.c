// function: FUN_007e024c
// address: 0x7e024c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_007e024c(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 8);
  if ((*(byte *)(lVar1 + -0x18) & 1) != 0) {
    free(*(void **)(lVar1 + -8));
  }
  *(long *)(param_1 + 8) = lVar1 + -0x20;
  return;
}

