// function: FUN_004c9578
// address: 0x4c9578
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004c9578(long param_1,long param_2)

{
  bool bVar1;
  byte bVar2;
  short sVar3;
  ushort uVar4;
  ushort uVar5;
  bool bVar6;
  long lVar7;
  bool bVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined8 uVar11;
  
  lVar7 = DAT_008833b0;
  uVar11 = *(undefined8 *)(**(long **)(DAT_008833b0 + 0x2010) + 8);
  bVar2 = *(byte *)(param_1 + 0xef);
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(uint *)(param_1 + 0xef) = bVar2 | 0xf0f0f00;
  *(ulong *)(param_1 + 0x28) = CONCAT44((float)((ulong)uVar11 >> 0x20) + 60.0,(float)uVar11 + 60.0);
  if (param_2 == 0) {
    bVar1 = true;
    bVar6 = true;
  }
  else {
    sVar3 = *(short *)(param_2 + 6);
    uVar4 = *(ushort *)(param_2 + 8);
    *(float *)(param_1 + 0x28) = (float)(int)*(short *)(param_2 + 4);
    *(float *)(param_1 + 0x2c) = (float)(int)sVar3;
    if (((short)uVar4 < 1) || (uVar5 = *(ushort *)(param_2 + 10), (short)uVar5 < 1)) {
      bVar1 = true;
      bVar6 = true;
    }
    else {
      *(undefined2 *)(param_1 + 0xe8) = 0;
      *(float *)(param_1 + 0x38) = (float)uVar4;
      *(float *)(param_1 + 0x3c) = (float)uVar5;
      uVar11 = *(undefined8 *)(param_1 + 0x38);
      *(undefined8 *)(param_1 + 0x30) = uVar11;
      bVar6 = (float)uVar11 <= 0.0;
      bVar1 = (float)((ulong)uVar11 >> 0x20) <= 0.0;
    }
    *(byte *)(param_1 + 0xcf) = *(byte *)(param_2 + 0xe) & 1;
    *(uint *)(param_1 + 0xef) = bVar2 | 0xb0b0b00;
  }
  uVar11 = *(undefined8 *)(param_1 + 0x28);
  uVar10 = 2;
  if (!bVar6) {
    uVar10 = 0;
  }
  uVar9 = 2;
  if (bVar1 == false) {
    uVar9 = 0;
  }
  bVar8 = (*(uint *)(param_1 + 0x14) & 0x40) == 0;
  *(undefined8 *)(param_1 + 0x130) = uVar11;
  *(undefined8 *)(param_1 + 0x138) = uVar11;
  if (!bVar8) {
    uVar9 = 2;
  }
  *(undefined8 *)(param_1 + 0x128) = uVar11;
  if (!bVar8) {
    uVar10 = 2;
  }
  *(undefined1 *)(param_1 + 0xe8) = uVar10;
  *(undefined1 *)(param_1 + 0xe9) = uVar9;
  *(char *)(param_1 + 0xea) = bVar8 & (bVar6 | bVar1);
  if (param_2 != 0) {
    *(undefined2 *)(param_2 + 0xc) = *(undefined2 *)(lVar7 + 0x2750);
  }
  return;
}

