// function: FUN_004ffc80
// address: 0x4ffc80
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_004ffc80(undefined4 param_1,float *param_2)

{
  long lVar1;
  undefined1 auVar2 [16];
  long lVar3;
  uint uVar4;
  undefined4 uVar5;
  ulong uVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar13;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  float fVar14;
  undefined8 uVar15;
  float fVar16;
  float fVar17;
  undefined8 local_98;
  ulong uStack_90;
  char local_88 [4];
  char local_84 [4];
  undefined8 local_80;
  float fStack_78;
  float fStack_74;
  undefined8 local_68;
  float fStack_60;
  float fStack_5c;
  long local_58;
  
  lVar3 = DAT_008833b0;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_68 = *(undefined8 *)param_2;
  lVar7 = *(long *)(DAT_008833b0 + 0x14c0);
  fVar8 = (float)local_68;
  fStack_60 = *(float *)(DAT_008833b0 + 0x11d8) + *param_2;
  fStack_5c = *(float *)(DAT_008833b0 + 0x11d8) + param_2[1];
  fVar14 = (float)((ulong)local_68 >> 0x20);
  local_80 = local_68;
  fStack_78 = fStack_60;
  fStack_74 = fStack_5c;
  if ((((float)*(undefined8 *)(lVar7 + 0x220) - (float)*(undefined8 *)(lVar7 + 0x218)) *
      ((float)((ulong)*(undefined8 *)(lVar7 + 0x220) >> 0x20) -
      (float)((ulong)*(undefined8 *)(lVar7 + 0x218) >> 0x20))) /
      ((fStack_60 - fVar8) * (fStack_5c - fVar14)) < 1.5) {
    auVar2._8_4_ = fStack_60;
    auVar2._0_8_ = local_68;
    auVar10._8_4_ = fStack_60;
    auVar10._0_8_ = local_68;
    uVar15 = NEON_fmov(0xbe800000,4);
    auVar10._12_4_ = fStack_5c;
    auVar2._12_4_ = fStack_5c;
    auVar10 = NEON_ext(auVar10,auVar2,8,1);
    fVar9 = (auVar10._0_4_ - fVar8) * (float)uVar15;
    fVar13 = (auVar10._4_4_ - fVar14) * (float)((ulong)uVar15 >> 0x20);
    auVar11._0_4_ = (int)fVar9;
    auVar11._4_4_ = (int)fVar13;
    auVar11._8_4_ = (int)fVar9;
    auVar11._12_4_ = (int)fVar13;
    auVar10 = NEON_scvtf(auVar11,4);
    local_80 = CONCAT44(fVar14 - auVar10._4_4_,fVar8 - auVar10._0_4_);
    fVar8 = fVar8 + auVar10._0_4_;
    fStack_78 = fStack_60 + auVar10._8_4_;
    fStack_74 = fStack_5c + auVar10._12_4_;
  }
  uVar6 = FUN_004b507c(fVar8,&local_80,param_1,0,0);
  uVar4 = FUN_004ff2c0(&local_80,param_1,local_84,local_88,0);
  if ((uVar6 & 1) != 0) {
    uVar5 = 0x17;
    if (local_88[0] != '\0') {
      uVar5 = 0x18;
    }
    uVar5 = FUN_0049cea8(0x3f800000,uVar5);
    if (local_84[0] == '\x01') {
      FUN_004d14b0(0,*(undefined8 *)(lVar7 + 0x2c8),&local_68,&fStack_60,uVar5,0);
    }
    FUN_004a31cc(0xbf800000,&local_68,param_1,2);
    uVar5 = FUN_0049cea8(0x3f800000,0);
    fVar8 = *(float *)(lVar3 + 0x11d8) * 0.5 * 0.7071 + -1.0;
    fVar14 = ((float)local_68 + fStack_60) * 0.5 + -0.5;
    fVar9 = ((float)((ulong)local_68 >> 0x20) + fStack_5c) * 0.5 + -0.5;
    fVar17 = (float)(int)*(float *)(lVar3 + 0x11b0);
    fVar13 = fVar14 + fVar8;
    fVar16 = fVar9 + fVar8;
    uStack_90 = CONCAT44(fVar16,fVar13);
    fVar14 = fVar14 - fVar8;
    fVar9 = fVar9 - fVar8;
    local_98 = CONCAT44(fVar9,fVar14);
    FUN_004d0198(fVar17,*(undefined8 *)(lVar7 + 0x2c8),&uStack_90,&local_98,uVar5);
    auVar12._0_8_ = CONCAT44(fVar9,fVar13);
    auVar12._8_8_ = 0;
    local_98 = CONCAT44(fVar16,fVar14);
    uStack_90 = auVar12._0_8_;
    FUN_004d0198(fVar17,auVar12,CONCAT44(fVar16,fVar13),*(undefined8 *)(lVar7 + 0x2c8),&uStack_90,
                 &local_98,uVar5);
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4 & 1;
}

