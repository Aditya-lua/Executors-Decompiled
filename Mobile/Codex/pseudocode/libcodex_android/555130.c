// function: FUN_00555130
// address: 0x555130
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00555130(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  void *__ptr;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined8 *puVar16;
  uint uVar17;
  long lVar18;
  undefined8 uVar19;
  undefined8 *puVar20;
  uint uVar21;
  ulong uVar22;
  uint uVar23;
  ulong uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  uint uVar29;
  undefined8 *puVar30;
  undefined8 *puVar31;
  long lVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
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
  
  puVar30 = (undefined8 *)param_1[1];
  if (puVar30 < (undefined8 *)param_1[2]) {
    uVar33 = *(undefined8 *)((long)param_2 + 0x14);
    uVar19 = *(undefined8 *)((long)param_2 + 0xc);
    uVar35 = param_2[1];
    uVar34 = *param_2;
    puVar31 = puVar30 + 7;
    puVar30[5] = 0;
    puVar30[6] = 0;
    *(undefined8 *)((long)puVar30 + 0x14) = uVar33;
    *(undefined8 *)((long)puVar30 + 0xc) = uVar19;
    puVar30[1] = uVar35;
    *puVar30 = uVar34;
    puVar30[4] = 0;
    uVar19 = param_2[4];
    puVar30[5] = param_2[5];
    puVar30[4] = uVar19;
    puVar30[6] = param_2[6];
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
LAB_0055518c:
    param_1[1] = (long)puVar31;
    return;
  }
  lVar32 = (long)puVar30 - *param_1;
  uVar22 = (lVar32 >> 3) * 0x6db6db6db6db6db7 + 1;
  if (uVar22 < 0x492492492492493) {
    lVar18 = param_1[2] - *param_1 >> 3;
    uVar24 = lVar18 * -0x2492492492492492;
    if (uVar24 <= uVar22) {
      uVar24 = uVar22;
    }
    if (0x249249249249248 < (ulong)(lVar18 * 0x6db6db6db6db6db7)) {
      uVar24 = 0x492492492492492;
    }
    if (uVar24 < 0x492492492492493) {
      lVar18 = FUN_00860984(uVar24 * 0x38);
      uVar34 = param_2[5];
      uVar33 = param_2[4];
      param_2[4] = 0;
      param_2[5] = 0;
      puVar1 = (undefined8 *)(lVar18 + lVar32);
      uVar19 = param_2[6];
      param_2[6] = 0;
      uVar36 = param_2[1];
      uVar35 = *param_2;
      uVar38 = *(undefined8 *)((long)param_2 + 0x14);
      uVar37 = *(undefined8 *)((long)param_2 + 0xc);
      puVar31 = puVar1 + 7;
      puVar30 = (undefined8 *)*param_1;
      puVar2 = (undefined8 *)param_1[1];
      puVar1[6] = uVar19;
      puVar1[1] = uVar36;
      *puVar1 = uVar35;
      *(undefined8 *)((long)puVar1 + 0x14) = uVar38;
      *(undefined8 *)((long)puVar1 + 0xc) = uVar37;
      puVar1[5] = uVar34;
      puVar1[4] = uVar33;
      puVar1 = (undefined8 *)((long)puVar1 + ((long)puVar30 - (long)puVar2));
      if ((long)puVar30 - (long)puVar2 != 0) {
        puVar16 = puVar30;
        puVar20 = puVar1;
        do {
          uVar19 = *(undefined8 *)((long)puVar16 + 0xc);
          uVar34 = puVar16[1];
          uVar33 = *puVar16;
          *(undefined8 *)((long)puVar20 + 0x14) = *(undefined8 *)((long)puVar16 + 0x14);
          *(undefined8 *)((long)puVar20 + 0xc) = uVar19;
          puVar20[1] = uVar34;
          *puVar20 = uVar33;
          uVar19 = puVar16[4];
          puVar20[5] = puVar16[5];
          puVar20[4] = uVar19;
          puVar20[6] = puVar16[6];
          puVar20 = puVar20 + 7;
          puVar16[4] = 0;
          puVar16[5] = 0;
          puVar16[6] = 0;
          puVar16 = puVar16 + 7;
        } while (puVar16 != puVar2);
        do {
          __ptr = (void *)puVar30[4];
          if (__ptr != (void *)0x0) {
            puVar30[5] = __ptr;
            free(__ptr);
          }
          puVar30 = puVar30 + 7;
        } while (puVar30 != puVar2);
        puVar30 = (undefined8 *)*param_1;
      }
      *param_1 = (long)puVar1;
      param_1[1] = (long)puVar31;
      param_1[2] = lVar18 + uVar24 * 0x38;
      if (puVar30 != (undefined8 *)0x0) {
        free(puVar30);
        param_1[1] = (long)puVar31;
        return;
      }
      goto LAB_0055518c;
    }
  }
  else {
    FUN_00544458();
  }
  FUN_00266a44();
  pcStack_98 = FUN_00555318;
  lVar32 = tpidr_el0;
  lStack_a8 = *(long *)(lVar32 + 0x28);
  uVar17 = 0;
  uVar21 = 0xbbe22926;
  uVar23 = 0x4bee3988;
  uVar25 = 0x93ad20e9;
  uVar26 = 0x1238e50e;
  uVar27 = 0x7b03ee4a;
  uVar7 = 0xc25665ba;
  uVar29 = 0x79622d32;
  uVar14 = 0x3320646e;
  uVar13 = 0x9a4a96af;
  uVar8 = 0x754a8186;
  uVar10 = 0x25;
  iVar28 = 10;
  uVar11 = 0x6b206574;
  uVar12 = 0x2922df2f;
  uVar9 = 0xf4dac623;
  uStack_aa = 0;
  uVar15 = 0x61707865;
  do {
    uVar17 = uVar17 ^ uVar15 + uVar21;
    uVar13 = uVar13 ^ uVar14 + uVar23;
    uVar12 = uVar12 ^ uVar29 + uVar26;
    uVar3 = uVar17 >> 0x10 | uVar17 << 0x10;
    uVar10 = uVar10 ^ uVar11 + uVar25;
    uVar4 = uVar13 >> 0x10 | uVar13 << 0x10;
    uVar5 = uVar12 >> 0x10 | uVar12 << 0x10;
    uVar10 = uVar10 >> 0x10 | uVar10 << 0x10;
    uVar7 = uVar3 + uVar7;
    iVar28 = iVar28 + -1;
    uVar27 = uVar4 + uVar27;
    uVar8 = uVar5 + uVar8;
    uVar17 = uVar7 ^ uVar21;
    uVar13 = uVar27 ^ uVar23;
    uVar9 = uVar10 + uVar9;
    uVar12 = uVar8 ^ uVar26;
    uVar6 = uVar17 >> 0x14 | uVar17 << 0xc;
    uVar13 = uVar13 >> 0x14 | uVar13 << 0xc;
    uVar17 = uVar9 ^ uVar25;
    uVar12 = uVar12 >> 0x14 | uVar12 << 0xc;
    uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
    uVar15 = uVar6 + uVar15 + uVar21;
    uVar14 = uVar13 + uVar14 + uVar23;
    uVar29 = uVar12 + uVar29 + uVar26;
    uVar11 = uVar17 + uVar11 + uVar25;
    uVar3 = uVar15 ^ uVar3;
    uVar4 = uVar14 ^ uVar4;
    uVar5 = uVar29 ^ uVar5;
    uVar26 = uVar3 >> 0x18 | uVar3 << 8;
    uVar10 = uVar11 ^ uVar10;
    uVar25 = uVar4 >> 0x18 | uVar4 << 8;
    uVar23 = uVar5 >> 0x18 | uVar5 << 8;
    uVar21 = uVar10 >> 0x18 | uVar10 << 8;
    uVar7 = uVar26 + uVar7;
    uVar27 = uVar25 + uVar27;
    uVar8 = uVar23 + uVar8;
    uVar6 = uVar7 ^ uVar6;
    uVar13 = uVar27 ^ uVar13;
    uVar9 = uVar21 + uVar9;
    uVar12 = uVar8 ^ uVar12;
    uVar13 = uVar13 >> 0x19 | uVar13 << 7;
    uVar17 = uVar9 ^ uVar17;
    uVar12 = uVar12 >> 0x19 | uVar12 << 7;
    uVar10 = uVar6 >> 0x19 | uVar6 << 7;
    uVar17 = uVar17 >> 0x19 | uVar17 << 7;
    uVar15 = uVar13 + uVar15;
    uVar14 = uVar12 + uVar14;
    uVar29 = uVar17 + uVar29;
    uVar11 = uVar11 + uVar10;
    uVar21 = uVar21 ^ uVar15;
    uVar26 = uVar14 ^ uVar26;
    uVar25 = uVar29 ^ uVar25;
    uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
    uVar23 = uVar11 ^ uVar23;
    uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
    uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
    uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
    uVar8 = uVar21 + uVar8;
    uVar9 = uVar26 + uVar9;
    uVar7 = uVar25 + uVar7;
    uVar13 = uVar8 ^ uVar13;
    uVar27 = uVar23 + uVar27;
    uVar12 = uVar9 ^ uVar12;
    uVar17 = uVar7 ^ uVar17;
    uVar3 = uVar13 >> 0x14 | uVar13 << 0xc;
    uVar10 = uVar27 ^ uVar10;
    uVar4 = uVar12 >> 0x14 | uVar12 << 0xc;
    uVar5 = uVar17 >> 0x14 | uVar17 << 0xc;
    uVar6 = uVar10 >> 0x14 | uVar10 << 0xc;
    uVar15 = uVar3 + uVar15;
    uVar14 = uVar4 + uVar14;
    uVar29 = uVar5 + uVar29;
    uVar11 = uVar6 + uVar11;
    uVar21 = uVar15 ^ uVar21;
    uVar26 = uVar14 ^ uVar26;
    uVar25 = uVar29 ^ uVar25;
    uVar10 = uVar21 >> 0x18 | uVar21 << 8;
    uVar23 = uVar11 ^ uVar23;
    uVar17 = uVar26 >> 0x18 | uVar26 << 8;
    uVar13 = uVar25 >> 0x18 | uVar25 << 8;
    uVar12 = uVar23 >> 0x18 | uVar23 << 8;
    uVar8 = uVar10 + uVar8;
    uVar9 = uVar17 + uVar9;
    uVar7 = uVar13 + uVar7;
    uVar3 = uVar8 ^ uVar3;
    uVar27 = uVar12 + uVar27;
    uVar4 = uVar9 ^ uVar4;
    uVar5 = uVar7 ^ uVar5;
    uVar23 = uVar3 >> 0x19 | uVar3 << 7;
    uVar6 = uVar27 ^ uVar6;
    uVar26 = uVar4 >> 0x19 | uVar4 << 7;
    uVar25 = uVar5 >> 0x19 | uVar5 << 7;
    uVar21 = uVar6 >> 0x19 | uVar6 << 7;
  } while (iVar28 != 0);
  iVar28 = uVar15 + 0x61707865;
  bStack_af = (byte)((uint)iVar28 >> 8) ^ 0x46;
  bStack_b0 = (byte)iVar28 ^ 0xfb;
  bStack_ae = (byte)((uint)iVar28 >> 0x10) ^ 0x7e;
  bStack_ad = (byte)((uint)iVar28 >> 0x18) ^ 0xdf;
  bStack_ac = (byte)(uVar14 + 0x646e) ^ 0xfd;
  bStack_ab = (byte)(uVar14 + 0x646e >> 8) ^ 0xcf;
  puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x40);
  if (*(long *)(lVar32 + 0x28) == lStack_a8) {
    puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x40);
    FUN_001f47d0(&bStack_b0);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

