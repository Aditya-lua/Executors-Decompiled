// function: FUN_005ecda0
// address: 0x5ecda0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_005ecda0(long param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  bVar4 = false;
  uVar2 = *(int *)(param_1 + 8) - 0x38;
  if (uVar2 < 0x15) {
    uVar3 = *(uint *)(param_1 + 0xc) >> 8 & 0xff;
    uVar1 = param_2 & 0xff;
    if ((1 << (ulong)(uVar2 & 0x1f) & 0x100029U) != 0) {
      return (*(uint *)(param_1 + 0xc) >> 8 & 0xff) <= (param_2 & 0xff) && uVar1 <= uVar3 + 2;
    }
    if (uVar2 == 1) {
      return uVar3 + 2 == uVar1;
    }
    if (uVar2 == 2) {
      if (uVar3 + 2 == uVar1) {
        return true;
      }
      if ((*(byte *)(param_1 + 0x10) == 0) || (uVar1 < uVar3 + 3)) {
        return false;
      }
      bVar4 = uVar1 < (uint)*(byte *)(param_1 + 0x10) + uVar3 + 3;
    }
  }
  return bVar4;
}

