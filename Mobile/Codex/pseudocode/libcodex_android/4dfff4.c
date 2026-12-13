// function: FUN_004dfff4
// address: 0x4dfff4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004dfff4(long param_1,undefined8 param_2,long param_3,undefined8 param_4,ushort *param_5,
                 undefined8 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined1 (*pauVar1) [16];
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  ushort uVar13;
  ushort uVar14;
  uint uVar15;
  ulong uVar16;
  uint uVar17;
  byte *pbVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  byte *pbVar22;
  uint uVar23;
  ulong uVar24;
  uint uVar25;
  uint uVar26;
  undefined1 (*pauVar27) [16];
  long lVar28;
  undefined1 uVar29;
  float fVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined4 uVar37;
  float fVar38;
  ulong uVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  ulong uVar44;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  
  lVar28 = *(long *)(param_1 + 0x38);
  FUN_004d3a38(param_6,param_7,param_8,
               *(long *)(lVar28 + 0x30) +
               (long)(int)(((uint)*param_5 + *(int *)(lVar28 + 0x24) * (uint)param_5[1]) *
                          *(int *)(lVar28 + 0x2c)),*(undefined4 *)(lVar28 + 0x20),
               *(int *)(lVar28 + 0x2c) * *(int *)(lVar28 + 0x24),param_5[2],param_5[3]);
  fVar30 = *(float *)(param_3 + 0x6c);
  uVar13 = *param_5;
  uVar14 = param_5[1];
  uVar2 = param_5[2];
  uVar16 = (ulong)uVar2;
  uVar3 = param_5[3];
  uVar17 = (uint)uVar3;
  if (fVar30 != 1.0) {
    lVar21 = (long)(int)(((uint)uVar13 + *(int *)(lVar28 + 0x24) * (uint)uVar14) *
                        *(int *)(lVar28 + 0x2c));
    iVar4 = *(int *)(lVar28 + 0x2c) * *(int *)(lVar28 + 0x24);
    pbVar18 = (byte *)(*(long *)(lVar28 + 0x30) + lVar21);
    uVar15 = (uint)uVar2;
    if (*(int *)(lVar28 + 0x20) == 0) {
      if ((uVar3 != 0) && (uVar15 != 0)) {
        uVar24 = uVar16 & 0xfff8;
        pauVar1 = (undefined1 (*) [16])(lVar21 + *(long *)(lVar28 + 0x30) + 0x10);
        uVar23 = (uint)uVar3;
        do {
          pbVar22 = pbVar18;
          uVar25 = (uint)uVar2;
          if (uVar15 < 8) {
LAB_004e02d8:
            uVar25 = uVar25 + 1;
            do {
              uVar25 = uVar25 - 1;
              fVar38 = (float)NEON_ucvtf((uint)pbVar22[3]);
              uVar26 = (uint)(fVar30 * fVar38);
              if (0xfe < uVar26) {
                uVar26 = 0xff;
              }
              pbVar22[3] = (byte)uVar26;
              pbVar22 = pbVar22 + 4;
            } while (1 < uVar25);
          }
          else {
            pbVar22 = pbVar18 + uVar24 * 4;
            uVar19 = uVar16 & 0xfff8;
            pauVar27 = pauVar1;
            do {
              auVar31 = pauVar27[-1];
              auVar32 = *pauVar27;
              uVar19 = uVar19 - 8;
              auVar47._0_4_ = auVar31._0_4_ >> 0x18;
              auVar47._4_4_ = auVar31._4_4_ >> 0x18;
              auVar47._8_4_ = auVar31._8_4_ >> 0x18;
              auVar47._12_4_ = auVar31._12_4_ >> 0x18;
              auVar35._0_4_ = auVar32._0_4_ >> 0x18;
              auVar35._4_4_ = auVar32._4_4_ >> 0x18;
              auVar35._8_4_ = auVar32._8_4_ >> 0x18;
              auVar35._12_4_ = auVar32._12_4_ >> 0x18;
              auVar42 = NEON_ucvtf(auVar47,4);
              auVar45 = NEON_ucvtf(auVar35,4);
              auVar50._0_4_ = (int)(auVar42._0_4_ * fVar30);
              auVar50._4_4_ = (int)(auVar42._4_4_ * fVar30);
              auVar50._8_4_ = (int)(auVar42._8_4_ * fVar30);
              auVar50._12_4_ = (int)(auVar42._12_4_ * fVar30);
              auVar36._0_4_ = (int)(auVar45._0_4_ * fVar30);
              auVar36._4_4_ = (int)(auVar45._4_4_ * fVar30);
              auVar36._8_4_ = (int)(auVar45._8_4_ * fVar30);
              auVar36._12_4_ = (int)(auVar45._12_4_ * fVar30);
              auVar42._8_8_ = 0xff000000ff;
              auVar42._0_8_ = 0xff000000ff;
              auVar42 = NEON_umin(auVar50,auVar42,4);
              auVar45._8_8_ = 0xff000000ff;
              auVar45._0_8_ = 0xff000000ff;
              auVar45 = NEON_umin(auVar36,auVar45,4);
              auVar42 = NEON_sli(auVar31,auVar42,0x18,4);
              auVar45 = NEON_sli(auVar32,auVar45,0x18,4);
              *(long *)(pauVar27[-1] + 8) = auVar42._8_8_;
              *(long *)pauVar27[-1] = auVar42._0_8_;
              *(long *)(*pauVar27 + 8) = auVar45._8_8_;
              *(long *)*pauVar27 = auVar45._0_8_;
              pauVar27 = pauVar27 + 2;
            } while (uVar19 != 0);
            uVar25 = uVar15 - (int)uVar24;
            if (uVar24 != uVar16) goto LAB_004e02d8;
          }
          if (uVar23 - 1 == 0 || (int)uVar23 < 1) break;
          pbVar18 = pbVar18 + iVar4;
          pauVar1 = (undefined1 (*) [16])(*pauVar1 + iVar4);
          uVar23 = uVar23 - 1;
        } while( true );
      }
    }
    else if (((*(int *)(lVar28 + 0x20) == 1) && (uVar3 != 0)) && (uVar2 != 0)) {
      auVar31._8_8_ = 0xffffff03ffffff02;
      auVar31._0_8_ = 0xffffff01ffffff00;
      auVar32._8_8_ = 0xffffff07ffffff06;
      auVar32._0_8_ = 0xffffff05ffffff04;
      auVar33._8_8_ = 0xffffff0bffffff0a;
      auVar33._0_8_ = 0xffffff09ffffff08;
      auVar34._8_8_ = 0xffffff0fffffff0e;
      auVar34._0_8_ = 0xffffff0dffffff0c;
      uVar19 = uVar16 & 0xfff0;
      uVar20 = uVar16 & 0xfffc;
      pbVar22 = pbVar18;
      uVar24 = uVar16;
      if (uVar2 < 4) goto LAB_004e01ec;
      do {
        if (uVar15 < 0x10) {
          uVar24 = 0;
LAB_004e01a8:
          do {
            uVar37 = *(undefined4 *)(pbVar18 + uVar24);
            uVar29 = (undefined1)((uint)uVar37 >> 8);
            auVar41._6_2_ = 0;
            auVar41._0_6_ =
                 (uint6)CONCAT14(uVar29,(uint)CONCAT12(uVar29,(ushort)(byte)uVar37)) &
                 0xffff0000ffff;
            auVar41[8] = (char)((uint)uVar37 >> 0x10);
            auVar41._9_3_ = 0;
            auVar41[0xc] = (char)((uint)uVar37 >> 0x18);
            auVar41._13_3_ = 0;
            auVar42 = NEON_ucvtf(auVar41,4);
            auVar43._0_4_ = (int)(auVar42._0_4_ * fVar30);
            auVar43._4_4_ = (int)(auVar42._4_4_ * fVar30);
            auVar43._8_4_ = (int)(auVar42._8_4_ * fVar30);
            auVar43._12_4_ = (int)(auVar42._12_4_ * fVar30);
            auVar5._8_8_ = 0xff000000ff;
            auVar5._0_8_ = 0xff000000ff;
            auVar42 = NEON_umin(auVar43,auVar5,4);
            *(uint *)(pbVar18 + uVar24) =
                 CONCAT13(auVar42[0xc],CONCAT12(auVar42[8],CONCAT11(auVar42[4],auVar42[0])));
            uVar24 = uVar24 + 4;
          } while (uVar20 != uVar24);
          pbVar22 = pbVar18 + uVar20;
          uVar24 = (ulong)(uVar15 - (int)uVar20);
          if (uVar20 == uVar16) goto LAB_004e0218;
        }
        else {
          uVar24 = 0;
          do {
            auVar42 = *(undefined1 (*) [16])(pbVar18 + uVar24);
            auVar45 = a64_TBL(ZEXT816(0),auVar42,auVar33);
            auVar47 = a64_TBL(ZEXT816(0),auVar42,auVar34);
            auVar50 = a64_TBL(ZEXT816(0),auVar42,auVar31);
            auVar42 = a64_TBL(ZEXT816(0),auVar42,auVar32);
            auVar47 = NEON_ucvtf(auVar47,4);
            auVar45 = NEON_ucvtf(auVar45,4);
            auVar50 = NEON_ucvtf(auVar50,4);
            auVar42 = NEON_ucvtf(auVar42,4);
            auVar48._0_4_ = (int)(auVar47._0_4_ * fVar30);
            auVar48._4_4_ = (int)(auVar47._4_4_ * fVar30);
            auVar48._8_4_ = (int)(auVar47._8_4_ * fVar30);
            auVar48._12_4_ = (int)(auVar47._12_4_ * fVar30);
            auVar46._0_4_ = (int)(auVar45._0_4_ * fVar30);
            auVar46._4_4_ = (int)(auVar45._4_4_ * fVar30);
            auVar46._8_4_ = (int)(auVar45._8_4_ * fVar30);
            auVar46._12_4_ = (int)(auVar45._12_4_ * fVar30);
            auVar51._0_4_ = (int)(auVar50._0_4_ * fVar30);
            auVar51._4_4_ = (int)(auVar50._4_4_ * fVar30);
            auVar51._8_4_ = (int)(auVar50._8_4_ * fVar30);
            auVar51._12_4_ = (int)(auVar50._12_4_ * fVar30);
            auVar40._0_4_ = (int)(auVar42._0_4_ * fVar30);
            auVar40._4_4_ = (int)(auVar42._4_4_ * fVar30);
            auVar40._8_4_ = (int)(auVar42._8_4_ * fVar30);
            auVar40._12_4_ = (int)(auVar42._12_4_ * fVar30);
            auVar6._8_8_ = 0xff000000ff;
            auVar6._0_8_ = 0xff000000ff;
            auVar47 = NEON_umin(auVar48,auVar6,4);
            auVar7._8_8_ = 0xff000000ff;
            auVar7._0_8_ = 0xff000000ff;
            auVar45 = NEON_umin(auVar46,auVar7,4);
            auVar8._8_8_ = 0xff000000ff;
            auVar8._0_8_ = 0xff000000ff;
            auVar50 = NEON_umin(auVar51,auVar8,4);
            auVar9._8_8_ = 0xff000000ff;
            auVar9._0_8_ = 0xff000000ff;
            auVar42 = NEON_umin(auVar40,auVar9,4);
            uVar44 = CONCAT26(auVar45._12_2_,
                              CONCAT24(auVar45._8_2_,CONCAT22(auVar45._4_2_,auVar45._0_2_))) &
                     0xff00ff00ff00ff;
            uVar39 = CONCAT26(auVar50._12_2_,
                              CONCAT24(auVar50._8_2_,CONCAT22(auVar50._4_2_,auVar50._0_2_))) &
                     0xff00ff00ff00ff;
            auVar52._6_2_ = 0;
            auVar52._0_6_ = CONCAT24(auVar42._4_2_,(uint)(auVar42._0_2_ & 0xff)) & 0xffffffffff;
            auVar52._8_2_ = auVar42._8_2_ & 0xff;
            auVar52._10_2_ = 0;
            auVar52._12_2_ = auVar42._12_2_ & 0xff;
            auVar52._14_2_ = 0;
            auVar11._2_2_ = 0;
            auVar11._0_2_ = (ushort)uVar44;
            auVar49._2_2_ = 0;
            auVar49._0_2_ = (ushort)uVar39;
            auVar49._4_2_ = (short)(uVar39 >> 0x10);
            auVar49._6_2_ = 0;
            auVar49._8_2_ = (short)(uVar39 >> 0x20);
            auVar49._10_2_ = 0;
            auVar49._12_2_ = (short)(uVar39 >> 0x30);
            auVar49._14_2_ = 0;
            auVar10._8_8_ = 0x3c3834302c282420;
            auVar10._0_8_ = 0x1c1814100c080400;
            auVar11._4_2_ = (short)(uVar44 >> 0x10);
            auVar11._6_2_ = 0;
            auVar11._8_2_ = (short)(uVar44 >> 0x20);
            auVar11._10_2_ = 0;
            auVar11._12_2_ = (short)(uVar44 >> 0x30);
            auVar11._14_2_ = 0;
            auVar12._6_2_ = 0;
            auVar12._0_6_ = CONCAT24(auVar47._4_2_,(uint)(auVar47._0_2_ & 0xff)) & 0xffffffffff;
            auVar12._8_2_ = auVar47._8_2_ & 0xff;
            auVar12._10_2_ = 0;
            auVar12._12_2_ = auVar47._12_2_ & 0xff;
            auVar12._14_2_ = 0;
            auVar42 = a64_TBL(ZEXT816(0),auVar49,auVar52,auVar11,auVar12,auVar10);
            *(long *)(pbVar18 + uVar24 + 8) = auVar42._8_8_;
            *(long *)(pbVar18 + uVar24) = auVar42._0_8_;
            uVar24 = uVar24 + 0x10;
          } while (uVar19 != uVar24);
          if (uVar19 == uVar16) goto LAB_004e0218;
          uVar24 = uVar16 & 0xfff0;
          if ((uVar2 & 0xc) != 0) goto LAB_004e01a8;
          pbVar22 = pbVar18 + uVar19;
          uVar24 = (ulong)(uVar15 - (int)uVar19);
        }
LAB_004e01ec:
        do {
          uVar23 = (int)uVar24 + 1;
          do {
            uVar23 = uVar23 - 1;
            fVar38 = (float)NEON_ucvtf((uint)*pbVar22);
            uVar25 = (uint)(fVar30 * fVar38);
            if (0xfe < uVar25) {
              uVar25 = 0xff;
            }
            *pbVar22 = (byte)uVar25;
            pbVar22 = pbVar22 + 1;
          } while (1 < uVar23);
LAB_004e0218:
          uVar23 = uVar17 - 1;
          if (uVar23 == 0 || (int)uVar17 < 1) {
            uVar13 = *param_5;
            uVar14 = param_5[1];
            uVar16 = (ulong)param_5[2];
            uVar17 = (uint)param_5[3];
            goto LAB_004e033c;
          }
          pbVar18 = pbVar18 + iVar4;
          pbVar22 = pbVar18;
          uVar24 = uVar16;
          uVar17 = uVar23;
        } while (uVar15 < 4);
      } while( true );
    }
  }
LAB_004e033c:
  FUN_004d3e0c(lVar28,uVar13,uVar14,uVar16,uVar17);
  *(undefined1 *)(param_1 + 0x52) = 0;
  return;
}

