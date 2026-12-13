// function: FUN_0083d5b8
// address: 0x83d5b8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0083d5b8(undefined8 *param_1,char *param_2)

{
  undefined1 uVar1;
  undefined **ppuVar2;
  int iVar3;
  undefined **ppuVar4;
  ulong uVar5;
  ulong uVar6;
  
  uVar5 = 0x6f;
  ppuVar4 = &PTR_DAT_00872818;
  do {
    uVar6 = uVar5 >> 1;
    iVar3 = strcmp(ppuVar4[uVar6 * 2],param_2);
    uVar5 = uVar5 + ~uVar6;
    ppuVar2 = ppuVar4 + uVar6 * 2 + 2;
    if (-1 < iVar3) {
      uVar5 = uVar6;
      ppuVar2 = ppuVar4;
    }
    ppuVar4 = ppuVar2;
  } while (uVar5 != 0);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if ((ppuVar4 != &PTR_s_alnum_00872f08) && (iVar3 = strcmp(param_2,*ppuVar4), iVar3 == 0)) {
    uVar1 = *(undefined1 *)(ppuVar4 + 1);
    *(undefined1 *)param_1 = 2;
    *(undefined1 *)((long)param_1 + 1) = uVar1;
  }
  return;
}

