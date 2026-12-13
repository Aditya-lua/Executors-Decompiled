// function: FUN_004a31cc
// address: 0x4a31cc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004a31cc(ulong *param_1,int param_2,uint param_3)

{
  long lVar1;
  undefined1 auVar2 [16];
  ulong uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  undefined8 uVar8;
  long lVar9;
  uint uVar10;
  undefined1 auVar11 [16];
  float fVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  float fVar17;
  undefined1 auVar18 [12];
  float fVar24;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  ulong uVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  float fVar28;
  undefined1 auVar29 [16];
  float fVar30;
  float fVar31;
  float fVar32;
  undefined8 local_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((((param_2 == *(int *)(DAT_008833b0 + 0x201c)) &&
       (((param_3 >> 2 & 1) != 0 || ((*(byte *)(DAT_008833b0 + 0x2018) & 1) != 0)))) &&
      ((param_2 != *(int *)(DAT_008833b0 + 0x1ea8) ||
       ((*(byte *)(DAT_008833b0 + 0x1eac) >> 1 & 1) == 0)))) &&
     (lVar9 = *(long *)(DAT_008833b0 + 0x14c0), (*(byte *)(lVar9 + 0x179) & 1) == 0)) {
    uVar25 = *(ulong *)(lVar9 + 0x268);
    fVar12 = *(float *)(DAT_008833b0 + 0x11b0) * 1.5;
    local_60 = *param_1;
    uVar3 = param_1[1];
    uStack_58 = *(ulong *)(lVar9 + 0x270);
    fVar17 = (float)uStack_58;
    fVar24 = (float)(uStack_58 >> 0x20);
    fVar31 = 2.0;
    if (2.0 < fVar12) {
      fVar31 = fVar12;
    }
    fVar12 = (float)(uVar25 >> 0x20);
    local_60 = local_60 ^
               (local_60 ^ uVar25) &
               ~CONCAT44(-(uint)(fVar12 <= (float)(local_60 >> 0x20)),
                         -(uint)((float)uVar25 <= (float)local_60));
    uStack_58 = uStack_58 ^
                (uStack_58 ^ uVar3) &
                CONCAT44(-(uint)((float)(uVar3 >> 0x20) < fVar24),-(uint)((float)uVar3 < fVar17));
    if ((param_3 >> 1 & 1) == 0) {
      uVar8 = *(undefined8 *)(lVar9 + 0x2c8);
      fVar31 = (float)(int)((float)(int)fVar31 * 0.5 + 3.0);
      fVar30 = (float)local_60 - fVar31;
      fVar32 = (float)(local_60 >> 0x20) - fVar31;
      fVar28 = (float)uStack_58 + fVar31;
      local_60 = CONCAT44(fVar32,fVar30);
      bVar4 = true;
      bVar7 = false;
      if ((float)uVar25 <= fVar30) {
        bVar4 = false;
        bVar7 = true;
        if (!NAN(fVar32) && !NAN(fVar12)) {
          bVar4 = fVar32 < fVar12;
          bVar7 = false;
        }
      }
      fVar31 = (float)(uStack_58 >> 0x20) + fVar31;
      bVar5 = false;
      bVar6 = true;
      if (bVar4 == bVar7) {
        bVar5 = false;
        bVar6 = true;
        if (!NAN(fVar28) && !NAN(fVar17)) {
          bVar5 = fVar28 == fVar17;
          bVar6 = fVar17 <= fVar28;
        }
      }
      uStack_58 = CONCAT44(fVar31,fVar28);
      bVar4 = false;
      bVar7 = true;
      if (!bVar6 || bVar5) {
        bVar4 = false;
        bVar7 = true;
        if (!NAN(fVar31) && !NAN(fVar24)) {
          bVar4 = fVar31 == fVar24;
          bVar7 = fVar24 <= fVar31;
        }
      }
      if (bVar7 && !bVar4) {
        FUN_004cce2c(uVar8,&local_60,(ulong)&local_60 | 8,0);
        auVar11 = NEON_fmov(0x3f800000,4);
        auVar19 = NEON_fmov(0x3f800000,4);
        auVar29._8_4_ = 0x3f000000;
        auVar29._0_8_ = 0x3f0000003f000000;
        auVar29._12_4_ = 0x3f000000;
        auVar16._0_4_ = *(float *)(DAT_008833b0 + 0x115c) * auVar11._0_4_;
        auVar16._4_4_ = *(float *)(DAT_008833b0 + 0x1160) * auVar11._4_4_;
        auVar16._8_4_ = *(float *)(DAT_008833b0 + 0x1164) * auVar11._8_4_;
        auVar16._12_4_ = *(float *)(DAT_008833b0 + 0x1168) * *(float *)(DAT_008833b0 + 0xc94);
        auVar13._0_4_ = -(uint)(auVar19._0_4_ < auVar16._0_4_);
        auVar13._4_4_ = -(uint)(auVar19._4_4_ < auVar16._4_4_);
        auVar13._8_4_ = -(uint)(auVar19._8_4_ < auVar16._8_4_);
        auVar13._12_4_ = -(uint)(auVar19._12_4_ < auVar16._12_4_);
        auVar14 = auVar16 ^ (auVar16 ^ auVar19) & auVar13;
        auVar11._0_4_ = -(uint)(auVar16._0_4_ < 0.0);
        auVar11._4_4_ = -(uint)(auVar16._4_4_ < 0.0);
        auVar11._8_4_ = -(uint)(auVar16._8_4_ < 0.0);
        auVar11._12_4_ = -(uint)(auVar16._12_4_ < 0.0);
        auVar19._0_4_ = auVar14._0_4_ * 255.0 + 0.5;
        auVar19._4_4_ = auVar14._4_4_ * 255.0 + 0.5;
        auVar19._8_4_ = auVar14._8_4_ * 255.0 + 0.5;
        auVar19._12_4_ = auVar14._12_4_ * 255.0 + 0.5;
        auVar15._8_8_ = 0x1800000010;
        auVar15._0_8_ = 0x800000000;
        auVar19 = auVar19 ^ (auVar19 ^ auVar29) & auVar11;
        auVar14._0_4_ = (int)auVar19._0_4_;
        auVar14._4_4_ = (int)auVar19._4_4_;
        auVar14._8_4_ = (int)auVar19._8_4_;
        auVar14._12_4_ = (int)auVar19._12_4_;
        auVar11 = NEON_ushl(auVar14,auVar15,4);
        auVar16 = NEON_ext(auVar11,auVar11,8,1);
        uVar10 = CONCAT13(auVar11[3] | auVar16[3],
                          CONCAT12(auVar11[2] | auVar16[2],
                                   CONCAT11(auVar11[1] | auVar16[1],auVar11[0] | auVar16[0])));
        FUN_004d02f8(*(undefined8 *)(lVar9 + 0x2c8),&local_60,(ulong)&local_60 | 8,
                     uVar10 | (uint)(CONCAT17(auVar11[7] | auVar16[7],
                                              CONCAT16(auVar11[6] | auVar16[6],
                                                       CONCAT15(auVar11[5] | auVar16[5],
                                                                CONCAT14(auVar11[4] | auVar16[4],
                                                                         uVar10)))) >> 0x20),0);
        FUN_004ccffc(*(undefined8 *)(lVar9 + 0x2c8));
        goto LAB_004a3438;
      }
      auVar11 = NEON_fmov(0x3f800000,4);
      auVar18 = auVar11._0_12_;
      fVar31 = *(float *)(DAT_008833b0 + 0x115c);
      fVar12 = *(float *)(DAT_008833b0 + 0x1160);
      fVar17 = *(float *)(DAT_008833b0 + 0x1164);
      fVar24 = *(float *)(DAT_008833b0 + 0x1168);
      auVar11 = NEON_fmov(0x3f800000,4);
    }
    else {
      auVar11 = NEON_fmov(0x3f800000,4);
      auVar18 = auVar11._0_12_;
      fVar31 = *(float *)(DAT_008833b0 + 0x115c);
      fVar12 = *(float *)(DAT_008833b0 + 0x1160);
      fVar17 = *(float *)(DAT_008833b0 + 0x1164);
      fVar24 = *(float *)(DAT_008833b0 + 0x1168);
      auVar11 = NEON_fmov(0x3f800000,4);
      uVar8 = *(undefined8 *)(lVar9 + 0x2c8);
    }
    auVar20._0_4_ = fVar31 * auVar18._0_4_;
    auVar20._4_4_ = fVar12 * auVar18._4_4_;
    auVar20._8_4_ = fVar17 * auVar18._8_4_;
    auVar20._12_4_ = fVar24 * *(float *)(DAT_008833b0 + 0xc94);
    auVar26._0_4_ = -(uint)(auVar11._0_4_ < auVar20._0_4_);
    auVar26._4_4_ = -(uint)(auVar11._4_4_ < auVar20._4_4_);
    auVar26._8_4_ = -(uint)(auVar11._8_4_ < auVar20._8_4_);
    auVar26._12_4_ = -(uint)(auVar11._12_4_ < auVar20._12_4_);
    auVar11 = auVar20 ^ (auVar20 ^ auVar11) & auVar26;
    auVar21._0_4_ = -(uint)(auVar20._0_4_ < 0.0);
    auVar21._4_4_ = -(uint)(auVar20._4_4_ < 0.0);
    auVar21._8_4_ = -(uint)(auVar20._8_4_ < 0.0);
    auVar21._12_4_ = -(uint)(auVar20._12_4_ < 0.0);
    auVar22._0_4_ = auVar11._0_4_ * 255.0 + 0.5;
    auVar22._4_4_ = auVar11._4_4_ * 255.0 + 0.5;
    auVar22._8_4_ = auVar11._8_4_ * 255.0 + 0.5;
    auVar22._12_4_ = auVar11._12_4_ * 255.0 + 0.5;
    auVar27._8_8_ = 0x1800000010;
    auVar27._0_8_ = 0x800000000;
    auVar2._8_4_ = 0x3f000000;
    auVar2._0_8_ = 0x3f0000003f000000;
    auVar2._12_4_ = 0x3f000000;
    auVar22 = auVar22 ^ (auVar22 ^ auVar2) & auVar21;
    auVar23._0_4_ = (int)auVar22._0_4_;
    auVar23._4_4_ = (int)auVar22._4_4_;
    auVar23._8_4_ = (int)auVar22._8_4_;
    auVar23._12_4_ = (int)auVar22._12_4_;
    auVar11 = NEON_ushl(auVar23,auVar27,4);
    auVar16 = NEON_ext(auVar11,auVar11,8,1);
    uVar10 = CONCAT13(auVar11[3] | auVar16[3],
                      CONCAT12(auVar11[2] | auVar16[2],
                               CONCAT11(auVar11[1] | auVar16[1],auVar11[0] | auVar16[0])));
    FUN_004d02f8(uVar8,&local_60,(ulong)&local_60 | 8,
                 uVar10 | (uint)(CONCAT17(auVar11[7] | auVar16[7],
                                          CONCAT16(auVar11[6] | auVar16[6],
                                                   CONCAT15(auVar11[5] | auVar16[5],
                                                            CONCAT14(auVar11[4] | auVar16[4],uVar10)
                                                           ))) >> 0x20),0);
  }
LAB_004a3438:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

