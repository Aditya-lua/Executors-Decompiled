// function: FUN_0081c64c
// address: 0x81c64c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte * FUN_0081c64c(byte *param_1,ulong param_2,ulong param_3,char *param_4)

{
  ulong uVar1;
  size_t __n;
  ulong uVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  size_t sVar6;
  ulong uVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  
  bVar4 = *param_1;
  uVar2 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar2 = *(ulong *)(param_1 + 8);
  }
  if (param_2 <= uVar2) {
    if (param_3 == 0xffffffffffffffff) {
      if ((bVar4 & 1) == 0) {
        pbVar8 = param_1 + 1;
        *param_1 = (byte)((int)param_2 << 1);
      }
      else {
        pbVar8 = *(byte **)(param_1 + 0x10);
        *(ulong *)(param_1 + 8) = param_2;
      }
      pbVar8[param_2] = 0;
    }
    else {
      FUN_0045cf34();
    }
    return param_1;
  }
  auVar13 = FUN_00267f60();
  uVar7 = auVar13._8_8_;
  pbVar8 = auVar13._0_8_;
  sVar6 = strlen(param_4);
  bVar4 = *pbVar8;
  uVar2 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar2 = *(ulong *)(pbVar8 + 8);
  }
  if ((sVar6 != 0xffffffffffffffff) && (uVar7 <= uVar2)) {
    pbVar10 = *(byte **)(pbVar8 + 0x10);
    uVar1 = uVar2 - uVar7;
    if (param_3 <= uVar2 - uVar7) {
      uVar1 = param_3;
    }
    if ((bVar4 & 1) == 0) {
      pbVar10 = pbVar8 + 1;
    }
    __n = uVar1;
    if (sVar6 <= uVar1) {
      __n = sVar6;
    }
    uVar9 = (uint)(sVar6 < uVar1);
    if (sVar6 > uVar1) {
      uVar9 = 0xffffffff;
    }
    uVar5 = memcmp(pbVar10 + uVar7,param_4,__n);
    if (uVar5 != 0) {
      uVar9 = uVar5;
    }
    return (byte *)(ulong)uVar9;
  }
  auVar13 = FUN_00267f60(pbVar8);
  pbVar10 = auVar13._8_8_;
  pbVar8 = auVar13._0_8_;
  if (pbVar8 != pbVar10) {
    bVar4 = *pbVar10;
    if ((*pbVar8 & 1) != 0) {
      uVar2 = *(ulong *)(pbVar10 + 8);
      pbVar3 = *(byte **)(pbVar10 + 0x10);
      if ((bVar4 & 1) == 0) {
        pbVar3 = pbVar10 + 1;
        uVar2 = (ulong)(bVar4 >> 1);
      }
      pbVar8 = (byte *)FUN_0026a9fc(pbVar8,pbVar3,uVar2);
      return pbVar8;
    }
    if ((bVar4 & 1) != 0) {
      pbVar8 = (byte *)FUN_0026a954(pbVar8,*(undefined8 *)(pbVar10 + 0x10),
                                    *(undefined8 *)(pbVar10 + 8));
      return pbVar8;
    }
    uVar12 = *(undefined8 *)(pbVar10 + 8);
    uVar11 = *(undefined8 *)pbVar10;
    *(undefined8 *)(pbVar8 + 0x10) = *(undefined8 *)(pbVar10 + 0x10);
    *(undefined8 *)(pbVar8 + 8) = uVar12;
    *(undefined8 *)pbVar8 = uVar11;
  }
  return pbVar8;
}

