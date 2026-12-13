// function: FUN_005031d4
// address: 0x5031d4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005031d4(void)

{
  long lVar1;
  uint uVar2;
  
  lVar1 = *(long *)(DAT_008833b0 + 0x14c0);
  if ((*(byte *)(lVar1 + 0xd1) & 1) != 0) {
    return;
  }
  uVar2 = 1;
  if (*(int *)(lVar1 + 0x1d4) == 0) {
    uVar2 = 2;
  }
  if (*(long *)(lVar1 + 0x1c8) != 0) {
    uVar2 = uVar2 | 4;
  }
  FUN_00501dc4(*(undefined4 *)(DAT_008833b0 + 0xd94),uVar2);
  return;
}

