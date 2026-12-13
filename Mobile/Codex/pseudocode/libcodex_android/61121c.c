// function: FUN_0061121c
// address: 0x61121c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_0061121c(byte *param_1,byte *param_2,ulong param_3)

{
  byte *pbVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  byte *pbVar5;
  byte bVar6;
  size_t sVar7;
  byte *pbVar8;
  size_t sVar9;
  long lVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  
  uVar4 = *(ulong *)(param_1 + 8);
  pbVar5 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar5 = param_1 + 1;
    uVar4 = (ulong)(*param_1 >> 1);
  }
  sVar9 = strlen((char *)param_2);
  uVar2 = uVar4;
  if (param_3 <= uVar4) {
    uVar2 = param_3;
  }
  uVar3 = uVar2 + sVar9;
  if (uVar4 - uVar2 <= sVar9) {
    uVar3 = uVar4;
  }
  pbVar1 = pbVar5 + uVar3;
  pbVar11 = pbVar1;
  if ((sVar9 != 0) && (uVar3 != 0)) {
    pbVar12 = pbVar5;
    do {
      pbVar13 = pbVar12;
      while( true ) {
        pbVar13 = pbVar13 + 1;
        sVar7 = sVar9;
        pbVar14 = param_2;
        if (*pbVar12 == *param_2) break;
        pbVar12 = pbVar12 + 1;
        if (pbVar12 == pbVar1) goto LAB_006112f8;
      }
      do {
        pbVar14 = pbVar14 + 1;
        pbVar8 = pbVar12;
        if (sVar7 - 1 == 0) break;
        if (pbVar13 == pbVar1) goto LAB_006112f8;
        bVar6 = *pbVar13;
        pbVar13 = pbVar13 + 1;
        sVar7 = sVar7 - 1;
        pbVar8 = pbVar11;
      } while (bVar6 == *pbVar14);
      pbVar11 = pbVar8;
      pbVar12 = pbVar12 + 1;
    } while (pbVar12 != pbVar1);
  }
LAB_006112f8:
  lVar10 = (long)pbVar11 - (long)pbVar5;
  if (pbVar11 == pbVar1 && sVar9 != 0) {
    lVar10 = -1;
  }
  return lVar10;
}

