// function: FUN_004a2e74
// address: 0x4a2e74
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004a2e74(float param_1,float param_2,float param_3,float param_4,undefined4 param_5,
                 ulong param_6)

{
  long lVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined8 uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  float fVar18;
  float fVar19;
  undefined1 auVar16 [16];
  float fVar15;
  float fVar20;
  undefined1 auVar17 [16];
  undefined8 local_78;
  undefined8 uStack_70;
  float local_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  long local_58;
  
  lVar2 = DAT_008833b0;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  lVar3 = *(long *)(DAT_008833b0 + 0x14c0);
  local_68 = param_3;
  fStack_64 = param_4;
  local_60 = param_1;
  fStack_5c = param_2;
  FUN_004d14b0(*(undefined8 *)(lVar3 + 0x2c8),&local_60,&local_68,param_5,0);
  if (((param_6 & 1) != 0) && (0.0 < *(float *)(lVar2 + 0xce0))) {
    auVar5 = NEON_fmov(0x3f800000,4);
    auVar16 = NEON_fmov(0x3f800000,4);
    auVar17._0_4_ = *(float *)(DAT_008833b0 + 0xe2c) * auVar5._0_4_;
    auVar17._4_4_ = *(float *)(DAT_008833b0 + 0xe30) * auVar5._4_4_;
    auVar17._8_4_ = *(float *)(DAT_008833b0 + 0xe34) * auVar5._8_4_;
    auVar17._12_4_ = *(float *)(DAT_008833b0 + 0xe38) * *(float *)(DAT_008833b0 + 0xc94);
    auVar11._0_4_ = -(uint)(auVar16._0_4_ < auVar17._0_4_);
    auVar11._4_4_ = -(uint)(auVar16._4_4_ < auVar17._4_4_);
    auVar11._8_4_ = -(uint)(auVar16._8_4_ < auVar17._8_4_);
    auVar11._12_4_ = -(uint)(auVar16._12_4_ < auVar17._12_4_);
    auVar5 = auVar17 ^ (auVar17 ^ auVar16) & auVar11;
    fVar15 = auVar5._0_4_ * 255.0 + 0.5;
    fVar18 = auVar5._4_4_ * 255.0 + 0.5;
    fVar19 = auVar5._8_4_ * 255.0 + 0.5;
    fVar20 = auVar5._12_4_ * 255.0 + 0.5;
    auVar12._8_8_ = 0x1800000010;
    auVar12._0_8_ = 0x800000000;
    auVar16._0_4_ =
         (int)(float)((uint)fVar15 ^ ((uint)fVar15 ^ 0x3f000000) & -(uint)(auVar17._0_4_ < 0.0));
    auVar16._4_4_ =
         (int)(float)((uint)fVar18 ^ ((uint)fVar18 ^ 0x3f000000) & -(uint)(auVar17._4_4_ < 0.0));
    auVar16._8_4_ =
         (int)(float)((uint)fVar19 ^ ((uint)fVar19 ^ 0x3f000000) & -(uint)(auVar17._8_4_ < 0.0));
    auVar16._12_4_ =
         (int)(float)((uint)fVar20 ^ ((uint)fVar20 ^ 0x3f000000) & -(uint)(auVar17._12_4_ < 0.0));
    auVar5 = NEON_ushl(auVar16,auVar12,4);
    uVar10 = NEON_fmov(0x3f800000,4);
    auVar17 = NEON_ext(auVar5,auVar5,8,1);
    uVar4 = CONCAT13(auVar5[3] | auVar17[3],
                     CONCAT12(auVar5[2] | auVar17[2],
                              CONCAT11(auVar5[1] | auVar17[1],auVar5[0] | auVar17[0])));
    fVar15 = (float)((ulong)uVar10 >> 0x20);
    uStack_70 = CONCAT44(fStack_5c + fVar15,local_60 + (float)uVar10);
    local_78 = CONCAT44(fStack_64 + fVar15,local_68 + (float)uVar10);
    FUN_004d02f8(*(undefined8 *)(lVar3 + 0x2c8),&uStack_70,&local_78,
                 uVar4 | (uint)(CONCAT17(auVar5[7] | auVar17[7],
                                         CONCAT16(auVar5[6] | auVar17[6],
                                                  CONCAT15(auVar5[5] | auVar17[5],
                                                           CONCAT14(auVar5[4] | auVar17[4],uVar4))))
                               >> 0x20),0);
    auVar5 = NEON_fmov(0x3f800000,4);
    auVar17 = NEON_fmov(0x3f800000,4);
    auVar6._0_4_ = *(float *)(DAT_008833b0 + 0xe1c) * auVar5._0_4_;
    auVar6._4_4_ = *(float *)(DAT_008833b0 + 0xe20) * auVar5._4_4_;
    auVar6._8_4_ = *(float *)(DAT_008833b0 + 0xe24) * auVar5._8_4_;
    auVar6._12_4_ = *(float *)(DAT_008833b0 + 0xe28) * *(float *)(DAT_008833b0 + 0xc94);
    auVar13._0_4_ = -(uint)(auVar17._0_4_ < auVar6._0_4_);
    auVar13._4_4_ = -(uint)(auVar17._4_4_ < auVar6._4_4_);
    auVar13._8_4_ = -(uint)(auVar17._8_4_ < auVar6._8_4_);
    auVar13._12_4_ = -(uint)(auVar17._12_4_ < auVar6._12_4_);
    auVar5 = auVar6 ^ (auVar6 ^ auVar17) & auVar13;
    auVar7._0_4_ = -(uint)(auVar6._0_4_ < 0.0);
    auVar7._4_4_ = -(uint)(auVar6._4_4_ < 0.0);
    auVar7._8_4_ = -(uint)(auVar6._8_4_ < 0.0);
    auVar7._12_4_ = -(uint)(auVar6._12_4_ < 0.0);
    auVar8._0_4_ = auVar5._0_4_ * 255.0 + 0.5;
    auVar8._4_4_ = auVar5._4_4_ * 255.0 + 0.5;
    auVar8._8_4_ = auVar5._8_4_ * 255.0 + 0.5;
    auVar8._12_4_ = auVar5._12_4_ * 255.0 + 0.5;
    auVar14._8_4_ = 0x3f000000;
    auVar14._0_8_ = 0x3f0000003f000000;
    auVar14._12_4_ = 0x3f000000;
    auVar8 = auVar8 ^ (auVar8 ^ auVar14) & auVar7;
    auVar5._8_8_ = 0x1800000010;
    auVar5._0_8_ = 0x800000000;
    auVar9._0_4_ = (int)auVar8._0_4_;
    auVar9._4_4_ = (int)auVar8._4_4_;
    auVar9._8_4_ = (int)auVar8._8_4_;
    auVar9._12_4_ = (int)auVar8._12_4_;
    auVar5 = NEON_ushl(auVar9,auVar5,4);
    auVar17 = NEON_ext(auVar5,auVar5,8,1);
    uVar4 = CONCAT13(auVar5[3] | auVar17[3],
                     CONCAT12(auVar5[2] | auVar17[2],
                              CONCAT11(auVar5[1] | auVar17[1],auVar5[0] | auVar17[0])));
    FUN_004d02f8(*(undefined8 *)(lVar3 + 0x2c8),&local_60,&local_68,
                 uVar4 | (uint)(CONCAT17(auVar5[7] | auVar17[7],
                                         CONCAT16(auVar5[6] | auVar17[6],
                                                  CONCAT15(auVar5[5] | auVar17[5],
                                                           CONCAT14(auVar5[4] | auVar17[4],uVar4))))
                               >> 0x20),0);
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

