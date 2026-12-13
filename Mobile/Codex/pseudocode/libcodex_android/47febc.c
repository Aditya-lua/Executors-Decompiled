// function: FUN_0047febc
// address: 0x47febc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0047febc(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long extraout_x1;
  long lVar4;
  
  iVar3 = FUN_0047c4fc();
  if (-1 < iVar3) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x64c);
  uVar1 = iVar3 + 1;
  if (uVar1 < 0x100) {
    *(uint *)(param_1 + 0x64c) = uVar1;
    uVar2 = *(uint *)(param_1 + 0x650);
    if (*(uint *)(param_1 + 0x650) <= uVar1) {
      uVar2 = uVar1;
    }
    *(uint *)(param_1 + 0x650) = uVar2;
    FUN_0047fdcc(param_1,param_2,iVar3,0xff);
    return;
  }
  FUN_0046d2c8(param_2 + 0xc,
               "Out of registers when trying to allocate %d registers: exceeded limit %d",1,0xff);
  iVar3 = *(int *)(extraout_x1 + 8);
  if ((extraout_x1 == 0) || (iVar3 != DAT_00880d58)) {
    lVar4 = extraout_x1;
    do {
      if ((iVar3 != DAT_00880d08) && (iVar3 != DAT_00880df8)) {
        FUN_004801bc();
        return;
      }
      lVar4 = *(long *)(lVar4 + 0x20);
      iVar3 = *(int *)(lVar4 + 8);
    } while ((lVar4 == 0) || (iVar3 != DAT_00880d58));
  }
  return;
}

