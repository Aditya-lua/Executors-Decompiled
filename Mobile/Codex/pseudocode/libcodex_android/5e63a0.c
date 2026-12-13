// function: FUN_005e63a0
// address: 0x5e63a0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005e63a0(long param_1,undefined8 param_2,long param_3,uint *param_4)

{
  ulong uVar1;
  uint uVar2;
  uint *puVar3;
  bool bVar4;
  ulong uVar5;
  long lVar6;
  uint *puVar7;
  uint *puVar8;
  ulong uVar9;
  undefined8 uVar10;
  uint uVar11;
  
  if (1 < param_3) {
    uVar5 = param_3 - 2U >> 1;
    if ((long)param_4 - param_1 >> 3 <= (long)uVar5) {
      lVar6 = (long)param_4 - param_1 >> 2;
      uVar9 = lVar6 + 1;
      uVar1 = lVar6 + 2;
      puVar7 = (uint *)(param_1 + uVar9 * 8);
      if ((long)uVar1 < param_3) {
        uVar2 = *puVar7;
        uVar11 = puVar7[2];
        bVar4 = puVar7[1] < puVar7[3];
        if (uVar2 != uVar11) {
          bVar4 = uVar2 < uVar11;
        }
        puVar8 = puVar7 + 2;
        if (!bVar4) {
          uVar1 = uVar9;
          puVar8 = puVar7;
          uVar11 = uVar2;
        }
        puVar7 = puVar8;
        uVar9 = uVar1;
      }
      else {
        uVar11 = *puVar7;
      }
      bVar4 = puVar7[1] < param_4[1];
      if (uVar11 != *param_4) {
        bVar4 = uVar11 < *param_4;
      }
      if (!bVar4) {
        uVar10 = *(undefined8 *)param_4;
        do {
          puVar8 = puVar7;
          *param_4 = uVar11;
          param_4[1] = puVar8[1];
          if ((long)uVar5 < (long)uVar9) break;
          uVar1 = uVar9 << 1 | 1;
          uVar9 = uVar9 * 2 + 2;
          puVar7 = (uint *)(param_1 + uVar1 * 8);
          if ((long)uVar9 < param_3) {
            uVar2 = *puVar7;
            uVar11 = puVar7[2];
            bVar4 = puVar7[1] < puVar7[3];
            if (uVar2 != uVar11) {
              bVar4 = uVar2 < uVar11;
            }
            puVar3 = puVar7 + 2;
            if (!bVar4) {
              uVar9 = uVar1;
              puVar3 = puVar7;
              uVar11 = uVar2;
            }
            puVar7 = puVar3;
          }
          else {
            uVar11 = *puVar7;
            uVar9 = uVar1;
          }
          bVar4 = puVar7[1] < (uint)((ulong)uVar10 >> 0x20);
          if (uVar11 != (uint)uVar10) {
            bVar4 = uVar11 < (uint)uVar10;
          }
          param_4 = puVar8;
        } while (!bVar4);
        *(undefined8 *)puVar8 = uVar10;
      }
    }
  }
  return;
}

