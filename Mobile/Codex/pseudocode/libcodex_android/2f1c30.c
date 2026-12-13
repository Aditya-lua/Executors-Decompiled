// function: FUN_002f1c30
// address: 0x2f1c30
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte * FUN_002f1c30(long param_1,byte *param_2,byte *param_3)

{
  long lVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  ulong uVar5;
  
  if (((param_2 != param_3) && (pbVar4 = param_2 + 1, pbVar4 != param_3)) && (*param_2 == 0x5c)) {
    bVar2 = *pbVar4;
    uVar3 = bVar2 - 0x24;
    if (((0x3a < uVar3) || ((1L << ((ulong)uVar3 & 0x3f) & 0x5800000080004f1U) == 0)) &&
       (2 < bVar2 - 0x7b)) {
      if ((*(uint *)(param_1 + 0x18) & 0x1f0) == 0x40) {
        pbVar4 = (byte *)FUN_002ecb74(param_1,pbVar4,param_3,0);
        return pbVar4;
      }
      uVar5 = FUN_002f18e8(param_1,bVar2);
      lVar1 = 2;
      if ((uVar5 & 1) == 0) {
        lVar1 = 0;
      }
      return param_2 + lVar1;
    }
    FUN_002e9328(param_1,bVar2);
    param_2 = param_2 + 2;
  }
  return param_2;
}

