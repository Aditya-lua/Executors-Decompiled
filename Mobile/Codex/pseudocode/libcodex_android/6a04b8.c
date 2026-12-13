// function: FUN_006a04b8
// address: 0x6a04b8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_006a04b8(byte *param_1,byte *param_2,ulong param_3)

{
  byte *pbVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte bVar8;
  byte *pbVar9;
  long lVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  
  uVar4 = *(ulong *)(param_1 + 8);
  pbVar6 = *(byte **)(param_1 + 0x10);
  uVar5 = *(ulong *)(param_2 + 8);
  pbVar7 = *(byte **)(param_2 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar6 = param_1 + 1;
    uVar4 = (ulong)(*param_1 >> 1);
  }
  if ((*param_2 & 1) == 0) {
    pbVar7 = param_2 + 1;
    uVar5 = (ulong)(*param_2 >> 1);
  }
  uVar2 = uVar4;
  if (param_3 <= uVar4) {
    uVar2 = param_3;
  }
  uVar3 = uVar5 + uVar2;
  if (uVar4 - uVar2 <= uVar5) {
    uVar3 = uVar4;
  }
  pbVar1 = pbVar6 + uVar3;
  pbVar11 = pbVar1;
  if ((uVar5 != 0) && (uVar3 != 0)) {
    pbVar12 = pbVar6;
    do {
      pbVar13 = pbVar12;
      while( true ) {
        pbVar13 = pbVar13 + 1;
        uVar4 = uVar5;
        pbVar14 = pbVar7;
        if (*pbVar12 == *pbVar7) break;
        pbVar12 = pbVar12 + 1;
        if (pbVar12 == pbVar1) goto LAB_006a058c;
      }
      do {
        pbVar14 = pbVar14 + 1;
        pbVar9 = pbVar12;
        if (uVar4 - 1 == 0) break;
        if (pbVar13 == pbVar1) goto LAB_006a058c;
        bVar8 = *pbVar13;
        pbVar13 = pbVar13 + 1;
        uVar4 = uVar4 - 1;
        pbVar9 = pbVar11;
      } while (bVar8 == *pbVar14);
      pbVar11 = pbVar9;
      pbVar12 = pbVar12 + 1;
    } while (pbVar12 != pbVar1);
  }
LAB_006a058c:
  lVar10 = (long)pbVar11 - (long)pbVar6;
  if (pbVar11 == pbVar1 && uVar5 != 0) {
    lVar10 = -1;
  }
  return lVar10;
}

