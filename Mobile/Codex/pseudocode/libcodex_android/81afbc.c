// function: FUN_0081afbc
// address: 0x81afbc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1  [16] FUN_0081afbc(ulong param_1,uint param_2)

{
  bool bVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  ulong uVar27;
  ulong uVar28;
  uint uVar29;
  long lVar30;
  uint uVar31;
  ulong uVar32;
  ulong uVar33;
  ulong uVar34;
  uint uVar35;
  ulong uVar36;
  int iVar37;
  ulong uVar38;
  uint uVar39;
  ulong uVar40;
  uint uVar41;
  long lVar42;
  ulong uVar43;
  long lVar44;
  undefined1 auVar45 [16];
  
  uVar2 = param_1;
  if (param_2 != 0) {
    uVar2 = param_1 | 0x10000000000000;
  }
  uVar35 = 0xfffffbcc;
  if (param_2 != 0) {
    uVar35 = param_2 - 0x435;
  }
  uVar38 = uVar2 * 4;
  bVar1 = param_1 != 0 || param_2 < 2;
  uVar36 = (ulong)bVar1;
  if ((int)uVar35 < 0) {
    uVar28 = uVar38 | 2;
    uVar36 = uVar38 + ~uVar36;
    uVar39 = (uVar35 * -0xb2efb >> 0x14) - (uint)(uVar35 != 0xffffffff);
    uVar31 = uVar39 + uVar35;
    uVar33 = *(ulong *)(&DAT_00192a20 + (long)(int)-uVar31 * 0x10);
    uVar34 = *(ulong *)(&DAT_00192a28 + (long)(int)-uVar31 * 0x10);
    auVar9._8_8_ = 0;
    auVar9._0_8_ = uVar34;
    auVar21._8_8_ = 0;
    auVar21._0_8_ = uVar28;
    lVar44 = SUB168(auVar9 * auVar21,8);
    auVar10._8_8_ = 0;
    auVar10._0_8_ = uVar33;
    auVar22._8_8_ = 0;
    auVar22._0_8_ = uVar28;
    uVar43 = SUB168(auVar10 * auVar22,8);
    auVar11._8_8_ = 0;
    auVar11._0_8_ = uVar34;
    auVar23._8_8_ = 0;
    auVar23._0_8_ = uVar36;
    lVar30 = SUB168(auVar11 * auVar23,8);
    auVar12._8_8_ = 0;
    auVar12._0_8_ = uVar33;
    auVar24._8_8_ = 0;
    auVar24._0_8_ = uVar36;
    uVar27 = SUB168(auVar12 * auVar24,8);
    if (CARRY8(uVar43,uVar34 * uVar28)) {
      lVar44 = lVar44 + 1;
    }
    uVar35 = (uVar39 - (uVar31 * 0x1ed6cb1 >> 0x13)) + 0x38;
    uVar40 = (ulong)uVar35;
    auVar13._8_8_ = 0;
    auVar13._0_8_ = uVar33;
    auVar25._8_8_ = 0;
    auVar25._0_8_ = uVar38;
    uVar33 = SUB168(auVar13 * auVar25,8);
    auVar14._8_8_ = 0;
    auVar14._0_8_ = uVar34;
    auVar26._8_8_ = 0;
    auVar26._0_8_ = uVar38;
    lVar42 = SUB168(auVar14 * auVar26,8);
    if (CARRY8(uVar27,uVar34 * uVar36)) {
      lVar30 = lVar30 + 1;
    }
    uVar35 = uVar35 & 0x3f ^ 0x3f;
    uVar28 = (lVar44 << 1) << uVar35 | uVar43 + uVar34 * uVar28 >> (uVar40 & 0x3f);
    if (CARRY8(uVar33,uVar34 * uVar38)) {
      lVar42 = lVar42 + 1;
    }
    uVar27 = (lVar30 << 1) << uVar35 | uVar27 + uVar34 * uVar36 >> (uVar40 & 0x3f);
    uVar33 = (lVar42 << 1) << uVar35 | uVar33 + uVar34 * uVar38 >> (uVar40 & 0x3f);
    if (uVar39 != 0 && uVar39 - 1 != 0) {
      if (0x3e < uVar39) goto LAB_0081b210;
      uVar35 = 0;
      uVar39 = (uint)((uVar38 & (-1L << ((ulong)(uVar39 - 1) & 0x3f) ^ 0xffffffffffffffffU)) == 0);
      goto LAB_0081b218;
    }
    uVar39 = 1;
    uVar35 = 0;
    if ((uVar2 & 1) == 0) {
      uVar35 = (uint)bVar1;
    }
    uVar28 = uVar28 - (uVar2 & 1);
  }
  else {
    uVar40 = uVar38 | 2;
    uVar33 = uVar38 + ~uVar36;
    uVar31 = (uVar35 * 0x13441 >> 0x12) - (uint)(3 < uVar35);
    uVar34 = *(ulong *)(&DAT_001917e0 + (ulong)uVar31 * 0x10);
    uVar43 = *(ulong *)(&DAT_001917e8 + (ulong)uVar31 * 0x10);
    uVar35 = (uVar31 - uVar35) + (uVar31 * 0x12934f >> 0x13) + 0x3a;
    uVar32 = (ulong)uVar35;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar34;
    auVar15._8_8_ = 0;
    auVar15._0_8_ = uVar40;
    uVar28 = SUB168(auVar3 * auVar15,8);
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uVar43;
    auVar16._8_8_ = 0;
    auVar16._0_8_ = uVar40;
    lVar44 = SUB168(auVar4 * auVar16,8);
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar43;
    auVar17._8_8_ = 0;
    auVar17._0_8_ = uVar33;
    lVar30 = SUB168(auVar5 * auVar17,8);
    if (CARRY8(uVar28,uVar43 * uVar40)) {
      lVar44 = lVar44 + 1;
    }
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar34;
    auVar18._8_8_ = 0;
    auVar18._0_8_ = uVar33;
    uVar27 = SUB168(auVar6 * auVar18,8);
    auVar7._8_8_ = 0;
    auVar7._0_8_ = uVar34;
    auVar19._8_8_ = 0;
    auVar19._0_8_ = uVar38;
    uVar34 = SUB168(auVar7 * auVar19,8);
    auVar8._8_8_ = 0;
    auVar8._0_8_ = uVar43;
    auVar20._8_8_ = 0;
    auVar20._0_8_ = uVar38;
    lVar42 = SUB168(auVar8 * auVar20,8);
    if (CARRY8(uVar27,uVar43 * uVar33)) {
      lVar30 = lVar30 + 1;
    }
    uVar35 = uVar35 & 0x3f ^ 0x3f;
    if (CARRY8(uVar34,uVar43 * uVar38)) {
      lVar42 = lVar42 + 1;
    }
    uVar27 = (lVar30 << 1) << uVar35 | uVar27 + uVar43 * uVar33 >> (uVar32 & 0x3f);
    uVar28 = (lVar44 << 1) << uVar35 | uVar28 + uVar43 * uVar40 >> (uVar32 & 0x3f);
    uVar33 = (lVar42 << 1) << uVar35 | uVar34 + uVar43 * uVar38 >> (uVar32 & 0x3f);
    if (uVar31 < 0x16) {
      if ((int)(uVar38 / 5) * -5 + (int)uVar38 == 0) {
        uVar39 = 0xffffffff;
        do {
          uVar39 = uVar39 + 1;
          uVar36 = uVar38 / 5;
          iVar37 = (int)uVar38;
          uVar38 = uVar36;
        } while ((int)uVar36 * -5 + iVar37 == 0);
        uVar35 = 0;
        uVar39 = (uint)(uVar31 <= uVar39);
      }
      else if ((uVar2 & 1) == 0) {
        uVar35 = 0xffffffff;
        uVar38 = ~uVar36 + uVar38;
        do {
          uVar35 = uVar35 + 1;
          uVar36 = uVar38 / 5;
          iVar37 = (int)uVar38;
          uVar38 = uVar36;
        } while ((int)uVar36 * -5 + iVar37 == 0);
        uVar39 = 0;
        uVar35 = (uint)(uVar31 <= uVar35);
      }
      else {
        uVar41 = 0xffffffff;
        do {
          uVar41 = uVar41 + 1;
          uVar38 = uVar40 / 5;
          iVar37 = (int)uVar40;
          uVar40 = uVar38;
        } while ((int)uVar38 * -5 + iVar37 == 0);
        uVar39 = 0;
        uVar35 = 0;
        uVar28 = uVar28 - (uVar31 <= uVar41);
      }
    }
    else {
LAB_0081b210:
      uVar39 = 0;
      uVar35 = 0;
    }
LAB_0081b218:
    if ((uVar39 == 0) && (uVar35 == 0)) {
      if (uVar27 / 100 < uVar28 / 100) {
        iVar37 = 2;
        uVar35 = (uint)(0x31 < (uint)((int)uVar33 + (int)(uVar33 / 100) * -100));
        uVar33 = uVar33 / 100;
        uVar27 = uVar27 / 100;
        uVar28 = uVar28 / 100;
      }
      else {
        uVar35 = 0;
        iVar37 = 0;
      }
      uVar28 = uVar28 / 10;
      uVar2 = uVar27 / 10;
      if (uVar27 / 10 < uVar28) {
        do {
          uVar27 = uVar2;
          uVar38 = uVar33;
          iVar37 = iVar37 + 1;
          uVar28 = uVar28 / 10;
          uVar33 = uVar38 / 10;
          uVar2 = uVar27 / 10;
        } while (uVar27 / 10 < uVar28);
        uVar35 = (uint)(4 < (uint)((int)uVar38 + (int)uVar33 * -10));
      }
      if (uVar33 == uVar27) {
        uVar35 = 1;
      }
      goto LAB_0081b430;
    }
  }
  uVar28 = uVar28 / 10;
  if (uVar27 / 10 < uVar28) {
    iVar37 = 0;
    uVar38 = uVar33;
    uVar36 = uVar27;
    uVar34 = uVar27 / 10;
    uVar29 = 0;
    do {
      uVar27 = uVar34;
      iVar37 = iVar37 + 1;
      uVar33 = uVar38 / 10;
      uVar41 = (int)uVar38 + (int)uVar33 * -10;
      uVar28 = uVar28 / 10;
      uVar35 = uVar35 & (int)uVar27 * -10 + (int)uVar36 == 0;
      uVar39 = (uVar29 & 0xff) == 0 & uVar39;
      uVar38 = uVar33;
      uVar36 = uVar27;
      uVar34 = uVar27 / 10;
      uVar29 = uVar41;
    } while (uVar27 / 10 < uVar28);
    if (uVar35 != 0) goto LAB_0081b31c;
  }
  else {
    uVar41 = 0;
    iVar37 = 0;
    if (uVar35 != 0) {
LAB_0081b31c:
      uVar38 = uVar27 / 10;
      uVar36 = uVar33;
      if ((int)(uVar27 / 10) * -10 + (int)uVar27 == 0) {
        do {
          uVar27 = uVar38;
          uVar29 = uVar41 & 0xff;
          iVar37 = iVar37 + 1;
          uVar33 = uVar36 / 10;
          uVar41 = (int)uVar36 + (int)uVar33 * -10;
          uVar39 = uVar29 == 0 & uVar39;
          uVar38 = uVar27 / 10;
          uVar36 = uVar33;
        } while ((int)(uVar27 / 10) * -10 + (int)uVar27 == 0);
      }
    }
  }
  uVar35 = (uint)(uVar33 == uVar27) & ((uint)uVar2 | uVar35 ^ 1) |
           ((uint)((uVar41 & 0xff) != 5) | uVar39 ^ 0xffffffff | (uint)uVar33) &
           (uint)(4 < (uVar41 & 0xff));
LAB_0081b430:
  auVar45._8_4_ = iVar37 + uVar31;
  auVar45._0_8_ = uVar33 + uVar35;
  auVar45._12_4_ = 0;
  return auVar45;
}

