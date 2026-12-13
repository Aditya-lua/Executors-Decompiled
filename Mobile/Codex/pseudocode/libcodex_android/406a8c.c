// function: FUN_00406a8c
// address: 0x406a8c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00406a8c(long param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  void *pvVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  double dVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  uint5 uVar16;
  bool bVar17;
  bool bVar18;
  undefined4 uVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  ulong extraout_x1;
  ulong extraout_x1_00;
  uint uVar24;
  long lVar25;
  long lVar26;
  uint uVar27;
  uint uVar28;
  long *plVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  long lVar47;
  uint uVar48;
  undefined1 extraout_b0;
  undefined1 extraout_var;
  undefined1 extraout_var_00;
  undefined1 extraout_var_01;
  undefined1 extraout_var_02;
  undefined1 extraout_var_03;
  undefined1 extraout_var_04;
  undefined1 extraout_var_05;
  undefined1 auVar49 [16];
  byte local_170 [16];
  void *local_160;
  byte local_158 [16];
  void *local_148;
  byte local_140 [16];
  void *local_130;
  long local_128;
  long lStack_120;
  undefined8 local_118;
  undefined8 local_110;
  ulong local_108;
  void *local_100;
  uint local_f0;
  ushort local_ec;
  uint local_e0;
  undefined1 local_dc;
  ulong local_d0;
  ulong uStack_c8;
  ulong local_c0;
  undefined8 local_b0;
  uint5 local_a0;
  uint3 uStack_9b;
  uint local_98;
  undefined1 uStack_94;
  long local_88;
  
  lVar10 = tpidr_el0;
  local_88 = *(long *)(lVar10 + 0x28);
  if ((param_1 != 0) && (plVar29 = (long *)(param_1 + 0x48), *plVar29 != 0)) {
    FUN_0081de60(&DAT_008821b0);
    lVar25 = DAT_00882278;
    lVar26 = DAT_00882170;
    lVar47 = *plVar29;
    FUN_0081de8c(&DAT_008821b0);
    if ((lVar26 != lVar47) || (lVar25 != 0)) {
      FUN_00408ab8(param_1);
      lVar26 = *(long *)(param_1 + 0x10);
      if (lVar26 != 0) {
        if (*(long *)(lVar26 + 0x58) == 0) {
          if (*(int *)(lVar26 + 0x40) == 2) {
            FUN_0081de60(&DAT_008821b0);
                    /* try { // try from 00406f9c to 00406fab has its CatchHandler @ 00408a60 */
            FUN_0026b214(&DAT_008821d8,plVar29,plVar29);
            FUN_0081de8c(&DAT_008821b0);
            if ((extraout_x1 & 1) != 0) {
              uVar43 = 0x93ad20e9;
              uVar36 = 0xbbe22926;
              uVar41 = 0x1238e50e;
              uVar28 = 0x4bee3988;
              uVar46 = 0x7b03ee4a;
              uVar45 = 0xc25665ba;
              uVar44 = 0x754a8186;
              uVar48 = 0xf4dac623;
              uVar19 = FUN_004127cc(param_1);
              FUN_00412210(param_1,0x14);
              uVar30 = 0;
              uVar27 = 5;
              uVar31 = 0xf6ecf9fe;
              uVar32 = 0x12461542;
              iVar21 = 10;
              uVar38 = 0x61707865;
              uVar34 = 0x3320646e;
              uVar22 = 0x79622d32;
              uVar23 = 0x6b206574;
              local_dc = 0;
              uVar39 = uVar36;
              uVar33 = uVar45;
              uVar35 = uVar28;
              uVar24 = uVar46;
              uVar20 = uVar41;
              uVar37 = uVar44;
              uVar40 = uVar48;
              uVar42 = uVar43;
              do {
                uVar30 = uVar30 ^ uVar38 + uVar39;
                uVar31 = uVar31 ^ uVar22 + uVar20;
                uVar32 = uVar32 ^ uVar34 + uVar35;
                uVar6 = uVar30 >> 0x10 | uVar30 << 0x10;
                uVar27 = uVar27 ^ uVar23 + uVar42;
                uVar7 = uVar31 >> 0x10 | uVar31 << 0x10;
                uVar8 = uVar32 >> 0x10 | uVar32 << 0x10;
                uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
                uVar33 = uVar6 + uVar33;
                iVar21 = iVar21 + -1;
                uVar37 = uVar7 + uVar37;
                uVar24 = uVar8 + uVar24;
                uVar30 = uVar33 ^ uVar39;
                uVar31 = uVar37 ^ uVar20;
                uVar40 = uVar27 + uVar40;
                uVar32 = uVar24 ^ uVar35;
                uVar9 = uVar30 >> 0x14 | uVar30 << 0xc;
                uVar30 = uVar40 ^ uVar42;
                uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
                uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
                uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
                uVar34 = uVar32 + uVar34 + uVar35;
                uVar38 = uVar9 + uVar38 + uVar39;
                uVar22 = uVar31 + uVar22 + uVar20;
                uVar23 = uVar30 + uVar23 + uVar42;
                uVar8 = uVar34 ^ uVar8;
                uVar7 = uVar22 ^ uVar7;
                uVar27 = uVar23 ^ uVar27;
                uVar6 = uVar38 ^ uVar6;
                uVar35 = uVar8 >> 0x18 | uVar8 << 8;
                uVar42 = uVar7 >> 0x18 | uVar7 << 8;
                uVar27 = uVar27 >> 0x18 | uVar27 << 8;
                uVar20 = uVar6 >> 0x18 | uVar6 << 8;
                uVar24 = uVar35 + uVar24;
                uVar37 = uVar42 + uVar37;
                uVar40 = uVar27 + uVar40;
                uVar33 = uVar20 + uVar33;
                uVar32 = uVar24 ^ uVar32;
                uVar31 = uVar37 ^ uVar31;
                uVar30 = uVar40 ^ uVar30;
                uVar9 = uVar33 ^ uVar9;
                uVar32 = uVar32 >> 0x19 | uVar32 << 7;
                uVar31 = uVar31 >> 0x19 | uVar31 << 7;
                uVar30 = uVar30 >> 0x19 | uVar30 << 7;
                uVar39 = uVar9 >> 0x19 | uVar9 << 7;
                uVar38 = uVar32 + uVar38;
                uVar34 = uVar31 + uVar34;
                uVar22 = uVar30 + uVar22;
                uVar23 = uVar23 + uVar39;
                uVar27 = uVar27 ^ uVar38;
                uVar20 = uVar34 ^ uVar20;
                uVar35 = uVar22 ^ uVar35;
                uVar8 = uVar27 >> 0x10 | uVar27 << 0x10;
                uVar42 = uVar23 ^ uVar42;
                uVar27 = uVar20 >> 0x10 | uVar20 << 0x10;
                uVar20 = uVar35 >> 0x10 | uVar35 << 0x10;
                uVar35 = uVar42 >> 0x10 | uVar42 << 0x10;
                uVar37 = uVar8 + uVar37;
                uVar40 = uVar27 + uVar40;
                uVar33 = uVar20 + uVar33;
                uVar32 = uVar37 ^ uVar32;
                uVar31 = uVar40 ^ uVar31;
                uVar30 = uVar33 ^ uVar30;
                uVar24 = uVar35 + uVar24;
                uVar42 = uVar31 >> 0x14 | uVar31 << 0xc;
                uVar39 = uVar24 ^ uVar39;
                uVar7 = uVar32 >> 0x14 | uVar32 << 0xc;
                uVar6 = uVar30 >> 0x14 | uVar30 << 0xc;
                uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
                uVar34 = uVar42 + uVar34;
                uVar38 = uVar7 + uVar38;
                uVar22 = uVar6 + uVar22;
                uVar27 = uVar34 ^ uVar27;
                uVar23 = uVar39 + uVar23;
                uVar8 = uVar38 ^ uVar8;
                uVar20 = uVar22 ^ uVar20;
                uVar35 = uVar23 ^ uVar35;
                uVar30 = uVar27 >> 0x18 | uVar27 << 8;
                uVar27 = uVar8 >> 0x18 | uVar8 << 8;
                uVar32 = uVar20 >> 0x18 | uVar20 << 8;
                uVar31 = uVar35 >> 0x18 | uVar35 << 8;
                uVar40 = uVar30 + uVar40;
                uVar37 = uVar27 + uVar37;
                uVar33 = uVar32 + uVar33;
                uVar42 = uVar40 ^ uVar42;
                uVar24 = uVar31 + uVar24;
                uVar7 = uVar37 ^ uVar7;
                uVar6 = uVar33 ^ uVar6;
                uVar20 = uVar42 >> 0x19 | uVar42 << 7;
                uVar39 = uVar24 ^ uVar39;
                uVar35 = uVar7 >> 0x19 | uVar7 << 7;
                uVar42 = uVar6 >> 0x19 | uVar6 << 7;
                uVar39 = uVar39 >> 0x19 | uVar39 << 7;
              } while (iVar21 != 0);
              iVar21 = uVar38 + 0x61707865;
              auVar49[4] = (char)iVar21;
              auVar49._0_4_ = iVar21;
              auVar49[5] = (char)((uint)iVar21 >> 8);
              auVar49[6] = (char)((uint)iVar21 >> 0x10);
              auVar49[7] = (char)((uint)iVar21 >> 0x18);
              auVar49._8_4_ = iVar21;
              auVar49._12_4_ = iVar21;
              auVar49 = NEON_ushl(auVar49,ZEXT816(0xffffffe8fffffff0),4);
              local_e0 = CONCAT13(auVar49[4],CONCAT12(auVar49[0],(short)iVar21)) ^ 0x787912b6;
              FUN_0041475c(param_1,0xffffd8ee,&local_e0);
              iVar21 = FUN_00412de0(param_1,0xffffffff);
              if (iVar21 == 8) {
                uVar30 = 0;
                uVar27 = 6;
                uVar32 = 0x47f194ef;
                uVar31 = 0xdea05cb7;
                iVar21 = 10;
                uVar38 = 0x61707865;
                uVar34 = 0x3320646e;
                uVar22 = 0x79622d32;
                uVar23 = 0x6b206574;
                uVar33 = uVar45;
                uVar20 = uVar41;
                uVar39 = uVar36;
                uVar35 = uVar28;
                uVar37 = uVar44;
                uVar40 = uVar48;
                uVar24 = uVar46;
                uVar42 = uVar43;
                do {
                  uVar30 = uVar30 ^ uVar38 + uVar39;
                  uVar31 = uVar31 ^ uVar34 + uVar35;
                  uVar32 = uVar32 ^ uVar22 + uVar20;
                  uVar8 = uVar30 >> 0x10 | uVar30 << 0x10;
                  uVar27 = uVar27 ^ uVar23 + uVar42;
                  uVar7 = uVar31 >> 0x10 | uVar31 << 0x10;
                  uVar6 = uVar32 >> 0x10 | uVar32 << 0x10;
                  uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
                  uVar33 = uVar8 + uVar33;
                  iVar21 = iVar21 + -1;
                  uVar24 = uVar7 + uVar24;
                  uVar37 = uVar6 + uVar37;
                  uVar30 = uVar33 ^ uVar39;
                  uVar40 = uVar27 + uVar40;
                  uVar31 = uVar24 ^ uVar35;
                  uVar32 = uVar37 ^ uVar20;
                  uVar9 = uVar30 >> 0x14 | uVar30 << 0xc;
                  uVar30 = uVar40 ^ uVar42;
                  uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
                  uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
                  uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
                  uVar38 = uVar9 + uVar38 + uVar39;
                  uVar34 = uVar31 + uVar34 + uVar35;
                  uVar22 = uVar32 + uVar22 + uVar20;
                  uVar23 = uVar30 + uVar23 + uVar42;
                  uVar8 = uVar38 ^ uVar8;
                  uVar7 = uVar34 ^ uVar7;
                  uVar6 = uVar22 ^ uVar6;
                  uVar27 = uVar23 ^ uVar27;
                  uVar20 = uVar8 >> 0x18 | uVar8 << 8;
                  uVar35 = uVar7 >> 0x18 | uVar7 << 8;
                  uVar42 = uVar6 >> 0x18 | uVar6 << 8;
                  uVar27 = uVar27 >> 0x18 | uVar27 << 8;
                  uVar33 = uVar20 + uVar33;
                  uVar24 = uVar35 + uVar24;
                  uVar37 = uVar42 + uVar37;
                  uVar40 = uVar27 + uVar40;
                  uVar9 = uVar33 ^ uVar9;
                  uVar31 = uVar24 ^ uVar31;
                  uVar32 = uVar37 ^ uVar32;
                  uVar30 = uVar40 ^ uVar30;
                  uVar31 = uVar31 >> 0x19 | uVar31 << 7;
                  uVar32 = uVar32 >> 0x19 | uVar32 << 7;
                  uVar30 = uVar30 >> 0x19 | uVar30 << 7;
                  uVar39 = uVar9 >> 0x19 | uVar9 << 7;
                  uVar38 = uVar31 + uVar38;
                  uVar34 = uVar32 + uVar34;
                  uVar22 = uVar30 + uVar22;
                  uVar23 = uVar23 + uVar39;
                  uVar27 = uVar27 ^ uVar38;
                  uVar20 = uVar34 ^ uVar20;
                  uVar35 = uVar22 ^ uVar35;
                  uVar8 = uVar27 >> 0x10 | uVar27 << 0x10;
                  uVar42 = uVar23 ^ uVar42;
                  uVar27 = uVar20 >> 0x10 | uVar20 << 0x10;
                  uVar20 = uVar35 >> 0x10 | uVar35 << 0x10;
                  uVar35 = uVar42 >> 0x10 | uVar42 << 0x10;
                  uVar37 = uVar8 + uVar37;
                  uVar40 = uVar27 + uVar40;
                  uVar33 = uVar20 + uVar33;
                  uVar31 = uVar37 ^ uVar31;
                  uVar32 = uVar40 ^ uVar32;
                  uVar30 = uVar33 ^ uVar30;
                  uVar24 = uVar35 + uVar24;
                  uVar42 = uVar32 >> 0x14 | uVar32 << 0xc;
                  uVar39 = uVar24 ^ uVar39;
                  uVar7 = uVar31 >> 0x14 | uVar31 << 0xc;
                  uVar6 = uVar30 >> 0x14 | uVar30 << 0xc;
                  uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
                  uVar34 = uVar42 + uVar34;
                  uVar38 = uVar7 + uVar38;
                  uVar22 = uVar6 + uVar22;
                  uVar27 = uVar34 ^ uVar27;
                  uVar23 = uVar39 + uVar23;
                  uVar8 = uVar38 ^ uVar8;
                  uVar20 = uVar22 ^ uVar20;
                  uVar35 = uVar23 ^ uVar35;
                  uVar30 = uVar27 >> 0x18 | uVar27 << 8;
                  uVar27 = uVar8 >> 0x18 | uVar8 << 8;
                  uVar31 = uVar20 >> 0x18 | uVar20 << 8;
                  uVar32 = uVar35 >> 0x18 | uVar35 << 8;
                  uVar40 = uVar30 + uVar40;
                  uVar37 = uVar27 + uVar37;
                  uVar33 = uVar31 + uVar33;
                  uVar42 = uVar40 ^ uVar42;
                  uVar24 = uVar32 + uVar24;
                  uVar7 = uVar37 ^ uVar7;
                  uVar6 = uVar33 ^ uVar6;
                  uVar20 = uVar42 >> 0x19 | uVar42 << 7;
                  uVar39 = uVar24 ^ uVar39;
                  uVar35 = uVar7 >> 0x19 | uVar7 << 7;
                  uVar42 = uVar6 >> 0x19 | uVar6 << 7;
                  uVar39 = uVar39 >> 0x19 | uVar39 << 7;
                } while (iVar21 != 0);
                iVar21 = uVar38 + 0x61707865;
                iVar2 = uVar34 + 0x3320646e;
                auVar12[4] = (char)iVar21;
                auVar12._0_4_ = iVar21;
                auVar12[5] = (char)((uint)iVar21 >> 8);
                auVar12[6] = (char)((uint)iVar21 >> 0x10);
                auVar12[7] = (char)((uint)iVar21 >> 0x18);
                auVar12._8_4_ = iVar21;
                auVar12._12_4_ = iVar21;
                auVar49 = NEON_ushl(auVar12,ZEXT816(0xffffffe8fffffff0),4);
                local_b0._0_6_ = (uint6)(byte)((byte)((uint)iVar2 >> 8) ^ 0xde) << 0x28;
                local_b0 = CONCAT26(0x74,(int6)local_b0);
                local_b0._0_6_ = (uint6)(CONCAT31(local_b0._5_3_,(char)iVar2) ^ 0x75) << 0x20;
                local_b0 = (ulong)CONCAT34((int3)(CONCAT16((char)((uint)iVar2 >> 0x10),
                                                           (int6)local_b0) >> 0x20),
                                           CONCAT13(auVar49[4],CONCAT12(auVar49[0],(short)iVar21)))
                           ^ 0x7400001163827e;
                FUN_0041475c(param_1,0xffffffff,&local_b0);
                FUN_0041325c(param_1,0xffffffff,0);
                dVar11 = (double)CONCAT17(extraout_var_05,
                                          CONCAT16(extraout_var_04,
                                                   CONCAT15(extraout_var_03,
                                                            CONCAT14(extraout_var_02,
                                                                     CONCAT13(extraout_var_01,
                                                                              CONCAT12(
                                                  extraout_var_00,CONCAT11(extraout_var,extraout_b0)
                                                  ))))));
                bVar17 = false;
                bVar18 = false;
                bVar1 = NAN((double)CONCAT17(extraout_var_05,
                                             CONCAT16(extraout_var_04,
                                                      CONCAT15(extraout_var_03,
                                                               CONCAT14(extraout_var_02,
                                                                        CONCAT13(extraout_var_01,
                                                                                 CONCAT12(
                                                  extraout_var_00,CONCAT11(extraout_var,extraout_b0)
                                                  )))))));
                if (!bVar1) {
                  bVar17 = (double)CONCAT17(extraout_var_05,
                                            CONCAT16(extraout_var_04,
                                                     CONCAT15(extraout_var_03,
                                                              CONCAT14(extraout_var_02,
                                                                       CONCAT13(extraout_var_01,
                                                                                CONCAT12(
                                                  extraout_var_00,CONCAT11(extraout_var,extraout_b0)
                                                  )))))) < 0.0;
                  bVar18 = (double)CONCAT17(extraout_var_05,
                                            CONCAT16(extraout_var_04,
                                                     CONCAT15(extraout_var_03,
                                                              CONCAT14(extraout_var_02,
                                                                       CONCAT13(extraout_var_01,
                                                                                CONCAT12(
                                                  extraout_var_00,CONCAT11(extraout_var,extraout_b0)
                                                  )))))) == 0.0;
                }
                local_110 = 0;
                local_108 = 0;
                local_100 = (void *)0x0;
                if (!bVar18 && bVar17 == bVar1) {
                  uVar30 = 0;
                  uVar27 = 7;
                  uVar32 = 0xa0f9dd69;
                  uVar31 = 0x50de0af0;
                  iVar21 = 10;
                  uVar38 = 0x61707865;
                  uVar34 = 0x3320646e;
                  uVar22 = 0x79622d32;
                  uVar23 = 0x6b206574;
                  uVar39 = uVar36;
                  uVar33 = uVar45;
                  uVar35 = uVar28;
                  uVar20 = uVar41;
                  uVar37 = uVar44;
                  uVar40 = uVar48;
                  uVar24 = uVar46;
                  uVar42 = uVar43;
                  do {
                    uVar30 = uVar30 ^ uVar38 + uVar39;
                    uVar31 = uVar31 ^ uVar34 + uVar35;
                    uVar32 = uVar32 ^ uVar22 + uVar20;
                    uVar8 = uVar30 >> 0x10 | uVar30 << 0x10;
                    uVar27 = uVar27 ^ uVar23 + uVar42;
                    uVar7 = uVar31 >> 0x10 | uVar31 << 0x10;
                    uVar6 = uVar32 >> 0x10 | uVar32 << 0x10;
                    uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
                    uVar33 = uVar8 + uVar33;
                    iVar21 = iVar21 + -1;
                    uVar24 = uVar7 + uVar24;
                    uVar37 = uVar6 + uVar37;
                    uVar30 = uVar33 ^ uVar39;
                    uVar40 = uVar27 + uVar40;
                    uVar31 = uVar24 ^ uVar35;
                    uVar32 = uVar37 ^ uVar20;
                    uVar9 = uVar30 >> 0x14 | uVar30 << 0xc;
                    uVar30 = uVar40 ^ uVar42;
                    uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
                    uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
                    uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
                    uVar38 = uVar9 + uVar38 + uVar39;
                    uVar34 = uVar31 + uVar34 + uVar35;
                    uVar22 = uVar32 + uVar22 + uVar20;
                    uVar23 = uVar30 + uVar23 + uVar42;
                    uVar8 = uVar38 ^ uVar8;
                    uVar7 = uVar34 ^ uVar7;
                    uVar6 = uVar22 ^ uVar6;
                    uVar27 = uVar23 ^ uVar27;
                    uVar20 = uVar8 >> 0x18 | uVar8 << 8;
                    uVar35 = uVar7 >> 0x18 | uVar7 << 8;
                    uVar42 = uVar6 >> 0x18 | uVar6 << 8;
                    uVar27 = uVar27 >> 0x18 | uVar27 << 8;
                    uVar33 = uVar20 + uVar33;
                    uVar24 = uVar35 + uVar24;
                    uVar37 = uVar42 + uVar37;
                    uVar40 = uVar27 + uVar40;
                    uVar9 = uVar33 ^ uVar9;
                    uVar31 = uVar24 ^ uVar31;
                    uVar32 = uVar37 ^ uVar32;
                    uVar30 = uVar40 ^ uVar30;
                    uVar31 = uVar31 >> 0x19 | uVar31 << 7;
                    uVar32 = uVar32 >> 0x19 | uVar32 << 7;
                    uVar30 = uVar30 >> 0x19 | uVar30 << 7;
                    uVar39 = uVar9 >> 0x19 | uVar9 << 7;
                    uVar38 = uVar31 + uVar38;
                    uVar34 = uVar32 + uVar34;
                    uVar22 = uVar30 + uVar22;
                    uVar23 = uVar23 + uVar39;
                    uVar27 = uVar27 ^ uVar38;
                    uVar20 = uVar34 ^ uVar20;
                    uVar35 = uVar22 ^ uVar35;
                    uVar8 = uVar27 >> 0x10 | uVar27 << 0x10;
                    uVar42 = uVar23 ^ uVar42;
                    uVar27 = uVar20 >> 0x10 | uVar20 << 0x10;
                    uVar20 = uVar35 >> 0x10 | uVar35 << 0x10;
                    uVar35 = uVar42 >> 0x10 | uVar42 << 0x10;
                    uVar37 = uVar8 + uVar37;
                    uVar40 = uVar27 + uVar40;
                    uVar33 = uVar20 + uVar33;
                    uVar31 = uVar37 ^ uVar31;
                    uVar32 = uVar40 ^ uVar32;
                    uVar30 = uVar33 ^ uVar30;
                    uVar24 = uVar35 + uVar24;
                    uVar42 = uVar32 >> 0x14 | uVar32 << 0xc;
                    uVar39 = uVar24 ^ uVar39;
                    uVar7 = uVar31 >> 0x14 | uVar31 << 0xc;
                    uVar6 = uVar30 >> 0x14 | uVar30 << 0xc;
                    uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
                    uVar34 = uVar42 + uVar34;
                    uVar38 = uVar7 + uVar38;
                    uVar22 = uVar6 + uVar22;
                    uVar27 = uVar34 ^ uVar27;
                    uVar23 = uVar39 + uVar23;
                    uVar8 = uVar38 ^ uVar8;
                    uVar20 = uVar22 ^ uVar20;
                    uVar35 = uVar23 ^ uVar35;
                    uVar30 = uVar27 >> 0x18 | uVar27 << 8;
                    uVar27 = uVar8 >> 0x18 | uVar8 << 8;
                    uVar31 = uVar20 >> 0x18 | uVar20 << 8;
                    uVar32 = uVar35 >> 0x18 | uVar35 << 8;
                    uVar40 = uVar30 + uVar40;
                    uVar37 = uVar27 + uVar37;
                    uVar33 = uVar31 + uVar33;
                    uVar42 = uVar40 ^ uVar42;
                    uVar24 = uVar32 + uVar24;
                    uVar7 = uVar37 ^ uVar7;
                    uVar6 = uVar33 ^ uVar6;
                    uVar20 = uVar42 >> 0x19 | uVar42 << 7;
                    uVar39 = uVar24 ^ uVar39;
                    uVar35 = uVar7 >> 0x19 | uVar7 << 7;
                    uVar42 = uVar6 >> 0x19 | uVar6 << 7;
                    uVar39 = uVar39 >> 0x19 | uVar39 << 7;
                  } while (iVar21 != 0);
                  iVar21 = uVar38 + 0x61707865;
                  auVar13[4] = (char)iVar21;
                  auVar13._0_4_ = iVar21;
                  auVar13[5] = (char)((uint)iVar21 >> 8);
                  auVar13[6] = (char)((uint)iVar21 >> 0x10);
                  auVar13[7] = (char)((uint)iVar21 >> 0x18);
                  auVar13._8_4_ = iVar21;
                  auVar13._12_4_ = iVar21;
                  auVar49 = NEON_ushl(auVar13,ZEXT816(0xffffffe8fffffff0),4);
                  local_ec = (ushort)(byte)((char)uVar34 + 0x6eU ^ 0x7e);
                  local_f0 = CONCAT13(auVar49[4],CONCAT12(auVar49[0],(short)iVar21)) ^ 0x3b11a347;
                    /* try { // try from 00408144 to 00408157 has its CatchHandler @ 00408a58 */
                  FUN_0041475c(param_1,0xfffffffe,&local_f0);
                    /* try { // try from 00408168 to 00408187 has its CatchHandler @ 00408a4c */
                  lVar26 = FUN_004134b4(param_1,0xffffffff,0);
                  if (lVar26 != 0) {
                    FUN_0024480c(&local_110);
                  }
                }
                    /* try { // try from 00408188 to 00408193 has its CatchHandler @ 00408a58 */
                FUN_004127dc(param_1,uVar19);
                if (0.0 < dVar11) {
                  uVar4 = local_110 >> 1 & 0x7f;
                  if ((local_110 & 1) != 0) {
                    uVar4 = local_108;
                  }
                  if (uVar4 == 0) {
                    /* try { // try from 004088a8 to 004088b3 has its CatchHandler @ 004089a0 */
                    FUN_0081de60(&DAT_008821b0);
                    /* try { // try from 004088b4 to 004088c3 has its CatchHandler @ 0040898c */
                    FUN_00408fe0(&DAT_008821d8,plVar29);
                    FUN_0081de8c(&DAT_008821b0);
                  }
                  else {
                    local_128 = 0;
                    lStack_120 = 0;
                    local_118 = 0;
                    /* try { // try from 004081bc to 004081c7 has its CatchHandler @ 00408a34 */
                    FUN_0081de60(&DAT_008821b0);
                    /* try { // try from 004081c8 to 004081db has its CatchHandler @ 00408a30 */
                    FUN_0033ef58(&DAT_00882200,&local_110,&local_110);
                    lVar26 = (long)dVar11;
                    DAT_00882170 = *plVar29;
                    /* try { // try from 004081fc to 00408213 has its CatchHandler @ 00408a38 */
                    DAT_00882178 = lVar26;
                    FUN_0081c768(&DAT_00882198,&local_110);
                    if ((extraout_x1_00 & 1) != 0) {
                      FUN_00409014(&local_128);
                    }
                    FUN_0081de8c(&DAT_008821b0);
                    lVar25 = *plVar29;
                    DAT_00882160 = lVar25;
                    if (DAT_00880940 != 0) {
                    /* try { // try from 00408244 to 004084eb has its CatchHandler @ 00408a54 */
                      FUN_00512574();
                      lVar25 = *plVar29;
                    }
                    uVar30 = 0;
                    uStack_94 = 0;
                    uVar27 = 4;
                    uVar32 = 0x3db9be69;
                    uVar31 = 0x3bbcb454;
                    iVar21 = 10;
                    uVar34 = 0x61707865;
                    uVar38 = 0x3320646e;
                    uVar22 = 0x79622d32;
                    uVar23 = 0x6b206574;
                    uVar39 = uVar36;
                    uVar33 = uVar45;
                    uVar20 = uVar28;
                    uVar24 = uVar46;
                    uVar40 = uVar44;
                    uVar42 = uVar43;
                    uVar37 = uVar48;
                    uVar35 = uVar41;
                    do {
                      uVar30 = uVar30 ^ uVar34 + uVar39;
                      uVar31 = uVar31 ^ uVar38 + uVar20;
                      uVar32 = uVar32 ^ uVar22 + uVar35;
                      uVar8 = uVar30 >> 0x10 | uVar30 << 0x10;
                      uVar27 = uVar27 ^ uVar23 + uVar42;
                      uVar7 = uVar31 >> 0x10 | uVar31 << 0x10;
                      uVar6 = uVar32 >> 0x10 | uVar32 << 0x10;
                      uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
                      uVar33 = uVar8 + uVar33;
                      iVar21 = iVar21 + -1;
                      uVar24 = uVar7 + uVar24;
                      uVar40 = uVar6 + uVar40;
                      uVar30 = uVar33 ^ uVar39;
                      uVar31 = uVar24 ^ uVar20;
                      uVar32 = uVar40 ^ uVar35;
                      uVar37 = uVar27 + uVar37;
                      uVar9 = uVar30 >> 0x14 | uVar30 << 0xc;
                      uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
                      uVar30 = uVar37 ^ uVar42;
                      uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
                      uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
                      uVar34 = uVar9 + uVar34 + uVar39;
                      uVar38 = uVar31 + uVar38 + uVar20;
                      uVar22 = uVar32 + uVar22 + uVar35;
                      uVar23 = uVar30 + uVar23 + uVar42;
                      uVar8 = uVar34 ^ uVar8;
                      uVar7 = uVar38 ^ uVar7;
                      uVar6 = uVar22 ^ uVar6;
                      uVar20 = uVar8 >> 0x18 | uVar8 << 8;
                      uVar27 = uVar23 ^ uVar27;
                      uVar35 = uVar7 >> 0x18 | uVar7 << 8;
                      uVar42 = uVar6 >> 0x18 | uVar6 << 8;
                      uVar27 = uVar27 >> 0x18 | uVar27 << 8;
                      uVar33 = uVar20 + uVar33;
                      uVar24 = uVar35 + uVar24;
                      uVar40 = uVar42 + uVar40;
                      uVar9 = uVar33 ^ uVar9;
                      uVar31 = uVar24 ^ uVar31;
                      uVar32 = uVar40 ^ uVar32;
                      uVar37 = uVar27 + uVar37;
                      uVar32 = uVar32 >> 0x19 | uVar32 << 7;
                      uVar30 = uVar37 ^ uVar30;
                      uVar31 = uVar31 >> 0x19 | uVar31 << 7;
                      uVar39 = uVar9 >> 0x19 | uVar9 << 7;
                      uVar30 = uVar30 >> 0x19 | uVar30 << 7;
                      uVar38 = uVar32 + uVar38;
                      uVar34 = uVar31 + uVar34;
                      uVar22 = uVar30 + uVar22;
                      uVar23 = uVar23 + uVar39;
                      uVar20 = uVar38 ^ uVar20;
                      uVar27 = uVar27 ^ uVar34;
                      uVar35 = uVar22 ^ uVar35;
                      uVar42 = uVar23 ^ uVar42;
                      uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
                      uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
                      uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
                      uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
                      uVar37 = uVar20 + uVar37;
                      uVar40 = uVar27 + uVar40;
                      uVar33 = uVar35 + uVar33;
                      uVar32 = uVar37 ^ uVar32;
                      uVar24 = uVar42 + uVar24;
                      uVar31 = uVar40 ^ uVar31;
                      uVar30 = uVar33 ^ uVar30;
                      uVar39 = uVar24 ^ uVar39;
                      uVar8 = uVar31 >> 0x14 | uVar31 << 0xc;
                      uVar7 = uVar32 >> 0x14 | uVar32 << 0xc;
                      uVar6 = uVar30 >> 0x14 | uVar30 << 0xc;
                      uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
                      uVar34 = uVar8 + uVar34;
                      uVar38 = uVar7 + uVar38;
                      uVar22 = uVar6 + uVar22;
                      uVar23 = uVar39 + uVar23;
                      uVar27 = uVar34 ^ uVar27;
                      uVar20 = uVar38 ^ uVar20;
                      uVar35 = uVar22 ^ uVar35;
                      uVar42 = uVar23 ^ uVar42;
                      uVar27 = uVar27 >> 0x18 | uVar27 << 8;
                      uVar30 = uVar20 >> 0x18 | uVar20 << 8;
                      uVar31 = uVar35 >> 0x18 | uVar35 << 8;
                      uVar32 = uVar42 >> 0x18 | uVar42 << 8;
                      uVar40 = uVar27 + uVar40;
                      uVar37 = uVar30 + uVar37;
                      uVar33 = uVar31 + uVar33;
                      uVar24 = uVar32 + uVar24;
                      uVar8 = uVar40 ^ uVar8;
                      uVar7 = uVar37 ^ uVar7;
                      uVar6 = uVar33 ^ uVar6;
                      uVar39 = uVar24 ^ uVar39;
                      uVar20 = uVar8 >> 0x19 | uVar8 << 7;
                      uVar35 = uVar7 >> 0x19 | uVar7 << 7;
                      uVar42 = uVar6 >> 0x19 | uVar6 << 7;
                      uVar39 = uVar39 >> 0x19 | uVar39 << 7;
                    } while (iVar21 != 0);
                    iVar21 = uVar22 + 0x79622d32;
                    iVar2 = uVar38 + 0x3320646e;
                    pvVar5 = local_100;
                    if ((local_110 & 1) == 0) {
                      pvVar5 = (void *)((long)&local_110 + 1);
                    }
                    auVar14[4] = (char)iVar21;
                    auVar14._0_4_ = iVar21;
                    auVar14[5] = (char)((uint)iVar21 >> 8);
                    auVar14[6] = (char)((uint)iVar21 >> 0x10);
                    auVar14[7] = (char)((uint)iVar21 >> 0x18);
                    auVar14._8_4_ = iVar21;
                    auVar14._12_4_ = iVar21;
                    auVar49 = NEON_ushl(auVar14,ZEXT816(0xffffffe8fffffff0),4);
                    uVar16 = CONCAT14((char)iVar2,uVar34 + 0x61707865);
                    local_a0 = uVar16 ^ 0xa6a6f04bf5;
                    uStack_9b = (uint3)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                                 CONCAT16((char)((uint)iVar2 >> 0x10),
                                                          CONCAT15((char)((uint)iVar2 >> 8),uVar16))
                                                ) >> 0x28) ^ 0x67d426;
                    local_98 = CONCAT13(auVar49[4],CONCAT12(auVar49[0],(short)iVar21)) ^ 0x5c252ede;
                    __android_log_print(4,&local_a0,"session ready place=%lld job=%s global=%p",
                                        lVar26,pvVar5,lVar25);
                    /* try { // try from 00408504 to 0040850f has its CatchHandler @ 00408a2c */
                    FUN_0081d0d8(local_170,lVar26);
                    uVar34 = 0;
                    uVar23 = 8;
                    uVar22 = 0xbe7fcbe9;
                    uVar38 = 0xb6524f4d;
                    iVar21 = 10;
                    uVar37 = 0x61707865;
                    uVar40 = 0x3320646e;
                    uVar33 = 0x79622d32;
                    uVar24 = 0x6b206574;
                    do {
                      uVar34 = uVar34 ^ uVar37 + uVar36;
                      uVar38 = uVar38 ^ uVar40 + uVar28;
                      uVar22 = uVar22 ^ uVar33 + uVar41;
                      uVar30 = uVar34 >> 0x10 | uVar34 << 0x10;
                      uVar23 = uVar23 ^ uVar24 + uVar43;
                      uVar31 = uVar38 >> 0x10 | uVar38 << 0x10;
                      uVar32 = uVar22 >> 0x10 | uVar22 << 0x10;
                      uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
                      uVar45 = uVar30 + uVar45;
                      iVar21 = iVar21 + -1;
                      uVar46 = uVar31 + uVar46;
                      uVar44 = uVar32 + uVar44;
                      uVar34 = uVar45 ^ uVar36;
                      uVar38 = uVar46 ^ uVar28;
                      uVar48 = uVar23 + uVar48;
                      uVar22 = uVar44 ^ uVar41;
                      uVar27 = uVar34 >> 0x14 | uVar34 << 0xc;
                      uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
                      uVar34 = uVar48 ^ uVar43;
                      uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
                      uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
                      uVar37 = uVar27 + uVar37 + uVar36;
                      uVar40 = uVar38 + uVar40 + uVar28;
                      uVar33 = uVar22 + uVar33 + uVar41;
                      uVar24 = uVar34 + uVar24 + uVar43;
                      uVar30 = uVar37 ^ uVar30;
                      uVar31 = uVar40 ^ uVar31;
                      uVar32 = uVar33 ^ uVar32;
                      uVar30 = uVar30 >> 0x18 | uVar30 << 8;
                      uVar23 = uVar24 ^ uVar23;
                      uVar31 = uVar31 >> 0x18 | uVar31 << 8;
                      uVar32 = uVar32 >> 0x18 | uVar32 << 8;
                      uVar28 = uVar23 >> 0x18 | uVar23 << 8;
                      uVar45 = uVar30 + uVar45;
                      uVar46 = uVar31 + uVar46;
                      uVar44 = uVar32 + uVar44;
                      uVar27 = uVar45 ^ uVar27;
                      uVar48 = uVar28 + uVar48;
                      uVar38 = uVar46 ^ uVar38;
                      uVar22 = uVar44 ^ uVar22;
                      uVar34 = uVar48 ^ uVar34;
                      uVar38 = uVar38 >> 0x19 | uVar38 << 7;
                      uVar22 = uVar22 >> 0x19 | uVar22 << 7;
                      uVar34 = uVar34 >> 0x19 | uVar34 << 7;
                      uVar23 = uVar27 >> 0x19 | uVar27 << 7;
                      uVar37 = uVar38 + uVar37;
                      uVar40 = uVar22 + uVar40;
                      uVar33 = uVar34 + uVar33;
                      uVar24 = uVar24 + uVar23;
                      uVar28 = uVar28 ^ uVar37;
                      uVar30 = uVar40 ^ uVar30;
                      uVar31 = uVar33 ^ uVar31;
                      uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
                      uVar32 = uVar24 ^ uVar32;
                      uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
                      uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
                      uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
                      uVar44 = uVar28 + uVar44;
                      uVar48 = uVar30 + uVar48;
                      uVar45 = uVar31 + uVar45;
                      uVar38 = uVar44 ^ uVar38;
                      uVar22 = uVar48 ^ uVar22;
                      uVar34 = uVar45 ^ uVar34;
                      uVar46 = uVar32 + uVar46;
                      uVar27 = uVar38 >> 0x14 | uVar38 << 0xc;
                      uVar20 = uVar22 >> 0x14 | uVar22 << 0xc;
                      uVar23 = uVar46 ^ uVar23;
                      uVar43 = uVar34 >> 0x14 | uVar34 << 0xc;
                      uVar35 = uVar23 >> 0x14 | uVar23 << 0xc;
                      uVar37 = uVar27 + uVar37;
                      uVar40 = uVar20 + uVar40;
                      uVar33 = uVar43 + uVar33;
                      uVar24 = uVar35 + uVar24;
                      uVar28 = uVar37 ^ uVar28;
                      uVar30 = uVar40 ^ uVar30;
                      uVar31 = uVar33 ^ uVar31;
                      uVar23 = uVar28 >> 0x18 | uVar28 << 8;
                      uVar32 = uVar24 ^ uVar32;
                      uVar38 = uVar31 >> 0x18 | uVar31 << 8;
                      uVar34 = uVar30 >> 0x18 | uVar30 << 8;
                      uVar22 = uVar32 >> 0x18 | uVar32 << 8;
                      uVar44 = uVar23 + uVar44;
                      uVar45 = uVar38 + uVar45;
                      uVar48 = uVar34 + uVar48;
                      uVar27 = uVar44 ^ uVar27;
                      uVar43 = uVar45 ^ uVar43;
                      uVar46 = uVar22 + uVar46;
                      uVar20 = uVar48 ^ uVar20;
                      uVar28 = uVar27 >> 0x19 | uVar27 << 7;
                      uVar35 = uVar46 ^ uVar35;
                      uVar41 = uVar20 >> 0x19 | uVar20 << 7;
                      uVar43 = uVar43 >> 0x19 | uVar43 << 7;
                      uVar36 = uVar35 >> 0x19 | uVar35 << 7;
                    } while (iVar21 != 0);
                    iVar21 = uVar36 + 0xbbe22926;
                    auVar15[4] = (char)iVar21;
                    auVar15._0_4_ = iVar21;
                    auVar15[5] = (char)((uint)iVar21 >> 8);
                    auVar15[6] = (char)((uint)iVar21 >> 0x10);
                    auVar15[7] = (char)((uint)iVar21 >> 0x18);
                    auVar15._8_4_ = iVar21;
                    auVar15._12_4_ = iVar21;
                    auVar49 = NEON_ushl(auVar15,ZEXT816(0xffffffe8fffffff0),4);
                    iVar2 = uVar40 + 0x3320646e;
                    iVar3 = uVar24 + 0x6b206574;
                    local_d0 = CONCAT17((char)((uint)iVar2 >> 0x18),
                                        CONCAT16((char)((uint)iVar2 >> 0x10),
                                                 CONCAT15((char)((uint)iVar2 >> 8),
                                                          CONCAT14((char)iVar2,uVar37 + 0x61707865))
                                                )) ^ 0x7759bddeb308abe2;
                    uStack_c8 = CONCAT17((char)((uint)iVar3 >> 0x18),
                                         CONCAT16((char)((uint)iVar3 >> 0x10),
                                                  CONCAT15((char)((uint)iVar3 >> 8),
                                                           CONCAT14((char)iVar3,uVar33 + 0x79622d32)
                                                          ))) ^ 0x56182f7159df395c;
                    local_c0 = (ulong)CONCAT16((char)(uVar28 + 0x4bee3988 >> 0x10),
                                               (int6)CONCAT44((int)(CONCAT26(0xff,(uint6)(ushort)((
                                                  ushort)(uVar28 + 0x4bee3988) ^ 0x8a) << 0x20) >>
                                                  0x20),CONCAT13(auVar49[4],
                                                                 CONCAT12(auVar49[0],(short)iVar21))
                                                  )) ^ 0xffdb00e12ec5ae;
                    /* try { // try from 004087a0 to 004087af has its CatchHandler @ 00408a0c */
                    FUN_00406950(local_158,&local_d0,local_170);
                    /* try { // try from 004087b0 to 004087c3 has its CatchHandler @ 004089e4 */
                    FUN_00311508(local_140,local_158,&DAT_0014fd04);
                    /* try { // try from 004087c4 to 004087cf has its CatchHandler @ 004089a8 */
                    FUN_00402228(0,local_140);
                    if ((local_140[0] & 1) != 0) {
                      free(local_130);
                    }
                    if ((local_158[0] & 1) != 0) {
                      free(local_148);
                    }
                    if ((local_170[0] & 1) != 0) {
                      free(local_160);
                    }
                    /* try { // try from 004087fc to 00408803 has its CatchHandler @ 00408a54 */
                    FUN_00251474(param_1);
                    lVar26 = local_128;
                    lVar25 = lStack_120;
                    if ((extraout_x1_00 & 1) != 0) {
                    /* try { // try from 0040880c to 00408813 has its CatchHandler @ 00408988 */
                      FUN_0040bbe0(local_158);
                    /* try { // try from 00408814 to 0040881b has its CatchHandler @ 00408970 */
                      FUN_00402ff4(local_170);
                    /* try { // try from 0040881c to 0040882b has its CatchHandler @ 00408950 */
                      FUN_00409230(param_1,local_158,local_170);
                      if ((local_170[0] & 1) != 0) {
                        free(local_160);
                      }
                      lVar26 = local_128;
                      lVar25 = lStack_120;
                      if ((local_158[0] & 1) != 0) {
                        free(local_148);
                        lVar26 = local_128;
                        lVar25 = lStack_120;
                      }
                    }
                    for (; lVar47 = lStack_120, lVar26 != lStack_120; lVar26 = lVar26 + 0x30) {
                    /* try { // try from 00408868 to 00408877 has its CatchHandler @ 00408a74 */
                      lStack_120 = lVar25;
                      FUN_00409230(param_1,lVar26 + 0x18,lVar26);
                      lVar25 = lStack_120;
                      lStack_120 = lVar47;
                    }
                    lStack_120 = lVar25;
                    /* try { // try from 00408884 to 0040888b has its CatchHandler @ 00408a54 */
                    FUN_00408ab8(param_1);
                    FUN_00401dd4(&local_128);
                  }
                }
                if ((local_110 & 1) != 0) {
                  free(local_100);
                }
              }
              else {
                FUN_004127dc(param_1,uVar19);
              }
            }
          }
        }
        else {
          FUN_0035492c(param_1);
        }
      }
    }
  }
  if (*(long *)(lVar10 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

