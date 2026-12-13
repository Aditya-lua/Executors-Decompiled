// function: FUN_0080b388
// address: 0x80b388
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_0080b388(byte *param_1,ulong param_2,ulong *param_3,ulong param_4,long param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  ushort uVar5;
  bool bVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  byte *pbVar12;
  long lVar13;
  ulong *puVar14;
  
  if (param_4 == 0) {
    return 0xffffffffffffffb8;
  }
  uVar7 = param_2 & ((long)param_2 >> 0x3f ^ 0xffffffffffffffffU);
  uVar5 = *(ushort *)(param_5 + 2);
  lVar13 = param_4 - 8;
  param_5 = param_5 + 4;
  pbVar1 = param_1 + uVar7;
  pbVar12 = param_1;
  if (param_4 < 8) {
    uVar9 = (ulong)(byte)*param_3;
    if ((long)param_4 < 5) {
      if (param_4 == 2) goto LAB_0080b480;
      if (param_4 == 3) goto LAB_0080b478;
      if (param_4 == 4) goto LAB_0080b470;
    }
    else {
      if (param_4 != 5) {
        if (param_4 != 6) {
          if (param_4 != 7) goto LAB_0080b488;
          uVar9 = uVar9 | (ulong)*(byte *)((long)param_3 + 6) << 0x30;
        }
        uVar9 = uVar9 + ((ulong)*(byte *)((long)param_3 + 5) << 0x28);
      }
      uVar9 = uVar9 + ((ulong)*(byte *)((long)param_3 + 4) << 0x20);
LAB_0080b470:
      uVar9 = uVar9 + (ulong)*(byte *)((long)param_3 + 3) * 0x1000000;
LAB_0080b478:
      uVar9 = uVar9 + (ulong)*(byte *)((long)param_3 + 2) * 0x10000;
LAB_0080b480:
      uVar9 = uVar9 + (ulong)*(byte *)((long)param_3 + 1) * 0x100;
    }
LAB_0080b488:
    uVar10 = (uint)*(byte *)((long)param_3 + (param_4 - 1));
    if (uVar10 == 0) {
      return 0xffffffffffffffec;
    }
    uVar10 = (int)LZCOUNT(uVar10) + (int)param_4 * -8 + 0x29;
    uVar11 = (ulong)uVar10;
    puVar14 = param_3;
    if ((long)param_2 < 4) goto joined_r0x0080b5e0;
    lVar13 = 0;
  }
  else {
    uVar10 = (uint)*(byte *)((long)param_3 + (param_4 - 1));
    if (uVar10 == 0) {
      return 0xffffffffffffffff;
    }
    if (0xffffffffffffff88 < param_4) {
      return param_4;
    }
    uVar9 = *(ulong *)((long)param_3 + lVar13);
    uVar10 = 8 - ((uint)LZCOUNT(uVar10) ^ 0x1f);
    uVar11 = (ulong)uVar10;
    if ((long)param_2 < 4) {
      puVar14 = (ulong *)((long)param_3 + lVar13);
      if ((long)param_4 < 0x10) {
        if (lVar13 != 0) {
          uVar4 = (uint)lVar13;
          if (param_3 <= (ulong *)((long)puVar14 - (ulong)(uVar10 >> 3))) {
            uVar4 = uVar10 >> 3;
          }
          puVar14 = (ulong *)((long)puVar14 - (ulong)uVar4);
          uVar10 = uVar10 + uVar4 * -8;
          uVar11 = (ulong)uVar10;
          uVar9 = *puVar14;
        }
      }
      else {
        uVar11 = (ulong)(uVar10 & 7);
        puVar14 = (ulong *)((long)puVar14 - (ulong)(uVar10 >> 3));
        uVar9 = *puVar14;
LAB_0080b5fc:
        uVar10 = (uint)uVar11;
      }
      goto joined_r0x0080b5e0;
    }
  }
  uVar4 = -(uint)uVar5 & 0x3f;
  do {
    uVar10 = (uint)uVar11;
    if (7 < lVar13) {
      bVar6 = false;
      uVar11 = (ulong)(uVar10 & 7);
      lVar13 = lVar13 - (ulong)(uVar10 >> 3);
      uVar9 = *(ulong *)((long)param_3 + lVar13);
      if (pbVar12 < pbVar1 + -3) goto LAB_0080b51c;
LAB_0080b5d8:
      uVar10 = (uint)uVar11;
      puVar14 = (ulong *)((long)param_3 + lVar13);
      goto joined_r0x0080b5e0;
    }
    puVar14 = (ulong *)((long)param_3 + lVar13);
    if (lVar13 == 0) goto LAB_0080b5fc;
    bVar6 = (ulong *)((long)puVar14 - (uVar11 >> 3)) < param_3;
    uVar8 = (uint)lVar13;
    if (!bVar6) {
      uVar8 = (uint)(uVar11 >> 3);
    }
    uVar11 = (ulong)(uVar10 + uVar8 * -8);
    lVar13 = lVar13 - (ulong)uVar8;
    uVar9 = *(ulong *)((long)param_3 + lVar13);
    if (pbVar1 + -3 <= pbVar12) goto LAB_0080b5d8;
LAB_0080b51c:
    if (bVar6) goto LAB_0080b5d8;
    pbVar2 = (byte *)(param_5 + ((uVar9 << (uVar11 & 0x3f)) >> uVar4) * 2);
    uVar10 = (int)uVar11 + (uint)*pbVar2;
    *pbVar12 = pbVar2[1];
    pbVar2 = (byte *)(param_5 + ((uVar9 << ((ulong)uVar10 & 0x3f)) >> uVar4) * 2);
    uVar10 = uVar10 + *pbVar2;
    pbVar12[1] = pbVar2[1];
    pbVar2 = (byte *)(param_5 + ((uVar9 << ((ulong)uVar10 & 0x3f)) >> uVar4) * 2);
    uVar10 = uVar10 + *pbVar2;
    pbVar12[2] = pbVar2[1];
    pbVar3 = (byte *)(param_5 + ((uVar9 << ((ulong)uVar10 & 0x3f)) >> uVar4) * 2);
    pbVar2 = pbVar12 + 4;
    uVar10 = uVar10 + *pbVar3;
    uVar11 = (ulong)uVar10;
    pbVar12[3] = pbVar3[1];
    pbVar12 = pbVar2;
  } while (uVar10 < 0x41);
  puVar14 = (ulong *)&DAT_001772a0;
joined_r0x0080b5e0:
  if (pbVar12 < pbVar1) {
    param_1 = param_1 + (uVar7 - (long)pbVar12);
    do {
      param_1 = param_1 + -1;
      pbVar1 = (byte *)(param_5 + ((uVar9 << (uVar11 & 0x3f)) >> (-(uint)uVar5 & 0x3f)) * 2);
      uVar10 = (int)uVar11 + (uint)*pbVar1;
      uVar11 = (ulong)uVar10;
      *pbVar12 = pbVar1[1];
      pbVar12 = pbVar12 + 1;
    } while (param_1 != (byte *)0x0);
  }
  if (uVar10 != 0x40 || puVar14 != param_3) {
    param_2 = 0xffffffffffffffec;
  }
  return param_2;
}

