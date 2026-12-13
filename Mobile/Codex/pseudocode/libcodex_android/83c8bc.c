// function: FUN_0083c8bc
// address: 0x83c8bc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0083c8bc(void)

{
  long lVar1;
  
  lVar1 = 0x240;
  do {
    if ((*(byte *)((long)&DAT_00884cfc + lVar1 + 4) & 1) != 0) {
      free(*(void **)(&DAT_00884d10 + lVar1));
    }
    lVar1 = lVar1 + -0x18;
  } while (lVar1 != 0);
  return;
}

