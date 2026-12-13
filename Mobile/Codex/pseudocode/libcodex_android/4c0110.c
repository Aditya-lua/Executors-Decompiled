// function: FUN_004c0110
// address: 0x4c0110
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004c0110(long *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  long lVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  lVar4 = DAT_008833b0;
  uVar9 = *(undefined8 *)(DAT_008833b0 + 0x1ecc);
  uVar8 = *(undefined8 *)(DAT_008833b0 + 0x1ec4);
  uVar1 = *(undefined4 *)(DAT_008833b0 + 0x1ea8);
  uVar2 = *(uint *)(DAT_008833b0 + 0x1eac);
  uVar6 = *(undefined8 *)(*(long *)(DAT_008833b0 + 0x14c0) + 0x128);
  *param_1 = *(long *)(DAT_008833b0 + 0x14c0);
  uVar3 = *(undefined4 *)(lVar4 + 0x1e64);
  *(uint *)(param_1 + 4) = uVar2;
  *(undefined4 *)(param_1 + 1) = uVar1;
  *(undefined4 *)((long)param_1 + 0xc) = uVar3;
  fVar5 = (float)uVar6;
  fVar7 = (float)((ulong)uVar6 >> 0x20);
  param_1[3] = CONCAT44((float)((ulong)uVar9 >> 0x20) - fVar7,(float)uVar9 - fVar5);
  param_1[2] = CONCAT44((float)((ulong)uVar8 >> 0x20) - fVar7,(float)uVar8 - fVar5);
  if ((uVar2 >> 0x15 & 1) != 0) {
    param_1[6] = *(long *)(lVar4 + 0x1e80);
  }
  return;
}

