// function: FUN_00422560
// address: 0x422560
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


int FUN_00422560(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = -1;
  uVar2 = param_1;
  if (0xff < param_1) {
    do {
      param_1 = uVar2 >> 8;
      uVar1 = uVar2 >> 0x10;
      iVar3 = iVar3 + 8;
      uVar2 = param_1;
    } while (uVar1 != 0);
  }
  return iVar3 + (uint)(byte)(&DAT_0016ceb8)[param_1];
}

