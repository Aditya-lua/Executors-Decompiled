// function: FUN_005037d8
// address: 0x5037d8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_005037d8(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,long param_4,
                 uint param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  float fVar8;
  uint5 uVar9;
  long lVar10;
  byte bVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  uint uVar16;
  undefined8 uVar17;
  ulong uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  long lVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  undefined1 extraout_b0;
  undefined1 extraout_b0_00;
  undefined1 extraout_b0_01;
  undefined1 extraout_b0_02;
  undefined1 extraout_var;
  undefined1 extraout_var_00;
  undefined1 extraout_var_01;
  undefined1 extraout_var_02;
  undefined1 extraout_var_03;
  undefined1 extraout_var_04;
  undefined1 extraout_var_05;
  undefined1 extraout_var_06;
  undefined1 extraout_var_07;
  undefined1 extraout_var_08;
  undefined1 extraout_var_09;
  undefined1 extraout_var_10;
  undefined1 auVar36 [16];
  float fVar37;
  float fVar38;
  float fVar39;
  undefined8 local_f8;
  float local_f0;
  float fStack_ec;
  undefined1 uStack_e5;
  byte local_e4 [4];
  undefined8 local_e0;
  float local_d8;
  float fStack_d4;
  undefined8 local_d0;
  float local_c8;
  float local_c4;
  undefined8 local_b8;
  uint5 local_b0;
  uint3 uStack_ab;
  uint local_a8;
  undefined1 uStack_a4;
  long local_a0;
  
  lVar10 = DAT_008833b0;
  lVar7 = tpidr_el0;
  local_a0 = *(long *)(lVar7 + 0x28);
  uVar16 = 0;
  lVar25 = *(long *)(DAT_008833b0 + 0x14c0);
  *(undefined1 *)(lVar25 + 0xce) = 1;
  uVar2 = *(undefined4 *)(lVar10 + 0x1ef8);
  *(undefined4 *)(lVar10 + 0x1ef8) = 0;
  if ((*(byte *)(lVar25 + 0xd1) & 1) == 0) {
    uVar12 = FUN_004a5710(lVar25,param_3,0);
    fVar39 = 0.0;
    fVar37 = 0.0;
    if ((param_5 >> 5 & 1) == 0) {
      FUN_004c6d28();
      fVar37 = (float)CONCAT13(extraout_var_07,
                               CONCAT12(extraout_var_03,CONCAT11(extraout_var,extraout_b0)));
    }
    uVar17 = FUN_004a2184(param_3,0);
    FUN_004a29a4(0,param_3,uVar17,0);
    fVar8 = (float)CONCAT13(extraout_var_08,
                            CONCAT12(extraout_var_04,CONCAT11(extraout_var_00,extraout_b0_00)));
    if ((param_4 != 0) && ((param_5 >> 7 & 1) != 0)) {
      FUN_004a29a4(0,param_4,0,0);
      fVar39 = (float)CONCAT13(extraout_var_09,
                               CONCAT12(extraout_var_05,CONCAT11(extraout_var_01,extraout_b0_01)));
    }
    fVar38 = fVar37;
    if ((param_5 >> 6 & 1) == 0) {
      if ((param_5 >> 7 & 1) == 0) {
        FUN_004c6c78();
        fVar38 = (float)CONCAT13(extraout_var_10,
                                 CONCAT12(extraout_var_06,CONCAT11(extraout_var_02,extraout_b0_02)))
        ;
      }
      else {
        fVar38 = fVar37 + fVar39 + *(float *)(lVar10 + 0xcd4) * 2.0;
      }
    }
    local_d8 = 0.0;
    local_e0 = *(undefined8 *)(lVar25 + 0x118);
    local_c8 = fVar38 + *(float *)(lVar25 + 0x118);
    local_c4 = param_2._0_4_ + *(float *)(lVar10 + 0xcd8) * 2.0 + *(float *)(lVar25 + 0x11c);
    if (0.0 < fVar8) {
      local_d8 = fVar8 + *(float *)(lVar10 + 0xcec);
    }
    local_d8 = local_d8 + local_c8;
    fStack_d4 = local_c4 + 0.0;
    local_b8 = CONCAT44(fStack_d4 - (float)((ulong)local_e0 >> 0x20),local_d8 - (float)local_e0);
    local_d0 = local_e0;
    FUN_004b4f5c(&local_b8);
    uVar18 = FUN_004b507c(&local_e0,uVar12,&local_d0,0);
    uVar16 = 0;
    if ((uVar18 & 1) != 0) {
      uVar32 = 0xf4dac623;
      uVar31 = 0x1238e50e;
      uVar30 = 0xc25665ba;
      uVar33 = 0x7b03ee4a;
      uVar34 = 0x4bee3988;
      uVar16 = 0x754a8186;
      uVar29 = 0xbbe22926;
      uVar35 = 0x93ad20e9;
      uVar13 = FUN_004ff2c0(&local_d0,uVar12,local_e4,&uStack_e5,0);
      uVar21 = 0;
      uVar20 = 3;
      uStack_a4 = 0;
      uVar22 = 0x6b206574;
      uVar24 = 0x18398861;
      uVar26 = 0xe6ca7d5c;
      iVar19 = 10;
      uVar27 = 0x61707865;
      uVar23 = 0x3320646e;
      uVar28 = 0x79622d32;
      do {
        uVar21 = uVar21 ^ uVar27 + uVar29;
        uVar26 = uVar26 ^ uVar23 + uVar34;
        uVar24 = uVar24 ^ uVar28 + uVar31;
        uVar3 = uVar21 >> 0x10 | uVar21 << 0x10;
        uVar20 = uVar20 ^ uVar22 + uVar35;
        uVar4 = uVar26 >> 0x10 | uVar26 << 0x10;
        uVar5 = uVar24 >> 0x10 | uVar24 << 0x10;
        uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
        uVar30 = uVar3 + uVar30;
        iVar19 = iVar19 + -1;
        uVar33 = uVar4 + uVar33;
        uVar16 = uVar5 + uVar16;
        uVar21 = uVar30 ^ uVar29;
        uVar26 = uVar33 ^ uVar34;
        uVar32 = uVar20 + uVar32;
        uVar24 = uVar16 ^ uVar31;
        uVar6 = uVar21 >> 0x14 | uVar21 << 0xc;
        uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
        uVar21 = uVar32 ^ uVar35;
        uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
        uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
        uVar23 = uVar26 + uVar23 + uVar34;
        uVar27 = uVar6 + uVar27 + uVar29;
        uVar28 = uVar24 + uVar28 + uVar31;
        uVar22 = uVar21 + uVar22 + uVar35;
        uVar4 = uVar23 ^ uVar4;
        uVar3 = uVar27 ^ uVar3;
        uVar5 = uVar28 ^ uVar5;
        uVar20 = uVar22 ^ uVar20;
        uVar31 = uVar4 >> 0x18 | uVar4 << 8;
        uVar34 = uVar3 >> 0x18 | uVar3 << 8;
        uVar35 = uVar5 >> 0x18 | uVar5 << 8;
        uVar20 = uVar20 >> 0x18 | uVar20 << 8;
        uVar33 = uVar31 + uVar33;
        uVar30 = uVar34 + uVar30;
        uVar16 = uVar35 + uVar16;
        uVar26 = uVar33 ^ uVar26;
        uVar32 = uVar20 + uVar32;
        uVar6 = uVar30 ^ uVar6;
        uVar24 = uVar16 ^ uVar24;
        uVar26 = uVar26 >> 0x19 | uVar26 << 7;
        uVar21 = uVar32 ^ uVar21;
        uVar24 = uVar24 >> 0x19 | uVar24 << 7;
        uVar29 = uVar6 >> 0x19 | uVar6 << 7;
        uVar21 = uVar21 >> 0x19 | uVar21 << 7;
        uVar27 = uVar26 + uVar27;
        uVar23 = uVar24 + uVar23;
        uVar28 = uVar21 + uVar28;
        uVar22 = uVar22 + uVar29;
        uVar20 = uVar20 ^ uVar27;
        uVar34 = uVar23 ^ uVar34;
        uVar31 = uVar28 ^ uVar31;
        uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
        uVar35 = uVar22 ^ uVar35;
        uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
        uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
        uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
        uVar16 = uVar20 + uVar16;
        uVar32 = uVar34 + uVar32;
        uVar30 = uVar31 + uVar30;
        uVar26 = uVar16 ^ uVar26;
        uVar33 = uVar35 + uVar33;
        uVar24 = uVar32 ^ uVar24;
        uVar21 = uVar30 ^ uVar21;
        uVar4 = uVar26 >> 0x14 | uVar26 << 0xc;
        uVar29 = uVar33 ^ uVar29;
        uVar3 = uVar24 >> 0x14 | uVar24 << 0xc;
        uVar5 = uVar21 >> 0x14 | uVar21 << 0xc;
        uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
        uVar27 = uVar4 + uVar27;
        uVar23 = uVar3 + uVar23;
        uVar28 = uVar5 + uVar28;
        uVar20 = uVar27 ^ uVar20;
        uVar22 = uVar29 + uVar22;
        uVar34 = uVar23 ^ uVar34;
        uVar31 = uVar28 ^ uVar31;
        uVar20 = uVar20 >> 0x18 | uVar20 << 8;
        uVar35 = uVar22 ^ uVar35;
        uVar21 = uVar34 >> 0x18 | uVar34 << 8;
        uVar26 = uVar31 >> 0x18 | uVar31 << 8;
        uVar24 = uVar35 >> 0x18 | uVar35 << 8;
        uVar16 = uVar20 + uVar16;
        uVar32 = uVar21 + uVar32;
        uVar30 = uVar26 + uVar30;
        uVar4 = uVar16 ^ uVar4;
        uVar33 = uVar24 + uVar33;
        uVar3 = uVar32 ^ uVar3;
        uVar5 = uVar30 ^ uVar5;
        uVar34 = uVar4 >> 0x19 | uVar4 << 7;
        uVar29 = uVar33 ^ uVar29;
        uVar31 = uVar3 >> 0x19 | uVar3 << 7;
        uVar35 = uVar5 >> 0x19 | uVar5 << 7;
        uVar29 = uVar29 >> 0x19 | uVar29 << 7;
      } while (iVar19 != 0);
      iVar19 = uVar28 + 0x79622d32;
      auVar36[4] = (char)iVar19;
      auVar36._0_4_ = iVar19;
      auVar36[5] = (char)((uint)iVar19 >> 8);
      auVar36[6] = (char)((uint)iVar19 >> 0x10);
      auVar36[7] = (char)((uint)iVar19 >> 0x18);
      auVar36._8_4_ = iVar19;
      auVar36._12_4_ = iVar19;
      auVar36 = NEON_ushl(auVar36,ZEXT816(0xffffffe8fffffff0),4);
      iVar1 = uVar23 + 0x3320646e;
      uVar9 = CONCAT14((char)iVar1,uVar27 + 0x61707865);
      local_b0 = uVar9 ^ 0x59c8a4ea22;
      uStack_ab = (uint3)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                   CONCAT16((char)((uint)iVar1 >> 0x10),
                                            CONCAT15((char)((uint)iVar1 >> 8),uVar9))) >> 0x28) ^
                  0x716584;
      local_a8 = CONCAT13(auVar36[4],CONCAT12(auVar36[0],(short)iVar19)) ^ 0x31e62b8d;
      uVar18 = FUN_0049c5dc(&local_b0,0,uVar12);
      bVar11 = FUN_004abd64(uVar18,0);
      if (((bVar11 & 1) == 0) && (((uVar13 ^ 1) & 1) == 0)) {
        FUN_004c7078(uVar18 & 0xffffffff,0);
        bVar11 = 1;
      }
      uVar14 = 7;
      if (local_e4[0] != 0) {
        uVar14 = 8;
      }
      uVar14 = FUN_0049cea8(0,uVar14);
      fVar39 = (float)local_d0;
      if ((float)local_d0 < local_c8 - fVar37) {
        fVar39 = local_c8 - fVar37;
      }
      FUN_004a31cc(0,&local_d0,uVar12,0);
      if ((param_5 >> 6 & 1) == 0) {
        uVar12 = 0x50;
        if ((param_5 & 0x20) != 0) {
          uVar12 = 0xf0;
        }
        local_b8 = CONCAT44(local_c4,fVar39);
        FUN_004d14b0((char)*(undefined4 *)(lVar10 + 0xcdc),*(undefined8 *)(lVar25 + 0x2c8),&local_d0
                     ,&local_b8,uVar14,uVar12);
      }
      if ((param_5 >> 5 & 1) == 0) {
        uVar12 = 0x16;
        if (((bVar11 | local_e4[0]) & 1) != 0) {
          uVar12 = 0x17;
        }
        uVar14 = FUN_0049cea8(0,uVar12);
        uVar15 = FUN_0049cea8(0,0);
        uVar12 = 0xf0;
        if (fVar37 < fVar38) {
          uVar12 = 0xa0;
        }
        local_b8 = CONCAT44(local_d0._4_4_,fVar39);
        FUN_004d14b0((char)*(undefined4 *)(lVar10 + 0xcdc),*(undefined8 *)(lVar25 + 0x2c8),&local_b8
                     ,&local_c8,uVar14,uVar12);
        if ((fVar37 + fVar39) - *(float *)(lVar10 + 0xcd4) <= local_c8) {
          FUN_004e13e8(SUB41(fVar39 + *(float *)(lVar10 + 0xcd8),0),
                       *(float *)(lVar10 + 0xcd8) + local_d0._4_4_,0,*(undefined8 *)(lVar25 + 0x2c8)
                       ,uVar15,3);
        }
      }
      FUN_004a3034((char)local_d0,local_d0._4_4_,SUB41(local_c8,0),local_c4,
                   *(undefined4 *)(lVar10 + 0xcdc));
      if ((param_5 >> 0x14 & 1) == 0) {
        if ((param_4 != 0) && ((param_5 >> 6 & 1) == 0)) {
          if (*(char *)(lVar10 + 0x2818) == '\x01') {
            FUN_004c953c(&DAT_00158fe4,&DAT_0014b180);
          }
          local_f8 = 0;
          fVar37 = (float)((ulong)local_d0 >> 0x20) +
                   (float)((ulong)*(undefined8 *)(lVar10 + 0xcd4) >> 0x20);
          fStack_ec = local_c4;
          local_b8 = CONCAT17((char)((uint)fVar37 >> 0x18),
                              CONCAT16((char)((uint)fVar37 >> 0x10),
                                       CONCAT15((char)((uint)fVar37 >> 8),
                                                CONCAT14(SUB41(fVar37,0),
                                                         (float)local_d0 +
                                                         (float)*(undefined8 *)(lVar10 + 0xcd4)))));
          local_f0 = fVar39;
          FUN_004a2a7c(&local_b8,&local_f0,param_4,0,0,&local_f8,0);
        }
      }
      else {
        *(float *)(lVar10 + 0x2628) = fVar39;
        *(undefined8 *)(lVar10 + 0x2620) = local_d0;
        *(float *)(lVar10 + 0x262c) = local_c4;
      }
      if (0.0 < fVar8) {
        FUN_004a21cc(SUB41(local_c8 + *(float *)(lVar10 + 0xcec),0),
                     local_d0._4_4_ + *(float *)(lVar10 + 0xcd8),(char)((ulong)local_d0 >> 0x20),
                     *(float *)(lVar10 + 0xcd8),param_3,uVar17,0);
      }
      if ((bVar11 & 1) == 0) {
        uVar16 = 0;
      }
      else {
        *(undefined4 *)(lVar10 + 0x1ef8) = uVar2;
        uVar16 = FUN_00504bbc(uVar18 & 0xffffffff,&local_d0,param_5);
      }
    }
  }
  if (*(long *)(lVar7 + 0x28) != local_a0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar16 & 1;
}

