// function: FUN_0067c668
// address: 0x67c668
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0067c668(uint *param_1,uint *param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined1 uVar3;
  bool bVar4;
  long lVar5;
  uint *puVar6;
  ulong uVar7;
  uint uVar8;
  undefined8 uVar9;
  ulong uVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  long lVar14;
  
  lVar5 = (long)param_2 - (long)param_1 >> 3;
  if (1 < lVar5) {
    do {
      uVar9 = *(undefined8 *)param_1;
      uVar7 = lVar5 - 2U >> 1;
      puVar11 = param_1;
      uVar10 = 0;
      do {
        while( true ) {
          uVar2 = uVar10 << 1 | 1;
          uVar1 = uVar10 * 2 + 2;
          puVar6 = puVar11 + uVar10 * 2 + 2;
          if (lVar5 <= (long)uVar1) break;
          uVar13 = puVar11[uVar10 * 2 + 4];
          uVar8 = puVar11[uVar10 * 2 + 2];
          bVar4 = uVar13 <= uVar8;
          if (uVar8 == uVar13) {
            bVar4 = (byte)puVar11[uVar10 * 2 + 5] <= (byte)puVar11[uVar10 * 2 + 3];
          }
          puVar12 = puVar11 + uVar10 * 2 + 4;
          if (bVar4) {
            uVar1 = uVar2;
            puVar12 = puVar6;
            uVar13 = uVar8;
          }
          puVar6 = puVar12;
          *puVar11 = uVar13;
          *(char *)(puVar11 + 1) = (char)puVar6[1];
          puVar11 = puVar6;
          uVar10 = uVar1;
          if ((long)uVar7 < (long)uVar1) goto LAB_0067c73c;
        }
        *puVar11 = *puVar6;
        *(char *)(puVar11 + 1) = (char)puVar11[uVar10 * 2 + 3];
        puVar11 = puVar6;
        uVar10 = uVar2;
      } while ((long)uVar2 <= (long)uVar7);
LAB_0067c73c:
      uVar8 = (uint)uVar9;
      uVar3 = (undefined1)((ulong)uVar9 >> 0x20);
      if (puVar6 == param_2 + -2) {
        *puVar6 = uVar8;
        *(undefined1 *)(puVar6 + 1) = uVar3;
      }
      else {
        *puVar6 = param_2[-2];
        lVar14 = (long)puVar6 + (8 - (long)param_1) >> 3;
        param_2[-2] = uVar8;
        *(char *)(puVar6 + 1) = (char)param_2[-1];
        *(undefined1 *)(param_2 + -1) = uVar3;
        if (1 < lVar14) {
          uVar10 = lVar14 - 2U >> 1;
          puVar11 = param_1 + uVar10 * 2;
          uVar8 = *puVar11;
          bVar4 = (byte)puVar11[1] < (byte)puVar6[1];
          if (uVar8 != *puVar6) {
            bVar4 = uVar8 < *puVar6;
          }
          if (bVar4) {
            uVar9 = *(undefined8 *)puVar6;
            do {
              puVar12 = puVar11;
              *puVar6 = uVar8;
              *(char *)(puVar6 + 1) = (char)puVar12[1];
              uVar13 = (uint)uVar9;
              if (uVar10 == 0) break;
              uVar10 = uVar10 - 1 >> 1;
              puVar11 = param_1 + uVar10 * 2;
              uVar8 = *puVar11;
              bVar4 = (uint)(byte)puVar11[1] < ((uint)((ulong)uVar9 >> 0x20) & 0xff);
              if (uVar8 != uVar13) {
                bVar4 = uVar8 < uVar13;
              }
              puVar6 = puVar12;
            } while (bVar4);
            *puVar12 = uVar13;
            *(char *)(puVar12 + 1) = (char)((ulong)uVar9 >> 0x20);
          }
        }
      }
      bVar4 = 2 < lVar5;
      param_2 = param_2 + -2;
      lVar5 = lVar5 + -1;
    } while (bVar4);
  }
  return;
}

