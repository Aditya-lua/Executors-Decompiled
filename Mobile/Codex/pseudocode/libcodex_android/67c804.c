// function: FUN_0067c804
// address: 0x67c804
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_0067c804(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  byte *pbVar4;
  undefined2 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined8 uVar19;
  byte *pbVar20;
  byte *pbVar21;
  ulong uVar22;
  undefined8 *puVar23;
  uint uVar24;
  ulong uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  long lVar34;
  byte *__ptr;
  undefined8 uVar35;
  undefined8 uVar36;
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
  uVar1 = (lVar34 >> 5) + 1;
  if (uVar1 >> 0x3b == 0) {
    uVar22 = param_1[2] - *param_1;
    uVar25 = (long)uVar22 >> 4;
    if (uVar25 <= uVar1) {
      uVar25 = uVar1;
    }
    if (0x7fffffffffffffdf < uVar22) {
      uVar25 = 0x7ffffffffffffff;
    }
    if (uVar25 >> 0x3b == 0) {
      lVar11 = FUN_00860984(uVar25 * 0x20);
      uVar36 = param_2[1];
      uVar35 = *param_2;
      *param_2 = 0;
      param_2[1] = 0;
      puVar2 = (undefined8 *)(lVar11 + lVar34);
      uVar19 = param_2[2];
      param_2[2] = 0;
      __ptr = (byte *)*param_1;
      pbVar4 = (byte *)param_1[1];
      uVar5 = *(undefined2 *)(param_2 + 3);
      puVar2[2] = uVar19;
      *(undefined2 *)(puVar2 + 3) = uVar5;
      puVar2[1] = uVar36;
      *puVar2 = uVar35;
      puVar3 = (undefined8 *)((long)puVar2 + ((long)__ptr - (long)pbVar4));
      if ((long)__ptr - (long)pbVar4 != 0) {
        pbVar20 = __ptr;
        puVar23 = puVar3;
        do {
          uVar35 = *(undefined8 *)(pbVar20 + 8);
          uVar19 = *(undefined8 *)pbVar20;
          puVar23[2] = *(undefined8 *)(pbVar20 + 0x10);
          puVar23[1] = uVar35;
          *puVar23 = uVar19;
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
          pbVar21 = pbVar20 + 0x20;
          pbVar20[0] = 0;
          pbVar20[1] = 0;
          pbVar20[2] = 0;
          pbVar20[3] = 0;
          pbVar20[4] = 0;
          pbVar20[5] = 0;
          pbVar20[6] = 0;
          pbVar20[7] = 0;
          *(undefined2 *)(puVar23 + 3) = *(undefined2 *)(pbVar20 + 0x18);
          puVar23 = puVar23 + 4;
          pbVar20 = pbVar21;
        } while (pbVar21 != pbVar4);
        do {
          if ((*__ptr & 1) != 0) {
            free(*(void **)(__ptr + 0x10));
          }
          __ptr = __ptr + 0x20;
        } while (__ptr != pbVar4);
        __ptr = (byte *)*param_1;
      }
      *param_1 = (long)puVar3;
      param_1[1] = (long)(puVar2 + 4);
      param_1[2] = lVar11 + uVar25 * 0x20;
      if (__ptr != (byte *)0x0) {
        free(__ptr);
      }
      return puVar2 + 4;
    }
  }
  else {
    FUN_0067c950(param_1);
  }
  FUN_00266a44();
  pcStack_98 = FUN_0067c950;
  lVar34 = tpidr_el0;
  lStack_a8 = *(long *)(lVar34 + 0x28);
  uVar26 = 0xbbe22926;
  uVar27 = 0x4bee3988;
  uVar28 = 0x1238e50e;
  uVar29 = 0x93ad20e9;
  uVar30 = 0xc25665ba;
  uVar31 = 0x7b03ee4a;
  uVar12 = 0x754a8186;
  uVar13 = 0xf4dac623;
  uVar24 = 0;
  uStack_aa = 0;
  uVar14 = 0x37;
  uVar15 = 0x6b206574;
  uVar16 = 0xb22b519;
  uVar32 = 0x79622d32;
  uVar17 = 0x9b26499;
  iVar10 = 10;
  uVar33 = 0x61707865;
  uVar18 = 0x3320646e;
  do {
    uVar24 = uVar24 ^ uVar33 + uVar26;
    uVar17 = uVar17 ^ uVar18 + uVar27;
    uVar16 = uVar16 ^ uVar32 + uVar28;
    uVar6 = uVar24 >> 0x10 | uVar24 << 0x10;
    uVar14 = uVar14 ^ uVar15 + uVar29;
    uVar7 = uVar17 >> 0x10 | uVar17 << 0x10;
    uVar8 = uVar16 >> 0x10 | uVar16 << 0x10;
    uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
    uVar30 = uVar6 + uVar30;
    iVar10 = iVar10 + -1;
    uVar31 = uVar7 + uVar31;
    uVar12 = uVar8 + uVar12;
    uVar24 = uVar30 ^ uVar26;
    uVar17 = uVar31 ^ uVar27;
    uVar16 = uVar12 ^ uVar28;
    uVar13 = uVar14 + uVar13;
    uVar9 = uVar24 >> 0x14 | uVar24 << 0xc;
    uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
    uVar24 = uVar13 ^ uVar29;
    uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
    uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
    uVar33 = uVar9 + uVar33 + uVar26;
    uVar18 = uVar17 + uVar18 + uVar27;
    uVar32 = uVar16 + uVar32 + uVar28;
    uVar15 = uVar24 + uVar15 + uVar29;
    uVar6 = uVar33 ^ uVar6;
    uVar7 = uVar18 ^ uVar7;
    uVar8 = uVar32 ^ uVar8;
    uVar29 = uVar6 >> 0x18 | uVar6 << 8;
    uVar14 = uVar15 ^ uVar14;
    uVar27 = uVar7 >> 0x18 | uVar7 << 8;
    uVar26 = uVar8 >> 0x18 | uVar8 << 8;
    uVar28 = uVar14 >> 0x18 | uVar14 << 8;
    uVar30 = uVar29 + uVar30;
    uVar31 = uVar27 + uVar31;
    uVar12 = uVar26 + uVar12;
    uVar9 = uVar30 ^ uVar9;
    uVar17 = uVar31 ^ uVar17;
    uVar16 = uVar12 ^ uVar16;
    uVar13 = uVar28 + uVar13;
    uVar17 = uVar17 >> 0x19 | uVar17 << 7;
    uVar16 = uVar16 >> 0x19 | uVar16 << 7;
    uVar24 = uVar13 ^ uVar24;
    uVar14 = uVar9 >> 0x19 | uVar9 << 7;
    uVar24 = uVar24 >> 0x19 | uVar24 << 7;
    uVar33 = uVar17 + uVar33;
    uVar18 = uVar16 + uVar18;
    uVar32 = uVar24 + uVar32;
    uVar15 = uVar15 + uVar14;
    uVar28 = uVar28 ^ uVar33;
    uVar29 = uVar18 ^ uVar29;
    uVar27 = uVar32 ^ uVar27;
    uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar26 = uVar15 ^ uVar26;
    uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
    uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
    uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
    uVar12 = uVar28 + uVar12;
    uVar13 = uVar29 + uVar13;
    uVar30 = uVar27 + uVar30;
    uVar17 = uVar12 ^ uVar17;
    uVar31 = uVar26 + uVar31;
    uVar16 = uVar13 ^ uVar16;
    uVar24 = uVar30 ^ uVar24;
    uVar6 = uVar17 >> 0x14 | uVar17 << 0xc;
    uVar14 = uVar31 ^ uVar14;
    uVar7 = uVar16 >> 0x14 | uVar16 << 0xc;
    uVar8 = uVar24 >> 0x14 | uVar24 << 0xc;
    uVar9 = uVar14 >> 0x14 | uVar14 << 0xc;
    uVar33 = uVar6 + uVar33;
    uVar18 = uVar7 + uVar18;
    uVar32 = uVar8 + uVar32;
    uVar15 = uVar9 + uVar15;
    uVar28 = uVar33 ^ uVar28;
    uVar29 = uVar18 ^ uVar29;
    uVar27 = uVar32 ^ uVar27;
    uVar14 = uVar28 >> 0x18 | uVar28 << 8;
    uVar26 = uVar15 ^ uVar26;
    uVar24 = uVar29 >> 0x18 | uVar29 << 8;
    uVar17 = uVar27 >> 0x18 | uVar27 << 8;
    uVar16 = uVar26 >> 0x18 | uVar26 << 8;
    uVar12 = uVar14 + uVar12;
    uVar13 = uVar24 + uVar13;
    uVar30 = uVar17 + uVar30;
    uVar6 = uVar12 ^ uVar6;
    uVar31 = uVar16 + uVar31;
    uVar7 = uVar13 ^ uVar7;
    uVar8 = uVar30 ^ uVar8;
    uVar27 = uVar6 >> 0x19 | uVar6 << 7;
    uVar9 = uVar31 ^ uVar9;
    uVar28 = uVar7 >> 0x19 | uVar7 << 7;
    uVar29 = uVar8 >> 0x19 | uVar8 << 7;
    uVar26 = uVar9 >> 0x19 | uVar9 << 7;
  } while (iVar10 != 0);
  iVar10 = uVar33 + 0x61707865;
  bStack_af = (byte)((uint)iVar10 >> 8) ^ 0x47;
  bStack_b0 = (byte)iVar10 ^ 0x14;
  bStack_ae = (byte)((uint)iVar10 >> 0x10) ^ 0x31;
  bStack_ad = (byte)((uint)iVar10 >> 0x18) ^ 0x5e;
  bStack_ac = (byte)(uVar18 + 0x646e) ^ 0x5e;
  bStack_ab = (byte)(uVar18 + 0x646e >> 8) ^ 0x9c;
  puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x40);
  if (*(long *)(lVar34 + 0x28) == lStack_a8) {
    puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x40);
    FUN_001f47d0(&bStack_b0);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

