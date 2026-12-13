// function: FUN_004a3034
// address: 0x4a3034
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004a3034(float param_1,float param_2,float param_3,float param_4)

{
  long lVar1;
  long lVar2;
  uint uVar3;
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
  float fVar14;
  float fVar16;
  float fVar17;
  undefined1 auVar15 [16];
  float fVar18;
  float local_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_58 = param_3;
  fStack_54 = param_4;
  local_50 = param_1;
  fStack_4c = param_2;
  if (0.0 < *(float *)(DAT_008833b0 + 0xce0)) {
    auVar9 = NEON_fmov(0x3f800000,4);
    auVar15 = NEON_fmov(0x3f800000,4);
    lVar2 = *(long *)(DAT_008833b0 + 0x14c0);
    auVar10._0_4_ = *(float *)(DAT_008833b0 + 0xe2c) * auVar9._0_4_;
    auVar10._4_4_ = *(float *)(DAT_008833b0 + 0xe30) * auVar9._4_4_;
    auVar10._8_4_ = *(float *)(DAT_008833b0 + 0xe34) * auVar9._8_4_;
    auVar10._12_4_ = *(float *)(DAT_008833b0 + 0xe38) * *(float *)(DAT_008833b0 + 0xc94);
    auVar12._0_4_ = -(uint)(auVar15._0_4_ < auVar10._0_4_);
    auVar12._4_4_ = -(uint)(auVar15._4_4_ < auVar10._4_4_);
    auVar12._8_4_ = -(uint)(auVar15._8_4_ < auVar10._8_4_);
    auVar12._12_4_ = -(uint)(auVar15._12_4_ < auVar10._12_4_);
    auVar9 = auVar10 ^ (auVar10 ^ auVar15) & auVar12;
    fVar14 = auVar9._0_4_ * 255.0 + 0.5;
    fVar16 = auVar9._4_4_ * 255.0 + 0.5;
    fVar17 = auVar9._8_4_ * 255.0 + 0.5;
    fVar18 = auVar9._12_4_ * 255.0 + 0.5;
    auVar13._8_8_ = 0x1800000010;
    auVar13._0_8_ = 0x800000000;
    auVar11._0_4_ =
         (int)(float)((uint)fVar14 ^ ((uint)fVar14 ^ 0x3f000000) & -(uint)(auVar10._0_4_ < 0.0));
    auVar11._4_4_ =
         (int)(float)((uint)fVar16 ^ ((uint)fVar16 ^ 0x3f000000) & -(uint)(auVar10._4_4_ < 0.0));
    auVar11._8_4_ =
         (int)(float)((uint)fVar17 ^ ((uint)fVar17 ^ 0x3f000000) & -(uint)(auVar10._8_4_ < 0.0));
    auVar11._12_4_ =
         (int)(float)((uint)fVar18 ^ ((uint)fVar18 ^ 0x3f000000) & -(uint)(auVar10._12_4_ < 0.0));
    auVar9 = NEON_ushl(auVar11,auVar13,4);
    auVar15 = NEON_ext(auVar9,auVar9,8,1);
    local_60 = param_1 + 1.0;
    fStack_5c = param_2 + 1.0;
    local_68 = param_3 + 1.0;
    fStack_64 = param_4 + 1.0;
    uVar3 = CONCAT13(auVar9[3] | auVar15[3],
                     CONCAT12(auVar9[2] | auVar15[2],
                              CONCAT11(auVar9[1] | auVar15[1],auVar9[0] | auVar15[0])));
    FUN_004d02f8(*(undefined8 *)(lVar2 + 0x2c8),&local_60,&local_68,
                 uVar3 | (uint)(CONCAT17(auVar9[7] | auVar15[7],
                                         CONCAT16(auVar9[6] | auVar15[6],
                                                  CONCAT15(auVar9[5] | auVar15[5],
                                                           CONCAT14(auVar9[4] | auVar15[4],uVar3))))
                               >> 0x20),0);
    auVar9 = NEON_fmov(0x3f800000,4);
    auVar8 = NEON_fmov(0x3f800000,4);
    auVar15._0_4_ = *(float *)(DAT_008833b0 + 0xe1c) * auVar9._0_4_;
    auVar15._4_4_ = *(float *)(DAT_008833b0 + 0xe20) * auVar9._4_4_;
    auVar15._8_4_ = *(float *)(DAT_008833b0 + 0xe24) * auVar9._8_4_;
    auVar15._12_4_ = *(float *)(DAT_008833b0 + 0xe28) * *(float *)(DAT_008833b0 + 0xc94);
    auVar6._0_4_ = -(uint)(auVar8._0_4_ < auVar15._0_4_);
    auVar6._4_4_ = -(uint)(auVar8._4_4_ < auVar15._4_4_);
    auVar6._8_4_ = -(uint)(auVar8._8_4_ < auVar15._8_4_);
    auVar6._12_4_ = -(uint)(auVar8._12_4_ < auVar15._12_4_);
    auVar9 = auVar15 ^ (auVar15 ^ auVar8) & auVar6;
    auVar8._0_4_ = -(uint)(auVar15._0_4_ < 0.0);
    auVar8._4_4_ = -(uint)(auVar15._4_4_ < 0.0);
    auVar8._8_4_ = -(uint)(auVar15._8_4_ < 0.0);
    auVar8._12_4_ = -(uint)(auVar15._12_4_ < 0.0);
    auVar4._0_4_ = auVar9._0_4_ * 255.0 + 0.5;
    auVar4._4_4_ = auVar9._4_4_ * 255.0 + 0.5;
    auVar4._8_4_ = auVar9._8_4_ * 255.0 + 0.5;
    auVar4._12_4_ = auVar9._12_4_ * 255.0 + 0.5;
    auVar7._8_4_ = 0x3f000000;
    auVar7._0_8_ = 0x3f0000003f000000;
    auVar7._12_4_ = 0x3f000000;
    auVar4 = auVar4 ^ (auVar4 ^ auVar7) & auVar8;
    auVar9._8_8_ = 0x1800000010;
    auVar9._0_8_ = 0x800000000;
    auVar5._0_4_ = (int)auVar4._0_4_;
    auVar5._4_4_ = (int)auVar4._4_4_;
    auVar5._8_4_ = (int)auVar4._8_4_;
    auVar5._12_4_ = (int)auVar4._12_4_;
    auVar9 = NEON_ushl(auVar5,auVar9,4);
    auVar15 = NEON_ext(auVar9,auVar9,8,1);
    uVar3 = CONCAT13(auVar9[3] | auVar15[3],
                     CONCAT12(auVar9[2] | auVar15[2],
                              CONCAT11(auVar9[1] | auVar15[1],auVar9[0] | auVar15[0])));
    FUN_004d02f8(*(undefined8 *)(lVar2 + 0x2c8),&local_50,&local_58,
                 uVar3 | (uint)(CONCAT17(auVar9[7] | auVar15[7],
                                         CONCAT16(auVar9[6] | auVar15[6],
                                                  CONCAT15(auVar9[5] | auVar15[5],
                                                           CONCAT14(auVar9[4] | auVar15[4],uVar3))))
                               >> 0x20),0);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

