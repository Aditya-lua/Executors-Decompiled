// function: FUN_0049c724
// address: 0x49c724
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_0049c724(undefined1 (*param_1) [16])

{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  auVar2 = NEON_fmov(0x3f800000,4);
  auVar5 = *param_1;
  auVar3._4_4_ = -(uint)(auVar2._4_4_ < auVar5._4_4_);
  auVar3._0_4_ = -(uint)(auVar2._0_4_ < auVar5._0_4_);
  auVar3._8_4_ = -(uint)(auVar2._8_4_ < auVar5._8_4_);
  auVar3._12_4_ = -(uint)(auVar2._12_4_ < auVar5._12_4_);
  auVar2 = auVar2 ^ (auVar2 ^ auVar5) & ~auVar3;
  fVar6 = auVar2._0_4_ * 255.0 + 0.5;
  fVar7 = auVar2._4_4_ * 255.0 + 0.5;
  fVar8 = auVar2._8_4_ * 255.0 + 0.5;
  fVar9 = auVar2._12_4_ * 255.0 + 0.5;
  auVar4._8_8_ = 0x1800000010;
  auVar4._0_8_ = 0x800000000;
  auVar2._0_4_ = (int)(float)((uint)fVar6 ^ ((uint)fVar6 ^ 0x3f000000) & -(uint)(auVar5._0_4_ < 0.0)
                             );
  auVar2._4_4_ = (int)(float)((uint)fVar7 ^ ((uint)fVar7 ^ 0x3f000000) & -(uint)(auVar5._4_4_ < 0.0)
                             );
  auVar2._8_4_ = (int)(float)((uint)fVar8 ^ ((uint)fVar8 ^ 0x3f000000) & -(uint)(auVar5._8_4_ < 0.0)
                             );
  auVar2._12_4_ =
       (int)(float)((uint)fVar9 ^ ((uint)fVar9 ^ 0x3f000000) & -(uint)(auVar5._12_4_ < 0.0));
  auVar3 = NEON_ushl(auVar2,auVar4,4);
  auVar5 = NEON_ext(auVar3,auVar3,8,1);
  uVar1 = CONCAT13(auVar3[3] | auVar5[3],
                   CONCAT12(auVar3[2] | auVar5[2],
                            CONCAT11(auVar3[1] | auVar5[1],auVar3[0] | auVar5[0])));
  return uVar1 | (uint)(CONCAT17(auVar3[7] | auVar5[7],
                                 CONCAT16(auVar3[6] | auVar5[6],
                                          CONCAT15(auVar3[5] | auVar5[5],
                                                   CONCAT14(auVar3[4] | auVar5[4],uVar1)))) >> 0x20)
  ;
}

