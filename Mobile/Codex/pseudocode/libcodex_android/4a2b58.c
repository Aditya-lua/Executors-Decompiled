// function: FUN_004a2b58
// address: 0x4a2b58
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004a2b58(float param_1,long param_2,float *param_3,float *param_4,char *param_5,
                 char *param_6,undefined8 *param_7)

{
  char *pcVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  undefined8 uVar6;
  int iVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  float fVar15;
  undefined1 auVar14 [16];
  float fVar16;
  undefined1 auVar17 [16];
  undefined4 uVar18;
  float fVar19;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_88;
  undefined8 local_80;
  long local_78;
  
  lVar4 = DAT_008833b0;
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  if (param_6 == (char *)0x0) {
    if (param_5 != (char *)0xffffffffffffffff) {
      param_6 = param_5;
      do {
        if (*param_6 == '#') {
          if (param_6[1] == '#') break;
        }
        else if (*param_6 == '\0') break;
        pcVar1 = param_6 + 1;
        bVar5 = param_6 != (char *)0xfffffffffffffffe;
        param_6 = pcVar1;
      } while (bVar5);
      goto LAB_004a2bb0;
    }
    if (param_7 != (undefined8 *)0x0) {
      param_6 = (char *)0xffffffffffffffff;
      goto LAB_004a2bb4;
    }
    uVar18 = *(undefined4 *)(DAT_008833b0 + 0x11d8);
    fVar10 = 0.0;
    param_6 = (char *)0xffffffffffffffff;
LAB_004a2ddc:
    local_80 = CONCAT44(uVar18,fVar10);
    if (fVar10 <= *param_4 - *param_3) {
LAB_004a2df4:
      local_a0 = 0;
      FUN_004a2698(param_2,param_3,param_4,param_5,param_6,&local_80,&local_a0,0);
      cVar2 = *(char *)(lVar4 + 0x2818);
      goto joined_r0x004a2e24;
    }
  }
  else {
LAB_004a2bb0:
    if (param_7 == (undefined8 *)0x0) {
      uVar18 = *(undefined4 *)(DAT_008833b0 + 0x11d8);
      if (param_5 == param_6) {
        fVar10 = 0.0;
      }
      else {
        auVar12 = ZEXT816(0x7f7fffff);
        fVar10 = (float)FUN_004e10ac(uVar18,auVar12,ZEXT816(0),
                                     *(undefined8 *)(DAT_008833b0 + 0x11c8),param_5,param_6,0);
        iVar7 = (int)fVar10;
        uVar18 = auVar12._0_4_;
        if ((float)(int)fVar10 < fVar10) {
          iVar7 = iVar7 + 1;
        }
        fVar10 = (float)iVar7;
      }
      goto LAB_004a2ddc;
    }
LAB_004a2bb4:
    local_80 = *param_7;
    if ((float)local_80 <= *param_4 - *param_3) goto LAB_004a2df4;
  }
  lVar8 = *(long *)(param_2 + 0x38);
  local_88 = 0;
  uVar18 = *(undefined4 *)(lVar8 + 0x20);
  fVar19 = *(float *)(lVar8 + 0x24);
  lVar8 = *(long *)(lVar8 + 0x18);
  uVar6 = FUN_004d4a44(lVar8);
  fVar9 = (float)FUN_004e09e0(uVar6,*(undefined2 *)(lVar8 + 0x30));
  fVar10 = *param_4;
  if (*param_4 < param_1) {
    fVar10 = param_1;
  }
  fVar10 = (float)FUN_004e10ac(uVar18,(fVar10 - fVar19 * fVar9) - *param_3,ZEXT816(0),lVar8,param_5,
                               param_6,&local_88);
  local_a0 = 0;
  FUN_004a2698(param_2,param_3,param_4,param_5,local_88,&local_80,&local_a0,0);
  auVar12 = NEON_fmov(0x3f800000,4);
  auVar14 = NEON_fmov(0x3f800000,4);
  uStack_98 = *(undefined8 *)param_4;
  auVar17._0_4_ = *(float *)(DAT_008833b0 + 0xdcc) * auVar12._0_4_;
  auVar17._4_4_ = *(float *)(DAT_008833b0 + 0xdd0) * auVar12._4_4_;
  auVar17._8_4_ = *(float *)(DAT_008833b0 + 0xdd4) * auVar12._8_4_;
  auVar17._12_4_ = *(float *)(DAT_008833b0 + 0xdd8) * *(float *)(DAT_008833b0 + 0xc94);
  auVar13._0_4_ = -(uint)(auVar14._0_4_ < auVar17._0_4_);
  auVar13._4_4_ = -(uint)(auVar14._4_4_ < auVar17._4_4_);
  auVar13._8_4_ = -(uint)(auVar14._8_4_ < auVar17._8_4_);
  auVar13._12_4_ = -(uint)(auVar14._12_4_ < auVar17._12_4_);
  auVar12 = auVar17 ^ (auVar17 ^ auVar14) & auVar13;
  fVar9 = auVar12._0_4_ * 255.0 + 0.5;
  fVar19 = auVar12._4_4_ * 255.0 + 0.5;
  fVar15 = auVar12._8_4_ * 255.0 + 0.5;
  fVar16 = auVar12._12_4_ * 255.0 + 0.5;
  auVar14._8_8_ = 0x1800000010;
  auVar14._0_8_ = 0x800000000;
  local_a0 = *(undefined8 *)param_3;
  auVar12._0_4_ =
       (int)(float)((uint)fVar9 ^ ((uint)fVar9 ^ 0x3f000000) & -(uint)(auVar17._0_4_ < 0.0));
  auVar12._4_4_ =
       (int)(float)((uint)fVar19 ^ ((uint)fVar19 ^ 0x3f000000) & -(uint)(auVar17._4_4_ < 0.0));
  auVar12._8_4_ =
       (int)(float)((uint)fVar15 ^ ((uint)fVar15 ^ 0x3f000000) & -(uint)(auVar17._8_4_ < 0.0));
  auVar12._12_4_ =
       (int)(float)((uint)fVar16 ^ ((uint)fVar16 ^ 0x3f000000) & -(uint)(auVar17._12_4_ < 0.0));
  auVar12 = NEON_ushl(auVar12,auVar14,4);
  auVar17 = NEON_ext(auVar12,auVar12,8,1);
  local_a8 = NEON_scvtf(CONCAT44((int)param_3[1],(int)(fVar10 + (float)local_a0)),4);
  uVar11 = CONCAT13(auVar12[3] | auVar17[3],
                    CONCAT12(auVar12[2] | auVar17[2],
                             CONCAT11(auVar12[1] | auVar17[1],auVar12[0] | auVar17[0])));
  FUN_004e10c0(lVar8,param_2,&local_a8,
               uVar11 | (uint)(CONCAT17(auVar12[7] | auVar17[7],
                                        CONCAT16(auVar12[6] | auVar17[6],
                                                 CONCAT15(auVar12[5] | auVar17[5],
                                                          CONCAT14(auVar12[4] | auVar17[4],uVar11)))
                                       ) >> 0x20),*(undefined2 *)(lVar8 + 0x30),&local_a0);
  cVar2 = *(char *)(lVar4 + 0x2818);
joined_r0x004a2e24:
  if (cVar2 == '\x01') {
    FUN_004a2354(param_3,param_5,param_6);
  }
  if (*(long *)(lVar3 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

