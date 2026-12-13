// function: FUN_002eef00
// address: 0x2eef00
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_002eef00(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined8 uVar17;
  byte *pbVar18;
  ulong uVar19;
  undefined8 uVar20;
  undefined8 *puVar21;
  long lVar22;
  uint uVar23;
  ulong uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  long lVar33;
  byte *__ptr;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  byte bStack_b0;
  byte bStack_af;
  byte bStack_ae;
  byte bStack_ad;
  byte bStack_ac;
  byte bStack_ab;
  undefined1 uStack_aa;
  long lStack_a8;
  undefined1 *puStack_a0;
  code *pcStack_98;
  
  lVar33 = param_1[1] - *param_1;
  uVar19 = (lVar33 >> 4) * -0x5555555555555555 + 1;
  if (uVar19 < 0x555555555555556) {
    lVar22 = param_1[2] - *param_1 >> 4;
    uVar24 = lVar22 * 0x5555555555555556;
    if (uVar24 <= uVar19) {
      uVar24 = uVar19;
    }
    if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar22 * -0x5555555555555555)) {
      uVar24 = 0x555555555555555;
    }
    if (uVar24 < 0x555555555555556) {
      lVar22 = FUN_00860984(uVar24 * 0x30);
      uVar35 = param_2[1];
      uVar34 = *param_2;
      *param_2 = 0;
      param_2[1] = 0;
      puVar1 = (undefined8 *)(lVar22 + lVar33);
      uVar37 = param_2[4];
      uVar36 = param_2[3];
      uVar17 = param_2[5];
      param_2[3] = 0;
      param_2[4] = 0;
      uVar20 = param_2[2];
      param_2[2] = 0;
      param_2[5] = 0;
      __ptr = (byte *)*param_1;
      pbVar3 = (byte *)param_1[1];
      puVar1[5] = uVar17;
      puVar1[1] = uVar35;
      *puVar1 = uVar34;
      puVar1[2] = uVar20;
      puVar1[4] = uVar37;
      puVar1[3] = uVar36;
      puVar2 = (undefined8 *)((long)puVar1 + ((long)__ptr - (long)pbVar3));
      if ((long)__ptr - (long)pbVar3 != 0) {
        pbVar18 = __ptr;
        puVar21 = puVar2;
        do {
          uVar20 = *(undefined8 *)(pbVar18 + 8);
          uVar17 = *(undefined8 *)pbVar18;
          puVar21[2] = *(undefined8 *)(pbVar18 + 0x10);
          puVar21[1] = uVar20;
          *puVar21 = uVar17;
          uVar20 = *(undefined8 *)(pbVar18 + 0x20);
          uVar17 = *(undefined8 *)(pbVar18 + 0x18);
          pbVar18[8] = 0;
          pbVar18[9] = 0;
          pbVar18[10] = 0;
          pbVar18[0xb] = 0;
          pbVar18[0xc] = 0;
          pbVar18[0xd] = 0;
          pbVar18[0xe] = 0;
          pbVar18[0xf] = 0;
          pbVar18[0x10] = 0;
          pbVar18[0x11] = 0;
          pbVar18[0x12] = 0;
          pbVar18[0x13] = 0;
          pbVar18[0x14] = 0;
          pbVar18[0x15] = 0;
          pbVar18[0x16] = 0;
          pbVar18[0x17] = 0;
          pbVar18[0] = 0;
          pbVar18[1] = 0;
          pbVar18[2] = 0;
          pbVar18[3] = 0;
          pbVar18[4] = 0;
          pbVar18[5] = 0;
          pbVar18[6] = 0;
          pbVar18[7] = 0;
          puVar21[5] = *(undefined8 *)(pbVar18 + 0x28);
          puVar21[4] = uVar20;
          puVar21[3] = uVar17;
          puVar21 = puVar21 + 6;
          pbVar18[0x20] = 0;
          pbVar18[0x21] = 0;
          pbVar18[0x22] = 0;
          pbVar18[0x23] = 0;
          pbVar18[0x24] = 0;
          pbVar18[0x25] = 0;
          pbVar18[0x26] = 0;
          pbVar18[0x27] = 0;
          pbVar18[0x28] = 0;
          pbVar18[0x29] = 0;
          pbVar18[0x2a] = 0;
          pbVar18[0x2b] = 0;
          pbVar18[0x2c] = 0;
          pbVar18[0x2d] = 0;
          pbVar18[0x2e] = 0;
          pbVar18[0x2f] = 0;
          pbVar18[0x18] = 0;
          pbVar18[0x19] = 0;
          pbVar18[0x1a] = 0;
          pbVar18[0x1b] = 0;
          pbVar18[0x1c] = 0;
          pbVar18[0x1d] = 0;
          pbVar18[0x1e] = 0;
          pbVar18[0x1f] = 0;
          pbVar18 = pbVar18 + 0x30;
        } while (pbVar18 != pbVar3);
        do {
          if ((__ptr[0x18] & 1) == 0) {
            bVar4 = *__ptr;
          }
          else {
            free(*(void **)(__ptr + 0x28));
            bVar4 = *__ptr;
          }
          if ((bVar4 & 1) != 0) {
            free(*(void **)(__ptr + 0x10));
          }
          __ptr = __ptr + 0x30;
        } while (__ptr != pbVar3);
        __ptr = (byte *)*param_1;
      }
      *param_1 = (long)puVar2;
      param_1[1] = (long)(puVar1 + 6);
      param_1[2] = lVar22 + uVar24 * 0x30;
      if (__ptr != (byte *)0x0) {
        free(__ptr);
      }
      return puVar1 + 6;
    }
  }
  else {
    FUN_002ef0b4(param_1);
  }
  FUN_00266a44();
  pcStack_98 = FUN_002ef0b4;
  lVar33 = tpidr_el0;
  lStack_a8 = *(long *)(lVar33 + 0x28);
  uVar25 = 0xbbe22926;
  uVar26 = 0x4bee3988;
  uVar27 = 0x1238e50e;
  uVar28 = 0xc25665ba;
  uVar29 = 0x93ad20e9;
  uVar30 = 0x7b03ee4a;
  uVar23 = 0;
  uVar10 = 0x754a8186;
  uVar11 = 0xf4dac623;
  uStack_aa = 0;
  uVar12 = 0x6d;
  uVar13 = 0x6b206574;
  uVar14 = 0xd679aaee;
  uVar31 = 0x79622d32;
  uVar15 = 0x4b4ccc87;
  iVar9 = 10;
  uVar32 = 0x61707865;
  uVar16 = 0x3320646e;
  do {
    uVar23 = uVar23 ^ uVar32 + uVar25;
    uVar15 = uVar15 ^ uVar16 + uVar26;
    uVar14 = uVar14 ^ uVar31 + uVar27;
    uVar5 = uVar23 >> 0x10 | uVar23 << 0x10;
    uVar12 = uVar12 ^ uVar13 + uVar29;
    uVar6 = uVar15 >> 0x10 | uVar15 << 0x10;
    uVar7 = uVar14 >> 0x10 | uVar14 << 0x10;
    uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
    uVar28 = uVar5 + uVar28;
    iVar9 = iVar9 + -1;
    uVar30 = uVar6 + uVar30;
    uVar10 = uVar7 + uVar10;
    uVar23 = uVar28 ^ uVar25;
    uVar15 = uVar30 ^ uVar26;
    uVar14 = uVar10 ^ uVar27;
    uVar11 = uVar12 + uVar11;
    uVar8 = uVar23 >> 0x14 | uVar23 << 0xc;
    uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar23 = uVar11 ^ uVar29;
    uVar14 = uVar14 >> 0x14 | uVar14 << 0xc;
    uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
    uVar32 = uVar8 + uVar32 + uVar25;
    uVar16 = uVar15 + uVar16 + uVar26;
    uVar31 = uVar14 + uVar31 + uVar27;
    uVar13 = uVar23 + uVar13 + uVar29;
    uVar5 = uVar32 ^ uVar5;
    uVar6 = uVar16 ^ uVar6;
    uVar7 = uVar31 ^ uVar7;
    uVar29 = uVar5 >> 0x18 | uVar5 << 8;
    uVar12 = uVar13 ^ uVar12;
    uVar26 = uVar6 >> 0x18 | uVar6 << 8;
    uVar27 = uVar7 >> 0x18 | uVar7 << 8;
    uVar12 = uVar12 >> 0x18 | uVar12 << 8;
    uVar28 = uVar29 + uVar28;
    uVar30 = uVar26 + uVar30;
    uVar10 = uVar27 + uVar10;
    uVar8 = uVar28 ^ uVar8;
    uVar15 = uVar30 ^ uVar15;
    uVar14 = uVar10 ^ uVar14;
    uVar11 = uVar12 + uVar11;
    uVar15 = uVar15 >> 0x19 | uVar15 << 7;
    uVar14 = uVar14 >> 0x19 | uVar14 << 7;
    uVar23 = uVar11 ^ uVar23;
    uVar25 = uVar8 >> 0x19 | uVar8 << 7;
    uVar23 = uVar23 >> 0x19 | uVar23 << 7;
    uVar32 = uVar15 + uVar32;
    uVar16 = uVar14 + uVar16;
    uVar31 = uVar23 + uVar31;
    uVar13 = uVar13 + uVar25;
    uVar12 = uVar12 ^ uVar32;
    uVar29 = uVar16 ^ uVar29;
    uVar26 = uVar31 ^ uVar26;
    uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
    uVar27 = uVar13 ^ uVar27;
    uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
    uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
    uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
    uVar10 = uVar12 + uVar10;
    uVar11 = uVar29 + uVar11;
    uVar28 = uVar26 + uVar28;
    uVar15 = uVar10 ^ uVar15;
    uVar30 = uVar27 + uVar30;
    uVar14 = uVar11 ^ uVar14;
    uVar23 = uVar28 ^ uVar23;
    uVar5 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar25 = uVar30 ^ uVar25;
    uVar6 = uVar14 >> 0x14 | uVar14 << 0xc;
    uVar7 = uVar23 >> 0x14 | uVar23 << 0xc;
    uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
    uVar32 = uVar5 + uVar32;
    uVar16 = uVar6 + uVar16;
    uVar31 = uVar7 + uVar31;
    uVar13 = uVar25 + uVar13;
    uVar12 = uVar32 ^ uVar12;
    uVar29 = uVar16 ^ uVar29;
    uVar26 = uVar31 ^ uVar26;
    uVar12 = uVar12 >> 0x18 | uVar12 << 8;
    uVar27 = uVar13 ^ uVar27;
    uVar23 = uVar29 >> 0x18 | uVar29 << 8;
    uVar15 = uVar26 >> 0x18 | uVar26 << 8;
    uVar14 = uVar27 >> 0x18 | uVar27 << 8;
    uVar10 = uVar12 + uVar10;
    uVar11 = uVar23 + uVar11;
    uVar28 = uVar15 + uVar28;
    uVar5 = uVar10 ^ uVar5;
    uVar30 = uVar14 + uVar30;
    uVar6 = uVar11 ^ uVar6;
    uVar7 = uVar28 ^ uVar7;
    uVar26 = uVar5 >> 0x19 | uVar5 << 7;
    uVar25 = uVar30 ^ uVar25;
    uVar27 = uVar6 >> 0x19 | uVar6 << 7;
    uVar29 = uVar7 >> 0x19 | uVar7 << 7;
    uVar25 = uVar25 >> 0x19 | uVar25 << 7;
  } while (iVar9 != 0);
  iVar9 = uVar32 + 0x61707865;
  bStack_af = (byte)((uint)iVar9 >> 8) ^ 0x31;
  bStack_b0 = (byte)iVar9 ^ 0x48;
  bStack_ae = (byte)((uint)iVar9 >> 0x10) ^ 0x25;
  bStack_ad = (byte)((uint)iVar9 >> 0x18) ^ 0x87;
  bStack_ac = (byte)(uVar16 + 0x646e) ^ 0xfa;
  bStack_ab = (byte)(uVar16 + 0x646e >> 8) ^ 0x21;
  puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x40);
  if (*(long *)(lVar33 + 0x28) == lStack_a8) {
    puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x40);
    FUN_001f47d0(&bStack_b0);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

