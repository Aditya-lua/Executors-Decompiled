// function: FUN_006a7e98
// address: 0x6a7e98
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined4 * FUN_006a7e98(long *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined8 uVar18;
  undefined4 *puVar19;
  ulong uVar20;
  undefined4 *puVar21;
  uint uVar22;
  long lVar23;
  uint uVar24;
  ulong uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  uint uVar31;
  uint uVar32;
  long lVar33;
  undefined4 *__ptr;
  undefined8 uVar34;
  undefined8 uVar35;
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
  uVar20 = (lVar33 >> 3) * -0x3333333333333333 + 1;
  if (uVar20 < 0x666666666666667) {
    lVar23 = param_1[2] - *param_1 >> 3;
    uVar25 = lVar23 * -0x6666666666666666;
    if (uVar25 <= uVar20) {
      uVar25 = uVar20;
    }
    if (0x333333333333332 < (ulong)(lVar23 * -0x3333333333333333)) {
      uVar25 = 0x666666666666666;
    }
    if (uVar25 < 0x666666666666667) {
      lVar23 = FUN_00860984(uVar25 * 0x28);
      puVar2 = (undefined4 *)(lVar23 + lVar33);
      uVar35 = *(undefined8 *)(param_2 + 4);
      uVar34 = *(undefined8 *)(param_2 + 2);
      *(undefined8 *)(param_2 + 2) = 0;
      *(undefined8 *)(param_2 + 4) = 0;
      uVar5 = param_2[8];
      *puVar2 = *param_2;
      uVar18 = *(undefined8 *)(param_2 + 6);
      *(undefined8 *)(param_2 + 6) = 0;
      __ptr = (undefined4 *)*param_1;
      puVar4 = (undefined4 *)param_1[1];
      *(undefined8 *)(puVar2 + 6) = uVar18;
      puVar2[8] = uVar5;
      *(undefined8 *)(puVar2 + 4) = uVar35;
      *(undefined8 *)(puVar2 + 2) = uVar34;
      puVar3 = (undefined4 *)((long)puVar2 + ((long)__ptr - (long)puVar4));
      if ((long)__ptr - (long)puVar4 != 0) {
        puVar19 = __ptr;
        puVar21 = puVar3;
        do {
          *puVar21 = *puVar19;
          uVar34 = *(undefined8 *)(puVar19 + 4);
          uVar18 = *(undefined8 *)(puVar19 + 2);
          *(undefined8 *)(puVar21 + 6) = *(undefined8 *)(puVar19 + 6);
          *(undefined8 *)(puVar21 + 4) = uVar34;
          *(undefined8 *)(puVar21 + 2) = uVar18;
          puVar1 = puVar19 + 8;
          *(undefined8 *)(puVar19 + 4) = 0;
          *(undefined8 *)(puVar19 + 6) = 0;
          *(undefined8 *)(puVar19 + 2) = 0;
          puVar19 = puVar19 + 10;
          puVar21[8] = *puVar1;
          puVar21 = puVar21 + 10;
        } while (puVar19 != puVar4);
        do {
          if ((*(byte *)(__ptr + 2) & 1) != 0) {
            free(*(void **)(__ptr + 6));
          }
          __ptr = __ptr + 10;
        } while (__ptr != puVar4);
        __ptr = (undefined4 *)*param_1;
      }
      *param_1 = (long)puVar3;
      param_1[1] = (long)(puVar2 + 10);
      param_1[2] = lVar23 + uVar25 * 0x28;
      if (__ptr != (undefined4 *)0x0) {
        free(__ptr);
      }
      return puVar2 + 10;
    }
  }
  else {
    FUN_006a8018(param_1);
  }
  FUN_00266a44();
  pcStack_98 = FUN_006a8018;
  lVar33 = tpidr_el0;
  lStack_a8 = *(long *)(lVar33 + 0x28);
  uVar24 = 0xbbe22926;
  uVar22 = 0;
  uVar26 = 0x4bee3988;
  uVar27 = 0x1238e50e;
  uVar29 = 0x93ad20e9;
  uVar28 = 0xc25665ba;
  uVar11 = 0x7b03ee4a;
  uVar10 = 0x754a8186;
  uVar12 = 0xf4dac623;
  uStack_aa = 0;
  uVar13 = 0xc;
  uVar14 = 0x6b206574;
  uVar15 = 0x183de556;
  uVar31 = 0x79622d32;
  uVar16 = 0x63b430b6;
  iVar30 = 10;
  uVar32 = 0x61707865;
  uVar17 = 0x3320646e;
  do {
    uVar22 = uVar22 ^ uVar32 + uVar24;
    uVar16 = uVar16 ^ uVar17 + uVar26;
    uVar15 = uVar15 ^ uVar31 + uVar27;
    uVar6 = uVar22 >> 0x10 | uVar22 << 0x10;
    uVar13 = uVar13 ^ uVar14 + uVar29;
    uVar7 = uVar16 >> 0x10 | uVar16 << 0x10;
    uVar8 = uVar15 >> 0x10 | uVar15 << 0x10;
    uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
    uVar28 = uVar6 + uVar28;
    iVar30 = iVar30 + -1;
    uVar11 = uVar7 + uVar11;
    uVar10 = uVar8 + uVar10;
    uVar22 = uVar28 ^ uVar24;
    uVar16 = uVar11 ^ uVar26;
    uVar15 = uVar10 ^ uVar27;
    uVar12 = uVar13 + uVar12;
    uVar9 = uVar22 >> 0x14 | uVar22 << 0xc;
    uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
    uVar22 = uVar12 ^ uVar29;
    uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
    uVar32 = uVar9 + uVar32 + uVar24;
    uVar17 = uVar16 + uVar17 + uVar26;
    uVar31 = uVar15 + uVar31 + uVar27;
    uVar14 = uVar22 + uVar14 + uVar29;
    uVar6 = uVar32 ^ uVar6;
    uVar7 = uVar17 ^ uVar7;
    uVar8 = uVar31 ^ uVar8;
    uVar26 = uVar6 >> 0x18 | uVar6 << 8;
    uVar13 = uVar14 ^ uVar13;
    uVar29 = uVar7 >> 0x18 | uVar7 << 8;
    uVar24 = uVar8 >> 0x18 | uVar8 << 8;
    uVar27 = uVar13 >> 0x18 | uVar13 << 8;
    uVar28 = uVar26 + uVar28;
    uVar11 = uVar29 + uVar11;
    uVar10 = uVar24 + uVar10;
    uVar9 = uVar28 ^ uVar9;
    uVar16 = uVar11 ^ uVar16;
    uVar15 = uVar10 ^ uVar15;
    uVar12 = uVar27 + uVar12;
    uVar16 = uVar16 >> 0x19 | uVar16 << 7;
    uVar15 = uVar15 >> 0x19 | uVar15 << 7;
    uVar22 = uVar12 ^ uVar22;
    uVar13 = uVar9 >> 0x19 | uVar9 << 7;
    uVar22 = uVar22 >> 0x19 | uVar22 << 7;
    uVar32 = uVar16 + uVar32;
    uVar17 = uVar15 + uVar17;
    uVar31 = uVar22 + uVar31;
    uVar14 = uVar14 + uVar13;
    uVar27 = uVar27 ^ uVar32;
    uVar26 = uVar17 ^ uVar26;
    uVar29 = uVar31 ^ uVar29;
    uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
    uVar24 = uVar14 ^ uVar24;
    uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
    uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
    uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
    uVar10 = uVar27 + uVar10;
    uVar12 = uVar26 + uVar12;
    uVar28 = uVar29 + uVar28;
    uVar16 = uVar10 ^ uVar16;
    uVar11 = uVar24 + uVar11;
    uVar15 = uVar12 ^ uVar15;
    uVar22 = uVar28 ^ uVar22;
    uVar6 = uVar16 >> 0x14 | uVar16 << 0xc;
    uVar13 = uVar11 ^ uVar13;
    uVar7 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar8 = uVar22 >> 0x14 | uVar22 << 0xc;
    uVar9 = uVar13 >> 0x14 | uVar13 << 0xc;
    uVar32 = uVar6 + uVar32;
    uVar17 = uVar7 + uVar17;
    uVar31 = uVar8 + uVar31;
    uVar14 = uVar9 + uVar14;
    uVar27 = uVar32 ^ uVar27;
    uVar26 = uVar17 ^ uVar26;
    uVar29 = uVar31 ^ uVar29;
    uVar13 = uVar27 >> 0x18 | uVar27 << 8;
    uVar24 = uVar14 ^ uVar24;
    uVar22 = uVar26 >> 0x18 | uVar26 << 8;
    uVar16 = uVar29 >> 0x18 | uVar29 << 8;
    uVar15 = uVar24 >> 0x18 | uVar24 << 8;
    uVar10 = uVar13 + uVar10;
    uVar12 = uVar22 + uVar12;
    uVar28 = uVar16 + uVar28;
    uVar6 = uVar10 ^ uVar6;
    uVar11 = uVar15 + uVar11;
    uVar7 = uVar12 ^ uVar7;
    uVar8 = uVar28 ^ uVar8;
    uVar26 = uVar6 >> 0x19 | uVar6 << 7;
    uVar9 = uVar11 ^ uVar9;
    uVar27 = uVar7 >> 0x19 | uVar7 << 7;
    uVar29 = uVar8 >> 0x19 | uVar8 << 7;
    uVar24 = uVar9 >> 0x19 | uVar9 << 7;
  } while (iVar30 != 0);
  iVar30 = uVar32 + 0x61707865;
  bStack_af = (byte)((uint)iVar30 >> 8) ^ 0xe2;
  bStack_b0 = (byte)iVar30 ^ 0x77;
  bStack_ae = (byte)((uint)iVar30 >> 0x10) ^ 0xa0;
  bStack_ad = (byte)((uint)iVar30 >> 0x18) ^ 0xa8;
  bStack_ac = (byte)(uVar17 + 0x646e) ^ 0x5e;
  bStack_ab = (byte)(uVar17 + 0x646e >> 8) ^ 0xe9;
  puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x40);
  if (*(long *)(lVar33 + 0x28) == lStack_a8) {
    puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x40);
    FUN_001f47d0(&bStack_b0);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

