// function: FUN_0049cea8
// address: 0x49cea8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_0049cea8(float param_1,int param_2)

{
  long lVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  float fVar6;
  float fVar8;
  float fVar9;
  undefined1 auVar7 [16];
  float fVar10;
  
  auVar4 = NEON_fmov(0x3f800000,4);
  lVar1 = DAT_008833b0 + (long)param_2 * 0x10;
  auVar7 = NEON_fmov(0x3f800000,4);
  auVar3._0_4_ = *(float *)(lVar1 + 0xdcc) * auVar4._0_4_;
  auVar3._4_4_ = *(float *)(lVar1 + 0xdd0) * auVar4._4_4_;
  auVar3._8_4_ = *(float *)(lVar1 + 0xdd4) * auVar4._8_4_;
  auVar3._12_4_ = *(float *)(lVar1 + 0xdd8) * param_1 * *(float *)(DAT_008833b0 + 0xc94);
  auVar5._0_4_ = -(uint)(auVar7._0_4_ < auVar3._0_4_);
  auVar5._4_4_ = -(uint)(auVar7._4_4_ < auVar3._4_4_);
  auVar5._8_4_ = -(uint)(auVar7._8_4_ < auVar3._8_4_);
  auVar5._12_4_ = -(uint)(auVar7._12_4_ < auVar3._12_4_);
  auVar4 = auVar3 ^ (auVar3 ^ auVar7) & auVar5;
  fVar6 = auVar4._0_4_ * 255.0 + 0.5;
  fVar8 = auVar4._4_4_ * 255.0 + 0.5;
  fVar9 = auVar4._8_4_ * 255.0 + 0.5;
  fVar10 = auVar4._12_4_ * 255.0 + 0.5;
  auVar7._8_8_ = 0x1800000010;
  auVar7._0_8_ = 0x800000000;
  auVar4._0_4_ = (int)(float)((uint)fVar6 ^ ((uint)fVar6 ^ 0x3f000000) & -(uint)(auVar3._0_4_ < 0.0)
                             );
  auVar4._4_4_ = (int)(float)((uint)fVar8 ^ ((uint)fVar8 ^ 0x3f000000) & -(uint)(auVar3._4_4_ < 0.0)
                             );
  auVar4._8_4_ = (int)(float)((uint)fVar9 ^ ((uint)fVar9 ^ 0x3f000000) & -(uint)(auVar3._8_4_ < 0.0)
                             );
  auVar4._12_4_ =
       (int)(float)((uint)fVar10 ^ ((uint)fVar10 ^ 0x3f000000) & -(uint)(auVar3._12_4_ < 0.0));
  auVar3 = NEON_ushl(auVar4,auVar7,4);
  auVar4 = NEON_ext(auVar3,auVar3,8,1);
  uVar2 = CONCAT13(auVar3[3] | auVar4[3],
                   CONCAT12(auVar3[2] | auVar4[2],
                            CONCAT11(auVar3[1] | auVar4[1],auVar3[0] | auVar4[0])));
  return uVar2 | (uint)(CONCAT17(auVar3[7] | auVar4[7],
                                 CONCAT16(auVar3[6] | auVar4[6],
                                          CONCAT15(auVar3[5] | auVar4[5],
                                                   CONCAT14(auVar3[4] | auVar4[4],uVar2)))) >> 0x20)
  ;
}

