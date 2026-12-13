// function: FUN_005e59ec
// address: 0x5e59ec
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1  [16] FUN_005e59ec(uint *param_1,uint *param_2)

{
  long lVar1;
  uint *puVar2;
  bool bVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  undefined8 uVar8;
  long lVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  undefined1 auVar15 [16];
  
  uVar8 = *(undefined8 *)param_1;
  lVar9 = 0;
  do {
    lVar1 = lVar9 + 8;
    uVar10 = *(uint *)((long)param_1 + lVar9 + 8);
    uVar5 = (uint)((ulong)uVar8 >> 0x20);
    uVar7 = (uint)uVar8;
    bVar3 = *(uint *)((long)param_1 + lVar9 + 0xc) < uVar5;
    if (uVar10 != uVar7) {
      bVar3 = uVar10 < uVar7;
    }
    lVar9 = lVar1;
  } while (bVar3);
  puVar2 = (uint *)((long)param_1 + lVar1);
  if (lVar1 == 8) {
    do {
      puVar4 = param_2;
      if (param_2 <= puVar2) break;
      puVar4 = param_2 + -2;
      bVar3 = param_2[-1] < uVar5;
      if (*puVar4 != uVar7) {
        bVar3 = *puVar4 < uVar7;
      }
      param_2 = puVar4;
    } while (!bVar3);
  }
  else {
    do {
      puVar4 = param_2 + -2;
      bVar3 = param_2[-1] < uVar5;
      if (*puVar4 != uVar7) {
        bVar3 = *puVar4 < uVar7;
      }
      param_2 = puVar4;
    } while (!bVar3);
  }
  puVar11 = puVar2;
  if (puVar2 < puVar4) {
    uVar14 = *puVar4;
    puVar12 = puVar4;
    do {
      *puVar11 = uVar14;
      *puVar12 = uVar10;
      uVar10 = puVar11[1];
      puVar11[1] = puVar12[1];
      puVar12[1] = uVar10;
      do {
        puVar6 = puVar11;
        puVar11 = puVar6 + 2;
        uVar10 = *puVar11;
        bVar3 = puVar6[3] < uVar5;
        if (uVar10 != uVar7) {
          bVar3 = uVar10 < uVar7;
        }
        puVar13 = puVar12;
      } while (bVar3);
      do {
        puVar12 = puVar13 + -2;
        uVar14 = *puVar12;
        bVar3 = puVar13[-1] < uVar5;
        if (uVar14 != uVar7) {
          bVar3 = uVar14 < uVar7;
        }
        puVar13 = puVar12;
      } while (!bVar3);
    } while (puVar11 < puVar12);
  }
  else {
    puVar6 = puVar2 + -2;
  }
  if (param_1 != puVar6) {
    *param_1 = puVar11[-2];
    param_1[1] = puVar11[-1];
  }
  *(undefined8 *)puVar6 = uVar8;
  auVar15[8] = puVar4 <= puVar2;
  auVar15._0_8_ = puVar6;
  auVar15._9_7_ = 0;
  return auVar15;
}

