// function: FUN_004a2698
// address: 0x4a2698
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004a2698(undefined8 param_1,float *param_2,float *param_3,long param_4,long param_5,
                 float *param_6,float *param_7,float *param_8)

{
  long lVar1;
  float *pfVar2;
  bool bVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 uVar6;
  float fVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  float fVar15;
  float fVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  float fVar21;
  float fVar22;
  undefined8 local_80;
  float local_78;
  float fStack_74;
  undefined8 local_70;
  long local_68;
  
  puVar4 = &local_80;
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar6 = *(undefined8 *)param_2;
  fVar16 = (float)uVar6;
  local_70 = uVar6;
  if (param_6 == (float *)0x0) {
    fVar7 = *(float *)(DAT_008833b0 + 0x11d8);
    if (param_4 == param_5) {
      fVar15 = 0.0;
    }
    else {
      auVar8 = ZEXT816(0x7f7fffff);
      fVar15 = (float)FUN_004e10ac(fVar7,auVar8,ZEXT816(0),*(undefined8 *)(DAT_008833b0 + 0x11c8),
                                   param_4,param_5,0);
      iVar5 = (int)fVar15;
      fVar7 = auVar8._0_4_;
      if ((float)(int)fVar15 < fVar15) {
        iVar5 = iVar5 + 1;
      }
      fVar15 = (float)iVar5;
    }
  }
  else {
    fVar15 = *param_6;
    fVar7 = param_6[1];
  }
  pfVar2 = param_3;
  if (param_8 != (float *)0x0) {
    param_2 = param_8;
    pfVar2 = param_8 + 2;
  }
  fVar21 = (float)((ulong)uVar6 >> 0x20);
  if (*pfVar2 <= fVar15 + fVar16) {
    bVar3 = true;
  }
  else {
    bVar3 = pfVar2[1] <= fVar7 + fVar21;
  }
  if (param_8 == (float *)0x0) {
    fVar22 = *param_7;
  }
  else if (fVar16 < *param_8) {
    bVar3 = true;
    fVar22 = *param_7;
  }
  else {
    if (fVar21 < param_8[1]) {
      bVar3 = true;
    }
    fVar22 = *param_7;
  }
  if (fVar22 <= 0.0) {
    fVar16 = param_7[1];
  }
  else {
    fVar15 = fVar16 + fVar22 * ((*param_3 - fVar16) - fVar15);
    if (fVar16 < fVar15) {
      fVar16 = fVar15;
    }
    local_70 = CONCAT44(local_70._4_4_,fVar16);
    fVar16 = param_7[1];
  }
  if (0.0 < fVar16) {
    fVar16 = fVar21 + fVar16 * ((param_3[1] - fVar21) - fVar7);
    if (fVar21 < fVar16) {
      fVar21 = fVar16;
    }
    local_70 = CONCAT44(fVar21,(undefined4)local_70);
  }
  if (bVar3) {
    auVar8 = NEON_fmov(0x3f800000,4);
    auVar20 = NEON_fmov(0x3f800000,4);
    auVar9._0_4_ = *(float *)(DAT_008833b0 + 0xdcc) * auVar8._0_4_;
    auVar9._4_4_ = *(float *)(DAT_008833b0 + 0xdd0) * auVar8._4_4_;
    auVar9._8_4_ = *(float *)(DAT_008833b0 + 0xdd4) * auVar8._8_4_;
    auVar9._12_4_ = *(float *)(DAT_008833b0 + 0xdd8) * *(float *)(DAT_008833b0 + 0xc94);
    auVar17._0_4_ = -(uint)(auVar20._0_4_ < auVar9._0_4_);
    auVar17._4_4_ = -(uint)(auVar20._4_4_ < auVar9._4_4_);
    auVar17._8_4_ = -(uint)(auVar20._8_4_ < auVar9._8_4_);
    auVar17._12_4_ = -(uint)(auVar20._12_4_ < auVar9._12_4_);
    auVar8 = auVar9 ^ (auVar9 ^ auVar20) & auVar17;
    fVar16 = auVar8._0_4_ * 255.0 + 0.5;
    fVar7 = auVar8._4_4_ * 255.0 + 0.5;
    fVar15 = auVar8._8_4_ * 255.0 + 0.5;
    fVar21 = auVar8._12_4_ * 255.0 + 0.5;
    auVar18._8_8_ = 0x1800000010;
    auVar18._0_8_ = 0x800000000;
    fStack_74 = pfVar2[1];
    auVar10._0_4_ =
         (int)(float)((uint)fVar16 ^ ((uint)fVar16 ^ 0x3f000000) & -(uint)(auVar9._0_4_ < 0.0));
    auVar10._4_4_ =
         (int)(float)((uint)fVar7 ^ ((uint)fVar7 ^ 0x3f000000) & -(uint)(auVar9._4_4_ < 0.0));
    auVar10._8_4_ =
         (int)(float)((uint)fVar15 ^ ((uint)fVar15 ^ 0x3f000000) & -(uint)(auVar9._8_4_ < 0.0));
    auVar10._12_4_ =
         (int)(float)((uint)fVar21 ^ ((uint)fVar21 ^ 0x3f000000) & -(uint)(auVar9._12_4_ < 0.0));
    auVar8 = NEON_ushl(auVar10,auVar18,4);
    auVar20 = NEON_ext(auVar8,auVar8,8,1);
    uVar6 = CONCAT17(auVar8[7] | auVar20[7],
                     CONCAT16(auVar8[6] | auVar20[6],
                              CONCAT15(auVar8[5] | auVar20[5],
                                       CONCAT14(auVar8[4] | auVar20[4],
                                                CONCAT13(auVar8[3] | auVar20[3],
                                                         CONCAT12(auVar8[2] | auVar20[2],
                                                                  CONCAT11(auVar8[1] | auVar20[1],
                                                                           auVar8[0] | auVar20[0])))
                                               ))));
    local_80 = *(undefined8 *)param_2;
    local_78 = *pfVar2;
  }
  else {
    auVar8 = NEON_fmov(0x3f800000,4);
    auVar19 = NEON_fmov(0x3f800000,4);
    puVar4 = (undefined8 *)0x0;
    auVar20._0_4_ = *(float *)(DAT_008833b0 + 0xdcc) * auVar8._0_4_;
    auVar20._4_4_ = *(float *)(DAT_008833b0 + 0xdd0) * auVar8._4_4_;
    auVar20._8_4_ = *(float *)(DAT_008833b0 + 0xdd4) * auVar8._8_4_;
    auVar20._12_4_ = *(float *)(DAT_008833b0 + 0xdd8) * *(float *)(DAT_008833b0 + 0xc94);
    auVar13._0_4_ = -(uint)(auVar19._0_4_ < auVar20._0_4_);
    auVar13._4_4_ = -(uint)(auVar19._4_4_ < auVar20._4_4_);
    auVar13._8_4_ = -(uint)(auVar19._8_4_ < auVar20._8_4_);
    auVar13._12_4_ = -(uint)(auVar19._12_4_ < auVar20._12_4_);
    auVar8 = auVar20 ^ (auVar20 ^ auVar19) & auVar13;
    auVar19._0_4_ = -(uint)(auVar20._0_4_ < 0.0);
    auVar19._4_4_ = -(uint)(auVar20._4_4_ < 0.0);
    auVar19._8_4_ = -(uint)(auVar20._8_4_ < 0.0);
    auVar19._12_4_ = -(uint)(auVar20._12_4_ < 0.0);
    auVar11._0_4_ = auVar8._0_4_ * 255.0 + 0.5;
    auVar11._4_4_ = auVar8._4_4_ * 255.0 + 0.5;
    auVar11._8_4_ = auVar8._8_4_ * 255.0 + 0.5;
    auVar11._12_4_ = auVar8._12_4_ * 255.0 + 0.5;
    auVar14._8_8_ = 0x1800000010;
    auVar14._0_8_ = 0x800000000;
    auVar8._8_4_ = 0x3f000000;
    auVar8._0_8_ = 0x3f0000003f000000;
    auVar8._12_4_ = 0x3f000000;
    auVar11 = auVar11 ^ (auVar11 ^ auVar8) & auVar19;
    auVar12._0_4_ = (int)auVar11._0_4_;
    auVar12._4_4_ = (int)auVar11._4_4_;
    auVar12._8_4_ = (int)auVar11._8_4_;
    auVar12._12_4_ = (int)auVar11._12_4_;
    auVar8 = NEON_ushl(auVar12,auVar14,4);
    auVar20 = NEON_ext(auVar8,auVar8,8,1);
    uVar6 = CONCAT17(auVar8[7] | auVar20[7],
                     CONCAT16(auVar8[6] | auVar20[6],
                              CONCAT15(auVar8[5] | auVar20[5],
                                       CONCAT14(auVar8[4] | auVar20[4],
                                                CONCAT13(auVar8[3] | auVar20[3],
                                                         CONCAT12(auVar8[2] | auVar20[2],
                                                                  CONCAT11(auVar8[1] | auVar20[1],
                                                                           auVar8[0] | auVar20[0])))
                                               ))));
  }
  FUN_004d201c(ZEXT816(0),ZEXT816(0),param_1,0,&local_70,(uint)uVar6 | (uint)((ulong)uVar6 >> 0x20),
               param_4,param_5,puVar4);
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

