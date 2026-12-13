// function: FUN_0067bebc
// address: 0x67bebc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1  [16] FUN_0067bebc(uint *param_1,uint *param_2)

{
  long lVar1;
  uint *puVar2;
  uint uVar3;
  byte bVar4;
  bool bVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  long lVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  undefined1 auVar14 [16];
  
  uVar3 = *param_1;
  bVar4 = (byte)param_1[1];
  lVar9 = 0;
  do {
    lVar1 = lVar9 + 8;
    uVar7 = *(uint *)((long)param_1 + lVar9 + 8);
    bVar5 = *(byte *)((long)param_1 + lVar9 + 0xc) < bVar4;
    if (uVar7 != uVar3) {
      bVar5 = uVar7 < uVar3;
    }
    lVar9 = lVar1;
  } while (bVar5);
  puVar2 = (uint *)((long)param_1 + lVar1);
  if (lVar1 == 8) {
    do {
      puVar6 = param_2;
      if (param_2 <= puVar2) break;
      puVar6 = param_2 + -2;
      bVar5 = (byte)param_2[-1] < bVar4;
      if (*puVar6 != uVar3) {
        bVar5 = *puVar6 < uVar3;
      }
      param_2 = puVar6;
    } while (!bVar5);
  }
  else {
    do {
      puVar6 = param_2 + -2;
      bVar5 = (byte)param_2[-1] < bVar4;
      if (*puVar6 != uVar3) {
        bVar5 = *puVar6 < uVar3;
      }
      param_2 = puVar6;
    } while (!bVar5);
  }
  puVar10 = puVar2;
  if (puVar2 < puVar6) {
    uVar13 = *puVar6;
    puVar11 = puVar6;
    do {
      *puVar10 = uVar13;
      *puVar11 = uVar7;
      uVar7 = puVar10[1];
      *(char *)(puVar10 + 1) = (char)puVar11[1];
      *(char *)(puVar11 + 1) = (char)uVar7;
      do {
        puVar8 = puVar10;
        puVar10 = puVar8 + 2;
        uVar7 = *puVar10;
        bVar5 = (byte)puVar8[3] < bVar4;
        if (uVar7 != uVar3) {
          bVar5 = uVar7 < uVar3;
        }
        puVar12 = puVar11;
      } while (bVar5);
      do {
        puVar11 = puVar12 + -2;
        uVar13 = *puVar11;
        bVar5 = (byte)puVar12[-1] < bVar4;
        if (uVar13 != uVar3) {
          bVar5 = uVar13 < uVar3;
        }
        puVar12 = puVar11;
      } while (!bVar5);
    } while (puVar10 < puVar11);
  }
  else {
    puVar8 = puVar2 + -2;
  }
  if (param_1 != puVar8) {
    *param_1 = puVar10[-2];
    *(char *)(param_1 + 1) = (char)puVar10[-1];
  }
  puVar10[-2] = uVar3;
  *(byte *)(puVar10 + -1) = bVar4;
  auVar14[8] = puVar6 <= puVar2;
  auVar14._0_8_ = puVar8;
  auVar14._9_7_ = 0;
  return auVar14;
}

