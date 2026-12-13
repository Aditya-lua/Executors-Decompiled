// function: FUN_004c92f0
// address: 0x4c92f0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_004c92f0(void)

{
  if ((*(char *)(DAT_008833b0 + 0x20c1) == '\x01') && (*(int *)(DAT_008833b0 + 0x2110) == 0)) {
    return *(int *)(DAT_008833b0 + 0x2180) == 0;
  }
  return false;
}

