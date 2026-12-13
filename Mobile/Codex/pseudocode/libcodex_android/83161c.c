// function: FUN_0083161c
// address: 0x83161c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0083161c(byte *param_1,uint *param_2,uint *param_3,undefined4 *param_4)

{
  ulong uVar1;
  uint uVar2;
  byte bVar3;
  uint *puVar4;
  uint *puVar5;
  ulong uVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte bVar12;
  
  bVar3 = *param_1;
  uVar6 = (ulong)bVar3;
  bVar12 = bVar3 & 1;
  uVar1 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
  if ((4 < (long)param_3 - (long)param_2) && (uVar1 != 0)) {
    puVar5 = param_3 + -1;
    if ((param_2 != param_3) && (param_2 < puVar5)) {
      puVar8 = puVar5;
      puVar4 = param_2;
      do {
        puVar7 = puVar4 + 1;
        uVar2 = *puVar4;
        *puVar4 = *puVar8;
        puVar9 = puVar8 + -1;
        *puVar8 = uVar2;
        puVar8 = puVar9;
        puVar4 = puVar7;
      } while (puVar7 < puVar9);
      uVar6 = (ulong)*param_1;
      bVar12 = *param_1 & 1;
    }
    pbVar10 = *(byte **)(param_1 + 0x10);
    if (bVar12 == 0) {
      pbVar10 = param_1 + 1;
    }
    pbVar11 = pbVar10;
    if (param_2 < puVar5) {
      uVar1 = uVar6 >> 1;
      if (bVar12 != 0) {
        uVar1 = *(ulong *)(param_1 + 8);
      }
      do {
        bVar12 = *pbVar11;
        if (((bVar12 != 0) && (bVar12 != 0xff)) && (*param_2 != (uint)bVar12)) goto LAB_00831708;
        param_2 = param_2 + 1;
        if (1 < (long)(pbVar10 + (uVar1 - (long)pbVar11))) {
          pbVar11 = pbVar11 + 1;
        }
      } while (param_2 < puVar5);
    }
    bVar12 = *pbVar11;
    if (((bVar12 != 0) && (bVar12 != 0xff)) && ((uint)bVar12 <= *puVar5 - 1)) {
LAB_00831708:
      *param_4 = 4;
    }
  }
  return;
}

