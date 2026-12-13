// function: FUN_004c92bc
// address: 0x4c92bc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004c92bc(void)

{
  long lVar1;
  
  lVar1 = *(long *)(DAT_008833b0 + 0x14c0);
  if (*(long *)(DAT_008833b0 + 0x2318) == 0) {
    *(bool *)(lVar1 + 0x178) = *(long *)(lVar1 + 0x1c8) == 0;
    return;
  }
  *(undefined1 *)(lVar1 + 0x178) = 0;
  return;
}

