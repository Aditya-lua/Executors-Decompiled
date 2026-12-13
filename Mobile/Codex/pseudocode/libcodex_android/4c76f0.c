// function: FUN_004c76f0
// address: 0x4c76f0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004c76f0(void)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  
  lVar2 = DAT_008833b0;
  iVar1 = *(int *)(DAT_008833b0 + 0x1fe8);
  uVar3 = (ulong)(iVar1 - 1);
  if (((0 < iVar1) && (iVar1 <= *(int *)(DAT_008833b0 + 0x1fd8))) &&
     (lVar4 = *(long *)(DAT_008833b0 + 0x1fe0),
     *(int *)(*(long *)(DAT_008833b0 + 0x1ff0) + uVar3 * 0x38) == *(int *)(lVar4 + uVar3 * 0x38))) {
    uVar5 = uVar3;
    while (uVar7 = uVar5, uVar5 = (ulong)((int)uVar7 - 1), 0 < (int)uVar7) {
      lVar6 = *(long *)(lVar4 + uVar7 * 0x38 + 8);
      if (((lVar6 == 0) || ((*(byte *)(lVar6 + 0x17) >> 4 & 1) == 0)) ||
         ((lVar6 = *(long *)(lVar4 + uVar5 * 0x38 + 8), lVar6 == 0 ||
          ((*(byte *)(lVar6 + 0x15) >> 2 & 1) != 0)))) goto LAB_004c7780;
    }
    uVar7 = 0;
LAB_004c7780:
    if ((*(byte *)(DAT_008833b0 + 0x28a4) >> 3 & 1) != 0) {
      FUN_0049b298("[popup] CloseCurrentPopup %d -> %d\n",uVar3,uVar7);
    }
    FUN_004c74bc(uVar7,1);
    if (*(long *)(lVar2 + 0x2020) != 0) {
      *(undefined1 *)(*(long *)(lVar2 + 0x2020) + 0x179) = 1;
    }
  }
  return;
}

