// function: FUN_005e7174
// address: 0x5e7174
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_005e7174(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  byte *pbVar3;
  undefined8 *puVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  long *plVar11;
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
  undefined8 *puVar22;
  ulong uVar23;
  undefined8 *puVar24;
  undefined8 *puVar25;
  long lVar26;
  uint uVar27;
  ulong uVar28;
  undefined8 uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  long lVar38;
  byte *__ptr;
  undefined8 *puVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined1 auVar43 [16];
  byte bStack_f0;
  byte bStack_ef;
  byte bStack_ee;
  byte bStack_ed;
  byte bStack_ec;
  byte bStack_eb;
  undefined1 uStack_ea;
  long lStack_e8;
  undefined1 *puStack_e0;
  code *pcStack_d8;
  undefined1 *puStack_80;
  code *pcStack_78;
  
  lVar38 = param_1[1] - *param_1;
  uVar23 = (lVar38 >> 4) * -0x5555555555555555 + 1;
  if (uVar23 < 0x555555555555556) {
    lVar26 = param_1[2] - *param_1 >> 4;
    uVar28 = lVar26 * 0x5555555555555556;
    if (uVar28 <= uVar23) {
      uVar28 = uVar23;
    }
    if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar26 * -0x5555555555555555)) {
      uVar28 = 0x555555555555555;
    }
    if (uVar28 < 0x555555555555556) {
      lVar26 = FUN_00860984(uVar28 * 0x30);
      uVar29 = param_2[1];
      uVar40 = *param_2;
      uVar19 = param_2[2];
      puVar39 = (undefined8 *)(lVar26 + lVar38);
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      __ptr = (byte *)*param_1;
      pbVar3 = (byte *)param_1[1];
      puVar39[2] = uVar19;
      uVar5 = *(undefined1 *)(param_2 + 5);
      puVar39[1] = uVar29;
      *puVar39 = uVar40;
      uVar40 = param_2[4];
      uVar19 = param_2[3];
      *(undefined1 *)(puVar39 + 5) = uVar5;
      puVar2 = (undefined8 *)((long)puVar39 + ((long)__ptr - (long)pbVar3));
      puVar39[4] = uVar40;
      puVar39[3] = uVar19;
      if ((long)__ptr - (long)pbVar3 != 0) {
        pbVar20 = __ptr;
        puVar24 = puVar2;
        do {
          uVar40 = *(undefined8 *)(pbVar20 + 8);
          uVar19 = *(undefined8 *)pbVar20;
          puVar24[2] = *(undefined8 *)(pbVar20 + 0x10);
          puVar24[1] = uVar40;
          *puVar24 = uVar19;
          uVar40 = *(undefined8 *)(pbVar20 + 0x20);
          uVar19 = *(undefined8 *)(pbVar20 + 0x18);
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
          pbVar21 = pbVar20 + 0x30;
          pbVar20[0] = 0;
          pbVar20[1] = 0;
          pbVar20[2] = 0;
          pbVar20[3] = 0;
          pbVar20[4] = 0;
          pbVar20[5] = 0;
          pbVar20[6] = 0;
          pbVar20[7] = 0;
          *(byte *)(puVar24 + 5) = pbVar20[0x28];
          puVar24[4] = uVar40;
          puVar24[3] = uVar19;
          puVar24 = puVar24 + 6;
          pbVar20 = pbVar21;
        } while (pbVar21 != pbVar3);
        do {
          if ((*__ptr & 1) != 0) {
            free(*(void **)(__ptr + 0x10));
          }
          __ptr = __ptr + 0x30;
        } while (__ptr != pbVar3);
        __ptr = (byte *)*param_1;
      }
      *param_1 = (long)puVar2;
      param_1[1] = (long)(puVar39 + 6);
      param_1[2] = lVar26 + uVar28 * 0x30;
      if (__ptr != (byte *)0x0) {
        free(__ptr);
      }
      return puVar39 + 6;
    }
  }
  else {
    FUN_005e6600(param_1);
  }
  auVar43 = FUN_00266a44();
  puVar39 = auVar43._8_8_;
  plVar11 = auVar43._0_8_;
  pcStack_78 = FUN_005e72f0;
  lVar38 = plVar11[1] - *plVar11;
  uVar23 = (lVar38 >> 5) * -0x5555555555555555 + 1;
  if (uVar23 < 0x2aaaaaaaaaaaaab) {
    lVar26 = plVar11[2] - *plVar11 >> 5;
    uVar28 = lVar26 * 0x5555555555555556;
    if (uVar28 <= uVar23) {
      uVar28 = uVar23;
    }
    if (0x155555555555554 < (ulong)(lVar26 * -0x5555555555555555)) {
      uVar28 = 0x2aaaaaaaaaaaaaa;
    }
    puStack_80 = (undefined1 *)((long)register0x00000008 + -0x40);
    if (uVar28 < 0x2aaaaaaaaaaaaab) {
      puStack_80 = (undefined1 *)((long)register0x00000008 + -0x40);
      lVar26 = FUN_00860984(uVar28 * 0x60);
      puVar2 = (undefined8 *)(lVar26 + lVar38);
      uVar40 = puVar39[1];
      uVar19 = *puVar39;
      *puVar39 = 0;
      puVar39[1] = 0;
      uVar29 = *(undefined8 *)((long)puVar39 + 0x56);
      puVar2[2] = puVar39[2];
      uVar5 = *(undefined1 *)(puVar39 + 3);
      puVar2[1] = uVar40;
      *puVar2 = uVar19;
      uVar41 = puVar39[5];
      uVar40 = puVar39[4];
      *(undefined1 *)(puVar2 + 3) = uVar5;
      uVar19 = puVar39[6];
      puVar39[2] = 0;
      puVar2[5] = uVar41;
      puVar2[4] = uVar40;
      uVar42 = puVar39[8];
      uVar41 = puVar39[7];
      puVar2[6] = uVar19;
      uVar19 = puVar39[9];
      uVar40 = puVar39[10];
      puVar39[4] = 0;
      puVar39[5] = 0;
      puVar39[6] = 0;
      puVar39[7] = 0;
      puVar39[8] = 0;
      puVar39[9] = 0;
      puVar39 = (undefined8 *)*plVar11;
      puVar4 = (undefined8 *)plVar11[1];
      *(undefined8 *)((long)puVar2 + 0x56) = uVar29;
      puVar2[9] = uVar19;
      puVar2[10] = uVar40;
      puVar2[8] = uVar42;
      puVar2[7] = uVar41;
      puVar24 = (undefined8 *)((long)puVar2 + ((long)puVar39 - (long)puVar4));
      if ((long)puVar39 - (long)puVar4 != 0) {
        puVar22 = puVar39;
        puVar25 = puVar24;
        do {
          uVar40 = puVar22[1];
          uVar19 = *puVar22;
          puVar25[2] = puVar22[2];
          puVar25[1] = uVar40;
          *puVar25 = uVar19;
          puVar22[1] = 0;
          puVar22[2] = 0;
          uVar5 = *(undefined1 *)(puVar22 + 3);
          *puVar22 = 0;
          puVar25[5] = 0;
          puVar25[6] = 0;
          uVar40 = puVar22[5];
          uVar19 = puVar22[4];
          *(undefined1 *)(puVar25 + 3) = uVar5;
          puVar25[5] = uVar40;
          puVar25[4] = uVar19;
          puVar25[6] = puVar22[6];
          puVar22[4] = 0;
          puVar22[5] = 0;
          puVar22[6] = 0;
          puVar25[8] = 0;
          puVar25[9] = 0;
          uVar19 = puVar22[7];
          puVar25[8] = puVar22[8];
          puVar25[7] = uVar19;
          puVar25[9] = puVar22[9];
          puVar1 = (undefined8 *)((long)puVar22 + 0x56);
          uVar19 = puVar22[10];
          puVar22[7] = 0;
          puVar22[8] = 0;
          puVar22[9] = 0;
          puVar22 = puVar22 + 0xc;
          *(undefined8 *)((long)puVar25 + 0x56) = *puVar1;
          puVar25[10] = uVar19;
          puVar25 = puVar25 + 0xc;
        } while (puVar22 != puVar4);
        do {
          FUN_00526a98(puVar39);
          puVar39 = puVar39 + 0xc;
        } while (puVar39 != puVar4);
        puVar39 = (undefined8 *)*plVar11;
      }
      *plVar11 = (long)puVar24;
      plVar11[1] = (long)(puVar2 + 0xc);
      plVar11[2] = lVar26 + uVar28 * 0x60;
      if (puVar39 != (undefined8 *)0x0) {
        free(puVar39);
      }
      return puVar2 + 0xc;
    }
  }
  else {
    puStack_80 = (undefined1 *)((long)register0x00000008 + -0x40);
    FUN_005e74c4(plVar11);
  }
  FUN_00266a44();
  pcStack_d8 = FUN_005e74c4;
  lVar38 = tpidr_el0;
  lStack_e8 = *(long *)(lVar38 + 0x28);
  uVar30 = 0xbbe22926;
  uVar31 = 0x4bee3988;
  uVar32 = 0x1238e50e;
  uVar33 = 0x93ad20e9;
  uVar27 = 0;
  uVar34 = 0xc25665ba;
  uVar35 = 0x7b03ee4a;
  uVar12 = 0x754a8186;
  uVar13 = 0xf4dac623;
  uStack_ea = 0;
  uVar14 = 0x34;
  uVar15 = 0x6b206574;
  uVar16 = 0xf6d7cb7f;
  uVar36 = 0x79622d32;
  uVar17 = 0xe1aaaaae;
  iVar10 = 10;
  uVar37 = 0x61707865;
  uVar18 = 0x3320646e;
  do {
    uVar27 = uVar27 ^ uVar37 + uVar30;
    uVar17 = uVar17 ^ uVar18 + uVar31;
    uVar16 = uVar16 ^ uVar36 + uVar32;
    uVar6 = uVar27 >> 0x10 | uVar27 << 0x10;
    uVar14 = uVar14 ^ uVar15 + uVar33;
    uVar7 = uVar17 >> 0x10 | uVar17 << 0x10;
    uVar8 = uVar16 >> 0x10 | uVar16 << 0x10;
    uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
    uVar34 = uVar6 + uVar34;
    iVar10 = iVar10 + -1;
    uVar35 = uVar7 + uVar35;
    uVar12 = uVar8 + uVar12;
    uVar27 = uVar34 ^ uVar30;
    uVar17 = uVar35 ^ uVar31;
    uVar16 = uVar12 ^ uVar32;
    uVar13 = uVar14 + uVar13;
    uVar9 = uVar27 >> 0x14 | uVar27 << 0xc;
    uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
    uVar27 = uVar13 ^ uVar33;
    uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
    uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
    uVar37 = uVar9 + uVar37 + uVar30;
    uVar18 = uVar17 + uVar18 + uVar31;
    uVar36 = uVar16 + uVar36 + uVar32;
    uVar15 = uVar27 + uVar15 + uVar33;
    uVar6 = uVar37 ^ uVar6;
    uVar7 = uVar18 ^ uVar7;
    uVar8 = uVar36 ^ uVar8;
    uVar32 = uVar6 >> 0x18 | uVar6 << 8;
    uVar14 = uVar15 ^ uVar14;
    uVar33 = uVar7 >> 0x18 | uVar7 << 8;
    uVar30 = uVar8 >> 0x18 | uVar8 << 8;
    uVar31 = uVar14 >> 0x18 | uVar14 << 8;
    uVar34 = uVar32 + uVar34;
    uVar35 = uVar33 + uVar35;
    uVar12 = uVar30 + uVar12;
    uVar9 = uVar34 ^ uVar9;
    uVar17 = uVar35 ^ uVar17;
    uVar16 = uVar12 ^ uVar16;
    uVar13 = uVar31 + uVar13;
    uVar17 = uVar17 >> 0x19 | uVar17 << 7;
    uVar16 = uVar16 >> 0x19 | uVar16 << 7;
    uVar27 = uVar13 ^ uVar27;
    uVar14 = uVar9 >> 0x19 | uVar9 << 7;
    uVar27 = uVar27 >> 0x19 | uVar27 << 7;
    uVar37 = uVar17 + uVar37;
    uVar18 = uVar16 + uVar18;
    uVar36 = uVar27 + uVar36;
    uVar15 = uVar15 + uVar14;
    uVar31 = uVar31 ^ uVar37;
    uVar32 = uVar18 ^ uVar32;
    uVar33 = uVar36 ^ uVar33;
    uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
    uVar30 = uVar15 ^ uVar30;
    uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
    uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
    uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
    uVar12 = uVar31 + uVar12;
    uVar13 = uVar32 + uVar13;
    uVar34 = uVar33 + uVar34;
    uVar17 = uVar12 ^ uVar17;
    uVar35 = uVar30 + uVar35;
    uVar16 = uVar13 ^ uVar16;
    uVar27 = uVar34 ^ uVar27;
    uVar6 = uVar17 >> 0x14 | uVar17 << 0xc;
    uVar14 = uVar35 ^ uVar14;
    uVar7 = uVar16 >> 0x14 | uVar16 << 0xc;
    uVar8 = uVar27 >> 0x14 | uVar27 << 0xc;
    uVar9 = uVar14 >> 0x14 | uVar14 << 0xc;
    uVar37 = uVar6 + uVar37;
    uVar18 = uVar7 + uVar18;
    uVar36 = uVar8 + uVar36;
    uVar15 = uVar9 + uVar15;
    uVar31 = uVar37 ^ uVar31;
    uVar32 = uVar18 ^ uVar32;
    uVar33 = uVar36 ^ uVar33;
    uVar14 = uVar31 >> 0x18 | uVar31 << 8;
    uVar30 = uVar15 ^ uVar30;
    uVar27 = uVar32 >> 0x18 | uVar32 << 8;
    uVar17 = uVar33 >> 0x18 | uVar33 << 8;
    uVar16 = uVar30 >> 0x18 | uVar30 << 8;
    uVar12 = uVar14 + uVar12;
    uVar13 = uVar27 + uVar13;
    uVar34 = uVar17 + uVar34;
    uVar6 = uVar12 ^ uVar6;
    uVar35 = uVar16 + uVar35;
    uVar7 = uVar13 ^ uVar7;
    uVar8 = uVar34 ^ uVar8;
    uVar31 = uVar6 >> 0x19 | uVar6 << 7;
    uVar9 = uVar35 ^ uVar9;
    uVar32 = uVar7 >> 0x19 | uVar7 << 7;
    uVar33 = uVar8 >> 0x19 | uVar8 << 7;
    uVar30 = uVar9 >> 0x19 | uVar9 << 7;
  } while (iVar10 != 0);
  iVar10 = uVar37 + 0x61707865;
  bStack_ef = (byte)((uint)iVar10 >> 8) ^ 0xef;
  bStack_f0 = (byte)iVar10 ^ 0x4d;
  bStack_ee = (byte)((uint)iVar10 >> 0x10) ^ 0x1d;
  bStack_ed = (byte)((uint)iVar10 >> 0x18) ^ 0x2a;
  bStack_ec = (byte)(uVar18 + 0x646e) ^ 0x86;
  bStack_eb = (byte)(uVar18 + 0x646e >> 8) ^ 0xa2;
  puStack_e0 = (undefined1 *)&puStack_80;
  if (*(long *)(lVar38 + 0x28) == lStack_e8) {
    puStack_e0 = (undefined1 *)&puStack_80;
    FUN_001f47d0(&bStack_f0);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

