// function: FUN_004a255c
// address: 0x4a255c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004a255c(undefined4 param_1,undefined4 param_2,char *param_3,char *param_4)

{
  long lVar1;
  long lVar2;
  size_t sVar3;
  long lVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined4 local_60;
  undefined4 uStack_5c;
  long local_58;
  
  lVar2 = DAT_008833b0;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(DAT_008833b0 + 0x14c0);
  local_60 = param_1;
  uStack_5c = param_2;
  if (param_4 == (char *)0x0) {
    sVar3 = strlen(param_3);
    param_4 = param_3 + sVar3;
  }
  if (param_3 != param_4) {
    auVar6 = NEON_fmov(0x3f800000,4);
    auVar12 = NEON_fmov(0x3f800000,4);
    auVar11._0_4_ = *(float *)(DAT_008833b0 + 0xdcc) * auVar6._0_4_;
    auVar11._4_4_ = *(float *)(DAT_008833b0 + 0xdd0) * auVar6._4_4_;
    auVar11._8_4_ = *(float *)(DAT_008833b0 + 0xdd4) * auVar6._8_4_;
    auVar11._12_4_ = *(float *)(DAT_008833b0 + 0xdd8) * *(float *)(DAT_008833b0 + 0xc94);
    auVar9._0_4_ = -(uint)(auVar12._0_4_ < auVar11._0_4_);
    auVar9._4_4_ = -(uint)(auVar12._4_4_ < auVar11._4_4_);
    auVar9._8_4_ = -(uint)(auVar12._8_4_ < auVar11._8_4_);
    auVar9._12_4_ = -(uint)(auVar12._12_4_ < auVar11._12_4_);
    auVar6 = auVar11 ^ (auVar11 ^ auVar12) & auVar9;
    auVar12._0_4_ = -(uint)(auVar11._0_4_ < 0.0);
    auVar12._4_4_ = -(uint)(auVar11._4_4_ < 0.0);
    auVar12._8_4_ = -(uint)(auVar11._8_4_ < 0.0);
    auVar12._12_4_ = -(uint)(auVar11._12_4_ < 0.0);
    auVar7._0_4_ = auVar6._0_4_ * 255.0 + 0.5;
    auVar7._4_4_ = auVar6._4_4_ * 255.0 + 0.5;
    auVar7._8_4_ = auVar6._8_4_ * 255.0 + 0.5;
    auVar7._12_4_ = auVar6._12_4_ * 255.0 + 0.5;
    auVar10._8_8_ = 0x1800000010;
    auVar10._0_8_ = 0x800000000;
    auVar6._8_4_ = 0x3f000000;
    auVar6._0_8_ = 0x3f0000003f000000;
    auVar6._12_4_ = 0x3f000000;
    auVar7 = auVar7 ^ (auVar7 ^ auVar6) & auVar12;
    auVar8._0_4_ = (int)auVar7._0_4_;
    auVar8._4_4_ = (int)auVar7._4_4_;
    auVar8._8_4_ = (int)auVar7._8_4_;
    auVar8._12_4_ = (int)auVar7._12_4_;
    auVar6 = NEON_ushl(auVar8,auVar10,4);
    auVar11 = NEON_ext(auVar6,auVar6,8,1);
    uVar5 = CONCAT13(auVar6[3] | auVar11[3],
                     CONCAT12(auVar6[2] | auVar11[2],
                              CONCAT11(auVar6[1] | auVar11[1],auVar6[0] | auVar11[0])));
    FUN_004d201c(*(undefined8 *)(lVar4 + 0x2c8),*(undefined8 *)(lVar2 + 0x11c8),&local_60,
                 uVar5 | (uint)(CONCAT17(auVar6[7] | auVar11[7],
                                         CONCAT16(auVar6[6] | auVar11[6],
                                                  CONCAT15(auVar6[5] | auVar11[5],
                                                           CONCAT14(auVar6[4] | auVar11[4],uVar5))))
                               >> 0x20),param_3,param_4,0);
    if (*(char *)(lVar2 + 0x2818) == '\x01') {
      FUN_004a2354(&local_60,param_3,param_4);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

