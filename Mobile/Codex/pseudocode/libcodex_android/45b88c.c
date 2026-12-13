// function: FUN_0045b88c
// address: 0x45b88c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0045b88c(void)

{
  long lVar1;
  long lVar2;
  
  lVar1 = FUN_001f47d0("vector");
  if ((*(byte *)(lVar1 + 0x18) & 1) != 0) {
    return;
  }
  lVar2 = **(long **)(lVar1 + 8);
  for (lVar1 = **(long **)(lVar1 + 0x10); lVar1 != lVar2; lVar1 = lVar1 + -0x28) {
    if ((*(byte *)(lVar1 + -0x18) & 1) != 0) {
      free(*(void **)(lVar1 + -8));
    }
  }
  return;
}

