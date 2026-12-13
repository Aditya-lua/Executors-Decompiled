// function: FUN_004fe2cc
// address: 0x4fe2cc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004fe2cc(long param_1)

{
  bool bVar1;
  ulong uVar2;
  uint uVar3;
  ulong uVar4;
  byte *pbVar5;
  ulong uVar6;
  undefined2 *puVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  short *psVar11;
  ulong uVar12;
  short sVar13;
  
  uVar2 = (ulong)*(uint *)(param_1 + 0x6c);
  if ((int)*(uint *)(param_1 + 0x6c) < 1) goto LAB_004fe514;
  uVar4 = 0;
  uVar6 = 0;
  uVar10 = uVar2;
  psVar11 = (short *)(*(long *)(param_1 + 0x18) + 0x62);
  do {
    sVar13 = *psVar11;
    if (sVar13 == -1) {
      sVar13 = -1;
    }
    else if ((*(byte *)(psVar11 + 4) & 1) == 0) {
      sVar13 = -1;
      *psVar11 = -1;
    }
    uVar3 = (uint)uVar4;
    if (sVar13 != -1) {
      uVar3 = uVar3 + 1;
    }
    uVar4 = (ulong)uVar3;
    uVar12 = 1L << ((long)sVar13 & 0x3fU);
    if (sVar13 == -1) {
      uVar12 = 0;
    }
    uVar10 = uVar10 - 1;
    uVar6 = uVar12 | uVar6;
    psVar11 = psVar11 + 0x3c;
  } while (uVar10 != 0);
  lVar9 = 1L << (uVar4 & 0x3f);
  if (uVar3 < 2) {
    bVar1 = false;
    if (lVar9 != uVar6 + 1) goto LAB_004fe38c;
  }
  else {
    bVar1 = (*(byte *)(param_1 + 7) & 4) == 0;
    if (lVar9 != uVar6 + 1 || bVar1) {
LAB_004fe38c:
      if (uVar3 != 0) {
        lVar9 = *(long *)(param_1 + 0x18);
        if (bVar1) {
          uVar10 = 0;
          uVar4 = 0xffffffff;
          psVar11 = (short *)(lVar9 + 0x62);
          do {
            if ((*psVar11 != -1) &&
               (((int)uVar4 == -1 || (*psVar11 < *(short *)(lVar9 + (long)(int)uVar4 * 0x78 + 0x62))
                ))) {
              uVar4 = uVar10 & 0xffffffff;
            }
            uVar10 = uVar10 + 1;
            psVar11 = psVar11 + 0x3c;
          } while (uVar2 != uVar10);
          puVar7 = (undefined2 *)(lVar9 + 0x62);
          *(undefined2 *)(lVar9 + (long)(int)uVar4 * 0x78 + 0x62) = 0;
          do {
            if (uVar4 != 0) {
              *puVar7 = 0xffff;
            }
            uVar2 = uVar2 - 1;
            puVar7 = puVar7 + 0x3c;
            uVar4 = uVar4 - 1;
          } while (uVar2 != 0);
          *(undefined2 *)(param_1 + 0x200) = 1;
          return;
        }
        uVar8 = 0;
        uVar10 = 0;
        do {
          uVar4 = 0;
          uVar6 = 0xffffffff;
          psVar11 = (short *)(lVar9 + 0x62);
          do {
            if ((((uVar10 >> (uVar4 & 0x3f) & 1) == 0) && (*psVar11 != -1)) &&
               (((int)uVar6 == -1 || (*psVar11 < *(short *)(lVar9 + (long)(int)uVar6 * 0x78 + 0x62))
                ))) {
              uVar6 = uVar4 & 0xffffffff;
            }
            uVar4 = uVar4 + 1;
            psVar11 = psVar11 + 0x3c;
          } while (uVar2 != uVar4);
          uVar10 = 1L << (uVar6 & 0x3f) | uVar10;
          *(short *)(lVar9 + (long)(int)uVar6 * 0x78 + 0x62) = (short)uVar8;
          uVar8 = uVar8 + 1;
        } while (uVar8 != uVar3);
        goto LAB_004fe3e8;
      }
    }
  }
  if (uVar3 == 0) {
    if ((*(byte *)(param_1 + 7) >> 3 & 1) == 0) {
      pbVar5 = (byte *)(*(long *)(param_1 + 0x18) + 0x75);
      do {
        if ((pbVar5[-0xb] == 1) && ((pbVar5[-0x74] >> 1 & 1) == 0)) {
          pbVar5[-0x13] = 0;
          pbVar5[-0x12] = 0;
          *(ushort *)(pbVar5 + -2) = (*pbVar5 & 3) << 8 | *(ushort *)(pbVar5 + -2) & 0xfcff;
          *(undefined2 *)(param_1 + 0x200) = 1;
          return;
        }
        uVar2 = uVar2 - 1;
        pbVar5 = pbVar5 + 0x78;
      } while (uVar2 != 0);
    }
LAB_004fe514:
    *(undefined2 *)(param_1 + 0x200) = 0;
    return;
  }
LAB_004fe3e8:
  *(short *)(param_1 + 0x200) = (short)uVar3;
  return;
}

