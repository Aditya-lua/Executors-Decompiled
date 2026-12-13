// function: FUN_0055a828
// address: 0x55a828
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0055a828(undefined8 *param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  undefined1 **ppuVar7;
  uint uVar8;
  void *__dest;
  long *plVar9;
  undefined8 *puVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  ulong uVar19;
  byte *pbVar20;
  byte *pbVar21;
  uint uVar22;
  undefined8 *puVar23;
  uint uVar24;
  uint uVar25;
  undefined8 uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  uint uVar31;
  uint uVar32;
  void *__src;
  byte *__ptr;
  ulong uVar33;
  size_t __n;
  byte *pbVar34;
  undefined1 *puVar35;
  undefined8 uVar36;
  undefined1 auVar37 [16];
  byte bStack_110;
  byte bStack_10f;
  byte bStack_10e;
  byte bStack_10d;
  byte bStack_10c;
  byte bStack_10b;
  undefined1 uStack_10a;
  long lStack_108;
  undefined1 *puStack_100;
  code *pcStack_f8;
  undefined1 *puStack_a0;
  code *pcStack_98;
  undefined1 *puStack_90;
  undefined1 auStack_88 [8];
  
  puVar1 = (undefined1 *)param_1[1];
  if (puVar1 < (undefined1 *)param_1[2]) {
    puVar35 = puVar1 + 1;
    *puVar1 = *param_2;
  }
  else {
    __src = (void *)*param_1;
    __n = (long)puVar1 - (long)__src;
    uVar12 = __n + 1;
    if ((long)uVar12 < 0) {
      auVar37 = FUN_0024ab84(param_1);
      uVar12 = auVar37._8_8_;
      plVar9 = auVar37._0_8_;
      puStack_100 = (undefined1 *)&puStack_a0;
      pcStack_98 = FUN_0055a908;
      __ptr = (byte *)*plVar9;
      if ((ulong)((plVar9[2] - (long)__ptr >> 3) * -0x3333333333333333) < uVar12) {
        puStack_90 = puVar1;
        if (0x666666666666666 < uVar12) {
          puStack_a0 = auStack_88 + 0x38;
          FUN_0055aa3c(plVar9);
          pcStack_f8 = FUN_0055aa3c;
          lVar6 = tpidr_el0;
          lStack_108 = *(long *)(lVar6 + 0x28);
          uVar24 = 0xbbe22926;
          uVar25 = 0x4bee3988;
          uVar27 = 0x1238e50e;
          uVar28 = 0x93ad20e9;
          uVar22 = 0;
          uVar29 = 0xc25665ba;
          uVar13 = 0x7b03ee4a;
          uVar8 = 0x754a8186;
          uVar11 = 0xf4dac623;
          uStack_10a = 0;
          uVar14 = 0x25;
          uVar15 = 0x6b206574;
          uVar16 = 0x2922df2f;
          uVar31 = 0x79622d32;
          uVar17 = 0x9a4a96af;
          iVar30 = 10;
          uVar32 = 0x61707865;
          uVar18 = 0x3320646e;
          do {
            uVar22 = uVar22 ^ uVar32 + uVar24;
            uVar17 = uVar17 ^ uVar18 + uVar25;
            uVar16 = uVar16 ^ uVar31 + uVar27;
            uVar2 = uVar22 >> 0x10 | uVar22 << 0x10;
            uVar14 = uVar14 ^ uVar15 + uVar28;
            uVar3 = uVar17 >> 0x10 | uVar17 << 0x10;
            uVar4 = uVar16 >> 0x10 | uVar16 << 0x10;
            uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
            uVar29 = uVar2 + uVar29;
            iVar30 = iVar30 + -1;
            uVar13 = uVar3 + uVar13;
            uVar8 = uVar4 + uVar8;
            uVar22 = uVar29 ^ uVar24;
            uVar17 = uVar13 ^ uVar25;
            uVar16 = uVar8 ^ uVar27;
            uVar11 = uVar14 + uVar11;
            uVar5 = uVar22 >> 0x14 | uVar22 << 0xc;
            uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
            uVar22 = uVar11 ^ uVar28;
            uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
            uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
            uVar32 = uVar5 + uVar32 + uVar24;
            uVar18 = uVar17 + uVar18 + uVar25;
            uVar31 = uVar16 + uVar31 + uVar27;
            uVar15 = uVar22 + uVar15 + uVar28;
            uVar2 = uVar32 ^ uVar2;
            uVar3 = uVar18 ^ uVar3;
            uVar4 = uVar31 ^ uVar4;
            uVar27 = uVar2 >> 0x18 | uVar2 << 8;
            uVar14 = uVar15 ^ uVar14;
            uVar28 = uVar3 >> 0x18 | uVar3 << 8;
            uVar25 = uVar4 >> 0x18 | uVar4 << 8;
            uVar14 = uVar14 >> 0x18 | uVar14 << 8;
            uVar29 = uVar27 + uVar29;
            uVar13 = uVar28 + uVar13;
            uVar8 = uVar25 + uVar8;
            uVar5 = uVar29 ^ uVar5;
            uVar17 = uVar13 ^ uVar17;
            uVar16 = uVar8 ^ uVar16;
            uVar11 = uVar14 + uVar11;
            uVar17 = uVar17 >> 0x19 | uVar17 << 7;
            uVar16 = uVar16 >> 0x19 | uVar16 << 7;
            uVar22 = uVar11 ^ uVar22;
            uVar24 = uVar5 >> 0x19 | uVar5 << 7;
            uVar22 = uVar22 >> 0x19 | uVar22 << 7;
            uVar32 = uVar17 + uVar32;
            uVar18 = uVar16 + uVar18;
            uVar31 = uVar22 + uVar31;
            uVar15 = uVar15 + uVar24;
            uVar14 = uVar14 ^ uVar32;
            uVar27 = uVar18 ^ uVar27;
            uVar28 = uVar31 ^ uVar28;
            uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
            uVar25 = uVar15 ^ uVar25;
            uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
            uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
            uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
            uVar8 = uVar14 + uVar8;
            uVar11 = uVar27 + uVar11;
            uVar29 = uVar28 + uVar29;
            uVar17 = uVar8 ^ uVar17;
            uVar13 = uVar25 + uVar13;
            uVar16 = uVar11 ^ uVar16;
            uVar22 = uVar29 ^ uVar22;
            uVar2 = uVar17 >> 0x14 | uVar17 << 0xc;
            uVar24 = uVar13 ^ uVar24;
            uVar3 = uVar16 >> 0x14 | uVar16 << 0xc;
            uVar4 = uVar22 >> 0x14 | uVar22 << 0xc;
            uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
            uVar32 = uVar2 + uVar32;
            uVar18 = uVar3 + uVar18;
            uVar31 = uVar4 + uVar31;
            uVar15 = uVar24 + uVar15;
            uVar14 = uVar32 ^ uVar14;
            uVar27 = uVar18 ^ uVar27;
            uVar28 = uVar31 ^ uVar28;
            uVar14 = uVar14 >> 0x18 | uVar14 << 8;
            uVar25 = uVar15 ^ uVar25;
            uVar22 = uVar27 >> 0x18 | uVar27 << 8;
            uVar17 = uVar28 >> 0x18 | uVar28 << 8;
            uVar16 = uVar25 >> 0x18 | uVar25 << 8;
            uVar8 = uVar14 + uVar8;
            uVar11 = uVar22 + uVar11;
            uVar29 = uVar17 + uVar29;
            uVar2 = uVar8 ^ uVar2;
            uVar13 = uVar16 + uVar13;
            uVar3 = uVar11 ^ uVar3;
            uVar4 = uVar29 ^ uVar4;
            uVar25 = uVar2 >> 0x19 | uVar2 << 7;
            uVar24 = uVar13 ^ uVar24;
            uVar27 = uVar3 >> 0x19 | uVar3 << 7;
            uVar28 = uVar4 >> 0x19 | uVar4 << 7;
            uVar24 = uVar24 >> 0x19 | uVar24 << 7;
          } while (iVar30 != 0);
          iVar30 = uVar32 + 0x61707865;
          bStack_10f = (byte)((uint)iVar30 >> 8) ^ 0x46;
          bStack_110 = (byte)iVar30 ^ 0xfb;
          bStack_10e = (byte)((uint)iVar30 >> 0x10) ^ 0x7e;
          bStack_10d = (byte)((uint)iVar30 >> 0x18) ^ 0xdf;
          bStack_10b = (byte)(uVar18 + 0x646e >> 8) ^ 0xcf;
          bStack_10c = (byte)(uVar18 + 0x646e) ^ 0xfd;
          ppuVar7 = &puStack_a0;
          if (*(long *)(lVar6 + 0x28) == lStack_108) {
            FUN_001f47d0(&bStack_110);
            ppuVar7 = (undefined1 **)puStack_100;
          }
          puStack_100 = (undefined1 *)ppuVar7;
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        pbVar34 = (byte *)plVar9[1];
        puStack_a0 = auStack_88 + 0x38;
        puVar10 = (undefined8 *)FUN_00860984(uVar12 * 0x28);
        lVar6 = (long)pbVar34 - (long)__ptr;
        if (lVar6 != 0) {
          pbVar20 = __ptr;
          puVar23 = puVar10;
          do {
            uVar36 = *(undefined8 *)(pbVar20 + 8);
            uVar26 = *(undefined8 *)pbVar20;
            puVar23[2] = *(undefined8 *)(pbVar20 + 0x10);
            puVar23[1] = uVar36;
            *puVar23 = uVar26;
            uVar26 = *(undefined8 *)(pbVar20 + 0x18);
            pbVar20[8] = 0;
            pbVar20[9] = 0;
            pbVar20[10] = 0;
            pbVar20[0xb] = 0;
            pbVar20[0xc] = 0;
            pbVar20[0xd] = 0;
            pbVar20[0xe] = 0;
            pbVar20[0xf] = 0;
            pbVar20[0x10] = 0;
            pbVar20[0x11] = 0;
            pbVar20[0x12] = 0;
            pbVar20[0x13] = 0;
            pbVar20[0x14] = 0;
            pbVar20[0x15] = 0;
            pbVar20[0x16] = 0;
            pbVar20[0x17] = 0;
            pbVar21 = pbVar20 + 0x28;
            pbVar20[0] = 0;
            pbVar20[1] = 0;
            pbVar20[2] = 0;
            pbVar20[3] = 0;
            pbVar20[4] = 0;
            pbVar20[5] = 0;
            pbVar20[6] = 0;
            pbVar20[7] = 0;
            *(byte *)(puVar23 + 4) = pbVar20[0x20];
            puVar23[3] = uVar26;
            puVar23 = puVar23 + 5;
            pbVar20 = pbVar21;
          } while (pbVar21 != pbVar34);
          do {
            if ((*__ptr & 1) != 0) {
              free(*(void **)(__ptr + 0x10));
            }
            __ptr = __ptr + 0x28;
          } while (__ptr != pbVar34);
          __ptr = (byte *)*plVar9;
        }
        *plVar9 = (long)puVar10;
        plVar9[1] = (long)puVar10 + lVar6;
        plVar9[2] = (long)(puVar10 + uVar12 * 5);
        if (__ptr != (byte *)0x0) {
          free(__ptr);
          return;
        }
      }
      return;
    }
    uVar33 = (long)param_1[2] - (long)__src;
    uVar19 = uVar33 * 2;
    if (uVar19 <= uVar12) {
      uVar19 = uVar12;
    }
    if (0x3ffffffffffffffe < uVar33) {
      uVar19 = 0x7fffffffffffffff;
    }
    if (uVar19 == 0) {
      __dest = (void *)0x0;
    }
    else {
      __dest = (void *)FUN_00860984(uVar19);
    }
    puVar35 = (undefined1 *)((long)__dest + __n) + 1;
    *(undefined1 *)((long)__dest + __n) = *param_2;
    memcpy(__dest,__src,__n);
    *param_1 = __dest;
    param_1[1] = puVar35;
    param_1[2] = (long)__dest + uVar19;
    if (__src != (void *)0x0) {
      free(__src);
    }
  }
  param_1[1] = puVar35;
  return;
}

