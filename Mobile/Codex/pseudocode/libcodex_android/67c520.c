// function: FUN_0067c520
// address: 0x67c520
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0067c520(long param_1,undefined8 param_2,long param_3,uint *param_4)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  bool bVar6;
  ulong uVar7;
  long lVar8;
  uint *puVar9;
  uint *puVar10;
  ulong uVar11;
  uint uVar12;
  
  if (1 < param_3) {
    uVar7 = param_3 - 2U >> 1;
    if ((long)param_4 - param_1 >> 3 <= (long)uVar7) {
      lVar8 = (long)param_4 - param_1 >> 2;
      uVar11 = lVar8 + 1;
      uVar1 = lVar8 + 2;
      puVar9 = (uint *)(param_1 + uVar11 * 8);
      if ((long)uVar1 < param_3) {
        uVar2 = *puVar9;
        uVar12 = puVar9[2];
        bVar6 = (byte)puVar9[1] < (byte)puVar9[3];
        if (uVar2 != uVar12) {
          bVar6 = uVar2 < uVar12;
        }
        puVar10 = puVar9 + 2;
        if (!bVar6) {
          uVar1 = uVar11;
          puVar10 = puVar9;
          uVar12 = uVar2;
        }
        puVar9 = puVar10;
        uVar11 = uVar1;
      }
      else {
        uVar12 = *puVar9;
      }
      bVar6 = (byte)puVar9[1] < (byte)param_4[1];
      if (uVar12 != *param_4) {
        bVar6 = uVar12 < *param_4;
      }
      if (!bVar6) {
        uVar2 = *param_4;
        uVar4 = param_4[1];
        do {
          puVar10 = puVar9;
          *param_4 = uVar12;
          *(char *)(param_4 + 1) = (char)puVar10[1];
          if ((long)uVar7 < (long)uVar11) break;
          uVar1 = uVar11 << 1 | 1;
          uVar11 = uVar11 * 2 + 2;
          puVar9 = (uint *)(param_1 + uVar1 * 8);
          if ((long)uVar11 < param_3) {
            uVar3 = *puVar9;
            uVar12 = puVar9[2];
            bVar6 = (byte)puVar9[1] < (byte)puVar9[3];
            if (uVar3 != uVar12) {
              bVar6 = uVar3 < uVar12;
            }
            puVar5 = puVar9 + 2;
            if (!bVar6) {
              uVar11 = uVar1;
              puVar5 = puVar9;
              uVar12 = uVar3;
            }
            puVar9 = puVar5;
          }
          else {
            uVar12 = *puVar9;
            uVar11 = uVar1;
          }
          bVar6 = (byte)puVar9[1] < (byte)uVar4;
          if (uVar12 != uVar2) {
            bVar6 = uVar12 < uVar2;
          }
          param_4 = puVar10;
        } while (!bVar6);
        *puVar10 = uVar2;
        *(byte *)(puVar10 + 1) = (byte)uVar4;
      }
    }
  }
  return;
}

