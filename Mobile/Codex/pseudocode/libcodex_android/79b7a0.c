// function: FUN_0079b7a0
// address: 0x79b7a0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0079b7a0(void)

{
  long lVar1;
  
  lVar1 = FUN_001f47d0(&DAT_008805ae);
  if ((*(byte *)(lVar1 + 0x20) & 1) != 0) {
    free(*(void **)(lVar1 + 0x30));
  }
  if ((*(byte *)(lVar1 + 8) & 1) == 0) {
    return;
  }
  free(*(void **)(lVar1 + 0x18));
  return;
}

