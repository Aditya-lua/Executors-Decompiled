// function: FUN_0083d660
// address: 0x83d660
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ushort FUN_0083d660(char *param_1,ulong param_2)

{
  undefined **ppuVar1;
  ushort uVar2;
  int iVar3;
  undefined **ppuVar4;
  ulong uVar5;
  ulong uVar6;
  
  uVar5 = 0xf;
  ppuVar4 = &PTR_s_alnum_00872f08;
  do {
    uVar6 = uVar5 >> 1;
    iVar3 = strcmp(ppuVar4[uVar6 * 2],param_1);
    uVar5 = uVar5 + ~uVar6;
    ppuVar1 = ppuVar4 + uVar6 * 2 + 2;
    if (-1 < iVar3) {
      uVar5 = uVar6;
      ppuVar1 = ppuVar4;
    }
    ppuVar4 = ppuVar1;
  } while (uVar5 != 0);
  if ((ppuVar4 == &PTR_PTR_00872ff8) || (iVar3 = strcmp(param_1,*ppuVar4), iVar3 != 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(ushort *)(ppuVar4 + 1);
    if (uVar2 == 0x8000) {
      uVar2 = 0x8078;
    }
    else if ((param_2 & 1) != 0) {
      if ((uVar2 & 0x18) != 0) {
        uVar2 = uVar2 | 0x20;
      }
    }
  }
  return uVar2;
}

