// function: FUN_002eeeb4
// address: 0x2eeeb4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_002eeeb4(void)

{
  undefined8 *puVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long *plVar11;
  uint uVar12;
  undefined8 *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  byte *pbVar20;
  ulong uVar21;
  undefined8 *puVar22;
  long lVar23;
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
  undefined8 uVar37;
  undefined8 uVar38;
  undefined1 auVar39 [16];
  byte bStack_d0;
  byte bStack_cf;
  byte bStack_ce;
  byte bStack_cd;
  byte bStack_cc;
  byte bStack_cb;
  undefined1 uStack_ca;
  long lStack_c8;
  undefined1 *puStack_c0;
  code *pcStack_b8;
  undefined1 *puStack_60;
  code *pcStack_58;
  
  uVar9 = FUN_0085b1e0(0x18);
                    /* try { // try from 002eeecc to 002eeed3 has its CatchHandler @ 002eeeec */
  FUN_0083d518(uVar9,9);
  uVar10 = FUN_0085b3c8(uVar9,&PTR_PTR_00872ff8,thunk_FUN_00841614);
                    /* catch() { ... } // from try @ 002eeecc with catch @ 002eeeec */
  FUN_0085b2cc(uVar9);
  auVar39 = FUN_0085cbfc(uVar10);
  puVar13 = auVar39._8_8_;
  plVar11 = auVar39._0_8_;
  pcStack_58 = FUN_002eef00;
  lVar34 = plVar11[1] - *plVar11;
  uVar21 = (lVar34 >> 4) * -0x5555555555555555 + 1;
  if (uVar21 < 0x555555555555556) {
    lVar23 = plVar11[2] - *plVar11 >> 4;
    uVar25 = lVar23 * 0x5555555555555556;
    if (uVar25 <= uVar21) {
      uVar25 = uVar21;
    }
    if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar23 * -0x5555555555555555)) {
      uVar25 = 0x555555555555555;
    }
    puStack_60 = (undefined1 *)((long)register0x00000008 + -0x20);
    if (uVar25 < 0x555555555555556) {
      puStack_60 = (undefined1 *)((long)register0x00000008 + -0x20);
      lVar23 = FUN_00860984(uVar25 * 0x30);
      uVar36 = puVar13[1];
      uVar35 = *puVar13;
      *puVar13 = 0;
      puVar13[1] = 0;
      puVar1 = (undefined8 *)(lVar23 + lVar34);
      uVar38 = puVar13[4];
      uVar37 = puVar13[3];
      uVar9 = puVar13[5];
      puVar13[3] = 0;
      puVar13[4] = 0;
      uVar10 = puVar13[2];
      puVar13[2] = 0;
      puVar13[5] = 0;
      __ptr = (byte *)*plVar11;
      pbVar2 = (byte *)plVar11[1];
      puVar1[5] = uVar9;
      puVar1[1] = uVar36;
      *puVar1 = uVar35;
      puVar1[2] = uVar10;
      puVar1[4] = uVar38;
      puVar1[3] = uVar37;
      puVar13 = (undefined8 *)((long)puVar1 + ((long)__ptr - (long)pbVar2));
      if ((long)__ptr - (long)pbVar2 != 0) {
        pbVar20 = __ptr;
        puVar22 = puVar13;
        do {
          uVar10 = *(undefined8 *)(pbVar20 + 8);
          uVar9 = *(undefined8 *)pbVar20;
          puVar22[2] = *(undefined8 *)(pbVar20 + 0x10);
          puVar22[1] = uVar10;
          *puVar22 = uVar9;
          uVar10 = *(undefined8 *)(pbVar20 + 0x20);
          uVar9 = *(undefined8 *)(pbVar20 + 0x18);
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
          pbVar20[0] = 0;
          pbVar20[1] = 0;
          pbVar20[2] = 0;
          pbVar20[3] = 0;
          pbVar20[4] = 0;
          pbVar20[5] = 0;
          pbVar20[6] = 0;
          pbVar20[7] = 0;
          puVar22[5] = *(undefined8 *)(pbVar20 + 0x28);
          puVar22[4] = uVar10;
          puVar22[3] = uVar9;
          puVar22 = puVar22 + 6;
          pbVar20[0x20] = 0;
          pbVar20[0x21] = 0;
          pbVar20[0x22] = 0;
          pbVar20[0x23] = 0;
          pbVar20[0x24] = 0;
          pbVar20[0x25] = 0;
          pbVar20[0x26] = 0;
          pbVar20[0x27] = 0;
          pbVar20[0x28] = 0;
          pbVar20[0x29] = 0;
          pbVar20[0x2a] = 0;
          pbVar20[0x2b] = 0;
          pbVar20[0x2c] = 0;
          pbVar20[0x2d] = 0;
          pbVar20[0x2e] = 0;
          pbVar20[0x2f] = 0;
          pbVar20[0x18] = 0;
          pbVar20[0x19] = 0;
          pbVar20[0x1a] = 0;
          pbVar20[0x1b] = 0;
          pbVar20[0x1c] = 0;
          pbVar20[0x1d] = 0;
          pbVar20[0x1e] = 0;
          pbVar20[0x1f] = 0;
          pbVar20 = pbVar20 + 0x30;
        } while (pbVar20 != pbVar2);
        do {
          if ((__ptr[0x18] & 1) == 0) {
            bVar3 = *__ptr;
          }
          else {
            free(*(void **)(__ptr + 0x28));
            bVar3 = *__ptr;
          }
          if ((bVar3 & 1) != 0) {
            free(*(void **)(__ptr + 0x10));
          }
          __ptr = __ptr + 0x30;
        } while (__ptr != pbVar2);
        __ptr = (byte *)*plVar11;
      }
      *plVar11 = (long)puVar13;
      plVar11[1] = (long)(puVar1 + 6);
      plVar11[2] = lVar23 + uVar25 * 0x30;
      if (__ptr != (byte *)0x0) {
        free(__ptr);
      }
      return puVar1 + 6;
    }
  }
  else {
    puStack_60 = (undefined1 *)((long)register0x00000008 + -0x20);
    FUN_002ef0b4(plVar11);
  }
  FUN_00266a44();
  pcStack_b8 = FUN_002ef0b4;
  lVar34 = tpidr_el0;
  lStack_c8 = *(long *)(lVar34 + 0x28);
  uVar26 = 0xbbe22926;
  uVar27 = 0x4bee3988;
  uVar28 = 0x1238e50e;
  uVar29 = 0xc25665ba;
  uVar30 = 0x93ad20e9;
  uVar31 = 0x7b03ee4a;
  uVar24 = 0;
  uVar12 = 0x754a8186;
  uVar14 = 0xf4dac623;
  uStack_ca = 0;
  uVar15 = 0x6d;
  uVar16 = 0x6b206574;
  uVar17 = 0xd679aaee;
  uVar32 = 0x79622d32;
  uVar18 = 0x4b4ccc87;
  iVar8 = 10;
  uVar33 = 0x61707865;
  uVar19 = 0x3320646e;
  do {
    uVar24 = uVar24 ^ uVar33 + uVar26;
    uVar18 = uVar18 ^ uVar19 + uVar27;
    uVar17 = uVar17 ^ uVar32 + uVar28;
    uVar4 = uVar24 >> 0x10 | uVar24 << 0x10;
    uVar15 = uVar15 ^ uVar16 + uVar30;
    uVar5 = uVar18 >> 0x10 | uVar18 << 0x10;
    uVar6 = uVar17 >> 0x10 | uVar17 << 0x10;
    uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
    uVar29 = uVar4 + uVar29;
    iVar8 = iVar8 + -1;
    uVar31 = uVar5 + uVar31;
    uVar12 = uVar6 + uVar12;
    uVar24 = uVar29 ^ uVar26;
    uVar18 = uVar31 ^ uVar27;
    uVar17 = uVar12 ^ uVar28;
    uVar14 = uVar15 + uVar14;
    uVar7 = uVar24 >> 0x14 | uVar24 << 0xc;
    uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
    uVar24 = uVar14 ^ uVar30;
    uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
    uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
    uVar33 = uVar7 + uVar33 + uVar26;
    uVar19 = uVar18 + uVar19 + uVar27;
    uVar32 = uVar17 + uVar32 + uVar28;
    uVar16 = uVar24 + uVar16 + uVar30;
    uVar4 = uVar33 ^ uVar4;
    uVar5 = uVar19 ^ uVar5;
    uVar6 = uVar32 ^ uVar6;
    uVar30 = uVar4 >> 0x18 | uVar4 << 8;
    uVar15 = uVar16 ^ uVar15;
    uVar27 = uVar5 >> 0x18 | uVar5 << 8;
    uVar28 = uVar6 >> 0x18 | uVar6 << 8;
    uVar15 = uVar15 >> 0x18 | uVar15 << 8;
    uVar29 = uVar30 + uVar29;
    uVar31 = uVar27 + uVar31;
    uVar12 = uVar28 + uVar12;
    uVar7 = uVar29 ^ uVar7;
    uVar18 = uVar31 ^ uVar18;
    uVar17 = uVar12 ^ uVar17;
    uVar14 = uVar15 + uVar14;
    uVar18 = uVar18 >> 0x19 | uVar18 << 7;
    uVar17 = uVar17 >> 0x19 | uVar17 << 7;
    uVar24 = uVar14 ^ uVar24;
    uVar26 = uVar7 >> 0x19 | uVar7 << 7;
    uVar24 = uVar24 >> 0x19 | uVar24 << 7;
    uVar33 = uVar18 + uVar33;
    uVar19 = uVar17 + uVar19;
    uVar32 = uVar24 + uVar32;
    uVar16 = uVar16 + uVar26;
    uVar15 = uVar15 ^ uVar33;
    uVar30 = uVar19 ^ uVar30;
    uVar27 = uVar32 ^ uVar27;
    uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
    uVar28 = uVar16 ^ uVar28;
    uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
    uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
    uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar12 = uVar15 + uVar12;
    uVar14 = uVar30 + uVar14;
    uVar29 = uVar27 + uVar29;
    uVar18 = uVar12 ^ uVar18;
    uVar31 = uVar28 + uVar31;
    uVar17 = uVar14 ^ uVar17;
    uVar24 = uVar29 ^ uVar24;
    uVar4 = uVar18 >> 0x14 | uVar18 << 0xc;
    uVar26 = uVar31 ^ uVar26;
    uVar5 = uVar17 >> 0x14 | uVar17 << 0xc;
    uVar6 = uVar24 >> 0x14 | uVar24 << 0xc;
    uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
    uVar33 = uVar4 + uVar33;
    uVar19 = uVar5 + uVar19;
    uVar32 = uVar6 + uVar32;
    uVar16 = uVar26 + uVar16;
    uVar15 = uVar33 ^ uVar15;
    uVar30 = uVar19 ^ uVar30;
    uVar27 = uVar32 ^ uVar27;
    uVar15 = uVar15 >> 0x18 | uVar15 << 8;
    uVar28 = uVar16 ^ uVar28;
    uVar24 = uVar30 >> 0x18 | uVar30 << 8;
    uVar18 = uVar27 >> 0x18 | uVar27 << 8;
    uVar17 = uVar28 >> 0x18 | uVar28 << 8;
    uVar12 = uVar15 + uVar12;
    uVar14 = uVar24 + uVar14;
    uVar29 = uVar18 + uVar29;
    uVar4 = uVar12 ^ uVar4;
    uVar31 = uVar17 + uVar31;
    uVar5 = uVar14 ^ uVar5;
    uVar6 = uVar29 ^ uVar6;
    uVar27 = uVar4 >> 0x19 | uVar4 << 7;
    uVar26 = uVar31 ^ uVar26;
    uVar28 = uVar5 >> 0x19 | uVar5 << 7;
    uVar30 = uVar6 >> 0x19 | uVar6 << 7;
    uVar26 = uVar26 >> 0x19 | uVar26 << 7;
  } while (iVar8 != 0);
  iVar8 = uVar33 + 0x61707865;
  bStack_cf = (byte)((uint)iVar8 >> 8) ^ 0x31;
  bStack_d0 = (byte)iVar8 ^ 0x48;
  bStack_ce = (byte)((uint)iVar8 >> 0x10) ^ 0x25;
  bStack_cd = (byte)((uint)iVar8 >> 0x18) ^ 0x87;
  bStack_cc = (byte)(uVar19 + 0x646e) ^ 0xfa;
  bStack_cb = (byte)(uVar19 + 0x646e >> 8) ^ 0x21;
  puStack_c0 = (undefined1 *)&puStack_60;
  if (*(long *)(lVar34 + 0x28) == lStack_c8) {
    puStack_c0 = (undefined1 *)&puStack_60;
    FUN_001f47d0(&bStack_d0);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

