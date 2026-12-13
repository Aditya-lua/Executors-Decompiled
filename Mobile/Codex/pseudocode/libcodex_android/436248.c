// function: FUN_00436248
// address: 0x436248
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


int FUN_00436248(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == param_2) {
    return 0;
  }
  iVar5 = (uint)*(byte *)(param_1 + 0x18) - (uint)*(byte *)(param_2 + 0x18);
  if (iVar5 == 0) {
    uVar2 = *(uint *)(param_1 + 0x14);
    uVar3 = *(uint *)(param_2 + 0x14);
    uVar1 = uVar2;
    if (uVar3 <= uVar2) {
      uVar1 = uVar3;
    }
    iVar4 = 1;
    if (uVar3 > uVar2) {
      iVar4 = -1;
    }
    iVar5 = 0;
    if (uVar2 != uVar3) {
      iVar5 = iVar4;
    }
    iVar4 = memcmp((byte *)(param_1 + 0x18),(byte *)(param_2 + 0x18),(ulong)uVar1);
    if (iVar4 != 0) {
      iVar5 = iVar4;
    }
  }
  return iVar5;
}

