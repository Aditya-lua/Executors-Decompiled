// function: FUN_0081c6c4
// address: 0x81c6c4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte * FUN_0081c6c4(byte *param_1,ulong param_2,ulong param_3,char *param_4)

{
  ulong uVar1;
  size_t __n;
  ulong uVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  size_t sVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  
  sVar6 = strlen(param_4);
  bVar4 = *param_1;
  uVar2 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar2 = *(ulong *)(param_1 + 8);
  }
  if ((sVar6 != 0xffffffffffffffff) && (param_2 <= uVar2)) {
    pbVar9 = *(byte **)(param_1 + 0x10);
    uVar1 = uVar2 - param_2;
    if (param_3 <= uVar2 - param_2) {
      uVar1 = param_3;
    }
    if ((bVar4 & 1) == 0) {
      pbVar9 = param_1 + 1;
    }
    __n = uVar1;
    if (sVar6 <= uVar1) {
      __n = sVar6;
    }
    uVar8 = (uint)(sVar6 < uVar1);
    if (sVar6 > uVar1) {
      uVar8 = 0xffffffff;
    }
    uVar5 = memcmp(pbVar9 + param_2,param_4,__n);
    if (uVar5 != 0) {
      uVar8 = uVar5;
    }
    return (byte *)(ulong)uVar8;
  }
  auVar12 = FUN_00267f60(param_1);
  pbVar7 = auVar12._8_8_;
  pbVar9 = auVar12._0_8_;
  if (pbVar9 != pbVar7) {
    bVar4 = *pbVar7;
    if ((*pbVar9 & 1) != 0) {
      uVar2 = *(ulong *)(pbVar7 + 8);
      pbVar3 = *(byte **)(pbVar7 + 0x10);
      if ((bVar4 & 1) == 0) {
        pbVar3 = pbVar7 + 1;
        uVar2 = (ulong)(bVar4 >> 1);
      }
      pbVar9 = (byte *)FUN_0026a9fc(pbVar9,pbVar3,uVar2);
      return pbVar9;
    }
    if ((bVar4 & 1) != 0) {
      pbVar9 = (byte *)FUN_0026a954(pbVar9,*(undefined8 *)(pbVar7 + 0x10),
                                    *(undefined8 *)(pbVar7 + 8));
      return pbVar9;
    }
    uVar11 = *(undefined8 *)(pbVar7 + 8);
    uVar10 = *(undefined8 *)pbVar7;
    *(undefined8 *)(pbVar9 + 0x10) = *(undefined8 *)(pbVar7 + 0x10);
    *(undefined8 *)(pbVar9 + 8) = uVar11;
    *(undefined8 *)pbVar9 = uVar10;
  }
  return pbVar9;
}

