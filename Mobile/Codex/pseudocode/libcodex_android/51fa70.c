// function: FUN_0051fa70
// address: 0x51fa70
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined4 * FUN_0051fa70(long *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined4 *puVar18;
  ulong uVar19;
  undefined4 *puVar20;
  uint uVar21;
  long lVar22;
  undefined8 uVar23;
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
  uVar19 = (lVar33 >> 4) * -0x5555555555555555 + 1;
  if (uVar19 < 0x555555555555556) {
    lVar22 = param_1[2] - *param_1 >> 4;
    uVar25 = lVar22 * 0x5555555555555556;
    if (uVar25 <= uVar19) {
      uVar25 = uVar19;
    }
    if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar22 * -0x5555555555555555)) {
      uVar25 = 0x555555555555555;
    }
    if (uVar25 < 0x555555555555556) {
      lVar22 = FUN_00860984(uVar25 * 0x30);
      uVar35 = *(undefined8 *)(param_2 + 4);
      uVar34 = *(undefined8 *)(param_2 + 2);
      *(undefined8 *)(param_2 + 2) = 0;
      *(undefined8 *)(param_2 + 4) = 0;
      puVar1 = (undefined4 *)(lVar22 + lVar33);
      uVar23 = *(undefined8 *)(param_2 + 6);
      *(undefined8 *)(param_2 + 6) = 0;
      __ptr = (undefined4 *)*param_1;
      puVar3 = (undefined4 *)param_1[1];
      uVar4 = *param_2;
      *(undefined8 *)(puVar1 + 4) = uVar35;
      *(undefined8 *)(puVar1 + 2) = uVar34;
      uVar35 = *(undefined8 *)(param_2 + 10);
      uVar34 = *(undefined8 *)(param_2 + 8);
      *puVar1 = uVar4;
      *(undefined8 *)(puVar1 + 6) = uVar23;
      puVar2 = (undefined4 *)((long)puVar1 + ((long)__ptr - (long)puVar3));
      *(undefined8 *)(puVar1 + 10) = uVar35;
      *(undefined8 *)(puVar1 + 8) = uVar34;
      if ((long)__ptr - (long)puVar3 != 0) {
        puVar18 = __ptr;
        puVar20 = puVar2;
        do {
          *puVar20 = *puVar18;
          uVar34 = *(undefined8 *)(puVar18 + 4);
          uVar23 = *(undefined8 *)(puVar18 + 2);
          *(undefined8 *)(puVar20 + 6) = *(undefined8 *)(puVar18 + 6);
          *(undefined8 *)(puVar20 + 4) = uVar34;
          *(undefined8 *)(puVar20 + 2) = uVar23;
          puVar9 = (undefined8 *)(puVar18 + 10);
          uVar23 = *(undefined8 *)(puVar18 + 8);
          *(undefined8 *)(puVar18 + 4) = 0;
          *(undefined8 *)(puVar18 + 6) = 0;
          *(undefined8 *)(puVar18 + 2) = 0;
          puVar18 = puVar18 + 0xc;
          *(undefined8 *)(puVar20 + 10) = *puVar9;
          *(undefined8 *)(puVar20 + 8) = uVar23;
          puVar20 = puVar20 + 0xc;
        } while (puVar18 != puVar3);
        do {
          if ((*(byte *)(__ptr + 2) & 1) != 0) {
            free(*(void **)(__ptr + 6));
          }
          __ptr = __ptr + 0xc;
        } while (__ptr != puVar3);
        __ptr = (undefined4 *)*param_1;
      }
      *param_1 = (long)puVar2;
      param_1[1] = (long)(puVar1 + 0xc);
      param_1[2] = lVar22 + uVar25 * 0x30;
      if (__ptr != (undefined4 *)0x0) {
        free(__ptr);
      }
      return puVar1 + 0xc;
    }
  }
  else {
    FUN_0051fbf0(param_1);
  }
  FUN_00266a44();
  pcStack_98 = FUN_0051fbf0;
  lVar33 = tpidr_el0;
  lStack_a8 = *(long *)(lVar33 + 0x28);
  uVar24 = 0xbbe22926;
  uVar21 = 0;
  uVar26 = 0x4bee3988;
  uVar27 = 0x1238e50e;
  uVar29 = 0x93ad20e9;
  uVar28 = 0xc25665ba;
  uVar11 = 0x7b03ee4a;
  uVar10 = 0x754a8186;
  uVar12 = 0xf4dac623;
  uStack_aa = 0;
  uVar13 = 0x1b;
  uVar14 = 0x6b206574;
  uVar15 = 0x7af1c031;
  uVar31 = 0x79622d32;
  uVar16 = 0x2d4e92d5;
  iVar30 = 10;
  uVar32 = 0x61707865;
  uVar17 = 0x3320646e;
  do {
    uVar21 = uVar21 ^ uVar32 + uVar24;
    uVar16 = uVar16 ^ uVar17 + uVar26;
    uVar15 = uVar15 ^ uVar31 + uVar27;
    uVar5 = uVar21 >> 0x10 | uVar21 << 0x10;
    uVar13 = uVar13 ^ uVar14 + uVar29;
    uVar6 = uVar16 >> 0x10 | uVar16 << 0x10;
    uVar7 = uVar15 >> 0x10 | uVar15 << 0x10;
    uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
    uVar28 = uVar5 + uVar28;
    iVar30 = iVar30 + -1;
    uVar11 = uVar6 + uVar11;
    uVar10 = uVar7 + uVar10;
    uVar21 = uVar28 ^ uVar24;
    uVar16 = uVar11 ^ uVar26;
    uVar15 = uVar10 ^ uVar27;
    uVar12 = uVar13 + uVar12;
    uVar8 = uVar21 >> 0x14 | uVar21 << 0xc;
    uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
    uVar21 = uVar12 ^ uVar29;
    uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
    uVar32 = uVar8 + uVar32 + uVar24;
    uVar17 = uVar16 + uVar17 + uVar26;
    uVar31 = uVar15 + uVar31 + uVar27;
    uVar14 = uVar21 + uVar14 + uVar29;
    uVar5 = uVar32 ^ uVar5;
    uVar6 = uVar17 ^ uVar6;
    uVar7 = uVar31 ^ uVar7;
    uVar26 = uVar5 >> 0x18 | uVar5 << 8;
    uVar13 = uVar14 ^ uVar13;
    uVar29 = uVar6 >> 0x18 | uVar6 << 8;
    uVar24 = uVar7 >> 0x18 | uVar7 << 8;
    uVar27 = uVar13 >> 0x18 | uVar13 << 8;
    uVar28 = uVar26 + uVar28;
    uVar11 = uVar29 + uVar11;
    uVar10 = uVar24 + uVar10;
    uVar8 = uVar28 ^ uVar8;
    uVar16 = uVar11 ^ uVar16;
    uVar15 = uVar10 ^ uVar15;
    uVar12 = uVar27 + uVar12;
    uVar16 = uVar16 >> 0x19 | uVar16 << 7;
    uVar15 = uVar15 >> 0x19 | uVar15 << 7;
    uVar21 = uVar12 ^ uVar21;
    uVar13 = uVar8 >> 0x19 | uVar8 << 7;
    uVar21 = uVar21 >> 0x19 | uVar21 << 7;
    uVar32 = uVar16 + uVar32;
    uVar17 = uVar15 + uVar17;
    uVar31 = uVar21 + uVar31;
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
    uVar21 = uVar28 ^ uVar21;
    uVar5 = uVar16 >> 0x14 | uVar16 << 0xc;
    uVar13 = uVar11 ^ uVar13;
    uVar6 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar7 = uVar21 >> 0x14 | uVar21 << 0xc;
    uVar8 = uVar13 >> 0x14 | uVar13 << 0xc;
    uVar32 = uVar5 + uVar32;
    uVar17 = uVar6 + uVar17;
    uVar31 = uVar7 + uVar31;
    uVar14 = uVar8 + uVar14;
    uVar27 = uVar32 ^ uVar27;
    uVar26 = uVar17 ^ uVar26;
    uVar29 = uVar31 ^ uVar29;
    uVar13 = uVar27 >> 0x18 | uVar27 << 8;
    uVar24 = uVar14 ^ uVar24;
    uVar21 = uVar26 >> 0x18 | uVar26 << 8;
    uVar16 = uVar29 >> 0x18 | uVar29 << 8;
    uVar15 = uVar24 >> 0x18 | uVar24 << 8;
    uVar10 = uVar13 + uVar10;
    uVar12 = uVar21 + uVar12;
    uVar28 = uVar16 + uVar28;
    uVar5 = uVar10 ^ uVar5;
    uVar11 = uVar15 + uVar11;
    uVar6 = uVar12 ^ uVar6;
    uVar7 = uVar28 ^ uVar7;
    uVar26 = uVar5 >> 0x19 | uVar5 << 7;
    uVar8 = uVar11 ^ uVar8;
    uVar27 = uVar6 >> 0x19 | uVar6 << 7;
    uVar29 = uVar7 >> 0x19 | uVar7 << 7;
    uVar24 = uVar8 >> 0x19 | uVar8 << 7;
  } while (iVar30 != 0);
  iVar30 = uVar32 + 0x61707865;
  bStack_af = (byte)((uint)iVar30 >> 8) ^ 0xc4;
  bStack_b0 = (byte)iVar30 ^ 0x95;
  bStack_ae = (byte)((uint)iVar30 >> 0x10) ^ 0x7f;
  bStack_ad = (byte)((uint)iVar30 >> 0x18) ^ 0xca;
  bStack_ac = (byte)(uVar17 + 0x646e) ^ 0xde;
  bStack_ab = (byte)(uVar17 + 0x646e >> 8) ^ 0x8b;
  puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x40);
  if (*(long *)(lVar33 + 0x28) == lStack_a8) {
    puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x40);
    FUN_001f47d0(&bStack_b0);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

