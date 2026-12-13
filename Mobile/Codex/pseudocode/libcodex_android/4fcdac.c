// function: FUN_004fcdac
// address: 0x4fcdac
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004fcdac(undefined4 *param_1)

{
  long lVar1;
  uint uVar2;
  byte bVar3;
  undefined2 uVar4;
  bool bVar5;
  byte bVar6;
  undefined4 *puVar7;
  int iVar8;
  uint *puVar9;
  float *pfVar10;
  undefined4 uVar11;
  float fVar12;
  
  *(undefined1 *)((long)param_1 + 0x242) = 0;
  lVar1 = DAT_008833b0;
  if ((*(byte *)(param_1 + 1) >> 4 & 1) != 0) {
    return;
  }
  if ((param_1[0x19] != -1) && (*(long *)(DAT_008833b0 + 0x2790) != 0)) {
    puVar7 = (undefined4 *)(*(long *)(DAT_008833b0 + 0x2790) + (long)(int)param_1[0x19]);
    iVar8 = param_1[0x1b];
    if (iVar8 <= *(short *)((long)puVar7 + 0xe)) goto LAB_004fce1c;
    *puVar7 = 0;
  }
  puVar7 = (undefined4 *)FUN_004fe520(*param_1,param_1[0x1b]);
  iVar8 = param_1[0x1b];
  param_1[0x19] = (int)puVar7 - *(int *)(lVar1 + 0x2790);
LAB_004fce1c:
  *(short *)(puVar7 + 3) = (short)iVar8;
  uVar11 = 0;
  uVar4 = *(undefined2 *)(lVar1 + 0x2750);
  puVar7[1] = 0;
  *(undefined2 *)(puVar7 + 4) = uVar4;
  puVar9 = *(uint **)(param_1 + 6);
  if (0 < (int)param_1[0x1b]) {
    iVar8 = 0;
    bVar5 = false;
    pfVar10 = (float *)(puVar7 + 5);
    do {
      uVar2 = *puVar9;
      fVar12 = (float)puVar9[0xd];
      *(short *)(pfVar10 + 2) = (short)iVar8;
      pfVar10[1] = fVar12;
      lVar1 = 0x10;
      if ((uVar2 & 8) != 0) {
        lVar1 = 0x1c;
      }
      fVar12 = *(float *)((long)puVar9 + lVar1);
      uVar4 = *(undefined2 *)((long)puVar9 + 0x62);
      *(undefined2 *)((long)pfVar10 + 10) = *(undefined2 *)((long)puVar9 + 0x5a);
      *pfVar10 = fVar12;
      *(undefined2 *)(pfVar10 + 3) = uVar4;
      bVar3 = *(byte *)((long)pfVar10 + 0xe);
      bVar6 = (byte)puVar9[0x1d] & 3;
      *(byte *)((long)pfVar10 + 0xe) = bVar3 & 0xfc | bVar6;
      bVar6 = bVar3 & 0xf0 | bVar6 | *(char *)((long)puVar9 + 0x6b) << 2;
      *(byte *)((long)pfVar10 + 0xe) = bVar6;
      *(byte *)((long)pfVar10 + 0xe) = ((byte)*puVar9 & 8) << 1 | bVar6 & 0xef;
      uVar2 = *puVar9;
      if (fVar12 != (float)puVar9[8]) {
        puVar7[1] = puVar7[1] | 1;
      }
      if (iVar8 != *(short *)((long)puVar9 + 0x5a)) {
        puVar7[1] = puVar7[1] | 2;
      }
      if (*(short *)((long)puVar9 + 0x62) != -1) {
        puVar7[1] = puVar7[1] | 8;
      }
      if ((uVar2 >> 1 & 1) == (uint)*(byte *)((long)puVar9 + 0x6b)) {
        puVar7[1] = puVar7[1] | 4;
      }
      iVar8 = iVar8 + 1;
      bVar5 = (bool)((uVar2 & 8) == 0 | bVar5);
      puVar9 = puVar9 + 0x1e;
      pfVar10 = pfVar10 + 4;
    } while (iVar8 < (int)param_1[0x1b]);
    puVar7[1] = puVar7[1] & param_1[1];
    if (bVar5) {
      uVar11 = param_1[0x39];
    }
  }
  puVar7[2] = uVar11;
  FUN_004c9554();
  return;
}

