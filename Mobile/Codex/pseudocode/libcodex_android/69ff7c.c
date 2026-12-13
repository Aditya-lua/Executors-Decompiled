// function: FUN_0069ff7c
// address: 0x69ff7c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0069ff7c(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 8);
  if ((*(byte *)(lVar1 + -0x20) & 1) != 0) {
    free(*(void **)(lVar1 + -0x10));
  }
  *(long *)(param_1 + 8) = lVar1 + -0x28;
  return;
}

