// function: FUN_004c00b0
// address: 0x4c00b0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004c00b0(long *param_1)

{
  long *plVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  long lVar5;
  float fVar6;
  undefined8 uVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  lVar5 = DAT_008833b0;
  plVar1 = (long *)(DAT_008833b0 + 0x14c0);
  uVar2 = *(undefined4 *)(DAT_008833b0 + 0x1ea8);
  uVar10 = *(undefined8 *)(DAT_008833b0 + 0x1ecc);
  uVar9 = *(undefined8 *)(DAT_008833b0 + 0x1ec4);
  uVar3 = *(uint *)(DAT_008833b0 + 0x1eac);
  *(undefined1 *)(DAT_008833b0 + 0x20c1) = 0;
  uVar7 = *(undefined8 *)(*plVar1 + 0x128);
  *param_1 = *plVar1;
  uVar4 = *(undefined4 *)(lVar5 + 0x1e64);
  *(uint *)(param_1 + 4) = uVar3;
  *(undefined4 *)(param_1 + 1) = uVar2;
  *(undefined4 *)((long)param_1 + 0xc) = uVar4;
  fVar6 = (float)uVar7;
  fVar8 = (float)((ulong)uVar7 >> 0x20);
  param_1[3] = CONCAT44((float)((ulong)uVar10 >> 0x20) - fVar8,(float)uVar10 - fVar6);
  param_1[2] = CONCAT44((float)((ulong)uVar9 >> 0x20) - fVar8,(float)uVar9 - fVar6);
  if ((uVar3 >> 0x15 & 1) != 0) {
    param_1[6] = *(long *)(lVar5 + 0x1e80);
  }
  *(undefined1 *)(lVar5 + 0x2081) = *(undefined1 *)(lVar5 + 0x2082);
  return;
}

