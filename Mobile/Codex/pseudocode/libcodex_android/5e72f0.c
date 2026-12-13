// function: FUN_005e72f0
// address: 0x5e72f0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_005e72f0(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined8 uVar18;
  undefined8 *puVar19;
  ulong uVar20;
  undefined8 *puVar21;
  long lVar22;
  uint uVar23;
  ulong uVar24;
  undefined8 uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  long lVar34;
  undefined8 *__ptr;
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
  
  lVar34 = param_1[1] - *param_1;
  uVar20 = (lVar34 >> 5) * -0x5555555555555555 + 1;
  if (uVar20 < 0x2aaaaaaaaaaaaab) {
    lVar22 = param_1[2] - *param_1 >> 5;
    uVar24 = lVar22 * 0x5555555555555556;
    if (uVar24 <= uVar20) {
      uVar24 = uVar20;
    }
    if (0x155555555555554 < (ulong)(lVar22 * -0x5555555555555555)) {
      uVar24 = 0x2aaaaaaaaaaaaaa;
    }
    if (uVar24 < 0x2aaaaaaaaaaaaab) {
      lVar22 = FUN_00860984(uVar24 * 0x60);
      puVar2 = (undefined8 *)(lVar22 + lVar34);
      uVar35 = param_2[1];
      uVar18 = *param_2;
      *param_2 = 0;
      param_2[1] = 0;
      uVar25 = *(undefined8 *)((long)param_2 + 0x56);
      puVar2[2] = param_2[2];
      uVar5 = *(undefined1 *)(param_2 + 3);
      puVar2[1] = uVar35;
      *puVar2 = uVar18;
      uVar36 = param_2[5];
      uVar35 = param_2[4];
      *(undefined1 *)(puVar2 + 3) = uVar5;
      uVar18 = param_2[6];
      param_2[2] = 0;
      puVar2[5] = uVar36;
      puVar2[4] = uVar35;
      uVar37 = param_2[8];
      uVar36 = param_2[7];
      puVar2[6] = uVar18;
      uVar18 = param_2[9];
      uVar35 = param_2[10];
      param_2[4] = 0;
      param_2[5] = 0;
      param_2[6] = 0;
      param_2[7] = 0;
      param_2[8] = 0;
      param_2[9] = 0;
      __ptr = (undefined8 *)*param_1;
      puVar4 = (undefined8 *)param_1[1];
      *(undefined8 *)((long)puVar2 + 0x56) = uVar25;
      puVar2[9] = uVar18;
      puVar2[10] = uVar35;
      puVar2[8] = uVar37;
      puVar2[7] = uVar36;
      puVar3 = (undefined8 *)((long)puVar2 + ((long)__ptr - (long)puVar4));
      if ((long)__ptr - (long)puVar4 != 0) {
        puVar19 = __ptr;
        puVar21 = puVar3;
        do {
          uVar35 = puVar19[1];
          uVar18 = *puVar19;
          puVar21[2] = puVar19[2];
          puVar21[1] = uVar35;
          *puVar21 = uVar18;
          puVar19[1] = 0;
          puVar19[2] = 0;
          uVar5 = *(undefined1 *)(puVar19 + 3);
          *puVar19 = 0;
          puVar21[5] = 0;
          puVar21[6] = 0;
          uVar35 = puVar19[5];
          uVar18 = puVar19[4];
          *(undefined1 *)(puVar21 + 3) = uVar5;
          puVar21[5] = uVar35;
          puVar21[4] = uVar18;
          puVar21[6] = puVar19[6];
          puVar19[4] = 0;
          puVar19[5] = 0;
          puVar19[6] = 0;
          puVar21[8] = 0;
          puVar21[9] = 0;
          uVar18 = puVar19[7];
          puVar21[8] = puVar19[8];
          puVar21[7] = uVar18;
          puVar21[9] = puVar19[9];
          puVar1 = (undefined8 *)((long)puVar19 + 0x56);
          uVar18 = puVar19[10];
          puVar19[7] = 0;
          puVar19[8] = 0;
          puVar19[9] = 0;
          puVar19 = puVar19 + 0xc;
          *(undefined8 *)((long)puVar21 + 0x56) = *puVar1;
          puVar21[10] = uVar18;
          puVar21 = puVar21 + 0xc;
        } while (puVar19 != puVar4);
        do {
          FUN_00526a98(__ptr);
          __ptr = __ptr + 0xc;
        } while (__ptr != puVar4);
        __ptr = (undefined8 *)*param_1;
      }
      *param_1 = (long)puVar3;
      param_1[1] = (long)(puVar2 + 0xc);
      param_1[2] = lVar22 + uVar24 * 0x60;
      if (__ptr != (undefined8 *)0x0) {
        free(__ptr);
      }
      return puVar2 + 0xc;
    }
  }
  else {
    FUN_005e74c4(param_1);
  }
  FUN_00266a44();
  pcStack_98 = FUN_005e74c4;
  lVar34 = tpidr_el0;
  lStack_a8 = *(long *)(lVar34 + 0x28);
  uVar26 = 0xbbe22926;
  uVar27 = 0x4bee3988;
  uVar28 = 0x1238e50e;
  uVar29 = 0x93ad20e9;
  uVar23 = 0;
  uVar30 = 0xc25665ba;
  uVar31 = 0x7b03ee4a;
  uVar11 = 0x754a8186;
  uVar12 = 0xf4dac623;
  uStack_aa = 0;
  uVar13 = 0x34;
  uVar14 = 0x6b206574;
  uVar15 = 0xf6d7cb7f;
  uVar32 = 0x79622d32;
  uVar16 = 0xe1aaaaae;
  iVar10 = 10;
  uVar33 = 0x61707865;
  uVar17 = 0x3320646e;
  do {
    uVar23 = uVar23 ^ uVar33 + uVar26;
    uVar16 = uVar16 ^ uVar17 + uVar27;
    uVar15 = uVar15 ^ uVar32 + uVar28;
    uVar6 = uVar23 >> 0x10 | uVar23 << 0x10;
    uVar13 = uVar13 ^ uVar14 + uVar29;
    uVar7 = uVar16 >> 0x10 | uVar16 << 0x10;
    uVar8 = uVar15 >> 0x10 | uVar15 << 0x10;
    uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
    uVar30 = uVar6 + uVar30;
    iVar10 = iVar10 + -1;
    uVar31 = uVar7 + uVar31;
    uVar11 = uVar8 + uVar11;
    uVar23 = uVar30 ^ uVar26;
    uVar16 = uVar31 ^ uVar27;
    uVar15 = uVar11 ^ uVar28;
    uVar12 = uVar13 + uVar12;
    uVar9 = uVar23 >> 0x14 | uVar23 << 0xc;
    uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
    uVar23 = uVar12 ^ uVar29;
    uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
    uVar33 = uVar9 + uVar33 + uVar26;
    uVar17 = uVar16 + uVar17 + uVar27;
    uVar32 = uVar15 + uVar32 + uVar28;
    uVar14 = uVar23 + uVar14 + uVar29;
    uVar6 = uVar33 ^ uVar6;
    uVar7 = uVar17 ^ uVar7;
    uVar8 = uVar32 ^ uVar8;
    uVar28 = uVar6 >> 0x18 | uVar6 << 8;
    uVar13 = uVar14 ^ uVar13;
    uVar29 = uVar7 >> 0x18 | uVar7 << 8;
    uVar26 = uVar8 >> 0x18 | uVar8 << 8;
    uVar27 = uVar13 >> 0x18 | uVar13 << 8;
    uVar30 = uVar28 + uVar30;
    uVar31 = uVar29 + uVar31;
    uVar11 = uVar26 + uVar11;
    uVar9 = uVar30 ^ uVar9;
    uVar16 = uVar31 ^ uVar16;
    uVar15 = uVar11 ^ uVar15;
    uVar12 = uVar27 + uVar12;
    uVar16 = uVar16 >> 0x19 | uVar16 << 7;
    uVar15 = uVar15 >> 0x19 | uVar15 << 7;
    uVar23 = uVar12 ^ uVar23;
    uVar13 = uVar9 >> 0x19 | uVar9 << 7;
    uVar23 = uVar23 >> 0x19 | uVar23 << 7;
    uVar33 = uVar16 + uVar33;
    uVar17 = uVar15 + uVar17;
    uVar32 = uVar23 + uVar32;
    uVar14 = uVar14 + uVar13;
    uVar27 = uVar27 ^ uVar33;
    uVar28 = uVar17 ^ uVar28;
    uVar29 = uVar32 ^ uVar29;
    uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
    uVar26 = uVar14 ^ uVar26;
    uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
    uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
    uVar11 = uVar27 + uVar11;
    uVar12 = uVar28 + uVar12;
    uVar30 = uVar29 + uVar30;
    uVar16 = uVar11 ^ uVar16;
    uVar31 = uVar26 + uVar31;
    uVar15 = uVar12 ^ uVar15;
    uVar23 = uVar30 ^ uVar23;
    uVar6 = uVar16 >> 0x14 | uVar16 << 0xc;
    uVar13 = uVar31 ^ uVar13;
    uVar7 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar8 = uVar23 >> 0x14 | uVar23 << 0xc;
    uVar9 = uVar13 >> 0x14 | uVar13 << 0xc;
    uVar33 = uVar6 + uVar33;
    uVar17 = uVar7 + uVar17;
    uVar32 = uVar8 + uVar32;
    uVar14 = uVar9 + uVar14;
    uVar27 = uVar33 ^ uVar27;
    uVar28 = uVar17 ^ uVar28;
    uVar29 = uVar32 ^ uVar29;
    uVar13 = uVar27 >> 0x18 | uVar27 << 8;
    uVar26 = uVar14 ^ uVar26;
    uVar23 = uVar28 >> 0x18 | uVar28 << 8;
    uVar16 = uVar29 >> 0x18 | uVar29 << 8;
    uVar15 = uVar26 >> 0x18 | uVar26 << 8;
    uVar11 = uVar13 + uVar11;
    uVar12 = uVar23 + uVar12;
    uVar30 = uVar16 + uVar30;
    uVar6 = uVar11 ^ uVar6;
    uVar31 = uVar15 + uVar31;
    uVar7 = uVar12 ^ uVar7;
    uVar8 = uVar30 ^ uVar8;
    uVar27 = uVar6 >> 0x19 | uVar6 << 7;
    uVar9 = uVar31 ^ uVar9;
    uVar28 = uVar7 >> 0x19 | uVar7 << 7;
    uVar29 = uVar8 >> 0x19 | uVar8 << 7;
    uVar26 = uVar9 >> 0x19 | uVar9 << 7;
  } while (iVar10 != 0);
  iVar10 = uVar33 + 0x61707865;
  bStack_af = (byte)((uint)iVar10 >> 8) ^ 0xef;
  bStack_b0 = (byte)iVar10 ^ 0x4d;
  bStack_ae = (byte)((uint)iVar10 >> 0x10) ^ 0x1d;
  bStack_ad = (byte)((uint)iVar10 >> 0x18) ^ 0x2a;
  bStack_ac = (byte)(uVar17 + 0x646e) ^ 0x86;
  bStack_ab = (byte)(uVar17 + 0x646e >> 8) ^ 0xa2;
  puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x40);
  if (*(long *)(lVar34 + 0x28) == lStack_a8) {
    puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x40);
    FUN_001f47d0(&bStack_b0);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

