// function: FUN_0083c90c
// address: 0x83c90c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0083c90c(void)

{
  long lVar1;
  
  lVar1 = 0x240;
  do {
    if ((*(byte *)((long)&DAT_00884f48 + lVar1) & 1) != 0) {
      free(*(void **)(&DAT_00884f58 + lVar1));
    }
    lVar1 = lVar1 + -0x18;
  } while (lVar1 != 0);
  return;
}

