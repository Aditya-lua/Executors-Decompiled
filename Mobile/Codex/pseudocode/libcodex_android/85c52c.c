// function: FUN_0085c52c
// address: 0x85c52c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0085c52c(ulong param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  byte bVar8;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  byte bVar10;
  undefined1 auVar9 [16];
  byte bVar11;
  byte bVar14;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  byte bVar19;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  byte bVar22;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  
  uVar3 = (uint)param_1;
  if (((uint)(param_1 >> 0x3e) & 1) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(ulong *)(param_2 + 0x10);
  }
  auVar18._8_8_ = param_1;
  auVar18._0_8_ = param_1;
  auVar6._8_8_ = 0x11;
  auVar6._0_8_ = 7;
  auVar9._8_8_ = 6;
  auVar9._0_8_ = 0xb;
  auVar24._8_8_ = 0xfffffffffffffff2;
  auVar24._0_8_ = 0xffffffffffffffe6;
  auVar25._8_8_ = 0xffffffffffffffec;
  auVar25._0_8_ = 0xfffffffffffffff0;
  auVar6 = NEON_ushl(auVar18,auVar6,8);
  auVar9 = NEON_ushl(auVar18,auVar9,8);
  auVar15 = NEON_ushl(auVar18,auVar24,8);
  auVar12 = NEON_ushl(auVar18,auVar25,8);
  bVar8 = auVar6[2];
  bVar19 = auVar6[0xd] & 0x40;
  bVar10 = auVar9[1];
  bVar22 = auVar9[9] & 0x18;
  auVar23._8_8_ = 0x10;
  auVar23._0_8_ = 10;
  bVar11 = auVar15[0] & 2 | auVar12[0] & 0x10;
  bVar14 = auVar15[8] & 0x20 | auVar12[8] & 8;
  auVar20._8_8_ = uVar4;
  auVar20._0_8_ = uVar4;
  auVar17._8_8_ = 0x21;
  auVar17._0_8_ = 0x18;
  auVar25 = NEON_ushl(auVar20,auVar17,8);
  auVar18 = NEON_ushl(auVar20,auVar23,8);
  auVar13._8_8_ = 0x14;
  auVar13._0_8_ = 0x13;
  auVar16._8_8_ = 0x17;
  auVar16._0_8_ = 8;
  auVar12._3_5_ = 0;
  auVar12._0_3_ = CONCAT12(bVar8,CONCAT11(bVar10,bVar11)) & 0x3040ff;
  auVar12[8] = bVar14;
  auVar12[9] = bVar22;
  auVar12._10_3_ = 0;
  auVar12[0xd] = bVar19;
  auVar12._14_2_ = 0;
  auVar15._3_5_ = 0;
  auVar15._0_3_ = CONCAT12(bVar8,CONCAT11(bVar10,bVar11)) & 0x3040ff;
  auVar15[8] = bVar14;
  auVar15[9] = bVar22;
  auVar15._10_3_ = 0;
  auVar15[0xd] = bVar19;
  auVar15._14_2_ = 0;
  auVar24 = NEON_ext(auVar12,auVar15,8,1);
  auVar12 = NEON_ushl(auVar20,auVar13,8);
  auVar15 = NEON_ushl(auVar20,auVar16,8);
  auVar21._8_8_ = 0x1e;
  auVar21._0_8_ = 0x20;
  auVar21 = NEON_ushl(auVar20,auVar21,8);
  uVar5 = CONCAT17(auVar24[7],
                   CONCAT16(auVar24[6],
                            CONCAT15(auVar24[5],
                                     CONCAT14(auVar24[4],
                                              CONCAT13(auVar24[3],
                                                       CONCAT12(bVar8 & 0x30 | auVar24[2],
                                                                CONCAT11(bVar10 & 0x40 | auVar24[1],
                                                                         bVar11 | auVar24[0])))))))
          | auVar9._0_8_ & 0x8000 |
          auVar6._0_8_ & 0x10000 | ((ulong)(uVar3 >> 7) & 1) << 10 |
          (param_1 & 0x1000000) >> 7 | (param_1 & 0x1000) >> 6 | uVar4 >> 5 & 4;
  bVar8 = auVar18[3] & 2 | auVar15[3] & 0x20;
  if ((param_1 & 0x10000000) != 0) {
    uVar5 = uVar5 | 0x3000000000000;
  }
  auVar7._0_6_ = ((uint6)CONCAT12(auVar12[5],CONCAT11(auVar25[4],bVar8)) & 0x40eff) << 0x18;
  auVar7._6_5_ = 0;
  auVar7[0xb] = auVar18[0xb] & 1;
  auVar7._12_2_ = 0;
  auVar7[0xe] = auVar15[0xe] & 0x40 | auVar25[0xe] & 4;
  auVar7[0xf] = auVar12[0xf] & 2;
  if ((uVar4 & 0x40000) != 0) {
    uVar5 = uVar5 | 0x180000000000;
  }
  auVar9 = NEON_ext(auVar7,auVar7,8,1);
  uVar5 = CONCAT17(auVar9[7],
                   CONCAT16(auVar9[6],
                            CONCAT15(auVar12[5] & 4 | auVar9[5],
                                     CONCAT14(auVar25[4] & 0xe | auVar9[4],
                                              CONCAT13(bVar8 | auVar9[3],auVar9._0_3_))))) |
          (param_1 & 0x100) >> 1 |
          auVar15._8_8_ & 0x200000000000 | (uVar4 >> 2 & 0x1f) << 0x25 |
          auVar12._0_8_ & 0x80000 | uVar4 >> 0x10 & 1 |
          uVar4 >> 4 & 0x10000000 | (uVar4 >> 0xd & 1) << 0x1a |
          CONCAT17(auVar21[7] & 1 | auVar18[0xf] & 8,
                   CONCAT16(auVar21[0xe],(uint6)((byte)((uVar4 >> 1) >> 0x20) & 1) << 0x20)) &
          0xff80ffffffffffff | uVar5;
  if ((uVar3 >> 0xb & 1) != 0) {
    uVar2 = id_aa64isar1_el1;
    if ((uVar2 & 0xf0000000000) != 0) {
      uVar5 = uVar5 | 0x800000000000;
    }
    if (uVar2 >> 0x3c != 0) {
      uVar5 = uVar5 | 0x8000000000000;
    }
    uVar1 = uVar5 | 0x10000000000000;
    if (uVar2 >> 0x3d == 0) {
      uVar1 = uVar5;
    }
    uVar5 = uVar1 | 0x20000000000000;
    if (uVar2 >> 0x3c < 3) {
      uVar5 = uVar1;
    }
  }
  if ((param_1 & 1) != 0) {
    uVar5 = uVar5 | 0x300;
  }
  DAT_00885748 = auVar6._0_8_ & 0x400000 | ((ulong)(uVar3 >> 0x10) & 1) << 0x12 |
                 (param_1 & 0x4000000) >> 3 | ((ulong)(uVar3 >> 0x16) & 1) << 0x1e |
                 (param_1 & 0x20000) >> 4 | (uVar4 >> 0x2e & 1) << 0x3a |
                 (uVar4 & 0x4000) << 0xd | auVar12._0_8_ & 0x80000000 | (uVar4 & 2) << 0x23 | uVar5
                 | 0x8000000000000000;
  return;
}

