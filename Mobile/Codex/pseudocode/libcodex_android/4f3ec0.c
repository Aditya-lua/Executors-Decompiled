// function: FUN_004f3ec0
// address: 0x4f3ec0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004f3ec0(long param_1)

{
  uint *puVar1;
  uint uVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  bool bVar8;
  short sVar9;
  long lVar10;
  long lVar11;
  short *psVar12;
  uint *puVar13;
  long lVar14;
  ulong uVar15;
  undefined2 *puVar16;
  uint *puVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  
  if (*(short *)(param_1 + 0x78) == 0) {
    sVar9 = *(short *)(param_1 + 0x212);
    if (sVar9 == -1) {
      sVar9 = -1;
    }
    else if (*(float *)(param_1 + 0xdc) != 3.4028235e+38) {
      FUN_004f4164();
      sVar9 = *(short *)(param_1 + 0x212);
    }
    *(short *)(param_1 + 0x214) = sVar9;
    *(undefined4 *)(param_1 + 0xdc) = 0x7f7fffff;
    *(undefined2 *)(param_1 + 0x212) = 0xffff;
    if (*(short *)(param_1 + 0x210) != -1) {
      FUN_004f4164(*(undefined4 *)
                    (*(long *)(param_1 + 0x18) + (long)(int)*(short *)(param_1 + 0x210) * 0x78 +
                    0x14));
      *(undefined2 *)(param_1 + 0x210) = 0xffff;
    }
    if (*(short *)(param_1 + 0x78) == 0) {
      *(undefined2 *)(param_1 + 0x218) = *(undefined2 *)(param_1 + 0x216);
      *(undefined2 *)(param_1 + 0x216) = 0xffff;
      if (*(short *)(param_1 + 0x21a) != -1) {
        sVar9 = *(short *)(param_1 + 0x21c);
        if ((long)sVar9 != -1) {
          lVar11 = *(long *)(param_1 + 0x18);
          lVar18 = lVar11 + (long)(int)*(short *)(param_1 + 0x21a) * 0x78;
          sVar4 = *(short *)(lVar18 + 0x5a);
          if (sVar4 != sVar9) {
            iVar6 = (int)sVar4;
            *(short *)(lVar18 + 0x5a) = sVar9;
            iVar5 = iVar6 + -1;
            if (iVar6 <= sVar9) {
              iVar5 = iVar6 + 1;
            }
            lVar10 = *(long *)(param_1 + 0x28);
            lVar18 = 1;
            if (sVar9 < iVar6) {
              lVar18 = -1;
            }
            lVar14 = (long)iVar5;
            do {
              lVar20 = lVar14 * 2;
              lVar14 = lVar14 + lVar18;
              lVar20 = lVar11 + (long)(int)*(short *)(lVar10 + lVar20) * 0x78;
              *(short *)(lVar20 + 0x5a) = *(short *)(lVar20 + 0x5a) - (short)lVar18;
            } while (lVar18 + sVar9 != lVar14);
            uVar2 = *(uint *)(param_1 + 0x6c);
            if (0 < (int)uVar2) {
              uVar15 = 0;
              psVar12 = (short *)(lVar11 + 0x5a);
              do {
                *(short *)(lVar10 + (long)*psVar12 * 2) = (short)uVar15;
                uVar15 = uVar15 + 1;
                psVar12 = psVar12 + 0x3c;
              } while (uVar2 != uVar15);
            }
            *(undefined1 *)(param_1 + 0x242) = 1;
          }
          *(undefined2 *)(param_1 + 0x21c) = 0xffff;
        }
      }
      if (*(int *)(DAT_008833b0 + 0x1534) == 0) {
        *(undefined2 *)(param_1 + 0x21a) = 0xffff;
      }
    }
  }
  if (*(char *)(param_1 + 0x246) == '\x01') {
    uVar2 = *(uint *)(param_1 + 0x6c);
    if (0 < (int)uVar2) {
      lVar11 = *(long *)(param_1 + 0x28);
      uVar15 = 0;
      puVar16 = (undefined2 *)(*(long *)(param_1 + 0x18) + 0x5a);
      do {
        *puVar16 = (short)uVar15;
        *(short *)(lVar11 + uVar15 * 2) = (short)uVar15;
        uVar15 = uVar15 + 1;
        puVar16 = puVar16 + 0x3c;
      } while (uVar2 != uVar15);
    }
    *(undefined1 *)(param_1 + 0x246) = 0;
    *(undefined1 *)(param_1 + 0x242) = 1;
    cVar3 = *(char *)(param_1 + 0x247);
  }
  else {
    cVar3 = *(char *)(param_1 + 0x247);
  }
  if (cVar3 != '\x01') {
    return;
  }
  puVar17 = *(uint **)(param_1 + 0x18);
  puVar1 = *(uint **)(param_1 + 0x20);
  if (puVar17 != puVar1) {
    uVar15 = (long)puVar1 + (-0x78 - (long)puVar17);
    puVar13 = puVar17;
    if (0x77 < uVar15) {
      uVar15 = uVar15 / 0x78 + 1;
      uVar19 = uVar15 & 0x7fffffffffffffe;
      puVar13 = puVar17 + (uVar15 & 0x7fffffffffffffe) * 0x1e;
      puVar17 = puVar17 + 0x39;
      do {
        bVar7 = (puVar17[-0x39] & 2) == 0;
        bVar8 = (puVar17[-0x1b] & 2) == 0;
        *(bool *)(puVar17 + -0x1e) = bVar7;
        uVar19 = uVar19 - 2;
        *(bool *)((long)puVar17 + -0x79) = bVar7;
        *(bool *)puVar17 = bVar8;
        *(bool *)((long)puVar17 + -1) = bVar8;
        puVar17 = puVar17 + 0x3c;
      } while (uVar19 != 0);
      if (uVar15 == (uVar15 & 0x7fffffffffffffe)) goto LAB_004f414c;
    }
    do {
      bVar7 = (*puVar13 & 2) == 0;
      *(bool *)(puVar13 + 0x1b) = bVar7;
      *(bool *)((long)puVar13 + 0x6b) = bVar7;
      puVar13 = puVar13 + 0x1e;
    } while (puVar13 != puVar1);
  }
LAB_004f414c:
  *(undefined1 *)(param_1 + 0x247) = 0;
  *(undefined1 *)(param_1 + 0x242) = 1;
  return;
}

