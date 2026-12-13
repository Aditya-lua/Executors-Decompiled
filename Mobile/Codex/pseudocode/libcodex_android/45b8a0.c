// function: FUN_0045b8a0
// address: 0x45b8a0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0045b8a0(long param_1)

{
  long lVar1;
  long lVar2;
  
  if ((*(byte *)(param_1 + 0x18) & 1) != 0) {
    return;
  }
  lVar2 = **(long **)(param_1 + 8);
  for (lVar1 = **(long **)(param_1 + 0x10); lVar1 != lVar2; lVar1 = lVar1 + -0x28) {
    if ((*(byte *)(lVar1 + -0x18) & 1) != 0) {
      free(*(void **)(lVar1 + -8));
    }
  }
  return;
}

