// function: FUN_004d3a38
// address: 0x4d3a38
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004d3a38(byte *param_1,int param_2,uint param_3,uint *param_4,int param_5,uint param_6,
                 uint param_7,int param_8)

{
  bool bVar1;
  byte *pbVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  bool bVar14;
  bool bVar15;
  uint *puVar16;
  uint *puVar17;
  byte *pbVar18;
  uint *puVar19;
  ulong uVar20;
  long lVar21;
  uint *puVar22;
  long lVar23;
  int iVar24;
  long lVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  uint uVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined4 uVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  
  if (param_2 == param_5) {
    if (0 < param_8) {
      iVar24 = 4;
      if (param_2 != 0) {
        iVar24 = 0;
      }
      if (param_2 == 1) {
        iVar24 = 1;
      }
      uVar29 = param_8 + 1;
      do {
        memcpy(param_4,param_1,(long)(int)(param_7 * iVar24));
        uVar29 = uVar29 - 1;
        param_1 = param_1 + (int)param_3;
        param_4 = (uint *)((long)param_4 + (long)(int)param_6);
      } while (1 < uVar29);
    }
  }
  else if ((param_2 == 1) && (param_5 == 0)) {
    if ((0 < param_8) && (0 < (int)param_7)) {
      auVar30._8_8_ = 0xffffff03ffffff02;
      auVar30._0_8_ = 0xffffff01ffffff00;
      auVar31._8_8_ = 0xffffff07ffffff06;
      auVar31._0_8_ = 0xffffff05ffffff04;
      uVar26 = (ulong)param_7;
      uVar28 = uVar26 & 0x7ffffffc;
      uVar27 = uVar26 & 0x7ffffff0;
      bVar14 = param_4 < param_1 + (ulong)(param_7 - 1) + (long)(int)param_3 * (ulong)(param_8 - 1)
                                   + 1;
      bVar15 = param_1 < (byte *)((long)param_4 +
                                 (ulong)(param_7 - 1) * 4 +
                                 (long)(int)param_6 * (ulong)(param_8 - 1) + 4);
      do {
        puVar16 = param_4;
        pbVar18 = param_1;
        uVar29 = param_7;
        if (param_7 < 4 || (bVar14 && bVar15 || (int)(param_3 | param_6) < 0)) {
LAB_004d3c30:
          iVar24 = uVar29 + 1;
          do {
            iVar24 = iVar24 + -1;
            *puVar16 = (uint)*pbVar18 << 0x18 | 0xffffff;
            puVar16 = puVar16 + 1;
            pbVar18 = pbVar18 + 1;
          } while (1 < iVar24);
        }
        else if (param_7 < 0x10) {
          uVar20 = 0;
LAB_004d3bf0:
          lVar21 = uVar20 << 2;
          puVar16 = param_4 + uVar28;
          pbVar18 = param_1 + uVar28;
          do {
            uVar32 = *(undefined4 *)(param_1 + uVar20);
            uVar20 = uVar20 + 4;
            auVar35._0_8_ =
                 CONCAT17((char)((uint)uVar32 >> 8),
                          CONCAT16(0xff,CONCAT15(0xff,CONCAT14(0xff,CONCAT13((char)uVar32,0xffffff))
                                                )));
            auVar35[8] = 0xff;
            auVar35[9] = 0xff;
            auVar35[10] = 0xff;
            auVar35[0xb] = (char)((uint)uVar32 >> 0x10);
            auVar35[0xc] = 0xff;
            auVar35[0xd] = 0xff;
            auVar35[0xe] = 0xff;
            auVar35[0xf] = (char)((uint)uVar32 >> 0x18);
            *(long *)((byte *)((long)param_4 + lVar21) + 8) = auVar35._8_8_;
            *(undefined8 *)((long)param_4 + lVar21) = auVar35._0_8_;
            lVar21 = lVar21 + 0x10;
          } while (uVar28 != uVar20);
          uVar29 = param_7 - (int)uVar28;
          if (uVar28 != uVar26) goto LAB_004d3c30;
        }
        else {
          uVar20 = 0;
          do {
            auVar33 = *(undefined1 (*) [16])(param_1 + uVar20);
            uVar20 = uVar20 + 0x10;
            auVar4._8_4_ = 0xffffff0e;
            auVar4._0_8_ = 0xffffff0dffffff0c;
            auVar4._12_4_ = 0xffffff0f;
            auVar36 = a64_TBL(ZEXT816(0),auVar33,auVar4);
            auVar3._8_4_ = 0xffffff0a;
            auVar3._0_8_ = 0xffffff09ffffff08;
            auVar3._12_4_ = 0xffffff0b;
            auVar37 = a64_TBL(ZEXT816(0),auVar33,auVar3);
            auVar38 = a64_TBL(ZEXT816(0),auVar33,auVar31);
            auVar33 = a64_TBL(ZEXT816(0),auVar33,auVar30);
            auVar34._0_8_ =
                 CONCAT17(auVar33[4],
                          CONCAT16(0xff,CONCAT15(0xff,CONCAT14(0xff,CONCAT13(auVar33[0],0xffffff))))
                         );
            auVar34[8] = 0xff;
            auVar34[9] = 0xff;
            auVar34[10] = 0xff;
            auVar34[0xb] = auVar33[8];
            auVar34[0xc] = 0xff;
            auVar34[0xd] = 0xff;
            auVar34[0xf] = auVar33[0xc];
            auVar34[0xe] = 0xff;
            *(byte *)(puVar16 + 10) = 0xff;
            *(byte *)((long)puVar16 + 0x29) = 0xff;
            *(byte *)((long)puVar16 + 0x2a) = 0xff;
            *(byte *)((long)puVar16 + 0x2b) = auVar37[8];
            *(byte *)(puVar16 + 0xb) = 0xff;
            *(byte *)((long)puVar16 + 0x2d) = 0xff;
            *(byte *)((long)puVar16 + 0x2e) = 0xff;
            *(byte *)((long)puVar16 + 0x2f) = auVar37[0xc];
            *(byte *)(puVar16 + 8) = 0xff;
            *(byte *)((long)puVar16 + 0x21) = 0xff;
            *(byte *)((long)puVar16 + 0x22) = 0xff;
            *(byte *)((long)puVar16 + 0x23) = auVar37[0];
            *(byte *)(puVar16 + 9) = 0xff;
            *(byte *)((long)puVar16 + 0x25) = 0xff;
            *(byte *)((long)puVar16 + 0x26) = 0xff;
            *(byte *)((long)puVar16 + 0x27) = auVar37[4];
            *(byte *)(puVar16 + 0xe) = 0xff;
            *(byte *)((long)puVar16 + 0x39) = 0xff;
            *(byte *)((long)puVar16 + 0x3a) = 0xff;
            *(byte *)((long)puVar16 + 0x3b) = auVar36[8];
            *(byte *)(puVar16 + 0xf) = 0xff;
            *(byte *)((long)puVar16 + 0x3d) = 0xff;
            *(byte *)((long)puVar16 + 0x3e) = 0xff;
            *(byte *)((long)puVar16 + 0x3f) = auVar36[0xc];
            *(byte *)(puVar16 + 0xc) = 0xff;
            *(byte *)((long)puVar16 + 0x31) = 0xff;
            *(byte *)((long)puVar16 + 0x32) = 0xff;
            *(byte *)((long)puVar16 + 0x33) = auVar36[0];
            *(byte *)(puVar16 + 0xd) = 0xff;
            *(byte *)((long)puVar16 + 0x35) = 0xff;
            *(byte *)((long)puVar16 + 0x36) = 0xff;
            *(byte *)((long)puVar16 + 0x37) = auVar36[4];
            *(long *)(puVar16 + 2) = auVar34._8_8_;
            *(undefined8 *)puVar16 = auVar34._0_8_;
            *(byte *)(puVar16 + 6) = 0xff;
            *(byte *)((long)puVar16 + 0x19) = 0xff;
            *(byte *)((long)puVar16 + 0x1a) = 0xff;
            *(byte *)((long)puVar16 + 0x1b) = auVar38[8];
            *(byte *)(puVar16 + 7) = 0xff;
            *(byte *)((long)puVar16 + 0x1d) = 0xff;
            *(byte *)((long)puVar16 + 0x1e) = 0xff;
            *(byte *)((long)puVar16 + 0x1f) = auVar38[0xc];
            *(byte *)(puVar16 + 4) = 0xff;
            *(byte *)((long)puVar16 + 0x11) = 0xff;
            *(byte *)((long)puVar16 + 0x12) = 0xff;
            *(byte *)((long)puVar16 + 0x13) = auVar38[0];
            *(byte *)(puVar16 + 5) = 0xff;
            *(byte *)((long)puVar16 + 0x15) = 0xff;
            *(byte *)((long)puVar16 + 0x16) = 0xff;
            *(byte *)((long)puVar16 + 0x17) = auVar38[4];
            puVar16 = puVar16 + 0x10;
          } while (uVar27 != uVar20);
          if (uVar27 != uVar26) {
            uVar20 = uVar26 & 0x7ffffff0;
            if ((param_7 & 0xc) == 0) {
              puVar16 = param_4 + uVar27;
              pbVar18 = param_1 + uVar27;
              uVar29 = param_7 - (int)uVar27;
              goto LAB_004d3c30;
            }
            goto LAB_004d3bf0;
          }
        }
        iVar24 = param_8 + -1;
        param_1 = param_1 + (int)param_3;
        param_4 = (uint *)((long)param_4 + (long)(int)param_6);
        bVar1 = 0 < param_8;
        param_8 = iVar24;
      } while (iVar24 != 0 && bVar1);
    }
  }
  else if ((param_2 == 0) && (((param_5 == 1 && (0 < param_8)) && (0 < (int)param_7)))) {
    lVar21 = (long)(int)param_3;
    lVar25 = (long)(int)param_6;
    puVar16 = (uint *)(param_1 + 0x40);
    puVar17 = param_4 + 4;
    uVar26 = (ulong)param_7;
    bVar14 = param_4 < param_1 + (ulong)(param_7 - 1) * 4 + lVar21 * (ulong)(param_8 - 1) + 4;
    uVar27 = uVar26 & 0x7fffffe0;
    bVar15 = param_1 < (byte *)((long)param_4 +
                               (ulong)(param_7 - 1) + lVar25 * (ulong)(param_8 - 1) + 1);
    uVar28 = uVar26 & 0x7ffffffc;
    do {
      puVar19 = param_4;
      pbVar18 = param_1;
      uVar29 = param_7;
      if (param_7 < 4 || (bVar14 && bVar15 || (int)(param_3 | param_6) < 0)) {
LAB_004d3dc8:
        iVar24 = uVar29 + 1;
        do {
          pbVar2 = pbVar18 + 3;
          iVar24 = iVar24 + -1;
          pbVar18 = pbVar18 + 4;
          *(byte *)puVar19 = *pbVar2;
          puVar19 = (uint *)((long)puVar19 + 1);
        } while (1 < iVar24);
      }
      else if (param_7 < 0x20) {
        uVar20 = 0;
LAB_004d3d8c:
        lVar23 = uVar20 << 2;
        puVar19 = (uint *)((long)param_4 + uVar28);
        pbVar18 = param_1 + uVar28 * 4;
        do {
          lVar10 = lVar23 + 3;
          lVar11 = lVar23 + 7;
          lVar12 = lVar23 + 0xb;
          lVar13 = lVar23 + 0xf;
          lVar23 = lVar23 + 0x10;
          *(uint *)((long)param_4 + uVar20) =
               CONCAT13(param_1[lVar13],
                        CONCAT12(param_1[lVar12],CONCAT11(param_1[lVar11],param_1[lVar10])));
          uVar20 = uVar20 + 4;
        } while (uVar28 != uVar20);
        uVar29 = param_7 - (int)uVar28;
        if (uVar28 != uVar26) goto LAB_004d3dc8;
      }
      else {
        uVar20 = uVar26 & 0x7fffffe0;
        puVar19 = puVar17;
        puVar22 = puVar16;
        do {
          uVar20 = uVar20 - 0x20;
          auVar33 = *(undefined1 (*) [16])(puVar22 + -0x10);
          auVar39._0_4_ = auVar33._0_4_ >> 0x18;
          auVar39._4_4_ = auVar33._4_4_ >> 0x18;
          auVar39._8_4_ = auVar33._8_4_ >> 0x18;
          auVar39._12_4_ = auVar33._12_4_ >> 0x18;
          auVar33[8] = 0x20;
          auVar33._0_8_ = 0x1c1814100c080400;
          auVar33[9] = 0x24;
          auVar33[10] = 0x28;
          auVar33[0xb] = 0x2c;
          auVar33[0xc] = 0x30;
          auVar33[0xd] = 0x34;
          auVar33[0xe] = 0x38;
          auVar33[0xf] = 0x3c;
          auVar37._4_4_ = puVar22[-0xb] >> 0x18;
          auVar37._0_4_ = puVar22[-0xc] >> 0x18;
          auVar37._8_4_ = puVar22[-10] >> 0x18;
          auVar37._12_4_ = puVar22[-9] >> 0x18;
          auVar38._4_4_ = puVar22[-7] >> 0x18;
          auVar38._0_4_ = puVar22[-8] >> 0x18;
          auVar38._8_4_ = puVar22[-6] >> 0x18;
          auVar38._12_4_ = puVar22[-5] >> 0x18;
          auVar5._4_4_ = puVar22[-3] >> 0x18;
          auVar5._0_4_ = puVar22[-4] >> 0x18;
          auVar5._8_4_ = puVar22[-2] >> 0x18;
          auVar5._12_4_ = puVar22[-1] >> 0x18;
          auVar33 = a64_TBL(ZEXT816(0),auVar39,auVar37,auVar38,auVar5,auVar33);
          auVar36[8] = 0x20;
          auVar36._0_8_ = 0x1c1814100c080400;
          auVar36[9] = 0x24;
          auVar36[10] = 0x28;
          auVar36[0xb] = 0x2c;
          auVar36[0xc] = 0x30;
          auVar36[0xd] = 0x34;
          auVar36[0xe] = 0x38;
          auVar36[0xf] = 0x3c;
          auVar6._4_4_ = puVar22[1] >> 0x18;
          auVar6._0_4_ = *puVar22 >> 0x18;
          auVar6._8_4_ = puVar22[2] >> 0x18;
          auVar6._12_4_ = puVar22[3] >> 0x18;
          auVar7._4_4_ = puVar22[5] >> 0x18;
          auVar7._0_4_ = puVar22[4] >> 0x18;
          auVar7._8_4_ = puVar22[6] >> 0x18;
          auVar7._12_4_ = puVar22[7] >> 0x18;
          auVar8._4_4_ = (uint)((ulong)*(undefined8 *)(puVar22 + 8) >> 0x38);
          auVar8._0_4_ = (uint)*(undefined8 *)(puVar22 + 8) >> 0x18;
          auVar8._8_4_ = (uint)*(undefined8 *)(puVar22 + 10) >> 0x18;
          auVar8._12_4_ = (uint)((ulong)*(undefined8 *)(puVar22 + 10) >> 0x38);
          auVar9._4_4_ = (uint)((ulong)*(undefined8 *)(puVar22 + 0xc) >> 0x38);
          auVar9._0_4_ = (uint)*(undefined8 *)(puVar22 + 0xc) >> 0x18;
          auVar9._8_4_ = (uint)*(undefined8 *)(puVar22 + 0xe) >> 0x18;
          auVar9._12_4_ = (uint)((ulong)*(undefined8 *)(puVar22 + 0xe) >> 0x38);
          auVar36 = a64_TBL(ZEXT816(0),auVar6,auVar7,auVar8,auVar9,auVar36);
          *(long *)(puVar19 + -2) = auVar33._8_8_;
          *(long *)(puVar19 + -4) = auVar33._0_8_;
          *(long *)(puVar19 + 2) = auVar36._8_8_;
          *(long *)puVar19 = auVar36._0_8_;
          puVar19 = puVar19 + 8;
          puVar22 = puVar22 + 0x20;
        } while (uVar20 != 0);
        if (uVar27 != uVar26) {
          uVar20 = uVar26 & 0x7fffffe0;
          if ((param_7 & 0x1c) == 0) {
            puVar19 = (uint *)((long)param_4 + uVar27);
            pbVar18 = param_1 + uVar27 * 4;
            uVar29 = param_7 - (int)uVar27;
            goto LAB_004d3dc8;
          }
          goto LAB_004d3d8c;
        }
      }
      iVar24 = param_8 + -1;
      param_1 = param_1 + lVar21;
      param_4 = (uint *)((long)param_4 + lVar25);
      puVar16 = (uint *)((long)puVar16 + lVar21);
      puVar17 = (uint *)((long)puVar17 + lVar25);
      bVar1 = 0 < param_8;
      param_8 = iVar24;
    } while (iVar24 != 0 && bVar1);
  }
  return;
}

