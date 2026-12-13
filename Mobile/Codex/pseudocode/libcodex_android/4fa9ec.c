// function: FUN_004fa9ec
// address: 0x4fa9ec
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004fa9ec(long param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  char cVar4;
  undefined1 uVar5;
  short sVar6;
  short sVar7;
  long lVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined4 uVar11;
  undefined8 uVar12;
  float fVar13;
  int iVar14;
  undefined4 uVar31;
  undefined1 extraout_q0 [16];
  undefined1 auVar37 [12];
  long lVar15;
  int iVar16;
  long lVar17;
  ulong uVar18;
  undefined1 *puVar19;
  ulong uVar20;
  undefined2 *puVar21;
  ulong uVar22;
  undefined4 *puVar23;
  int iVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  int iVar28;
  float fVar29;
  float fVar30;
  undefined1 auVar32 [16];
  undefined1 auVar34 [16];
  undefined1 auVar33 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  short sVar38;
  undefined2 uVar39;
  undefined2 uVar40;
  short sVar41;
  float fVar42;
  float fVar43;
  undefined4 uVar44;
  short sVar45;
  short sVar46;
  float fVar47;
  undefined4 uVar48;
  float fVar49;
  undefined8 local_90;
  undefined8 uStack_88;
  long local_78;
  
  lVar15 = DAT_008833b0;
  lVar8 = tpidr_el0;
  local_78 = *(long *)(lVar8 + 0x28);
  lVar27 = *(long *)(DAT_008833b0 + 0x14c0);
  if (*(int *)(param_1 + 0x74) != -1) {
    lVar25 = *(long *)(param_1 + 0x188);
    lVar26 = *(long *)(param_1 + 0x18) + (long)*(int *)(param_1 + 0x74) * 0x78;
    if (*(char *)(lVar25 + 0x159) == '\x01') {
      FUN_004b7da4();
    }
    if ((*(byte *)(param_1 + 0x94) & 1) == 0) {
      lVar17 = 0x4c;
      if (*(char *)(param_1 + 0x248) == '\0') {
        lVar17 = 0x48;
      }
    }
    else {
      lVar17 = 0x50;
    }
    cVar4 = *(char *)(lVar26 + 0x6a);
    fVar13 = *(float *)(lVar26 + lVar17);
    if (*(float *)(lVar26 + lVar17) < *(float *)(lVar25 + 0x130)) {
      fVar13 = *(float *)(lVar25 + 0x130);
    }
    *(float *)(lVar26 + lVar17) = fVar13;
    if (cVar4 == '\x01') {
      fVar29 = *(float *)(lVar25 + 0x134) + *(float *)(param_1 + 0x88);
      fVar13 = *(float *)(param_1 + 0x80);
      if (*(float *)(param_1 + 0x80) < fVar29) {
        fVar13 = fVar29;
      }
      *(float *)(param_1 + 0x80) = fVar13;
    }
    *(undefined4 *)(lVar26 + 0x44) = *(undefined4 *)(lVar25 + 0x1e8);
    fVar29 = *(float *)(lVar25 + 0x154);
    *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
    fVar13 = *(float *)(param_1 + 0x8c);
    if (*(float *)(param_1 + 0x8c) < fVar29) {
      fVar13 = fVar29;
    }
    *(float *)(param_1 + 0x8c) = fVar13;
  }
  if (*(char *)(lVar15 + 0x2818) == '\x01') {
    FUN_004a2354(0,&DAT_00152c9f,0);
  }
  fVar29 = *(float *)(param_1 + 0x80);
  uVar12 = *(undefined8 *)(param_1 + 0x7c);
  *(float *)(lVar27 + 0x11c) = fVar29;
  iVar16 = *(int *)(param_1 + 0x70);
  fVar13 = (float)uVar12;
  if (*(short *)(param_1 + 0x78) == 0) {
    lVar25 = param_1 + 0x1a8;
    uVar3 = *(uint *)(param_1 + 0x94);
    sVar6 = *(short *)(param_1 + 0x22a);
    sVar7 = *(short *)(param_1 + 0x228);
  }
  else {
    lVar25 = *(long *)(param_1 + 0x1c8) + (long)(int)*(short *)(param_1 + 0x78) * 0x18 + -0x18;
    uVar3 = *(uint *)(param_1 + 0x94);
    sVar6 = *(short *)(param_1 + 0x22a);
    sVar7 = *(short *)(param_1 + 0x228);
  }
  if (((uVar3 & 1) != 0) && ((iVar16 == 0 || ((uVar3 >> 0x10 & 1) != 0)))) {
    *(float *)(lVar25 + 8) = (fVar29 - fVar13) + *(float *)(lVar25 + 8);
  }
  iVar28 = (int)sVar6;
  iVar1 = iVar16 + 1;
  if ((*(float *)(param_1 + 0x124) <= fVar29) && (fVar13 <= *(float *)(param_1 + 300))) {
    if ((*(short *)(param_1 + 0x20a) != -1) &&
       (((fVar30 = *(float *)(lVar15 + 0x114), fVar13 <= fVar30 && (fVar30 < fVar29)) &&
        (*(int *)(lVar25 + 0x14) < 0)))) {
      *(int *)(lVar25 + 0x14) = iVar16;
    }
    auVar37 = (undefined1  [12])0x0;
    iVar14 = *(int *)(param_1 + 0x9c);
    if (iVar14 == 0x1000000) {
      if ((*(byte *)(param_1 + 4) >> 6 & 1) == 0) {
        iVar14 = 0;
        goto LAB_004fabdc;
      }
      iVar14 = FUN_0049cea8((*(uint *)(param_1 + 0x98) & 1) + 0x31);
      auVar37 = extraout_q0._4_12_;
      iVar24 = 0;
      if (*(int *)(param_1 + 0xa0) != 0x1000000) {
        iVar24 = *(int *)(param_1 + 0xa0);
      }
      if (0 < *(int *)(param_1 + 0x70)) goto LAB_004fabf4;
LAB_004fac50:
      iVar16 = 0;
    }
    else {
LAB_004fabdc:
      iVar24 = 0;
      if (*(int *)(param_1 + 0xa0) != 0x1000000) {
        iVar24 = *(int *)(param_1 + 0xa0);
      }
      if (iVar16 < 1) goto LAB_004fac50;
LAB_004fabf4:
      if (-1 < *(char *)(param_1 + 4)) goto LAB_004fac50;
      lVar15 = 0xa8;
      if ((*(byte *)(param_1 + 0x96) & 1) != 0) {
        lVar15 = 0xa4;
      }
      iVar16 = *(int *)(param_1 + lVar15);
    }
    sVar6 = *(short *)(param_1 + 0x230);
    if (((iVar16 != 0 || (iVar24 != 0 || iVar14 != 0)) || (iVar1 == iVar28)) || (-1 < sVar6)) {
      if ((*(byte *)(param_1 + 6) >> 4 & 1) == 0) {
        lVar15 = *(long *)(lVar27 + 0x2c8);
        auVar32 = *(undefined1 (*) [16])(param_1 + 0x140);
        *(long *)(lVar15 + 0x68) = auVar32._8_8_;
        *(long *)(lVar15 + 0x60) = auVar32._0_8_;
      }
      else {
        lVar15 = *(long *)(lVar27 + 0x2c8);
      }
      auVar32 = FUN_004d2a40(*(undefined8 *)(param_1 + 0x1a0),lVar15,0);
      auVar37 = auVar32._4_12_;
    }
    if (iVar24 != 0 || iVar14 != 0) {
      auVar33._0_8_ = auVar37._0_8_ << 0x20;
      auVar33._12_4_ = auVar37._8_4_;
      auVar33._8_4_ = auVar37._0_4_;
      auVar37._4_8_ = auVar33._8_8_;
      auVar37._0_4_ = fVar13;
      auVar34._0_12_ = auVar37 << 0x20;
      fVar30 = (float)((ulong)uVar12 >> 0x20);
      auVar34._12_4_ = fVar30;
      fVar49 = (float)((ulong)*(undefined8 *)(param_1 + 0x138) >> 0x20);
      uVar9 = *(undefined8 *)*(undefined1 (*) [12])(param_1 + 0x130);
      fVar43 = (float)uVar9;
      fVar42 = (float)((ulong)uVar9 >> 0x20);
      auVar35._4_12_ = auVar34._4_12_;
      auVar35._0_4_ = *(float *)(param_1 + 0x110);
      auVar36._0_8_ = auVar35._0_8_;
      auVar36._8_4_ = *(float *)(param_1 + 0x118);
      auVar36._12_4_ = fVar30;
      sVar38 = -(ushort)(fVar43 <= auVar35._0_4_);
      sVar41 = -(ushort)(fVar42 <= fVar13);
      sVar45 = -(ushort)(auVar36._8_4_ < (float)*(undefined8 *)(param_1 + 0x138));
      sVar46 = -(ushort)(fVar30 < fVar49);
      auVar32._12_4_ = fVar49;
      auVar32._0_12_ = *(undefined1 (*) [12])(param_1 + 0x130);
      auVar10._4_2_ = sVar41;
      auVar10._0_4_ = (int)sVar38;
      auVar10._6_2_ = sVar41 >> 0xf;
      auVar10._8_2_ = sVar45;
      auVar10._10_2_ = sVar45 >> 0xf;
      auVar10._12_2_ = sVar46;
      auVar10._14_2_ = sVar46 >> 0xf;
      auVar36 = auVar36 ^ (auVar36 ^ auVar32) & ~auVar10;
      uStack_88 = auVar36._8_8_;
      local_90 = auVar36._0_8_;
      if ((iVar14 != 0) && (auVar36._4_4_ < auVar36._12_4_)) {
        FUN_004d14b0(ZEXT816(0),auVar36._12_4_,sVar38,
                     CONCAT22(-(ushort)(fVar13 < fVar42),-(ushort)(auVar35._0_4_ < fVar43)),
                     *(undefined8 *)(lVar27 + 0x2c8),&local_90,(ulong)&local_90 | 8,iVar14,0);
      }
      if (iVar24 != 0) {
        if (local_90._4_4_ < uStack_88._4_4_) {
          FUN_004d14b0(ZEXT816(0),*(undefined8 *)(lVar27 + 0x2c8),&local_90,(ulong)&local_90 | 8,
                       iVar24,0);
        }
      }
    }
    if ((-1 < sVar6) && (-1 < (long)*(short *)(param_1 + 0x230))) {
      puVar23 = *(undefined4 **)(param_1 + 0x38);
      puVar2 = puVar23 + (long)*(short *)(param_1 + 0x230) * 2;
      do {
        fVar42 = *(float *)(param_1 + 0x118);
        fVar49 = *(float *)(param_1 + 0x80);
        lVar15 = *(long *)(param_1 + 0x18) + (long)(int)*(short *)(puVar23 + 1) * 0x78;
        fVar30 = *(float *)(lVar15 + 0xc);
        uVar39 = SUB42(fVar30,0);
        uVar40 = (undefined2)((uint)fVar30 >> 0x10);
        fVar43 = *(float *)(lVar15 + 8);
        if (*(float *)(lVar15 + 8) < *(float *)(param_1 + 0x110)) {
          fVar43 = *(float *)(param_1 + 0x110);
        }
        if (fVar42 <= fVar30) {
          uVar39 = SUB42(fVar42,0);
          uVar40 = (undefined2)((uint)fVar42 >> 0x10);
        }
        if (fVar43 < *(float *)(param_1 + 0x130)) {
          fVar43 = *(float *)(param_1 + 0x130);
        }
        fVar30 = *(float *)(param_1 + 0x7c);
        if (*(float *)(param_1 + 0x7c) < *(float *)(param_1 + 0x134)) {
          fVar30 = *(float *)(param_1 + 0x134);
        }
        fVar47 = *(float *)(param_1 + 0x13c);
        fVar42 = (float)CONCAT22(uVar40,uVar39);
        if (*(float *)(param_1 + 0x138) <= (float)CONCAT22(uVar40,uVar39)) {
          fVar42 = *(float *)(param_1 + 0x138);
        }
        uVar39 = SUB42(fVar49,0);
        uVar40 = (undefined2)((uint)fVar49 >> 0x10);
        if (fVar47 <= fVar49) {
          uVar39 = SUB42(fVar47,0);
          uVar40 = (undefined2)((uint)fVar47 >> 0x10);
        }
        if (fVar43 < *(float *)(lVar15 + 0x24)) {
          fVar43 = *(float *)(lVar15 + 0x24);
        }
        local_90 = CONCAT44(fVar30,fVar43);
        if (*(float *)(lVar15 + 0xc) <= fVar42) {
          fVar42 = *(float *)(lVar15 + 0xc);
        }
        uStack_88 = CONCAT44(CONCAT22(uVar40,uVar39),fVar42);
        if (fVar30 < (float)CONCAT22(uVar40,uVar39)) {
          FUN_004d14b0(ZEXT816(0),*(undefined8 *)(lVar27 + 0x2c8),&local_90,&uStack_88,*puVar23,0);
        }
        puVar23 = puVar23 + 2;
      } while (puVar23 <= puVar2);
    }
    if (((iVar16 != 0) && (*(float *)(param_1 + 0x134) <= fVar13)) &&
       (fVar13 < *(float *)(param_1 + 0x13c))) {
      FUN_004d0208(*(undefined4 *)(param_1 + 0xac),*(undefined4 *)(param_1 + 0xb0),(short)uVar12,
                   0x3f800000,*(undefined8 *)(lVar27 + 0x2c8));
    }
    if (((iVar1 == iVar28) && (*(float *)(param_1 + 0x134) <= fVar29)) &&
       (fVar29 < *(float *)(param_1 + 0x13c))) {
      FUN_004d0208(*(undefined4 *)(param_1 + 0xac),*(undefined4 *)(param_1 + 0xb0),SUB42(fVar29,0),
                   0x3f800000,*(undefined8 *)(lVar27 + 0x2c8),*(undefined4 *)(param_1 + 0xa4));
    }
  }
  if (iVar1 != sVar7) goto LAB_004fb034;
  uVar3 = *(uint *)(param_1 + 0x6c);
  uVar18 = (ulong)uVar3;
  if (0 < (int)uVar3) {
    uVar5 = *(undefined1 *)(param_1 + 0x238);
    lVar15 = *(long *)(param_1 + 0x18);
    if (uVar3 == 1) {
      uVar20 = 0;
    }
    else {
      uVar20 = uVar18 & 0x7ffffffe;
      uVar22 = uVar18 & 0x7ffffffe;
      puVar19 = (undefined1 *)(lVar15 + 0xea);
      do {
        uVar22 = uVar22 - 2;
        puVar19[-0x78] = uVar5;
        *puVar19 = uVar5;
        puVar19 = puVar19 + 0xf0;
      } while (uVar22 != 0);
      if (uVar20 == uVar18) goto LAB_004faefc;
    }
    lVar26 = uVar18 - uVar20;
    puVar19 = (undefined1 *)(lVar15 + uVar20 * 0x78 + 0x72);
    do {
      lVar26 = lVar26 + -1;
      *puVar19 = uVar5;
      puVar19 = puVar19 + 0x78;
    } while (lVar26 != 0);
  }
LAB_004faefc:
  fVar29 = *(float *)(param_1 + 0x80);
  fVar13 = fVar29 + 1.0;
  if (fVar29 + 1.0 < *(float *)(param_1 + 0x124)) {
    fVar13 = *(float *)(param_1 + 0x124);
  }
  fVar30 = *(float *)(param_1 + 0xf4);
  *(float *)(lVar25 + 0xc) = fVar13 - fVar30;
  if (iVar1 != iVar28) goto LAB_004fb034;
  fVar43 = *(float *)(param_1 + 300);
  fVar42 = *(float *)(param_1 + 0x7c);
  *(undefined1 *)(param_1 + 0x248) = 1;
  *(float *)(param_1 + 0x15c) = fVar43;
  *(float *)(param_1 + 0x13c) = fVar43;
  *(undefined2 *)(param_1 + 0x234) = *(undefined2 *)(param_1 + 0x236);
  if (fVar43 <= fVar13) {
    fVar13 = fVar43;
  }
  fVar30 = (fVar29 + *(float *)(param_1 + 0x114)) - fVar30;
  *(float *)(param_1 + 0x154) = fVar13;
  *(float *)(param_1 + 0x134) = fVar13;
  *(float *)(lVar27 + 0x11c) = fVar30;
  lVar15 = *(long *)(param_1 + 0x18);
  *(float *)(param_1 + 0x7c) = fVar30 - (fVar29 - fVar42);
  *(float *)(param_1 + 0x80) = fVar30;
  if (0 < (int)uVar3) {
    if (uVar3 == 1) {
      uVar20 = 0;
    }
    else {
      uVar20 = uVar18 & 0x7ffffffe;
      puVar21 = (undefined2 *)(lVar15 + 0xe0);
      uVar22 = uVar18 & 0x7ffffffe;
      do {
        uVar22 = uVar22 - 2;
        *(float *)(puVar21 + -0x5c) = fVar13;
        puVar21[-0x3e] = puVar21[-0x3c];
        puVar21[-2] = *puVar21;
        *(float *)(puVar21 + -0x20) = fVar13;
        puVar21 = puVar21 + 0x78;
      } while (uVar22 != 0);
      if (uVar20 == uVar18) goto LAB_004faff0;
    }
    lVar25 = uVar18 - uVar20;
    puVar21 = (undefined2 *)(lVar15 + uVar20 * 0x78 + 0x68);
    do {
      lVar25 = lVar25 + -1;
      *(float *)(puVar21 + -0x20) = fVar13;
      puVar21[-2] = *puVar21;
      puVar21 = puVar21 + 0x3c;
    } while (lVar25 != 0);
  }
LAB_004faff0:
  uVar12 = *(undefined8 *)(lVar15 + 0x24);
  lVar25 = *(long *)(lVar27 + 0x2c8);
  uVar31 = *(undefined4 *)(lVar15 + 0x24);
  uVar11 = *(undefined4 *)(lVar15 + 0x28);
  uVar44 = *(undefined4 *)(lVar15 + 0x2c);
  uVar48 = *(undefined4 *)(lVar15 + 0x30);
  *(undefined8 *)(lVar27 + 0x270) = *(undefined8 *)(lVar15 + 0x2c);
  *(undefined8 *)(lVar27 + 0x268) = uVar12;
  *(undefined4 *)(lVar25 + 0x60) = uVar31;
  *(undefined4 *)(lVar25 + 100) = uVar11;
  lVar15 = *(long *)(lVar25 + 0xa8) + (long)*(int *)(lVar25 + 0xa0) * 0x10;
  *(undefined4 *)(lVar25 + 0x68) = uVar44;
  *(undefined4 *)(lVar25 + 0x6c) = uVar48;
  *(undefined4 *)(lVar15 + -0x10) = uVar31;
  *(undefined4 *)(lVar15 + -0xc) = uVar11;
  *(undefined4 *)(lVar15 + -8) = uVar44;
  *(undefined4 *)(lVar15 + -4) = uVar48;
  FUN_004d2a40(*(undefined8 *)(param_1 + 0x1a0),lVar25,
               *(undefined2 *)(*(long *)(param_1 + 0x18) + 100));
LAB_004fb034:
  if ((*(byte *)(param_1 + 0x94) & 1) == 0) {
    *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + 1;
  }
  *(undefined1 *)(param_1 + 0x23a) = 0;
  if (*(long *)(lVar8 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

