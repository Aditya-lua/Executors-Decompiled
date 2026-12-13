// function: FUN_004c932c
// address: 0x4c932c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004c932c(long *param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  float fVar10;
  undefined8 uVar11;
  float fVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  lVar7 = DAT_008833b0;
  uVar2 = param_2[2];
  uVar3 = *param_2;
  puVar1 = (undefined8 *)(DAT_008833b0 + 0x1ec4);
  *(undefined4 *)(DAT_008833b0 + 0x1ea8) = uVar3;
  lVar8 = *(long *)(lVar7 + 0x14c0);
  *(uint *)(lVar7 + 0x1eac) = uVar2 & 0xffdfffff;
  lVar9 = *(long *)(lVar7 + 0x2020);
  *(undefined1 *)(lVar7 + 0x20c1) = 0;
  uVar11 = *(undefined8 *)(param_2 + 3);
  *(undefined8 *)(lVar7 + 0x1ecc) = *(undefined8 *)(param_2 + 5);
  *puVar1 = uVar11;
  uVar11 = *(undefined8 *)(lVar8 + 0x128);
  uVar14 = *(undefined8 *)(lVar7 + 0x1ecc);
  uVar13 = *puVar1;
  *param_1 = lVar8;
  uVar4 = *(undefined4 *)(lVar7 + 0x1e64);
  uVar5 = *(uint *)(lVar7 + 0x202c);
  lVar8 = *(long *)(lVar9 + 0x3d8);
  *(uint *)(param_1 + 4) = uVar2 & 0xffdfffff;
  uVar6 = *(undefined1 *)(lVar7 + 0x2082);
  *(undefined4 *)(param_1 + 1) = uVar3;
  *(undefined4 *)((long)param_1 + 0xc) = uVar4;
  *(undefined1 *)(lVar7 + 0x2081) = uVar6;
  fVar10 = (float)uVar11;
  fVar12 = (float)((ulong)uVar11 >> 0x20);
  param_1[3] = CONCAT44((float)((ulong)uVar14 >> 0x20) - fVar12,(float)uVar14 - fVar10);
  param_1[2] = CONCAT44((float)((ulong)uVar13 >> 0x20) - fVar12,(float)uVar13 - fVar10);
  *(undefined4 *)(lVar8 + (ulong)uVar5 * 8 + 0x41c) = 0x7f7fffff;
  return;
}

