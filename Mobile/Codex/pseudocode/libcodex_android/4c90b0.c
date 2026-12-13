// function: FUN_004c90b0
// address: 0x4c90b0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004c90b0(void)

{
  long lVar1;
  undefined1 uVar2;
  
  lVar1 = DAT_008833b0;
  if ((*(long *)(DAT_008833b0 + 0x2020) == 0) ||
     ((*(byte *)(*(long *)(DAT_008833b0 + 0x2020) + 0x16) & 1) == 0)) {
    if (*(int *)(DAT_008833b0 + 0x2070) == 3) {
      if ((*(byte *)(DAT_008833b0 + 0x28) >> 1 & 1) != 0) goto LAB_004c90fc;
      goto LAB_004c90ec;
    }
    if ((*(int *)(DAT_008833b0 + 0x2070) == 2) && ((*(byte *)(DAT_008833b0 + 0x28) & 1) == 0))
    goto LAB_004c90ec;
LAB_004c90fc:
    uVar2 = 1;
    if (*(char *)(DAT_008833b0 + 0x76) != '\x01') goto LAB_004c910c;
  }
  else {
LAB_004c90ec:
    uVar2 = 0;
  }
  *(undefined1 *)(DAT_008833b0 + 0x2018) = uVar2;
LAB_004c910c:
  *(undefined2 *)(lVar1 + 0x2019) = 0x101;
  return;
}

