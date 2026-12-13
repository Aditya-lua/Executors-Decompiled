// function: FUN_004a7114
// address: 0x4a7114
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1 FUN_004a7114(long param_1,uint param_2)

{
  undefined1 uVar1;
  long lVar2;
  long lVar3;
  
  if ((((*(long *)(DAT_008833b0 + 0x2020) == 0) ||
       (lVar2 = *(long *)(*(long *)(DAT_008833b0 + 0x2020) + 0x3c0), lVar2 == 0)) ||
      (*(char *)(lVar2 + 0xcd) != '\x01')) || (lVar3 = *(long *)(param_1 + 0x3c0), lVar2 == lVar3))
  {
    return 1;
  }
  if (((*(uint *)(lVar2 + 0x14) >> 0x1b & 1) != 0) ||
     ((uVar1 = 1, (param_2 >> 5 & 1) == 0 && ((*(uint *)(lVar2 + 0x14) >> 0x1a & 1) != 0)))) {
    if (*(long *)(lVar3 + 0x3c0) == lVar2) {
      return 1;
    }
    do {
      if (lVar3 == lVar2) {
        return 1;
      }
      lVar3 = *(long *)(lVar3 + 0x3b8);
      uVar1 = 0;
    } while (lVar3 != 0);
  }
  return uVar1;
}

