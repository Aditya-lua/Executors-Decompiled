// function: FUN_004a21cc
// address: 0x4a21cc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004a21cc(undefined4 param_1,undefined4 param_2,char *param_3,char *param_4,ulong param_5)

{
  long lVar1;
  char *pcVar2;
  long lVar3;
  size_t sVar4;
  char *pcVar5;
  long lVar6;
  uint uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined4 local_50;
  undefined4 uStack_4c;
  long local_48;
  
  lVar3 = DAT_008833b0;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar6 = *(long *)(DAT_008833b0 + 0x14c0);
  local_50 = param_1;
  uStack_4c = param_2;
  if ((param_5 & 1) == 0) {
    pcVar2 = param_4;
    if (param_4 == (char *)0x0) {
      sVar4 = strlen(param_3);
      pcVar2 = param_3 + sVar4;
    }
  }
  else {
    if (param_4 == (char *)0x0) {
      param_4 = (char *)0xffffffffffffffff;
    }
    if (param_4 <= param_3) goto LAB_004a2318;
    pcVar5 = param_3;
    do {
      pcVar2 = pcVar5;
      if (*pcVar5 == '#') {
        if (pcVar5[1] == '#') break;
      }
      else if (*pcVar5 == '\0') break;
      pcVar5 = pcVar5 + 1;
      pcVar2 = param_4;
    } while (pcVar5 != param_4);
  }
  if (param_3 != pcVar2) {
    auVar8 = NEON_fmov(0x3f800000,4);
    auVar14 = NEON_fmov(0x3f800000,4);
    auVar13._0_4_ = *(float *)(DAT_008833b0 + 0xdcc) * auVar8._0_4_;
    auVar13._4_4_ = *(float *)(DAT_008833b0 + 0xdd0) * auVar8._4_4_;
    auVar13._8_4_ = *(float *)(DAT_008833b0 + 0xdd4) * auVar8._8_4_;
    auVar13._12_4_ = *(float *)(DAT_008833b0 + 0xdd8) * *(float *)(DAT_008833b0 + 0xc94);
    auVar11._0_4_ = -(uint)(auVar14._0_4_ < auVar13._0_4_);
    auVar11._4_4_ = -(uint)(auVar14._4_4_ < auVar13._4_4_);
    auVar11._8_4_ = -(uint)(auVar14._8_4_ < auVar13._8_4_);
    auVar11._12_4_ = -(uint)(auVar14._12_4_ < auVar13._12_4_);
    auVar8 = auVar13 ^ (auVar13 ^ auVar14) & auVar11;
    auVar14._0_4_ = -(uint)(auVar13._0_4_ < 0.0);
    auVar14._4_4_ = -(uint)(auVar13._4_4_ < 0.0);
    auVar14._8_4_ = -(uint)(auVar13._8_4_ < 0.0);
    auVar14._12_4_ = -(uint)(auVar13._12_4_ < 0.0);
    auVar9._0_4_ = auVar8._0_4_ * 255.0 + 0.5;
    auVar9._4_4_ = auVar8._4_4_ * 255.0 + 0.5;
    auVar9._8_4_ = auVar8._8_4_ * 255.0 + 0.5;
    auVar9._12_4_ = auVar8._12_4_ * 255.0 + 0.5;
    auVar12._8_8_ = 0x1800000010;
    auVar12._0_8_ = 0x800000000;
    auVar8._8_4_ = 0x3f000000;
    auVar8._0_8_ = 0x3f0000003f000000;
    auVar8._12_4_ = 0x3f000000;
    auVar9 = auVar9 ^ (auVar9 ^ auVar8) & auVar14;
    auVar10._0_4_ = (int)auVar9._0_4_;
    auVar10._4_4_ = (int)auVar9._4_4_;
    auVar10._8_4_ = (int)auVar9._8_4_;
    auVar10._12_4_ = (int)auVar9._12_4_;
    auVar8 = NEON_ushl(auVar10,auVar12,4);
    auVar13 = NEON_ext(auVar8,auVar8,8,1);
    uVar7 = CONCAT13(auVar8[3] | auVar13[3],
                     CONCAT12(auVar8[2] | auVar13[2],
                              CONCAT11(auVar8[1] | auVar13[1],auVar8[0] | auVar13[0])));
    FUN_004d201c(*(undefined4 *)(lVar3 + 0x11d8),ZEXT816(0),*(undefined8 *)(lVar6 + 0x2c8),
                 *(undefined8 *)(lVar3 + 0x11c8),&local_50,
                 uVar7 | (uint)(CONCAT17(auVar8[7] | auVar13[7],
                                         CONCAT16(auVar8[6] | auVar13[6],
                                                  CONCAT15(auVar8[5] | auVar13[5],
                                                           CONCAT14(auVar8[4] | auVar13[4],uVar7))))
                               >> 0x20),param_3,pcVar2,0);
    if (*(char *)(lVar3 + 0x2818) == '\x01') {
      FUN_004a2354(&local_50,param_3,pcVar2);
    }
  }
LAB_004a2318:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

