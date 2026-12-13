// function: FUN_00809374
// address: 0x809374
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00809374(uint *param_1,undefined8 param_2,undefined8 param_3,int *param_4,ulong param_5,
                 undefined4 param_6)

{
  int iVar1;
  undefined1 (*pauVar2) [16];
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  uint *puVar35;
  ulong uVar36;
  ulong uVar37;
  ulong *puVar38;
  ulong uVar39;
  undefined8 *puVar40;
  undefined8 *puVar41;
  undefined8 uVar42;
  uint uVar43;
  uint *puVar44;
  long lVar45;
  ulong *puVar46;
  undefined1 (*pauVar47) [16];
  ulong uVar48;
  undefined1 (*pauVar49) [16];
  long lVar50;
  int *piVar51;
  ulong uVar52;
  ulong uVar53;
  long lVar54;
  uint uVar55;
  ulong uVar56;
  ulong uVar57;
  ulong uVar58;
  ulong uVar59;
  ulong uVar60;
  int iVar61;
  long lVar62;
  byte *pbVar63;
  undefined1 (*pauVar64) [16];
  ulong uVar65;
  undefined8 *puVar66;
  ulong uVar67;
  undefined1 (*pauVar68) [16];
  ulong uVar69;
  int iVar70;
  int *piVar71;
  long lVar72;
  ulong uVar73;
  int iVar74;
  uint *puVar75;
  undefined4 *puVar76;
  undefined8 *puVar77;
  ulong uVar78;
  ulong uVar79;
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  byte bVar82;
  byte bVar83;
  uint7 uVar84;
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  ulong uVar105;
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  uint7 uVar106;
  undefined1 auVar107 [12];
  undefined1 auVar110 [12];
  uint uVar130;
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar108 [12];
  undefined1 auVar114 [16];
  undefined4 uVar131;
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar109 [12];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  ulong uVar132;
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  uint7 uVar133;
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  uint uVar139;
  undefined4 uVar140;
  undefined1 auVar141 [12];
  undefined1 auVar142 [12];
  undefined1 auVar143 [12];
  undefined1 auVar144 [12];
  byte bVar153;
  byte bVar155;
  byte bVar156;
  byte bVar157;
  byte bVar159;
  undefined1 auVar145 [16];
  undefined1 auVar146 [16];
  byte bVar160;
  undefined1 auVar147 [16];
  undefined1 auVar148 [16];
  undefined1 auVar149 [16];
  byte bVar154;
  byte bVar158;
  byte bVar161;
  undefined1 auVar150 [16];
  undefined1 auVar151 [16];
  undefined1 auVar152 [16];
  undefined1 auVar162 [16];
  undefined1 auVar163 [16];
  undefined1 auVar164 [12];
  undefined1 auVar165 [12];
  undefined4 uVar169;
  undefined1 auVar166 [16];
  undefined1 auVar167 [16];
  uint uVar170;
  undefined1 auVar168 [16];
  undefined1 auVar171 [16];
  undefined1 auVar172 [16];
  uint local_78;
  uint local_74;
  long local_70;
  
  lVar10 = tpidr_el0;
  local_70 = *(long *)(lVar10 + 0x28);
  if (param_5 < 0x84c) {
    uVar36 = 0xffffffffffffffff;
    goto LAB_0080ad60;
  }
  uVar4 = *param_1;
  uVar43 = uVar4 & 0xff;
  param_4[0xa2] = 0;
  param_4[0xa3] = 0;
  param_4[0xa0] = 0;
  param_4[0xa1] = 0;
  param_4[0xa6] = 0;
  param_4[0xa7] = 0;
  param_4[0xa4] = 0;
  param_4[0xa5] = 0;
  param_4[0xaa] = 0;
  param_4[0xab] = 0;
  param_4[0xa8] = 0;
  param_4[0xa9] = 0;
  param_4[0xae] = 0;
  param_4[0xaf] = 0;
  param_4[0xac] = 0;
  param_4[0xad] = 0;
  param_4[0xb2] = 0;
  param_4[0xb3] = 0;
  param_4[0xb0] = 0;
  param_4[0xb1] = 0;
  param_4[0xb6] = 0;
  param_4[0xb7] = 0;
  param_4[0xb4] = 0;
  param_4[0xb5] = 0;
  param_4[0x9e] = 0;
  param_4[0x9f] = 0;
  param_4[0x9c] = 0;
  param_4[0x9d] = 0;
  if (uVar43 < 0xd) {
    uVar36 = FUN_0080f418(param_4 + 0xf8,0x100,param_4 + 0x9c,&local_78,&local_74,param_2,param_3,
                          param_4 + 0x138,0x36c,param_6);
    if (0xffffffffffffff88 < uVar36) goto LAB_0080ad60;
    if (local_74 <= uVar43) {
      iVar61 = 0;
      piVar51 = param_4 + 0xaa;
      iVar1 = local_74 + 1;
      do {
        uVar130 = local_74 + iVar61;
        iVar61 = iVar61 + -1;
      } while ((param_4 + 0x9c)[uVar130] == 0);
      uVar130 = local_74 + iVar61 + 2;
      uVar69 = (ulong)uVar130;
      uVar3 = 0xb;
      if (0xb < local_74 || uVar43 != 0xc) {
        uVar3 = uVar43;
      }
      iVar74 = 0;
      if (1 < uVar130) {
        iVar74 = 0;
        lVar72 = uVar69 - 1;
        piVar71 = param_4 + 0x9d;
        do {
          iVar70 = *piVar71;
          lVar72 = lVar72 + -1;
          piVar71[0xe] = iVar74;
          piVar71 = piVar71 + 1;
          iVar74 = iVar70 + iVar74;
        } while (lVar72 != 0);
      }
      *piVar51 = iVar74;
      piVar51[uVar130] = iVar74;
      if (local_78 != 0) {
        uVar73 = 0;
        do {
          bVar82 = *(byte *)((long)(param_4 + 0xf8) + uVar73);
          uVar43 = piVar51[bVar82];
          *(char *)((long)param_4 + (ulong)uVar43 + 0x2e0) = (char)uVar73;
          uVar73 = uVar73 + 1;
          piVar51[bVar82] = uVar43 + 1;
        } while (local_78 != uVar73);
      }
      *piVar51 = 0;
      if (1 < uVar130) {
        iVar74 = local_74 + iVar61 + 1;
        iVar70 = 0;
        uVar67 = uVar69 - 1;
        uVar65 = (ulong)(uint)-iVar61;
        local_74 = uVar3 - local_74;
        uVar73 = uVar67;
        piVar51 = param_4;
        do {
          piVar51[1] = iVar70;
          uVar73 = uVar73 - 1;
          uVar43 = local_74 & 0x1f;
          local_74 = local_74 + 1;
          iVar70 = (piVar51[0x9d] << (ulong)uVar43) + iVar70;
          piVar51 = piVar51 + 1;
        } while (uVar73 != 0);
        if ((uint)-iVar61 < uVar3 + iVar61 + 1) {
          if (uVar130 < 2) goto LAB_0080ad3c;
          lVar62 = uVar65 * 0x34;
          lVar72 = 0;
          uVar73 = uVar65;
          do {
            uVar43 = (uint)uVar73;
            if ((uVar67 < 8) || ((lVar72 + uVar65) * 0x34 < 0x20)) {
              uVar39 = 1;
LAB_008095d0:
              puVar44 = (uint *)(param_4 + uVar39);
              lVar50 = uVar69 - uVar39;
              do {
                lVar50 = lVar50 + -1;
                *(uint *)((long)puVar44 + lVar62) = *puVar44 >> (ulong)(uVar43 & 0x1f);
                puVar44 = puVar44 + 1;
              } while (lVar50 != 0);
            }
            else {
              uVar39 = uVar69 - 1 & 0xfffffffffffffff8;
              piVar51 = param_4;
              do {
                uVar39 = uVar39 - 8;
                auVar86._4_4_ = -uVar43;
                auVar86._0_4_ = -uVar43;
                auVar86._8_4_ = -uVar43;
                auVar86._12_4_ = -uVar43;
                auVar86 = NEON_ushl(*(undefined1 (*) [16])(piVar51 + 1),auVar86,4);
                auVar111._4_4_ = -uVar43;
                auVar111._0_4_ = -uVar43;
                auVar111._8_4_ = -uVar43;
                auVar111._12_4_ = -uVar43;
                auVar111 = NEON_ushl(*(undefined1 (*) [16])(piVar51 + 5),auVar111,4);
                *(long *)((long)piVar51 + lVar62 + 0xc) = auVar86._8_8_;
                *(long *)((long)piVar51 + lVar62 + 4) = auVar86._0_8_;
                *(long *)((long)piVar51 + lVar62 + 0x1c) = auVar111._8_8_;
                *(long *)((long)piVar51 + lVar62 + 0x14) = auVar111._0_8_;
                piVar51 = piVar51 + 8;
              } while (uVar39 != 0);
              uVar39 = uVar67 & 0xfffffffffffffff8 | 1;
              if (uVar67 != (uVar67 & 0xfffffffffffffff8)) goto LAB_008095d0;
            }
            uVar73 = uVar73 + 1;
            lVar72 = lVar72 + 1;
            lVar62 = lVar62 + 0x34;
          } while (uVar3 + iVar61 + 1 != (int)uVar73);
        }
        if (0 < iVar74) {
          auVar80._8_8_ = 0xffffff03ffffff02;
          auVar80._0_8_ = 0xffffff01ffffff00;
          auVar81._8_8_ = 0xffffff0bffffff0a;
          auVar81._0_8_ = 0xffffff09ffffff08;
          uVar73 = 1;
          do {
            uVar130 = iVar1 - (int)uVar73;
            uVar65 = uVar73 + 1;
            iVar70 = param_4[uVar73 + 0xaa];
            lVar62 = (long)iVar70;
            iVar5 = param_4[uVar73 + 0xa9];
            lVar72 = (long)iVar5;
            uVar73 = (ulong)(uint)param_4[uVar73];
            uVar43 = 1 << (ulong)(uVar3 - uVar130 & 0x1f);
            uVar67 = (ulong)uVar43;
            if ((uint)-iVar61 <= uVar3 - uVar130) {
              if (iVar5 != iVar70) {
                uVar139 = uVar130 + (iVar1 - uVar3);
                uVar170 = uVar130 * 0x10000 + 0x1000000;
                uVar55 = uVar139;
                if ((int)uVar139 < 2) {
                  uVar55 = 1;
                }
                uVar67 = (ulong)uVar55;
                if (iVar74 < (int)uVar55) {
                  if (1 < (int)uVar139) {
                    do {
                      uVar39 = -(uVar73 >> 0x1f) & 0xfffffffc00000000 | uVar73 << 2;
                      uVar139 = uVar170 | *(byte *)((long)param_4 + lVar72 + 0x2e0);
                      uVar42 = CONCAT44(uVar139,uVar139);
                      puVar40 = (undefined8 *)((long)param_1 + uVar39 + 4);
                      puVar66 = puVar40;
                      if (uVar43 == 2) {
LAB_00809830:
                        *puVar66 = uVar42;
                      }
                      else {
                        if (uVar43 == 4) {
                          puVar66 = puVar40 + 1;
                          *puVar40 = uVar42;
                          goto LAB_00809830;
                        }
                        uVar139 = param_4[(ulong)uVar130 * 0xd + uVar67];
                        if (0 < (int)uVar139) {
                          if (uVar139 < 0x19) {
                            uVar48 = 0;
                          }
                          else {
                            puVar40 = (undefined8 *)((long)param_1 + uVar39 + 0x44);
                            uVar37 = ((ulong)uVar139 - 1 >> 3) + 1;
                            uVar53 = uVar37 & 0x3ffffffffffffffc;
                            uVar48 = uVar53 << 3;
                            uVar52 = uVar53;
                            do {
                              puVar40[-7] = uVar42;
                              puVar40[-8] = uVar42;
                              puVar40[-5] = uVar42;
                              puVar40[-6] = uVar42;
                              uVar52 = uVar52 - 4;
                              puVar40[-3] = uVar42;
                              puVar40[-4] = uVar42;
                              puVar40[-1] = uVar42;
                              puVar40[-2] = uVar42;
                              puVar40[1] = uVar42;
                              *puVar40 = uVar42;
                              puVar40[3] = uVar42;
                              puVar40[2] = uVar42;
                              puVar40[5] = uVar42;
                              puVar40[4] = uVar42;
                              puVar40[7] = uVar42;
                              puVar40[6] = uVar42;
                              puVar40 = puVar40 + 0x10;
                            } while (uVar52 != 0);
                            if (uVar37 == uVar53) goto LAB_00809834;
                          }
                          puVar40 = (undefined8 *)((long)param_1 + uVar39 + uVar48 * 4 + 0x14);
                          do {
                            uVar48 = uVar48 + 8;
                            puVar40[-2] = uVar42;
                            puVar40[-1] = uVar42;
                            *puVar40 = uVar42;
                            puVar40[1] = uVar42;
                            puVar40 = puVar40 + 4;
                          } while (uVar48 < uVar139);
                        }
                      }
LAB_00809834:
                      lVar72 = lVar72 + 1;
                      uVar73 = (ulong)((int)uVar73 + uVar43);
                    } while (iVar70 != (int)lVar72);
                  }
                }
                else {
                  do {
                    uVar39 = -(uVar73 >> 0x1f) & 0xfffffffc00000000 | uVar73 << 2;
                    bVar82 = *(byte *)((long)param_4 + lVar72 + 0x2e0);
                    puVar40 = (undefined8 *)((long)param_1 + uVar39 + 0x44);
                    puVar66 = (undefined8 *)((long)param_1 + uVar39 + 4);
                    uVar55 = (uint)bVar82;
                    if ((int)uVar139 < 2) goto LAB_00809ae4;
                    uVar7 = uVar170 | uVar55;
                    uVar42 = CONCAT44(uVar7,uVar7);
                    if (uVar43 == 2) {
                      puVar41 = puVar66;
LAB_00809ae0:
                      *puVar41 = uVar42;
                    }
                    else {
                      if (uVar43 == 4) {
                        *puVar66 = uVar42;
                        puVar41 = puVar66 + 1;
                        goto LAB_00809ae0;
                      }
                      uVar7 = param_4[(ulong)uVar130 * 0xd + uVar67];
                      if (0 < (int)uVar7) {
                        if (uVar7 < 0x19) {
                          uVar48 = 0;
                        }
                        else {
                          uVar37 = ((ulong)uVar7 - 1 >> 3) + 1;
                          uVar53 = uVar37 & 0x3ffffffffffffffc;
                          uVar48 = uVar53 << 3;
                          uVar52 = uVar53;
                          puVar41 = puVar40;
                          do {
                            puVar41[-7] = uVar42;
                            puVar41[-8] = uVar42;
                            puVar41[-5] = uVar42;
                            puVar41[-6] = uVar42;
                            uVar52 = uVar52 - 4;
                            puVar41[-3] = uVar42;
                            puVar41[-4] = uVar42;
                            puVar41[-1] = uVar42;
                            puVar41[-2] = uVar42;
                            puVar41[1] = uVar42;
                            *puVar41 = uVar42;
                            puVar41[3] = uVar42;
                            puVar41[2] = uVar42;
                            puVar41[5] = uVar42;
                            puVar41[4] = uVar42;
                            puVar41[7] = uVar42;
                            puVar41[6] = uVar42;
                            puVar41 = puVar41 + 0x10;
                          } while (uVar52 != 0);
                          if (uVar37 == uVar53) goto LAB_00809ae4;
                        }
                        puVar41 = (undefined8 *)((long)param_1 + uVar39 + uVar48 * 4 + 0x14);
                        do {
                          uVar48 = uVar48 + 8;
                          puVar41[-2] = uVar42;
                          puVar41[-1] = uVar42;
                          *puVar41 = uVar42;
                          puVar41[1] = uVar42;
                          puVar41 = puVar41 + 4;
                        } while (uVar48 < uVar7);
                      }
                    }
LAB_00809ae4:
                    lVar50 = (long)(int)uVar73;
                    lVar62 = uVar39 + 4;
                    uVar39 = uVar67;
                    do {
                      iVar9 = (uVar130 + iVar1) - (int)uVar39;
                      uVar37 = uVar39 + 1;
                      iVar5 = param_4[uVar39 + 0xaa];
                      lVar54 = (long)iVar5;
                      uVar48 = (ulong)(uint)param_4[(ulong)uVar130 * 0xd + uVar39];
                      uVar7 = 1 << (ulong)(uVar3 - iVar9 & 0x1f);
                      iVar6 = param_4[uVar39 + 0xa9];
                      lVar45 = (long)iVar6;
                      pauVar2 = (undefined1 (*) [16])((long)param_4 + lVar54 + 0x2e0);
                      pauVar68 = (undefined1 (*) [16])((long)puVar66 + uVar48 * 4);
                      pauVar64 = (undefined1 (*) [16])((long)param_4 + lVar45 + 0x2e0);
                      if ((int)uVar7 < 4) {
                        if (uVar7 != 1) {
                          if (uVar7 != 2) goto LAB_00809d84;
                          if (iVar6 == iVar5) goto LAB_00809af8;
                          uVar39 = lVar54 - lVar45;
                          uVar7 = iVar9 * 0x10000 + 0x2000000;
                          if (7 < uVar39) {
                            if (pauVar68 < pauVar2) {
                              if (pauVar64 <
                                  (undefined1 (*) [16])
                                  (param_1 + lVar45 * -2 + lVar50 + uVar48 + lVar54 * 2 + 1))
                              goto LAB_0080a0c0;
                            }
                            bVar83 = (byte)(uVar7 >> 0x10);
                            bVar153 = (byte)(uVar7 >> 0x18);
                            if (uVar39 < 0x10) {
                              uVar53 = 0;
                            }
                            else {
                              uVar53 = uVar39 & 0xfffffffffffffff0;
                              pbVar63 = (byte *)((long)param_1 + uVar48 * 4 + lVar62);
                              uVar52 = uVar53;
                              pauVar47 = pauVar64;
                              do {
                                auVar86 = *pauVar47;
                                uVar52 = uVar52 - 0x10;
                                auVar111 = a64_TBL(ZEXT816(0),auVar86,auVar80);
                                auVar21._8_4_ = 0xffffff06;
                                auVar21._0_8_ = 0xffffff05ffffff04;
                                auVar21._12_4_ = 0xffffff07;
                                auVar135 = a64_TBL(ZEXT816(0),auVar86,auVar21);
                                bVar154 = bVar83 | auVar111[1];
                                bVar155 = bVar153 | auVar111[2];
                                bVar156 = bVar83 | auVar111[5];
                                bVar157 = bVar153 | auVar111[6];
                                bVar158 = bVar83 | auVar111[9];
                                bVar159 = bVar153 | auVar111[10];
                                bVar161 = bVar83 | auVar111[0xd];
                                bVar160 = bVar153 | auVar111[0xe];
                                auVar123 = a64_TBL(ZEXT816(0),auVar86,auVar81);
                                auVar32._8_8_ = 0xffffff0fffffff0e;
                                auVar32._0_8_ = 0xffffff0dffffff0c;
                                auVar86 = a64_TBL(ZEXT816(0),auVar86,auVar32);
                                uVar169 = CONCAT13(bVar153 | auVar135[2],
                                                   CONCAT12(bVar83 | auVar135[1],
                                                            CONCAT11(auVar135[0],bVar82)));
                                auVar164._0_8_ =
                                     CONCAT17(bVar153 | auVar135[6],
                                              CONCAT16(bVar83 | auVar135[5],
                                                       CONCAT15(auVar135[4],CONCAT14(bVar82,uVar169)
                                                               )));
                                auVar164[8] = bVar82;
                                auVar164[9] = auVar135[8];
                                auVar164[10] = bVar83 | auVar135[9];
                                auVar164[0xb] = bVar153 | auVar135[10];
                                auVar166[0xc] = bVar82;
                                auVar166._0_12_ = auVar164;
                                auVar166[0xd] = auVar135[0xc];
                                auVar166[0xe] = bVar83 | auVar135[0xd];
                                auVar166[0xf] = bVar153 | auVar135[0xe];
                                *pbVar63 = bVar82;
                                pbVar63[1] = auVar111[0];
                                pbVar63[2] = bVar154;
                                pbVar63[3] = bVar155;
                                pbVar63[4] = bVar82;
                                pbVar63[5] = auVar111[0];
                                pbVar63[6] = bVar154;
                                pbVar63[7] = bVar155;
                                pbVar63[8] = bVar82;
                                pbVar63[9] = auVar111[4];
                                pbVar63[10] = bVar156;
                                pbVar63[0xb] = bVar157;
                                pbVar63[0xc] = bVar82;
                                pbVar63[0xd] = auVar111[4];
                                pbVar63[0xe] = bVar156;
                                pbVar63[0xf] = bVar157;
                                pbVar63[0x10] = bVar82;
                                pbVar63[0x11] = auVar111[8];
                                pbVar63[0x12] = bVar158;
                                pbVar63[0x13] = bVar159;
                                pbVar63[0x14] = bVar82;
                                pbVar63[0x15] = auVar111[8];
                                pbVar63[0x16] = bVar158;
                                pbVar63[0x17] = bVar159;
                                pbVar63[0x18] = bVar82;
                                pbVar63[0x19] = auVar111[0xc];
                                pbVar63[0x1a] = bVar161;
                                pbVar63[0x1b] = bVar160;
                                pbVar63[0x1c] = bVar82;
                                pbVar63[0x1d] = auVar111[0xc];
                                pbVar63[0x1e] = bVar161;
                                pbVar63[0x1f] = bVar160;
                                uVar131 = CONCAT13(bVar153 | auVar123[2],
                                                   CONCAT12(bVar83 | auVar123[1],
                                                            CONCAT11(auVar123[0],bVar82)));
                                auVar109._0_8_ =
                                     CONCAT17(bVar153 | auVar123[6],
                                              CONCAT16(bVar83 | auVar123[5],
                                                       CONCAT15(auVar123[4],CONCAT14(bVar82,uVar131)
                                                               )));
                                auVar109[8] = bVar82;
                                auVar109[9] = auVar123[8];
                                auVar109[10] = bVar83 | auVar123[9];
                                auVar109[0xb] = bVar153 | auVar123[10];
                                auVar118[0xc] = bVar82;
                                auVar118._0_12_ = auVar109;
                                auVar118[0xd] = auVar123[0xc];
                                auVar118[0xe] = bVar83 | auVar123[0xd];
                                auVar118[0xf] = bVar153 | auVar123[0xe];
                                uVar140 = CONCAT13(bVar153 | auVar86[2],
                                                   CONCAT12(bVar83 | auVar86[1],
                                                            CONCAT11(auVar86[0],bVar82)));
                                auVar143._0_8_ =
                                     CONCAT17(bVar153 | auVar86[6],
                                              CONCAT16(bVar83 | auVar86[5],
                                                       CONCAT15(auVar86[4],CONCAT14(bVar82,uVar140))
                                                      ));
                                auVar143[8] = bVar82;
                                auVar143[9] = auVar86[8];
                                auVar143[10] = bVar83 | auVar86[9];
                                auVar143[0xb] = bVar153 | auVar86[10];
                                auVar147[0xc] = bVar82;
                                auVar147._0_12_ = auVar143;
                                auVar147[0xd] = auVar86[0xc];
                                auVar147[0xe] = bVar83 | auVar86[0xd];
                                auVar147[0xf] = bVar153 | auVar86[0xe];
                                *(undefined4 *)(pbVar63 + 0x20) = uVar169;
                                *(undefined4 *)(pbVar63 + 0x24) = uVar169;
                                uVar169 = (undefined4)((ulong)auVar164._0_8_ >> 0x20);
                                *(undefined4 *)(pbVar63 + 0x28) = uVar169;
                                *(undefined4 *)(pbVar63 + 0x2c) = uVar169;
                                *(int *)(pbVar63 + 0x30) = auVar164._8_4_;
                                *(int *)(pbVar63 + 0x34) = auVar164._8_4_;
                                *(int *)(pbVar63 + 0x38) = auVar166._12_4_;
                                *(int *)(pbVar63 + 0x3c) = auVar166._12_4_;
                                *(undefined4 *)(pbVar63 + 0x40) = uVar131;
                                *(undefined4 *)(pbVar63 + 0x44) = uVar131;
                                uVar131 = (undefined4)((ulong)auVar109._0_8_ >> 0x20);
                                *(undefined4 *)(pbVar63 + 0x48) = uVar131;
                                *(undefined4 *)(pbVar63 + 0x4c) = uVar131;
                                *(int *)(pbVar63 + 0x50) = auVar109._8_4_;
                                *(int *)(pbVar63 + 0x54) = auVar109._8_4_;
                                *(int *)(pbVar63 + 0x58) = auVar118._12_4_;
                                *(int *)(pbVar63 + 0x5c) = auVar118._12_4_;
                                *(undefined4 *)(pbVar63 + 0x60) = uVar140;
                                *(undefined4 *)(pbVar63 + 100) = uVar140;
                                uVar131 = (undefined4)((ulong)auVar143._0_8_ >> 0x20);
                                *(undefined4 *)(pbVar63 + 0x68) = uVar131;
                                *(undefined4 *)(pbVar63 + 0x6c) = uVar131;
                                *(int *)(pbVar63 + 0x70) = auVar143._8_4_;
                                *(int *)(pbVar63 + 0x74) = auVar143._8_4_;
                                *(int *)(pbVar63 + 0x78) = auVar147._12_4_;
                                *(int *)(pbVar63 + 0x7c) = auVar147._12_4_;
                                pbVar63 = pbVar63 + 0x80;
                                pauVar47 = pauVar47 + 1;
                              } while (uVar52 != 0);
                              if (uVar39 == uVar53) goto LAB_00809af8;
                              if (((uint)uVar39 >> 3 & 1) == 0) {
                                pauVar68 = (undefined1 (*) [16])((long)*pauVar68 + uVar53 * 2 * 4);
                                pauVar64 = (undefined1 (*) [16])((long)*pauVar64 + uVar53);
                                goto LAB_0080a0c0;
                              }
                            }
                            uVar52 = uVar39 & 0xfffffffffffffff8;
                            lVar54 = uVar53 - uVar52;
                            puVar38 = (ulong *)((long)param_4 + uVar53 + lVar45 + 0x2e0);
                            puVar76 = (undefined4 *)
                                      ((long)param_1 + uVar53 * 8 + uVar48 * 4 + lVar62);
                            do {
                              auVar89._0_8_ = *puVar38;
                              auVar89._8_8_ = 0;
                              lVar54 = lVar54 + 8;
                              auVar111 = a64_TBL(ZEXT816(0),auVar89,auVar80);
                              auVar20._8_4_ = 0xffffff06;
                              auVar20._0_8_ = 0xffffff05ffffff04;
                              auVar20._12_4_ = 0xffffff07;
                              auVar86 = a64_TBL(ZEXT816(0),auVar89,auVar20);
                              uVar131 = CONCAT13(bVar153 | auVar111[2],
                                                 CONCAT12(bVar83 | auVar111[1],
                                                          CONCAT11(auVar111[0],bVar82)));
                              auVar108._0_8_ =
                                   CONCAT17(bVar153 | auVar111[6],
                                            CONCAT16(bVar83 | auVar111[5],
                                                     CONCAT15(auVar111[4],CONCAT14(bVar82,uVar131)))
                                           );
                              auVar108[8] = bVar82;
                              auVar108[9] = auVar111[8];
                              auVar108[10] = bVar83 | auVar111[9];
                              auVar108[0xb] = bVar153 | auVar111[10];
                              auVar114[0xc] = bVar82;
                              auVar114._0_12_ = auVar108;
                              auVar114[0xd] = auVar111[0xc];
                              auVar114[0xe] = bVar83 | auVar111[0xd];
                              auVar114[0xf] = bVar153 | auVar111[0xe];
                              uVar140 = CONCAT13(bVar153 | auVar86[2],
                                                 CONCAT12(bVar83 | auVar86[1],
                                                          CONCAT11(auVar86[0],bVar82)));
                              auVar142._0_8_ =
                                   CONCAT17(bVar153 | auVar86[6],
                                            CONCAT16(bVar83 | auVar86[5],
                                                     CONCAT15(auVar86[4],CONCAT14(bVar82,uVar140))))
                              ;
                              auVar142[8] = bVar82;
                              auVar142[9] = auVar86[8];
                              auVar142[10] = bVar83 | auVar86[9];
                              auVar142[0xb] = bVar153 | auVar86[10];
                              auVar146[0xc] = bVar82;
                              auVar146._0_12_ = auVar142;
                              auVar146[0xd] = auVar86[0xc];
                              auVar146[0xe] = bVar83 | auVar86[0xd];
                              auVar146[0xf] = bVar153 | auVar86[0xe];
                              *puVar76 = uVar131;
                              puVar76[1] = uVar131;
                              uVar131 = (undefined4)((ulong)auVar108._0_8_ >> 0x20);
                              puVar76[2] = uVar131;
                              puVar76[3] = uVar131;
                              puVar76[4] = auVar108._8_4_;
                              puVar76[5] = auVar108._8_4_;
                              puVar76[6] = auVar114._12_4_;
                              puVar76[7] = auVar114._12_4_;
                              puVar76[8] = uVar140;
                              puVar76[9] = uVar140;
                              uVar131 = (undefined4)((ulong)auVar142._0_8_ >> 0x20);
                              puVar76[10] = uVar131;
                              puVar76[0xb] = uVar131;
                              puVar76[0xc] = auVar142._8_4_;
                              puVar76[0xd] = auVar142._8_4_;
                              puVar76[0xe] = auVar146._12_4_;
                              puVar76[0xf] = auVar146._12_4_;
                              puVar38 = puVar38 + 1;
                              puVar76 = puVar76 + 0x10;
                            } while (lVar54 != 0);
                            pauVar64 = (undefined1 (*) [16])((long)*pauVar64 + uVar52);
                            pauVar68 = (undefined1 (*) [16])((long)*pauVar68 + uVar52 * 2 * 4);
                            if (uVar39 == uVar52) goto LAB_00809af8;
                          }
LAB_0080a0c0:
                          do {
                            pauVar47 = (undefined1 (*) [16])((long)*pauVar64 + 1);
                            uVar8 = uVar7 | (uint)(byte)*(uint *)*pauVar64 << 8 | uVar55;
                            *(uint *)*pauVar68 = uVar8;
                            *(uint *)((long)*pauVar68 + 4) = uVar8;
                            pauVar64 = pauVar47;
                            pauVar68 = (undefined1 (*) [16])((long)*pauVar68 + 8);
                          } while (pauVar47 != pauVar2);
                          goto LAB_00809af8;
                        }
                        if (iVar6 == iVar5) goto LAB_00809af8;
                        uVar39 = lVar54 - lVar45;
                        uVar7 = iVar9 * 0x10000 + 0x2000000;
                        if (7 < uVar39) {
                          if (pauVar68 < pauVar2) {
                            if (pauVar64 <
                                (undefined1 (*) [16])
                                (param_1 + ((lVar50 + lVar54 + uVar48) - lVar45) + 1))
                            goto LAB_0080a35c;
                          }
                          bVar83 = (byte)(uVar7 >> 0x10);
                          bVar153 = (byte)(uVar7 >> 0x18);
                          if (uVar39 < 0x10) {
                            uVar53 = 0;
                          }
                          else {
                            uVar53 = uVar39 & 0xfffffffffffffff0;
                            uVar52 = uVar53;
                            puVar41 = (undefined8 *)((long)param_1 + uVar48 * 4 + lVar62);
                            pauVar47 = pauVar64;
                            do {
                              auVar86 = *pauVar47;
                              uVar52 = uVar52 - 0x10;
                              auVar33._8_8_ = 0xffffff0fffffff0e;
                              auVar33._0_8_ = 0xffffff0dffffff0c;
                              auVar111 = a64_TBL(ZEXT816(0),auVar86,auVar33);
                              auVar123 = a64_TBL(ZEXT816(0),auVar86,auVar81);
                              auVar23._8_4_ = 0xffffff06;
                              auVar23._0_8_ = 0xffffff05ffffff04;
                              auVar23._12_4_ = 0xffffff07;
                              auVar135 = a64_TBL(ZEXT816(0),auVar86,auVar23);
                              auVar86 = a64_TBL(ZEXT816(0),auVar86,auVar80);
                              auVar121._0_8_ =
                                   CONCAT17(bVar153 | auVar111[6],
                                            CONCAT16(bVar83 | auVar111[5],
                                                     CONCAT15(auVar111[4],
                                                              CONCAT14(bVar82,CONCAT13(bVar153 | 
                                                  auVar111[2],
                                                  CONCAT12(bVar83 | auVar111[1],
                                                           CONCAT11(auVar111[0],bVar82)))))));
                              auVar121[8] = bVar82;
                              auVar121[9] = auVar111[8];
                              auVar121[10] = bVar83 | auVar111[9];
                              auVar121[0xb] = bVar153 | auVar111[10];
                              auVar121[0xc] = bVar82;
                              auVar121[0xd] = auVar111[0xc];
                              auVar121[0xe] = bVar83 | auVar111[0xd];
                              auVar121[0xf] = bVar153 | auVar111[0xe];
                              auVar134._0_8_ =
                                   CONCAT17(bVar153 | auVar123[6],
                                            CONCAT16(bVar83 | auVar123[5],
                                                     CONCAT15(auVar123[4],
                                                              CONCAT14(bVar82,CONCAT13(bVar153 | 
                                                  auVar123[2],
                                                  CONCAT12(bVar83 | auVar123[1],
                                                           CONCAT11(auVar123[0],bVar82)))))));
                              auVar134[8] = bVar82;
                              auVar134[9] = auVar123[8];
                              auVar134[10] = bVar83 | auVar123[9];
                              auVar134[0xb] = bVar153 | auVar123[10];
                              auVar134[0xc] = bVar82;
                              auVar134[0xd] = auVar123[0xc];
                              auVar134[0xe] = bVar83 | auVar123[0xd];
                              auVar134[0xf] = bVar153 | auVar123[0xe];
                              auVar149._0_8_ =
                                   CONCAT17(bVar153 | auVar135[6],
                                            CONCAT16(bVar83 | auVar135[5],
                                                     CONCAT15(auVar135[4],
                                                              CONCAT14(bVar82,CONCAT13(bVar153 | 
                                                  auVar135[2],
                                                  CONCAT12(bVar83 | auVar135[1],
                                                           CONCAT11(auVar135[0],bVar82)))))));
                              auVar149[8] = bVar82;
                              auVar149[9] = auVar135[8];
                              auVar149[10] = bVar83 | auVar135[9];
                              auVar149[0xb] = bVar153 | auVar135[10];
                              auVar149[0xc] = bVar82;
                              auVar149[0xd] = auVar135[0xc];
                              auVar149[0xe] = bVar83 | auVar135[0xd];
                              auVar149[0xf] = bVar153 | auVar135[0xe];
                              auVar97._0_8_ =
                                   CONCAT17(bVar153 | auVar86[6],
                                            CONCAT16(bVar83 | auVar86[5],
                                                     CONCAT15(auVar86[4],
                                                              CONCAT14(bVar82,CONCAT13(bVar153 | 
                                                  auVar86[2],
                                                  CONCAT12(bVar83 | auVar86[1],
                                                           CONCAT11(auVar86[0],bVar82)))))));
                              auVar97[8] = bVar82;
                              auVar97[9] = auVar86[8];
                              auVar97[10] = bVar83 | auVar86[9];
                              auVar97[0xb] = bVar153 | auVar86[10];
                              auVar97[0xc] = bVar82;
                              auVar97[0xd] = auVar86[0xc];
                              auVar97[0xe] = bVar83 | auVar86[0xd];
                              auVar97[0xf] = bVar153 | auVar86[0xe];
                              puVar41[5] = auVar134._8_8_;
                              puVar41[4] = auVar134._0_8_;
                              puVar41[7] = auVar121._8_8_;
                              puVar41[6] = auVar121._0_8_;
                              puVar41[1] = auVar97._8_8_;
                              *puVar41 = auVar97._0_8_;
                              puVar41[3] = auVar149._8_8_;
                              puVar41[2] = auVar149._0_8_;
                              puVar41 = puVar41 + 8;
                              pauVar47 = pauVar47 + 1;
                            } while (uVar52 != 0);
                            if (uVar39 == uVar53) goto LAB_00809af8;
                            if (((uint)uVar39 >> 3 & 1) == 0) {
                              pauVar68 = (undefined1 (*) [16])((long)*pauVar68 + uVar53 * 4);
                              pauVar64 = (undefined1 (*) [16])((long)*pauVar64 + uVar53);
                              goto LAB_0080a35c;
                            }
                          }
                          uVar52 = uVar39 & 0xfffffffffffffff8;
                          lVar54 = uVar53 - uVar52;
                          puVar38 = (ulong *)((long)param_4 + uVar53 + lVar45 + 0x2e0);
                          puVar41 = (undefined8 *)((long)param_1 + uVar53 * 4 + uVar48 * 4 + lVar62)
                          ;
                          do {
                            auVar92._0_8_ = *puVar38;
                            auVar92._8_8_ = 0;
                            lVar54 = lVar54 + 8;
                            auVar22._8_4_ = 0xffffff06;
                            auVar22._0_8_ = 0xffffff05ffffff04;
                            auVar22._12_4_ = 0xffffff07;
                            auVar111 = a64_TBL(ZEXT816(0),auVar92,auVar22);
                            auVar86 = a64_TBL(ZEXT816(0),auVar92,auVar80);
                            auVar116._0_8_ =
                                 CONCAT17(bVar153 | auVar111[6],
                                          CONCAT16(bVar83 | auVar111[5],
                                                   CONCAT15(auVar111[4],
                                                            CONCAT14(bVar82,CONCAT13(bVar153 | 
                                                  auVar111[2],
                                                  CONCAT12(bVar83 | auVar111[1],
                                                           CONCAT11(auVar111[0],bVar82)))))));
                            auVar116[8] = bVar82;
                            auVar116[9] = auVar111[8];
                            auVar116[10] = bVar83 | auVar111[9];
                            auVar116[0xb] = bVar153 | auVar111[10];
                            auVar116[0xc] = bVar82;
                            auVar116[0xd] = auVar111[0xc];
                            auVar116[0xe] = bVar83 | auVar111[0xd];
                            auVar116[0xf] = bVar153 | auVar111[0xe];
                            auVar93._0_8_ =
                                 CONCAT17(bVar153 | auVar86[6],
                                          CONCAT16(bVar83 | auVar86[5],
                                                   CONCAT15(auVar86[4],
                                                            CONCAT14(bVar82,CONCAT13(bVar153 | 
                                                  auVar86[2],
                                                  CONCAT12(bVar83 | auVar86[1],
                                                           CONCAT11(auVar86[0],bVar82)))))));
                            auVar93[8] = bVar82;
                            auVar93[9] = auVar86[8];
                            auVar93[10] = bVar83 | auVar86[9];
                            auVar93[0xb] = bVar153 | auVar86[10];
                            auVar93[0xc] = bVar82;
                            auVar93[0xd] = auVar86[0xc];
                            auVar93[0xe] = bVar83 | auVar86[0xd];
                            auVar93[0xf] = bVar153 | auVar86[0xe];
                            puVar41[1] = auVar93._8_8_;
                            *puVar41 = auVar93._0_8_;
                            puVar41[3] = auVar116._8_8_;
                            puVar41[2] = auVar116._0_8_;
                            puVar38 = puVar38 + 1;
                            puVar41 = puVar41 + 4;
                          } while (lVar54 != 0);
                          pauVar64 = (undefined1 (*) [16])((long)*pauVar64 + uVar52);
                          pauVar68 = (undefined1 (*) [16])((long)*pauVar68 + uVar52 * 4);
                          if (uVar39 == uVar52) goto LAB_00809af8;
                        }
LAB_0080a35c:
                        do {
                          pauVar47 = (undefined1 (*) [16])((long)*pauVar64 + 1);
                          *(uint *)*pauVar68 =
                               uVar7 | (uint)(byte)*(uint *)*pauVar64 << 8 | (uint)bVar82;
                          pauVar64 = pauVar47;
                          pauVar68 = (undefined1 (*) [16])((long)*pauVar68 + 4);
                        } while (pauVar47 != pauVar2);
                      }
                      else if (uVar7 == 4) {
                        if (iVar6 != iVar5) {
                          uVar39 = lVar54 - lVar45;
                          uVar7 = iVar9 * 0x10000 + 0x2000000;
                          if (7 < uVar39) {
                            if (pauVar68 < pauVar2) {
                              if (pauVar64 <
                                  (undefined1 (*) [16])
                                  (param_1 + lVar45 * -4 + lVar50 + uVar48 + lVar54 * 4 + 1))
                              goto LAB_0080a520;
                            }
                            bVar83 = (byte)(uVar7 >> 0x10);
                            bVar153 = (byte)(uVar7 >> 0x18);
                            if (uVar39 < 0x10) {
                              uVar53 = 0;
                            }
                            else {
                              uVar53 = uVar39 & 0xfffffffffffffff0;
                              uVar52 = uVar53;
                              puVar38 = (ulong *)((long)param_1 + uVar48 * 4 + lVar62);
                              pauVar47 = pauVar64;
                              do {
                                auVar86 = *pauVar47;
                                uVar52 = uVar52 - 0x10;
                                auVar111 = a64_TBL(ZEXT816(0),auVar86,auVar80);
                                auVar123._8_4_ = 0xffffff06;
                                auVar123._0_8_ = 0xffffff05ffffff04;
                                auVar123._12_4_ = 0xffffff07;
                                auVar123 = a64_TBL(ZEXT816(0),auVar86,auVar123);
                                uVar84 = CONCAT16(bVar83 | auVar111[5],
                                                  CONCAT15(auVar111[4],
                                                           CONCAT14(bVar82,CONCAT13(bVar153 | 
                                                  auVar111[2],
                                                  CONCAT12(bVar83 | auVar111[1],
                                                           CONCAT11(auVar111[0],bVar82))))));
                                auVar168._0_8_ = CONCAT17(bVar153 | auVar111[6],uVar84);
                                auVar168[8] = bVar82;
                                auVar168[9] = auVar111[8];
                                auVar168[10] = bVar83 | auVar111[9];
                                auVar168[0xb] = bVar153 | auVar111[10];
                                auVar168[0xc] = bVar82;
                                auVar168[0xd] = auVar111[0xc];
                                auVar168[0xe] = bVar83 | auVar111[0xd];
                                auVar168[0xf] = bVar153 | auVar111[0xe];
                                uVar133 = CONCAT16(bVar83 | auVar123[5],
                                                   CONCAT15(auVar123[4],
                                                            CONCAT14(bVar82,CONCAT13(bVar153 | 
                                                  auVar123[2],
                                                  CONCAT12(bVar83 | auVar123[1],
                                                           CONCAT11(auVar123[0],bVar82))))));
                                auVar172._0_8_ = CONCAT17(bVar153 | auVar123[6],uVar133);
                                auVar172[8] = bVar82;
                                auVar172[9] = auVar123[8];
                                auVar172[10] = bVar83 | auVar123[9];
                                auVar172[0xb] = bVar153 | auVar123[10];
                                auVar172[0xc] = bVar82;
                                auVar172[0xd] = auVar123[0xc];
                                auVar172[0xe] = bVar83 | auVar123[0xd];
                                auVar172[0xf] = bVar153 | auVar123[0xe];
                                uVar57 = auVar168._8_8_;
                                auVar111 = a64_TBL(ZEXT816(0),auVar86,auVar81);
                                auVar135._8_8_ = 0xffffff0fffffff0e;
                                auVar135._0_8_ = 0xffffff0dffffff0c;
                                auVar86 = a64_TBL(ZEXT816(0),auVar86,auVar135);
                                uVar56 = (ulong)uVar84 & 0xffffffff | auVar168._0_8_ << 0x20;
                                uVar60 = uVar57 >> 0x20 | (uVar57 >> 0x20) << 0x20;
                                uVar58 = auVar168._0_8_ >> 0x20 | (auVar168._0_8_ >> 0x20) << 0x20;
                                uVar132 = auVar172._8_8_;
                                uVar57 = uVar57 & 0xffffffff | uVar57 << 0x20;
                                uVar106 = CONCAT16(bVar83 | auVar111[5],
                                                   CONCAT15(auVar111[4],
                                                            CONCAT14(bVar82,CONCAT13(bVar153 | 
                                                  auVar111[2],
                                                  CONCAT12(bVar83 | auVar111[1],
                                                           CONCAT11(auVar111[0],bVar82))))));
                                auVar171._0_8_ = CONCAT17(bVar153 | auVar111[6],uVar106);
                                auVar171[8] = bVar82;
                                auVar171[9] = auVar111[8];
                                auVar171[10] = bVar83 | auVar111[9];
                                auVar171[0xb] = bVar153 | auVar111[10];
                                auVar171[0xc] = bVar82;
                                auVar171[0xd] = auVar111[0xc];
                                auVar171[0xe] = bVar83 | auVar111[0xd];
                                auVar171[0xf] = bVar153 | auVar111[0xe];
                                uVar84 = CONCAT16(bVar83 | auVar86[5],
                                                  CONCAT15(auVar86[4],
                                                           CONCAT14(bVar82,CONCAT13(bVar153 | 
                                                  auVar86[2],
                                                  CONCAT12(bVar83 | auVar86[1],
                                                           CONCAT11(auVar86[0],bVar82))))));
                                auVar162._0_8_ = CONCAT17(bVar153 | auVar86[6],uVar84);
                                auVar162[8] = bVar82;
                                auVar162[9] = auVar86[8];
                                auVar162[10] = bVar83 | auVar86[9];
                                auVar162[0xb] = bVar153 | auVar86[10];
                                auVar162[0xc] = bVar82;
                                auVar162[0xd] = auVar86[0xc];
                                auVar162[0xe] = bVar83 | auVar86[0xd];
                                auVar162[0xf] = bVar153 | auVar86[0xe];
                                uVar59 = auVar172._0_8_ >> 0x20 | (auVar172._0_8_ >> 0x20) << 0x20;
                                *puVar38 = uVar56;
                                puVar38[1] = uVar56;
                                puVar38[2] = uVar58;
                                puVar38[3] = uVar58;
                                uVar78 = (ulong)uVar133 & 0xffffffff | auVar172._0_8_ << 0x20;
                                uVar105 = auVar171._8_8_;
                                puVar38[4] = uVar57;
                                puVar38[5] = uVar57;
                                puVar38[6] = uVar60;
                                puVar38[7] = uVar60;
                                uVar79 = auVar162._8_8_;
                                uVar57 = uVar132 & 0xffffffff | uVar132 << 0x20;
                                uVar56 = auVar171._0_8_ >> 0x20 | (auVar171._0_8_ >> 0x20) << 0x20;
                                uVar58 = uVar132 >> 0x20 | (uVar132 >> 0x20) << 0x20;
                                puVar38[8] = uVar78;
                                puVar38[9] = uVar78;
                                puVar38[10] = uVar59;
                                puVar38[0xb] = uVar59;
                                uVar59 = (ulong)uVar106 & 0xffffffff | auVar171._0_8_ << 0x20;
                                uVar60 = uVar105 >> 0x20 | (uVar105 >> 0x20) << 0x20;
                                puVar38[0xc] = uVar57;
                                puVar38[0xd] = uVar57;
                                puVar38[0xe] = uVar58;
                                puVar38[0xf] = uVar58;
                                uVar57 = uVar105 & 0xffffffff | uVar105 << 0x20;
                                uVar58 = auVar162._0_8_ >> 0x20 | (auVar162._0_8_ >> 0x20) << 0x20;
                                puVar38[0x10] = uVar59;
                                puVar38[0x11] = uVar59;
                                puVar38[0x12] = uVar56;
                                puVar38[0x13] = uVar56;
                                uVar59 = (ulong)uVar84 & 0xffffffff | auVar162._0_8_ << 0x20;
                                uVar56 = uVar79 >> 0x20 | (uVar79 >> 0x20) << 0x20;
                                puVar38[0x14] = uVar57;
                                puVar38[0x15] = uVar57;
                                puVar38[0x16] = uVar60;
                                puVar38[0x17] = uVar60;
                                uVar57 = uVar79 & 0xffffffff | uVar79 << 0x20;
                                puVar38[0x18] = uVar59;
                                puVar38[0x19] = uVar59;
                                puVar38[0x1a] = uVar58;
                                puVar38[0x1b] = uVar58;
                                puVar38[0x1c] = uVar57;
                                puVar38[0x1d] = uVar57;
                                puVar38[0x1e] = uVar56;
                                puVar38[0x1f] = uVar56;
                                puVar38 = puVar38 + 0x20;
                                pauVar47 = pauVar47 + 1;
                              } while (uVar52 != 0);
                              if (uVar39 == uVar53) goto LAB_00809af8;
                              if (((uint)uVar39 >> 3 & 1) == 0) {
                                pauVar68 = pauVar68 + uVar53;
                                pauVar64 = (undefined1 (*) [16])((long)*pauVar64 + uVar53);
                                goto LAB_0080a520;
                              }
                            }
                            uVar52 = uVar39 & 0xfffffffffffffff8;
                            lVar54 = uVar53 - uVar52;
                            puVar38 = (ulong *)((long)param_4 + lVar45 + uVar53 + 0x2e0);
                            puVar46 = (ulong *)((long)param_1 + uVar53 * 0x10 + uVar48 * 4 + lVar62)
                            ;
                            do {
                              auVar94._0_8_ = *puVar38;
                              auVar94._8_8_ = 0;
                              lVar54 = lVar54 + 8;
                              auVar111 = a64_TBL(ZEXT816(0),auVar94,auVar80);
                              auVar26._8_4_ = 0xffffff06;
                              auVar26._0_8_ = 0xffffff05ffffff04;
                              auVar26._12_4_ = 0xffffff07;
                              auVar86 = a64_TBL(ZEXT816(0),auVar94,auVar26);
                              uVar106 = CONCAT16(bVar83 | auVar111[5],
                                                 CONCAT15(auVar111[4],
                                                          CONCAT14(bVar82,CONCAT13(bVar153 | 
                                                  auVar111[2],
                                                  CONCAT12(bVar83 | auVar111[1],
                                                           CONCAT11(auVar111[0],bVar82))))));
                              auVar117._0_8_ = CONCAT17(bVar153 | auVar111[6],uVar106);
                              auVar117[8] = bVar82;
                              auVar117[9] = auVar111[8];
                              auVar117[10] = bVar83 | auVar111[9];
                              auVar117[0xb] = bVar153 | auVar111[10];
                              auVar117[0xc] = bVar82;
                              auVar117[0xd] = auVar111[0xc];
                              auVar117[0xe] = bVar83 | auVar111[0xd];
                              auVar117[0xf] = bVar153 | auVar111[0xe];
                              uVar84 = CONCAT16(bVar83 | auVar86[5],
                                                CONCAT15(auVar86[4],
                                                         CONCAT14(bVar82,CONCAT13(bVar153 | auVar86[
                                                  2],CONCAT12(bVar83 | auVar86[1],
                                                              CONCAT11(auVar86[0],bVar82))))));
                              auVar95._0_8_ = CONCAT17(bVar153 | auVar86[6],uVar84);
                              auVar95[8] = bVar82;
                              auVar95[9] = auVar86[8];
                              auVar95[10] = bVar83 | auVar86[9];
                              auVar95[0xb] = bVar153 | auVar86[10];
                              auVar95[0xc] = bVar82;
                              auVar95[0xd] = auVar86[0xc];
                              auVar95[0xe] = bVar83 | auVar86[0xd];
                              auVar95[0xf] = bVar153 | auVar86[0xe];
                              uVar53 = auVar117._8_8_;
                              uVar60 = auVar95._8_8_;
                              uVar48 = (ulong)uVar106 & 0xffffffff | auVar117._0_8_ << 0x20;
                              uVar56 = auVar117._0_8_ >> 0x20 | (auVar117._0_8_ >> 0x20) << 0x20;
                              uVar59 = uVar53 >> 0x20 | (uVar53 >> 0x20) << 0x20;
                              uVar57 = uVar53 & 0xffffffff | uVar53 << 0x20;
                              uVar53 = auVar95._0_8_ >> 0x20 | (auVar95._0_8_ >> 0x20) << 0x20;
                              uVar58 = (ulong)uVar84 & 0xffffffff | auVar95._0_8_ << 0x20;
                              *puVar46 = uVar48;
                              puVar46[1] = uVar48;
                              puVar46[2] = uVar56;
                              puVar46[3] = uVar56;
                              uVar56 = uVar60 & 0xffffffff | uVar60 << 0x20;
                              uVar48 = uVar60 >> 0x20 | (uVar60 >> 0x20) << 0x20;
                              puVar46[4] = uVar57;
                              puVar46[5] = uVar57;
                              puVar46[6] = uVar59;
                              puVar46[7] = uVar59;
                              puVar46[8] = uVar58;
                              puVar46[9] = uVar58;
                              puVar46[10] = uVar53;
                              puVar46[0xb] = uVar53;
                              puVar46[0xc] = uVar56;
                              puVar46[0xd] = uVar56;
                              puVar46[0xe] = uVar48;
                              puVar46[0xf] = uVar48;
                              puVar38 = puVar38 + 1;
                              puVar46 = puVar46 + 0x10;
                            } while (lVar54 != 0);
                            pauVar64 = (undefined1 (*) [16])((long)*pauVar64 + uVar52);
                            pauVar68 = pauVar68 + uVar52;
                            if (uVar39 == uVar52) goto LAB_00809af8;
                          }
LAB_0080a520:
                          do {
                            pauVar47 = (undefined1 (*) [16])((long)*pauVar64 + 1);
                            uVar8 = uVar7 | (uint)(byte)*(uint *)*pauVar64 << 8 | uVar55;
                            uVar42 = CONCAT44(uVar8,uVar8);
                            *(undefined8 *)*pauVar68 = uVar42;
                            *(undefined8 *)((long)*pauVar68 + 8) = uVar42;
                            pauVar64 = pauVar47;
                            pauVar68 = pauVar68 + 1;
                          } while (pauVar47 != pauVar2);
                        }
                      }
                      else if (uVar7 == 8) {
                        if (iVar6 != iVar5) {
                          uVar39 = lVar54 - lVar45;
                          uVar7 = iVar9 * 0x10000 + 0x2000000;
                          if ((7 < uVar39) &&
                             ((pauVar2 <= pauVar68 ||
                              ((undefined1 (*) [16])
                               (param_1 + lVar45 * -8 + lVar50 + uVar48 + lVar54 * 8 + 1) <=
                               pauVar64)))) {
                            bVar83 = (byte)(uVar7 >> 0x10);
                            bVar153 = (byte)(uVar7 >> 0x18);
                            if (uVar39 < 0x10) {
                              uVar53 = 0;
                            }
                            else {
                              uVar53 = uVar39 & 0xfffffffffffffff0;
                              uVar52 = uVar53;
                              pauVar47 = pauVar64;
                              puVar38 = (ulong *)((long)param_1 + uVar48 * 4 + lVar62);
                              do {
                                auVar86 = *pauVar47;
                                uVar52 = uVar52 - 0x10;
                                auVar111 = a64_TBL(ZEXT816(0),auVar86,auVar80);
                                auVar25._8_4_ = 0xffffff06;
                                auVar25._0_8_ = 0xffffff05ffffff04;
                                auVar25._12_4_ = 0xffffff07;
                                auVar123 = a64_TBL(ZEXT816(0),auVar86,auVar25);
                                auVar135 = a64_TBL(ZEXT816(0),auVar86,auVar81);
                                auVar34._8_8_ = 0xffffff0fffffff0e;
                                auVar34._0_8_ = 0xffffff0dffffff0c;
                                auVar86 = a64_TBL(ZEXT816(0),auVar86,auVar34);
                                uVar106 = CONCAT16(bVar83 | auVar111[5],
                                                   CONCAT15(auVar111[4],
                                                            CONCAT14(bVar82,CONCAT13(bVar153 | 
                                                  auVar111[2],
                                                  CONCAT12(bVar83 | auVar111[1],
                                                           CONCAT11(auVar111[0],bVar82))))));
                                auVar119._0_8_ = CONCAT17(bVar153 | auVar111[6],uVar106);
                                auVar119[8] = bVar82;
                                auVar119[9] = auVar111[8];
                                auVar119[10] = bVar83 | auVar111[9];
                                auVar119[0xb] = bVar153 | auVar111[10];
                                auVar119[0xc] = bVar82;
                                auVar119[0xd] = auVar111[0xc];
                                auVar119[0xe] = bVar83 | auVar111[0xd];
                                auVar119[0xf] = bVar153 | auVar111[0xe];
                                uVar133 = CONCAT16(bVar83 | auVar123[5],
                                                   CONCAT15(auVar123[4],
                                                            CONCAT14(bVar82,CONCAT13(bVar153 | 
                                                  auVar123[2],
                                                  CONCAT12(bVar83 | auVar123[1],
                                                           CONCAT11(auVar123[0],bVar82))))));
                                auVar148._0_8_ = CONCAT17(bVar153 | auVar123[6],uVar133);
                                auVar148[8] = bVar82;
                                auVar148[9] = auVar123[8];
                                auVar148[10] = bVar83 | auVar123[9];
                                auVar148[0xb] = bVar153 | auVar123[10];
                                auVar148[0xc] = bVar82;
                                auVar148[0xd] = auVar123[0xc];
                                auVar148[0xe] = bVar83 | auVar123[0xd];
                                auVar148[0xf] = bVar153 | auVar123[0xe];
                                uVar84 = CONCAT16(bVar83 | auVar86[5],
                                                  CONCAT15(auVar86[4],
                                                           CONCAT14(bVar82,CONCAT13(bVar153 | 
                                                  auVar86[2],
                                                  CONCAT12(bVar83 | auVar86[1],
                                                           CONCAT11(auVar86[0],bVar82))))));
                                auVar96._0_8_ = CONCAT17(bVar153 | auVar86[6],uVar84);
                                auVar96[8] = bVar82;
                                auVar96[9] = auVar86[8];
                                auVar96[10] = bVar83 | auVar86[9];
                                auVar96[0xb] = bVar153 | auVar86[10];
                                auVar96[0xc] = bVar82;
                                auVar96[0xd] = auVar86[0xc];
                                auVar96[0xe] = bVar83 | auVar86[0xd];
                                auVar96[0xf] = bVar153 | auVar86[0xe];
                                uVar57 = auVar119._8_8_;
                                uVar56 = (ulong)uVar106 & 0xffffffff | auVar119._0_8_ << 0x20;
                                uVar59 = auVar119._0_8_ >> 0x20 | (auVar119._0_8_ >> 0x20) << 0x20;
                                uVar60 = uVar57 >> 0x20 | (uVar57 >> 0x20) << 0x20;
                                uVar106 = CONCAT16(bVar83 | auVar135[5],
                                                   CONCAT15(auVar135[4],
                                                            CONCAT14(bVar82,CONCAT13(bVar153 | 
                                                  auVar135[2],
                                                  CONCAT12(bVar83 | auVar135[1],
                                                           CONCAT11(auVar135[0],bVar82))))));
                                auVar120._0_8_ = CONCAT17(bVar153 | auVar135[6],uVar106);
                                auVar120[8] = bVar82;
                                auVar120[9] = auVar135[8];
                                auVar120[10] = bVar83 | auVar135[9];
                                auVar120[0xb] = bVar153 | auVar135[10];
                                auVar120[0xc] = bVar82;
                                auVar120[0xd] = auVar135[0xc];
                                auVar120[0xe] = bVar83 | auVar135[0xd];
                                auVar120[0xf] = bVar153 | auVar135[0xe];
                                uVar79 = auVar148._8_8_;
                                uVar57 = uVar57 & 0xffffffff | uVar57 << 0x20;
                                uVar78 = auVar148._0_8_ >> 0x20 | (auVar148._0_8_ >> 0x20) << 0x20;
                                uVar132 = auVar120._8_8_;
                                uVar58 = (ulong)uVar133 & 0xffffffff | auVar148._0_8_ << 0x20;
                                *puVar38 = uVar56;
                                puVar38[1] = uVar56;
                                puVar38[2] = uVar56;
                                puVar38[3] = uVar56;
                                puVar38[4] = uVar59;
                                puVar38[5] = uVar59;
                                puVar38[6] = uVar59;
                                puVar38[7] = uVar59;
                                uVar59 = uVar79 >> 0x20 | (uVar79 >> 0x20) << 0x20;
                                uVar105 = auVar96._8_8_;
                                uVar56 = uVar79 & 0xffffffff | uVar79 << 0x20;
                                puVar38[8] = uVar57;
                                puVar38[9] = uVar57;
                                puVar38[10] = uVar57;
                                puVar38[0xb] = uVar57;
                                puVar38[0xc] = uVar60;
                                puVar38[0xd] = uVar60;
                                puVar38[0xe] = uVar60;
                                puVar38[0xf] = uVar60;
                                uVar79 = auVar120._0_8_ >> 0x20 | (auVar120._0_8_ >> 0x20) << 0x20;
                                uVar57 = (ulong)uVar106 & 0xffffffff | auVar120._0_8_ << 0x20;
                                puVar38[0x10] = uVar58;
                                puVar38[0x11] = uVar58;
                                puVar38[0x12] = uVar58;
                                puVar38[0x13] = uVar58;
                                puVar38[0x14] = uVar78;
                                puVar38[0x15] = uVar78;
                                puVar38[0x16] = uVar78;
                                puVar38[0x17] = uVar78;
                                uVar60 = uVar132 >> 0x20 | (uVar132 >> 0x20) << 0x20;
                                uVar58 = uVar132 & 0xffffffff | uVar132 << 0x20;
                                puVar38[0x18] = uVar56;
                                puVar38[0x19] = uVar56;
                                puVar38[0x1a] = uVar56;
                                puVar38[0x1b] = uVar56;
                                puVar38[0x1c] = uVar59;
                                puVar38[0x1d] = uVar59;
                                puVar38[0x1e] = uVar59;
                                puVar38[0x1f] = uVar59;
                                uVar78 = auVar96._0_8_ >> 0x20 | (auVar96._0_8_ >> 0x20) << 0x20;
                                uVar59 = (ulong)uVar84 & 0xffffffff | auVar96._0_8_ << 0x20;
                                puVar38[0x20] = uVar57;
                                puVar38[0x21] = uVar57;
                                puVar38[0x22] = uVar57;
                                puVar38[0x23] = uVar57;
                                puVar38[0x24] = uVar79;
                                puVar38[0x25] = uVar79;
                                puVar38[0x26] = uVar79;
                                puVar38[0x27] = uVar79;
                                uVar56 = uVar105 >> 0x20 | (uVar105 >> 0x20) << 0x20;
                                uVar57 = uVar105 & 0xffffffff | uVar105 << 0x20;
                                puVar38[0x28] = uVar58;
                                puVar38[0x29] = uVar58;
                                puVar38[0x2a] = uVar58;
                                puVar38[0x2b] = uVar58;
                                puVar38[0x2c] = uVar60;
                                puVar38[0x2d] = uVar60;
                                puVar38[0x2e] = uVar60;
                                puVar38[0x2f] = uVar60;
                                puVar38[0x30] = uVar59;
                                puVar38[0x31] = uVar59;
                                puVar38[0x32] = uVar59;
                                puVar38[0x33] = uVar59;
                                puVar38[0x34] = uVar78;
                                puVar38[0x35] = uVar78;
                                puVar38[0x36] = uVar78;
                                puVar38[0x37] = uVar78;
                                puVar38[0x38] = uVar57;
                                puVar38[0x39] = uVar57;
                                puVar38[0x3a] = uVar57;
                                puVar38[0x3b] = uVar57;
                                puVar38[0x3c] = uVar56;
                                puVar38[0x3d] = uVar56;
                                puVar38[0x3e] = uVar56;
                                puVar38[0x3f] = uVar56;
                                pauVar47 = pauVar47 + 1;
                                puVar38 = puVar38 + 0x40;
                              } while (uVar52 != 0);
                              if (uVar39 == uVar53) goto LAB_00809af8;
                              if (((uint)uVar39 >> 3 & 1) == 0) {
                                pauVar68 = pauVar68 + uVar53 * 2;
                                pauVar64 = (undefined1 (*) [16])((long)*pauVar64 + uVar53);
                                goto LAB_0080a2c4;
                              }
                            }
                            uVar52 = uVar39 & 0xfffffffffffffff8;
                            pauVar68 = pauVar68 + uVar52 * 2;
                            lVar54 = uVar53 - uVar52;
                            puVar38 = (ulong *)((long)param_4 + lVar45 + uVar53 + 0x2e0);
                            puVar46 = (ulong *)((long)param_1 + uVar53 * 0x20 + uVar48 * 4 + lVar62)
                            ;
                            do {
                              auVar90._0_8_ = *puVar38;
                              auVar90._8_8_ = 0;
                              lVar54 = lVar54 + 8;
                              auVar111 = a64_TBL(ZEXT816(0),auVar90,auVar80);
                              auVar24._8_4_ = 0xffffff06;
                              auVar24._0_8_ = 0xffffff05ffffff04;
                              auVar24._12_4_ = 0xffffff07;
                              auVar86 = a64_TBL(ZEXT816(0),auVar90,auVar24);
                              uVar106 = CONCAT16(bVar83 | auVar111[5],
                                                 CONCAT15(auVar111[4],
                                                          CONCAT14(bVar82,CONCAT13(bVar153 | 
                                                  auVar111[2],
                                                  CONCAT12(bVar83 | auVar111[1],
                                                           CONCAT11(auVar111[0],bVar82))))));
                              auVar115._0_8_ = CONCAT17(bVar153 | auVar111[6],uVar106);
                              auVar115[8] = bVar82;
                              auVar115[9] = auVar111[8];
                              auVar115[10] = bVar83 | auVar111[9];
                              auVar115[0xb] = bVar153 | auVar111[10];
                              auVar115[0xc] = bVar82;
                              auVar115[0xd] = auVar111[0xc];
                              auVar115[0xe] = bVar83 | auVar111[0xd];
                              auVar115[0xf] = bVar153 | auVar111[0xe];
                              uVar84 = CONCAT16(bVar83 | auVar86[5],
                                                CONCAT15(auVar86[4],
                                                         CONCAT14(bVar82,CONCAT13(bVar153 | auVar86[
                                                  2],CONCAT12(bVar83 | auVar86[1],
                                                              CONCAT11(auVar86[0],bVar82))))));
                              auVar91._0_8_ = CONCAT17(bVar153 | auVar86[6],uVar84);
                              auVar91[8] = bVar82;
                              auVar91[9] = auVar86[8];
                              auVar91[10] = bVar83 | auVar86[9];
                              auVar91[0xb] = bVar153 | auVar86[10];
                              auVar91[0xc] = bVar82;
                              auVar91[0xd] = auVar86[0xc];
                              auVar91[0xe] = bVar83 | auVar86[0xd];
                              auVar91[0xf] = bVar153 | auVar86[0xe];
                              uVar53 = auVar115._8_8_;
                              uVar60 = auVar91._8_8_;
                              uVar48 = (ulong)uVar106 & 0xffffffff | auVar115._0_8_ << 0x20;
                              uVar56 = auVar115._0_8_ >> 0x20 | (auVar115._0_8_ >> 0x20) << 0x20;
                              uVar59 = uVar53 >> 0x20 | (uVar53 >> 0x20) << 0x20;
                              uVar57 = uVar53 & 0xffffffff | uVar53 << 0x20;
                              uVar53 = auVar91._0_8_ >> 0x20 | (auVar91._0_8_ >> 0x20) << 0x20;
                              uVar58 = (ulong)uVar84 & 0xffffffff | auVar91._0_8_ << 0x20;
                              *puVar46 = uVar48;
                              puVar46[1] = uVar48;
                              puVar46[2] = uVar48;
                              puVar46[3] = uVar48;
                              puVar46[4] = uVar56;
                              puVar46[5] = uVar56;
                              puVar46[6] = uVar56;
                              puVar46[7] = uVar56;
                              uVar56 = uVar60 & 0xffffffff | uVar60 << 0x20;
                              uVar48 = uVar60 >> 0x20 | (uVar60 >> 0x20) << 0x20;
                              puVar46[8] = uVar57;
                              puVar46[9] = uVar57;
                              puVar46[10] = uVar57;
                              puVar46[0xb] = uVar57;
                              puVar46[0xc] = uVar59;
                              puVar46[0xd] = uVar59;
                              puVar46[0xe] = uVar59;
                              puVar46[0xf] = uVar59;
                              puVar46[0x10] = uVar58;
                              puVar46[0x11] = uVar58;
                              puVar46[0x12] = uVar58;
                              puVar46[0x13] = uVar58;
                              puVar46[0x14] = uVar53;
                              puVar46[0x15] = uVar53;
                              puVar46[0x16] = uVar53;
                              puVar46[0x17] = uVar53;
                              puVar46[0x18] = uVar56;
                              puVar46[0x19] = uVar56;
                              puVar46[0x1a] = uVar56;
                              puVar46[0x1b] = uVar56;
                              puVar46[0x1c] = uVar48;
                              puVar46[0x1d] = uVar48;
                              puVar46[0x1e] = uVar48;
                              puVar46[0x1f] = uVar48;
                              puVar38 = puVar38 + 1;
                              puVar46 = puVar46 + 0x20;
                            } while (lVar54 != 0);
                            pauVar64 = (undefined1 (*) [16])((long)*pauVar64 + uVar52);
                            if (uVar39 == uVar52) goto LAB_00809af8;
                          }
LAB_0080a2c4:
                          do {
                            pauVar47 = (undefined1 (*) [16])((long)*pauVar64 + 1);
                            uVar8 = uVar7 | (uint)(byte)*(uint *)*pauVar64 << 8 | (uint)bVar82;
                            uVar42 = CONCAT44(uVar8,uVar8);
                            *(undefined8 *)*pauVar68 = uVar42;
                            *(undefined8 *)((long)*pauVar68 + 8) = uVar42;
                            *(undefined8 *)pauVar68[1] = uVar42;
                            *(undefined8 *)((long)pauVar68[1] + 8) = uVar42;
                            pauVar68 = pauVar68 + 2;
                            pauVar64 = pauVar47;
                          } while (pauVar47 != pauVar2);
                        }
                      }
                      else {
LAB_00809d84:
                        if (iVar6 != iVar5) {
                          lVar45 = (ulong)uVar7 * 4;
                          puVar41 = (undefined8 *)((long)puVar40 + uVar48 * 4);
                          uVar48 = lVar45 - 0x20;
                          uVar39 = (uVar48 >> 5) + 1;
                          uVar52 = uVar39 & 0xffffffffffffffc;
                          do {
                            uVar8 = iVar9 * 0x10000 + 0x2000000U |
                                    (uint)(byte)*(uint *)*pauVar64 << 8 | uVar55;
                            uVar42 = CONCAT44(uVar8,uVar8);
                            puVar44 = (uint *)*pauVar68;
                            if (uVar48 < 0x60) {
LAB_00809e18:
                              do {
                                *(undefined8 *)*pauVar68 = uVar42;
                                *(undefined8 *)((long)*pauVar68 + 8) = uVar42;
                                *(undefined8 *)pauVar68[1] = uVar42;
                                *(undefined8 *)((long)pauVar68[1] + 8) = uVar42;
                                pauVar68 = pauVar68 + 2;
                              } while (pauVar68 != (undefined1 (*) [16])(puVar44 + uVar7));
                            }
                            else {
                              pauVar68 = pauVar68 + uVar52 * 2;
                              puVar77 = puVar41;
                              uVar53 = uVar52;
                              do {
                                puVar77[-7] = uVar42;
                                puVar77[-8] = uVar42;
                                puVar77[-5] = uVar42;
                                puVar77[-6] = uVar42;
                                uVar53 = uVar53 - 4;
                                puVar77[-3] = uVar42;
                                puVar77[-4] = uVar42;
                                puVar77[-1] = uVar42;
                                puVar77[-2] = uVar42;
                                puVar77[1] = uVar42;
                                *puVar77 = uVar42;
                                puVar77[3] = uVar42;
                                puVar77[2] = uVar42;
                                puVar77[5] = uVar42;
                                puVar77[4] = uVar42;
                                puVar77[7] = uVar42;
                                puVar77[6] = uVar42;
                                puVar77 = puVar77 + 0x10;
                              } while (uVar53 != 0);
                              if (uVar39 != uVar52) goto LAB_00809e18;
                            }
                            pauVar64 = (undefined1 (*) [16])((long)*pauVar64 + 1);
                            puVar41 = (undefined8 *)((long)puVar41 + lVar45);
                            pauVar68 = (undefined1 (*) [16])(puVar44 + uVar7);
                          } while (pauVar64 != pauVar2);
                        }
                      }
LAB_00809af8:
                      uVar39 = uVar37;
                    } while (uVar37 != uVar69);
                    lVar72 = lVar72 + 1;
                    uVar73 = (ulong)((int)uVar73 + uVar43);
                  } while (iVar70 != (int)lVar72);
                }
              }
              goto LAB_008096b0;
            }
            pauVar2 = (undefined1 (*) [16])((long)param_4 + lVar62 + 0x2e0);
            pauVar68 = (undefined1 (*) [16])(param_1 + uVar73 + 1);
            pauVar64 = (undefined1 (*) [16])((long)param_4 + lVar72 + 0x2e0);
            if ((int)uVar43 < 4) {
              if (uVar43 != 1) {
                if (uVar43 != 2) goto LAB_0080a5c8;
                if (iVar5 == iVar70) goto LAB_008096b0;
                uVar67 = lVar62 - lVar72;
                uVar43 = uVar130 * 0x10000 + 0x1000000;
                if (7 < uVar67) {
                  if (pauVar68 < pauVar2) {
                    if (pauVar64 <
                        (undefined1 (*) [16])(param_1 + lVar72 * -2 + uVar73 + lVar62 * 2 + 1))
                    goto LAB_0080a884;
                  }
                  bVar82 = (byte)(uVar43 >> 0x10);
                  bVar83 = (byte)(uVar43 >> 0x18);
                  if (uVar67 < 0x10) {
                    uVar37 = 0;
                  }
                  else {
                    uVar37 = uVar67 & 0xfffffffffffffff0;
                    uVar39 = uVar37;
                    pauVar47 = pauVar68;
                    pauVar49 = pauVar64;
                    do {
                      auVar86 = *pauVar49;
                      uVar39 = uVar39 - 0x10;
                      auVar111 = a64_TBL(ZEXT816(0),auVar86,auVar80);
                      auVar12._8_4_ = 0xffffff06;
                      auVar12._0_8_ = 0xffffff05ffffff04;
                      auVar12._12_4_ = 0xffffff07;
                      auVar135 = a64_TBL(ZEXT816(0),auVar86,auVar12);
                      bVar153 = bVar82 | auVar111[2];
                      bVar154 = bVar83 | auVar111[3];
                      bVar155 = bVar82 | auVar111[6];
                      bVar156 = bVar83 | auVar111[7];
                      bVar157 = bVar82 | auVar111[10];
                      bVar158 = bVar83 | auVar111[0xb];
                      bVar159 = bVar82 | auVar111[0xe];
                      bVar161 = bVar83 | auVar111[0xf];
                      auVar123 = a64_TBL(ZEXT816(0),auVar86,auVar81);
                      auVar27._8_8_ = 0xffffff0fffffff0e;
                      auVar27._0_8_ = 0xffffff0dffffff0c;
                      auVar86 = a64_TBL(ZEXT816(0),auVar86,auVar27);
                      uVar170 = CONCAT13(bVar83 | auVar135[3],
                                         CONCAT12(bVar82 | auVar135[2],auVar135._0_2_));
                      auVar165._0_8_ =
                           CONCAT17(bVar83 | auVar135[7],
                                    CONCAT16(bVar82 | auVar135[6],
                                             CONCAT15(auVar135[5],CONCAT14(auVar135[4],uVar170))));
                      auVar165[8] = auVar135[8];
                      auVar165[9] = auVar135[9];
                      auVar165[10] = bVar82 | auVar135[10];
                      auVar165[0xb] = bVar83 | auVar135[0xb];
                      auVar167[0xc] = auVar135[0xc];
                      auVar167._0_12_ = auVar165;
                      auVar167[0xd] = auVar135[0xd];
                      auVar167[0xe] = bVar82 | auVar135[0xe];
                      auVar167[0xf] = bVar83 | auVar135[0xf];
                      uVar130 = CONCAT13(bVar83 | auVar123[3],
                                         CONCAT12(bVar82 | auVar123[2],auVar123._0_2_));
                      auVar110._0_8_ =
                           CONCAT17(bVar83 | auVar123[7],
                                    CONCAT16(bVar82 | auVar123[6],
                                             CONCAT15(auVar123[5],CONCAT14(auVar123[4],uVar130))));
                      auVar110[8] = auVar123[8];
                      auVar110[9] = auVar123[9];
                      auVar110[10] = bVar82 | auVar123[10];
                      auVar110[0xb] = bVar83 | auVar123[0xb];
                      auVar124[0xc] = auVar123[0xc];
                      auVar124._0_12_ = auVar110;
                      auVar124[0xd] = auVar123[0xd];
                      auVar124[0xe] = bVar82 | auVar123[0xe];
                      auVar124[0xf] = bVar83 | auVar123[0xf];
                      (*pauVar47)[0] = auVar111[0];
                      *(char *)((long)*pauVar47 + 1) = auVar111[1];
                      *(byte *)((long)*pauVar47 + 2) = bVar153;
                      *(byte *)((long)*pauVar47 + 3) = bVar154;
                      *(char *)((long)*pauVar47 + 4) = auVar111[0];
                      *(char *)((long)*pauVar47 + 5) = auVar111[1];
                      *(byte *)((long)*pauVar47 + 6) = bVar153;
                      *(byte *)((long)*pauVar47 + 7) = bVar154;
                      *(char *)((long)*pauVar47 + 8) = auVar111[4];
                      *(char *)((long)*pauVar47 + 9) = auVar111[5];
                      *(byte *)((long)*pauVar47 + 10) = bVar155;
                      *(byte *)((long)*pauVar47 + 0xb) = bVar156;
                      *(char *)((long)*pauVar47 + 0xc) = auVar111[4];
                      *(char *)((long)*pauVar47 + 0xd) = auVar111[5];
                      *(byte *)((long)*pauVar47 + 0xe) = bVar155;
                      *(byte *)((long)*pauVar47 + 0xf) = bVar156;
                      pauVar47[1][0] = auVar111[8];
                      *(char *)((long)pauVar47[1] + 1) = auVar111[9];
                      *(byte *)((long)pauVar47[1] + 2) = bVar157;
                      *(byte *)((long)pauVar47[1] + 3) = bVar158;
                      *(char *)((long)pauVar47[1] + 4) = auVar111[8];
                      *(char *)((long)pauVar47[1] + 5) = auVar111[9];
                      *(byte *)((long)pauVar47[1] + 6) = bVar157;
                      *(byte *)((long)pauVar47[1] + 7) = bVar158;
                      *(char *)((long)pauVar47[1] + 8) = auVar111[0xc];
                      *(char *)((long)pauVar47[1] + 9) = auVar111[0xd];
                      *(byte *)((long)pauVar47[1] + 10) = bVar159;
                      *(byte *)((long)pauVar47[1] + 0xb) = bVar161;
                      *(char *)((long)pauVar47[1] + 0xc) = auVar111[0xc];
                      *(char *)((long)pauVar47[1] + 0xd) = auVar111[0xd];
                      *(byte *)((long)pauVar47[1] + 0xe) = bVar159;
                      *(byte *)((long)pauVar47[1] + 0xf) = bVar161;
                      uVar139 = CONCAT13(bVar83 | auVar86[3],
                                         CONCAT12(bVar82 | auVar86[2],auVar86._0_2_));
                      auVar144._0_8_ =
                           CONCAT17(bVar83 | auVar86[7],
                                    CONCAT16(bVar82 | auVar86[6],
                                             CONCAT15(auVar86[5],CONCAT14(auVar86[4],uVar139))));
                      auVar144[8] = auVar86[8];
                      auVar144[9] = auVar86[9];
                      auVar144[10] = bVar82 | auVar86[10];
                      auVar144[0xb] = bVar83 | auVar86[0xb];
                      auVar150[0xc] = auVar86[0xc];
                      auVar150._0_12_ = auVar144;
                      auVar150[0xd] = auVar86[0xd];
                      auVar150[0xe] = bVar82 | auVar86[0xe];
                      auVar150[0xf] = bVar83 | auVar86[0xf];
                      *(uint *)pauVar47[2] = uVar170;
                      *(uint *)((long)pauVar47[2] + 4) = uVar170;
                      uVar170 = (uint)((ulong)auVar165._0_8_ >> 0x20);
                      *(uint *)((long)pauVar47[2] + 8) = uVar170;
                      *(uint *)((long)pauVar47[2] + 0xc) = uVar170;
                      *(uint *)pauVar47[3] = auVar165._8_4_;
                      *(uint *)((long)pauVar47[3] + 4) = auVar165._8_4_;
                      *(uint *)((long)pauVar47[3] + 8) = auVar167._12_4_;
                      *(uint *)((long)pauVar47[3] + 0xc) = auVar167._12_4_;
                      *(uint *)pauVar47[4] = uVar130;
                      *(uint *)((long)pauVar47[4] + 4) = uVar130;
                      uVar130 = (uint)((ulong)auVar110._0_8_ >> 0x20);
                      *(uint *)((long)pauVar47[4] + 8) = uVar130;
                      *(uint *)((long)pauVar47[4] + 0xc) = uVar130;
                      *(uint *)pauVar47[5] = auVar110._8_4_;
                      *(uint *)((long)pauVar47[5] + 4) = auVar110._8_4_;
                      *(uint *)((long)pauVar47[5] + 8) = auVar124._12_4_;
                      *(uint *)((long)pauVar47[5] + 0xc) = auVar124._12_4_;
                      *(uint *)pauVar47[6] = uVar139;
                      *(uint *)((long)pauVar47[6] + 4) = uVar139;
                      uVar130 = (uint)((ulong)auVar144._0_8_ >> 0x20);
                      *(uint *)((long)pauVar47[6] + 8) = uVar130;
                      *(uint *)((long)pauVar47[6] + 0xc) = uVar130;
                      *(uint *)pauVar47[7] = auVar144._8_4_;
                      *(uint *)((long)pauVar47[7] + 4) = auVar144._8_4_;
                      *(uint *)((long)pauVar47[7] + 8) = auVar150._12_4_;
                      *(uint *)((long)pauVar47[7] + 0xc) = auVar150._12_4_;
                      pauVar47 = pauVar47 + 8;
                      pauVar49 = pauVar49 + 1;
                    } while (uVar39 != 0);
                    if (uVar67 == uVar37) goto LAB_008096b0;
                    if (((uint)uVar67 >> 3 & 1) == 0) {
                      pauVar68 = (undefined1 (*) [16])((long)*pauVar68 + uVar37 * 2 * 4);
                      pauVar64 = (undefined1 (*) [16])((long)*pauVar64 + uVar37);
                      goto LAB_0080a884;
                    }
                  }
                  uVar39 = uVar67 & 0xfffffffffffffff8;
                  lVar62 = uVar37 - uVar39;
                  puVar44 = param_1 + uVar73 + uVar37 * 2 + 1;
                  puVar38 = (ulong *)((long)param_4 + uVar37 + lVar72 + 0x2e0);
                  do {
                    auVar85._0_8_ = *puVar38;
                    auVar85._8_8_ = 0;
                    lVar62 = lVar62 + 8;
                    auVar111 = a64_TBL(ZEXT816(0),auVar85,auVar80);
                    auVar11._8_4_ = 0xffffff06;
                    auVar11._0_8_ = 0xffffff05ffffff04;
                    auVar11._12_4_ = 0xffffff07;
                    auVar86 = a64_TBL(ZEXT816(0),auVar85,auVar11);
                    uVar130 = CONCAT13(bVar83 | auVar111[3],
                                       CONCAT12(bVar82 | auVar111[2],auVar111._0_2_));
                    auVar107._0_8_ =
                         CONCAT17(bVar83 | auVar111[7],
                                  CONCAT16(bVar82 | auVar111[6],
                                           CONCAT15(auVar111[5],CONCAT14(auVar111[4],uVar130))));
                    auVar107[8] = auVar111[8];
                    auVar107[9] = auVar111[9];
                    auVar107[10] = bVar82 | auVar111[10];
                    auVar107[0xb] = bVar83 | auVar111[0xb];
                    auVar112[0xc] = auVar111[0xc];
                    auVar112._0_12_ = auVar107;
                    auVar112[0xd] = auVar111[0xd];
                    auVar112[0xe] = bVar82 | auVar111[0xe];
                    auVar112[0xf] = bVar83 | auVar111[0xf];
                    uVar139 = CONCAT13(bVar83 | auVar86[3],
                                       CONCAT12(bVar82 | auVar86[2],auVar86._0_2_));
                    auVar141._0_8_ =
                         CONCAT17(bVar83 | auVar86[7],
                                  CONCAT16(bVar82 | auVar86[6],
                                           CONCAT15(auVar86[5],CONCAT14(auVar86[4],uVar139))));
                    auVar141[8] = auVar86[8];
                    auVar141[9] = auVar86[9];
                    auVar141[10] = bVar82 | auVar86[10];
                    auVar141[0xb] = bVar83 | auVar86[0xb];
                    auVar145[0xc] = auVar86[0xc];
                    auVar145._0_12_ = auVar141;
                    auVar145[0xd] = auVar86[0xd];
                    auVar145[0xe] = bVar82 | auVar86[0xe];
                    auVar145[0xf] = bVar83 | auVar86[0xf];
                    *puVar44 = uVar130;
                    puVar44[1] = uVar130;
                    uVar130 = (uint)((ulong)auVar107._0_8_ >> 0x20);
                    puVar44[2] = uVar130;
                    puVar44[3] = uVar130;
                    puVar44[4] = auVar107._8_4_;
                    puVar44[5] = auVar107._8_4_;
                    puVar44[6] = auVar112._12_4_;
                    puVar44[7] = auVar112._12_4_;
                    puVar44[8] = uVar139;
                    puVar44[9] = uVar139;
                    uVar130 = (uint)((ulong)auVar141._0_8_ >> 0x20);
                    puVar44[10] = uVar130;
                    puVar44[0xb] = uVar130;
                    puVar44[0xc] = auVar141._8_4_;
                    puVar44[0xd] = auVar141._8_4_;
                    puVar44[0xe] = auVar145._12_4_;
                    puVar44[0xf] = auVar145._12_4_;
                    puVar44 = puVar44 + 0x10;
                    puVar38 = puVar38 + 1;
                  } while (lVar62 != 0);
                  pauVar64 = (undefined1 (*) [16])((long)*pauVar64 + uVar39);
                  pauVar68 = (undefined1 (*) [16])((long)*pauVar68 + uVar39 * 2 * 4);
                  if (uVar67 == uVar39) goto LAB_008096b0;
                }
LAB_0080a884:
                do {
                  pauVar47 = (undefined1 (*) [16])((long)*pauVar64 + 1);
                  uVar130 = uVar43 | (byte)*(uint *)*pauVar64;
                  *(uint *)*pauVar68 = uVar130;
                  *(uint *)((long)*pauVar68 + 4) = uVar130;
                  pauVar64 = pauVar47;
                  pauVar68 = (undefined1 (*) [16])((long)*pauVar68 + 8);
                } while (pauVar47 != pauVar2);
                goto LAB_008096b0;
              }
              if (iVar5 == iVar70) goto LAB_008096b0;
              uVar67 = lVar62 - lVar72;
              uVar43 = uVar130 * 0x10000 + 0x1000000;
              if (7 < uVar67) {
                if (pauVar68 < pauVar2) {
                  if (pauVar64 < (undefined1 (*) [16])(param_1 + ((lVar62 + uVar73) - lVar72) + 1))
                  goto LAB_0080ad24;
                }
                bVar82 = (byte)(uVar43 >> 0x10);
                bVar83 = (byte)(uVar43 >> 0x18);
                if (uVar67 < 0x20) {
                  uVar37 = 0;
                }
                else {
                  uVar37 = uVar67 & 0xffffffffffffffe0;
                  puVar44 = param_1 + uVar73 + 0x11;
                  pauVar47 = (undefined1 (*) [16])((long)param_4 + lVar72 + 0x2f0);
                  uVar39 = uVar37;
                  do {
                    auVar86 = pauVar47[-1];
                    auVar111 = *pauVar47;
                    uVar39 = uVar39 - 0x20;
                    pauVar47 = pauVar47 + 2;
                    auVar14._8_4_ = 0xffffff06;
                    auVar14._0_8_ = 0xffffff05ffffff04;
                    auVar14._12_4_ = 0xffffff07;
                    auVar123 = a64_TBL(ZEXT816(0),auVar86,auVar14);
                    auVar135 = a64_TBL(ZEXT816(0),auVar86,auVar80);
                    auVar162 = a64_TBL(ZEXT816(0),auVar86,auVar81);
                    auVar28._8_8_ = 0xffffff0fffffff0e;
                    auVar28._0_8_ = 0xffffff0dffffff0c;
                    auVar86 = a64_TBL(ZEXT816(0),auVar86,auVar28);
                    auVar15._8_4_ = 0xffffff06;
                    auVar15._0_8_ = 0xffffff05ffffff04;
                    auVar15._12_4_ = 0xffffff07;
                    auVar168 = a64_TBL(ZEXT816(0),auVar111,auVar15);
                    auVar171 = a64_TBL(ZEXT816(0),auVar111,auVar80);
                    auVar172 = a64_TBL(ZEXT816(0),auVar111,auVar81);
                    auVar29._8_8_ = 0xffffff0fffffff0e;
                    auVar29._0_8_ = 0xffffff0dffffff0c;
                    auVar111 = a64_TBL(ZEXT816(0),auVar111,auVar29);
                    auVar137._0_8_ =
                         CONCAT17(bVar83 | auVar123[7],
                                  CONCAT16(bVar82 | auVar123[6],
                                           CONCAT15(auVar123[5],
                                                    CONCAT14(auVar123[4],
                                                             CONCAT13(bVar83 | auVar123[3],
                                                                      CONCAT12(bVar82 | auVar123[2],
                                                                               auVar123._0_2_))))));
                    auVar137[8] = auVar123[8];
                    auVar137[9] = auVar123[9];
                    auVar137[10] = bVar82 | auVar123[10];
                    auVar137[0xb] = bVar83 | auVar123[0xb];
                    auVar137[0xc] = auVar123[0xc];
                    auVar137[0xd] = auVar123[0xd];
                    auVar137[0xe] = bVar82 | auVar123[0xe];
                    auVar137[0xf] = bVar83 | auVar123[0xf];
                    *(char *)(puVar44 + -0xe) = auVar135[8];
                    *(char *)((long)puVar44 + -0x37) = auVar135[9];
                    *(byte *)((long)puVar44 + -0x36) = bVar82 | auVar135[10];
                    *(byte *)((long)puVar44 + -0x35) = bVar83 | auVar135[0xb];
                    *(char *)(puVar44 + -0xd) = auVar135[0xc];
                    *(char *)((long)puVar44 + -0x33) = auVar135[0xd];
                    *(byte *)((long)puVar44 + -0x32) = bVar82 | auVar135[0xe];
                    *(byte *)((long)puVar44 + -0x31) = bVar83 | auVar135[0xf];
                    *(char *)(puVar44 + -0x10) = auVar135[0];
                    *(char *)((long)puVar44 + -0x3f) = auVar135[1];
                    *(byte *)((long)puVar44 + -0x3e) = bVar82 | auVar135[2];
                    *(byte *)((long)puVar44 + -0x3d) = bVar83 | auVar135[3];
                    *(char *)(puVar44 + -0xf) = auVar135[4];
                    *(char *)((long)puVar44 + -0x3b) = auVar135[5];
                    *(byte *)((long)puVar44 + -0x3a) = bVar82 | auVar135[6];
                    *(byte *)((long)puVar44 + -0x39) = bVar83 | auVar135[7];
                    *(long *)(puVar44 + -10) = auVar137._8_8_;
                    *(undefined8 *)(puVar44 + -0xc) = auVar137._0_8_;
                    auVar138._0_8_ =
                         CONCAT17(bVar83 | auVar168[7],
                                  CONCAT16(bVar82 | auVar168[6],
                                           CONCAT15(auVar168[5],
                                                    CONCAT14(auVar168[4],
                                                             CONCAT13(bVar83 | auVar168[3],
                                                                      CONCAT12(bVar82 | auVar168[2],
                                                                               auVar168._0_2_))))));
                    auVar138[8] = auVar168[8];
                    auVar138[9] = auVar168[9];
                    auVar138[10] = bVar82 | auVar168[10];
                    auVar138[0xb] = bVar83 | auVar168[0xb];
                    auVar138[0xc] = auVar168[0xc];
                    auVar138[0xd] = auVar168[0xd];
                    auVar138[0xe] = bVar82 | auVar168[0xe];
                    auVar138[0xf] = bVar83 | auVar168[0xf];
                    auVar151._0_8_ =
                         CONCAT17(bVar83 | auVar171[7],
                                  CONCAT16(bVar82 | auVar171[6],
                                           CONCAT15(auVar171[5],
                                                    CONCAT14(auVar171[4],
                                                             CONCAT13(bVar83 | auVar171[3],
                                                                      CONCAT12(bVar82 | auVar171[2],
                                                                               auVar171._0_2_))))));
                    auVar151[8] = auVar171[8];
                    auVar151[9] = auVar171[9];
                    auVar151[10] = bVar82 | auVar171[10];
                    auVar151[0xb] = bVar83 | auVar171[0xb];
                    auVar151[0xc] = auVar171[0xc];
                    auVar151[0xd] = auVar171[0xd];
                    auVar151[0xe] = bVar82 | auVar171[0xe];
                    auVar151[0xf] = bVar83 | auVar171[0xf];
                    *(char *)(puVar44 + -6) = auVar162[8];
                    *(char *)((long)puVar44 + -0x17) = auVar162[9];
                    *(byte *)((long)puVar44 + -0x16) = bVar82 | auVar162[10];
                    *(byte *)((long)puVar44 + -0x15) = bVar83 | auVar162[0xb];
                    *(char *)(puVar44 + -5) = auVar162[0xc];
                    *(char *)((long)puVar44 + -0x13) = auVar162[0xd];
                    *(byte *)((long)puVar44 + -0x12) = bVar82 | auVar162[0xe];
                    *(byte *)((long)puVar44 + -0x11) = bVar83 | auVar162[0xf];
                    *(char *)(puVar44 + -8) = auVar162[0];
                    *(char *)((long)puVar44 + -0x1f) = auVar162[1];
                    *(byte *)((long)puVar44 + -0x1e) = bVar82 | auVar162[2];
                    *(byte *)((long)puVar44 + -0x1d) = bVar83 | auVar162[3];
                    *(char *)(puVar44 + -7) = auVar162[4];
                    *(char *)((long)puVar44 + -0x1b) = auVar162[5];
                    *(byte *)((long)puVar44 + -0x1a) = bVar82 | auVar162[6];
                    *(byte *)((long)puVar44 + -0x19) = bVar83 | auVar162[7];
                    *(char *)(puVar44 + -2) = auVar86[8];
                    *(char *)((long)puVar44 + -7) = auVar86[9];
                    *(byte *)((long)puVar44 + -6) = bVar82 | auVar86[10];
                    *(byte *)((long)puVar44 + -5) = bVar83 | auVar86[0xb];
                    *(char *)(puVar44 + -1) = auVar86[0xc];
                    *(char *)((long)puVar44 + -3) = auVar86[0xd];
                    *(byte *)((long)puVar44 + -2) = bVar82 | auVar86[0xe];
                    *(byte *)((long)puVar44 + -1) = bVar83 | auVar86[0xf];
                    *(char *)(puVar44 + -4) = auVar86[0];
                    *(char *)((long)puVar44 + -0xf) = auVar86[1];
                    *(byte *)((long)puVar44 + -0xe) = bVar82 | auVar86[2];
                    *(byte *)((long)puVar44 + -0xd) = bVar83 | auVar86[3];
                    *(char *)(puVar44 + -3) = auVar86[4];
                    *(char *)((long)puVar44 + -0xb) = auVar86[5];
                    *(byte *)((long)puVar44 + -10) = bVar82 | auVar86[6];
                    *(byte *)((long)puVar44 + -9) = bVar83 | auVar86[7];
                    auVar163._0_8_ =
                         CONCAT17(bVar83 | auVar172[7],
                                  CONCAT16(bVar82 | auVar172[6],
                                           CONCAT15(auVar172[5],
                                                    CONCAT14(auVar172[4],
                                                             CONCAT13(bVar83 | auVar172[3],
                                                                      CONCAT12(bVar82 | auVar172[2],
                                                                               auVar172._0_2_))))));
                    auVar163[8] = auVar172[8];
                    auVar163[9] = auVar172[9];
                    auVar163[10] = bVar82 | auVar172[10];
                    auVar163[0xb] = bVar83 | auVar172[0xb];
                    auVar163[0xc] = auVar172[0xc];
                    auVar163[0xd] = auVar172[0xd];
                    auVar163[0xe] = bVar82 | auVar172[0xe];
                    auVar163[0xf] = bVar83 | auVar172[0xf];
                    auVar101._0_8_ =
                         CONCAT17(bVar83 | auVar111[7],
                                  CONCAT16(bVar82 | auVar111[6],
                                           CONCAT15(auVar111[5],
                                                    CONCAT14(auVar111[4],
                                                             CONCAT13(bVar83 | auVar111[3],
                                                                      CONCAT12(bVar82 | auVar111[2],
                                                                               auVar111._0_2_))))));
                    auVar101[8] = auVar111[8];
                    auVar101[9] = auVar111[9];
                    auVar101[10] = bVar82 | auVar111[10];
                    auVar101[0xb] = bVar83 | auVar111[0xb];
                    auVar101[0xc] = auVar111[0xc];
                    auVar101[0xd] = auVar111[0xd];
                    auVar101[0xe] = bVar82 | auVar111[0xe];
                    auVar101[0xf] = bVar83 | auVar111[0xf];
                    *(long *)(puVar44 + 2) = auVar151._8_8_;
                    *(undefined8 *)puVar44 = auVar151._0_8_;
                    *(long *)(puVar44 + 6) = auVar138._8_8_;
                    *(undefined8 *)(puVar44 + 4) = auVar138._0_8_;
                    *(long *)(puVar44 + 10) = auVar163._8_8_;
                    *(undefined8 *)(puVar44 + 8) = auVar163._0_8_;
                    *(long *)(puVar44 + 0xe) = auVar101._8_8_;
                    *(undefined8 *)(puVar44 + 0xc) = auVar101._0_8_;
                    puVar44 = puVar44 + 0x20;
                  } while (uVar39 != 0);
                  if (uVar67 == uVar37) goto LAB_008096b0;
                  if ((uVar67 & 0x18) == 0) {
                    pauVar68 = (undefined1 (*) [16])((long)*pauVar68 + uVar37 * 4);
                    pauVar64 = (undefined1 (*) [16])((long)*pauVar64 + uVar37);
                    goto LAB_0080ad24;
                  }
                }
                uVar39 = uVar67 & 0xfffffffffffffff8;
                lVar62 = uVar37 - uVar39;
                puVar44 = param_1 + uVar73 + uVar37 + 1;
                puVar38 = (ulong *)((long)param_4 + lVar72 + uVar37 + 0x2e0);
                do {
                  auVar102._0_8_ = *puVar38;
                  auVar102._8_8_ = 0;
                  lVar62 = lVar62 + 8;
                  auVar13._8_4_ = 0xffffff06;
                  auVar13._0_8_ = 0xffffff05ffffff04;
                  auVar13._12_4_ = 0xffffff07;
                  auVar111 = a64_TBL(ZEXT816(0),auVar102,auVar13);
                  auVar86 = a64_TBL(ZEXT816(0),auVar102,auVar80);
                  auVar127._0_8_ =
                       CONCAT17(bVar83 | auVar111[7],
                                CONCAT16(bVar82 | auVar111[6],
                                         CONCAT15(auVar111[5],
                                                  CONCAT14(auVar111[4],
                                                           CONCAT13(bVar83 | auVar111[3],
                                                                    CONCAT12(bVar82 | auVar111[2],
                                                                             auVar111._0_2_))))));
                  auVar127[8] = auVar111[8];
                  auVar127[9] = auVar111[9];
                  auVar127[10] = bVar82 | auVar111[10];
                  auVar127[0xb] = bVar83 | auVar111[0xb];
                  auVar127[0xc] = auVar111[0xc];
                  auVar127[0xd] = auVar111[0xd];
                  auVar127[0xe] = bVar82 | auVar111[0xe];
                  auVar127[0xf] = bVar83 | auVar111[0xf];
                  auVar103._0_8_ =
                       CONCAT17(bVar83 | auVar86[7],
                                CONCAT16(bVar82 | auVar86[6],
                                         CONCAT15(auVar86[5],
                                                  CONCAT14(auVar86[4],
                                                           CONCAT13(bVar83 | auVar86[3],
                                                                    CONCAT12(bVar82 | auVar86[2],
                                                                             auVar86._0_2_))))));
                  auVar103[8] = auVar86[8];
                  auVar103[9] = auVar86[9];
                  auVar103[10] = bVar82 | auVar86[10];
                  auVar103[0xb] = bVar83 | auVar86[0xb];
                  auVar103[0xc] = auVar86[0xc];
                  auVar103[0xd] = auVar86[0xd];
                  auVar103[0xe] = bVar82 | auVar86[0xe];
                  auVar103[0xf] = bVar83 | auVar86[0xf];
                  *(long *)(puVar44 + 2) = auVar103._8_8_;
                  *(undefined8 *)puVar44 = auVar103._0_8_;
                  *(long *)(puVar44 + 6) = auVar127._8_8_;
                  *(undefined8 *)(puVar44 + 4) = auVar127._0_8_;
                  puVar44 = puVar44 + 8;
                  puVar38 = puVar38 + 1;
                } while (lVar62 != 0);
                pauVar64 = (undefined1 (*) [16])((long)*pauVar64 + uVar39);
                pauVar68 = (undefined1 (*) [16])((long)*pauVar68 + uVar39 * 4);
                if (uVar67 == uVar39) goto LAB_008096b0;
              }
LAB_0080ad24:
              do {
                pauVar47 = (undefined1 (*) [16])((long)*pauVar64 + 1);
                *(uint *)*pauVar68 = uVar43 | (byte)*(uint *)*pauVar64;
                pauVar64 = pauVar47;
                pauVar68 = (undefined1 (*) [16])((long)*pauVar68 + 4);
              } while (pauVar47 != pauVar2);
            }
            else if (uVar43 == 4) {
              if (iVar5 != iVar70) {
                uVar67 = lVar62 - lVar72;
                uVar43 = uVar130 * 0x10000 + 0x1000000;
                if (7 < uVar67) {
                  if (pauVar68 < pauVar2) {
                    if (pauVar64 <
                        (undefined1 (*) [16])(param_1 + lVar72 * -4 + uVar73 + lVar62 * 4 + 1))
                    goto LAB_0080ad00;
                  }
                  bVar82 = (byte)(uVar43 >> 0x10);
                  bVar83 = (byte)(uVar43 >> 0x18);
                  if (uVar67 < 0x10) {
                    uVar37 = 0;
                  }
                  else {
                    uVar37 = uVar67 & 0xfffffffffffffff0;
                    uVar39 = uVar37;
                    pauVar47 = pauVar68;
                    pauVar49 = pauVar64;
                    do {
                      auVar86 = *pauVar49;
                      uVar39 = uVar39 - 0x10;
                      auVar111 = a64_TBL(ZEXT816(0),auVar86,auVar80);
                      auVar19._8_4_ = 0xffffff06;
                      auVar19._0_8_ = 0xffffff05ffffff04;
                      auVar19._12_4_ = 0xffffff07;
                      auVar123 = a64_TBL(ZEXT816(0),auVar86,auVar19);
                      uVar84 = CONCAT16(bVar82 | auVar111[6],
                                        CONCAT15(auVar111[5],
                                                 CONCAT14(auVar111[4],
                                                          CONCAT13(bVar83 | auVar111[3],
                                                                   CONCAT12(bVar82 | auVar111[2],
                                                                            auVar111._0_2_)))));
                      auVar128._0_8_ = CONCAT17(bVar83 | auVar111[7],uVar84);
                      auVar128[8] = auVar111[8];
                      auVar128[9] = auVar111[9];
                      auVar128[10] = bVar82 | auVar111[10];
                      auVar128[0xb] = bVar83 | auVar111[0xb];
                      auVar128[0xc] = auVar111[0xc];
                      auVar128[0xd] = auVar111[0xd];
                      auVar128[0xe] = bVar82 | auVar111[0xe];
                      auVar128[0xf] = bVar83 | auVar111[0xf];
                      uVar133 = CONCAT16(bVar82 | auVar123[6],
                                         CONCAT15(auVar123[5],
                                                  CONCAT14(auVar123[4],
                                                           CONCAT13(bVar83 | auVar123[3],
                                                                    CONCAT12(bVar82 | auVar123[2],
                                                                             auVar123._0_2_)))));
                      auVar152._0_8_ = CONCAT17(bVar83 | auVar123[7],uVar133);
                      auVar152[8] = auVar123[8];
                      auVar152[9] = auVar123[9];
                      auVar152[10] = bVar82 | auVar123[10];
                      auVar152[0xb] = bVar83 | auVar123[0xb];
                      auVar152[0xc] = auVar123[0xc];
                      auVar152[0xd] = auVar123[0xd];
                      auVar152[0xe] = bVar82 | auVar123[0xe];
                      auVar152[0xf] = bVar83 | auVar123[0xf];
                      uVar52 = auVar128._8_8_;
                      auVar111 = a64_TBL(ZEXT816(0),auVar86,auVar81);
                      auVar31._8_8_ = 0xffffff0fffffff0e;
                      auVar31._0_8_ = 0xffffff0dffffff0c;
                      auVar86 = a64_TBL(ZEXT816(0),auVar86,auVar31);
                      uVar56 = (ulong)uVar84 & 0xffffffff | auVar128._0_8_ << 0x20;
                      uVar48 = auVar128._0_8_ >> 0x20 | (auVar128._0_8_ >> 0x20) << 0x20;
                      uVar57 = uVar52 >> 0x20 | (uVar52 >> 0x20) << 0x20;
                      uVar106 = CONCAT16(bVar82 | auVar111[6],
                                         CONCAT15(auVar111[5],
                                                  CONCAT14(auVar111[4],
                                                           CONCAT13(bVar83 | auVar111[3],
                                                                    CONCAT12(bVar82 | auVar111[2],
                                                                             auVar111._0_2_)))));
                      auVar129._0_8_ = CONCAT17(bVar83 | auVar111[7],uVar106);
                      auVar129[8] = auVar111[8];
                      auVar129[9] = auVar111[9];
                      auVar129[10] = bVar82 | auVar111[10];
                      auVar129[0xb] = bVar83 | auVar111[0xb];
                      auVar129[0xc] = auVar111[0xc];
                      auVar129[0xd] = auVar111[0xd];
                      auVar129[0xe] = bVar82 | auVar111[0xe];
                      auVar129[0xf] = bVar83 | auVar111[0xf];
                      uVar78 = auVar152._8_8_;
                      uVar58 = auVar152._0_8_ >> 0x20 | (auVar152._0_8_ >> 0x20) << 0x20;
                      uVar84 = CONCAT16(bVar82 | auVar86[6],
                                        CONCAT15(auVar86[5],
                                                 CONCAT14(auVar86[4],
                                                          CONCAT13(bVar83 | auVar86[3],
                                                                   CONCAT12(bVar82 | auVar86[2],
                                                                            auVar86._0_2_)))));
                      auVar104._0_8_ = CONCAT17(bVar83 | auVar86[7],uVar84);
                      auVar104[8] = auVar86[8];
                      auVar104[9] = auVar86[9];
                      auVar104[10] = bVar82 | auVar86[10];
                      auVar104[0xb] = bVar83 | auVar86[0xb];
                      auVar104[0xc] = auVar86[0xc];
                      auVar104[0xd] = auVar86[0xd];
                      auVar104[0xe] = bVar82 | auVar86[0xe];
                      auVar104[0xf] = bVar83 | auVar86[0xf];
                      uVar52 = uVar52 & 0xffffffff | uVar52 << 0x20;
                      uVar60 = auVar129._8_8_;
                      uVar53 = (ulong)uVar133 & 0xffffffff | auVar152._0_8_ << 0x20;
                      *(ulong *)*pauVar47 = uVar56;
                      *(ulong *)((long)*pauVar47 + 8) = uVar56;
                      *(ulong *)pauVar47[1] = uVar48;
                      *(ulong *)((long)pauVar47[1] + 8) = uVar48;
                      uVar59 = auVar104._8_8_;
                      uVar48 = uVar78 & 0xffffffff | uVar78 << 0x20;
                      *(ulong *)pauVar47[2] = uVar52;
                      *(ulong *)((long)pauVar47[2] + 8) = uVar52;
                      *(ulong *)pauVar47[3] = uVar57;
                      *(ulong *)((long)pauVar47[3] + 8) = uVar57;
                      uVar52 = uVar78 >> 0x20 | (uVar78 >> 0x20) << 0x20;
                      uVar56 = auVar129._0_8_ >> 0x20 | (auVar129._0_8_ >> 0x20) << 0x20;
                      *(ulong *)pauVar47[4] = uVar53;
                      *(ulong *)((long)pauVar47[4] + 8) = uVar53;
                      *(ulong *)pauVar47[5] = uVar58;
                      *(ulong *)((long)pauVar47[5] + 8) = uVar58;
                      uVar53 = (ulong)uVar106 & 0xffffffff | auVar129._0_8_ << 0x20;
                      uVar57 = uVar60 >> 0x20 | (uVar60 >> 0x20) << 0x20;
                      *(ulong *)pauVar47[6] = uVar48;
                      *(ulong *)((long)pauVar47[6] + 8) = uVar48;
                      *(ulong *)pauVar47[7] = uVar52;
                      *(ulong *)((long)pauVar47[7] + 8) = uVar52;
                      uVar52 = uVar60 & 0xffffffff | uVar60 << 0x20;
                      uVar48 = auVar104._0_8_ >> 0x20 | (auVar104._0_8_ >> 0x20) << 0x20;
                      *(ulong *)pauVar47[8] = uVar53;
                      *(ulong *)((long)pauVar47[8] + 8) = uVar53;
                      *(ulong *)pauVar47[9] = uVar56;
                      *(ulong *)((long)pauVar47[9] + 8) = uVar56;
                      uVar56 = (ulong)uVar84 & 0xffffffff | auVar104._0_8_ << 0x20;
                      uVar53 = uVar59 >> 0x20 | (uVar59 >> 0x20) << 0x20;
                      *(ulong *)pauVar47[10] = uVar52;
                      *(ulong *)((long)pauVar47[10] + 8) = uVar52;
                      *(ulong *)pauVar47[0xb] = uVar57;
                      *(ulong *)((long)pauVar47[0xb] + 8) = uVar57;
                      uVar52 = uVar59 & 0xffffffff | uVar59 << 0x20;
                      *(ulong *)pauVar47[0xc] = uVar56;
                      *(ulong *)((long)pauVar47[0xc] + 8) = uVar56;
                      *(ulong *)pauVar47[0xd] = uVar48;
                      *(ulong *)((long)pauVar47[0xd] + 8) = uVar48;
                      *(ulong *)pauVar47[0xe] = uVar52;
                      *(ulong *)((long)pauVar47[0xe] + 8) = uVar52;
                      *(ulong *)pauVar47[0xf] = uVar53;
                      *(ulong *)((long)pauVar47[0xf] + 8) = uVar53;
                      pauVar47 = pauVar47 + 0x10;
                      pauVar49 = pauVar49 + 1;
                    } while (uVar39 != 0);
                    if (uVar67 == uVar37) goto LAB_008096b0;
                    if (((uint)uVar67 >> 3 & 1) == 0) {
                      pauVar68 = pauVar68 + uVar37;
                      pauVar64 = (undefined1 (*) [16])((long)*pauVar64 + uVar37);
                      goto LAB_0080ad00;
                    }
                  }
                  uVar39 = uVar67 & 0xfffffffffffffff8;
                  lVar62 = uVar37 - uVar39;
                  puVar38 = (ulong *)(param_1 + uVar73 + uVar37 * 4 + 1);
                  puVar46 = (ulong *)((long)param_4 + lVar72 + uVar37 + 0x2e0);
                  do {
                    auVar98._0_8_ = *puVar46;
                    auVar98._8_8_ = 0;
                    lVar62 = lVar62 + 8;
                    auVar111 = a64_TBL(ZEXT816(0),auVar98,auVar80);
                    auVar18._8_4_ = 0xffffff06;
                    auVar18._0_8_ = 0xffffff05ffffff04;
                    auVar18._12_4_ = 0xffffff07;
                    auVar86 = a64_TBL(ZEXT816(0),auVar98,auVar18);
                    uVar106 = CONCAT16(bVar82 | auVar111[6],
                                       CONCAT15(auVar111[5],
                                                CONCAT14(auVar111[4],
                                                         CONCAT13(bVar83 | auVar111[3],
                                                                  CONCAT12(bVar82 | auVar111[2],
                                                                           auVar111._0_2_)))));
                    auVar122._0_8_ = CONCAT17(bVar83 | auVar111[7],uVar106);
                    auVar122[8] = auVar111[8];
                    auVar122[9] = auVar111[9];
                    auVar122[10] = bVar82 | auVar111[10];
                    auVar122[0xb] = bVar83 | auVar111[0xb];
                    auVar122[0xc] = auVar111[0xc];
                    auVar122[0xd] = auVar111[0xd];
                    auVar122[0xe] = bVar82 | auVar111[0xe];
                    auVar122[0xf] = bVar83 | auVar111[0xf];
                    uVar84 = CONCAT16(bVar82 | auVar86[6],
                                      CONCAT15(auVar86[5],
                                               CONCAT14(auVar86[4],
                                                        CONCAT13(bVar83 | auVar86[3],
                                                                 CONCAT12(bVar82 | auVar86[2],
                                                                          auVar86._0_2_)))));
                    auVar99._0_8_ = CONCAT17(bVar83 | auVar86[7],uVar84);
                    auVar99[8] = auVar86[8];
                    auVar99[9] = auVar86[9];
                    auVar99[10] = bVar82 | auVar86[10];
                    auVar99[0xb] = bVar83 | auVar86[0xb];
                    auVar99[0xc] = auVar86[0xc];
                    auVar99[0xd] = auVar86[0xd];
                    auVar99[0xe] = bVar82 | auVar86[0xe];
                    auVar99[0xf] = bVar83 | auVar86[0xf];
                    uVar37 = auVar122._8_8_;
                    uVar57 = auVar99._8_8_;
                    uVar52 = (ulong)uVar106 & 0xffffffff | auVar122._0_8_ << 0x20;
                    uVar73 = auVar122._0_8_ >> 0x20 | (auVar122._0_8_ >> 0x20) << 0x20;
                    uVar56 = uVar37 >> 0x20 | (uVar37 >> 0x20) << 0x20;
                    uVar37 = uVar37 & 0xffffffff | uVar37 << 0x20;
                    uVar53 = auVar99._0_8_ >> 0x20 | (auVar99._0_8_ >> 0x20) << 0x20;
                    uVar48 = (ulong)uVar84 & 0xffffffff | auVar99._0_8_ << 0x20;
                    *puVar38 = uVar52;
                    puVar38[1] = uVar52;
                    puVar38[2] = uVar73;
                    puVar38[3] = uVar73;
                    uVar73 = uVar57 & 0xffffffff | uVar57 << 0x20;
                    uVar52 = uVar57 >> 0x20 | (uVar57 >> 0x20) << 0x20;
                    puVar38[4] = uVar37;
                    puVar38[5] = uVar37;
                    puVar38[6] = uVar56;
                    puVar38[7] = uVar56;
                    puVar38[8] = uVar48;
                    puVar38[9] = uVar48;
                    puVar38[10] = uVar53;
                    puVar38[0xb] = uVar53;
                    puVar38[0xc] = uVar73;
                    puVar38[0xd] = uVar73;
                    puVar38[0xe] = uVar52;
                    puVar38[0xf] = uVar52;
                    puVar38 = puVar38 + 0x10;
                    puVar46 = puVar46 + 1;
                  } while (lVar62 != 0);
                  pauVar64 = (undefined1 (*) [16])((long)*pauVar64 + uVar39);
                  pauVar68 = pauVar68 + uVar39;
                  if (uVar67 == uVar39) goto LAB_008096b0;
                }
LAB_0080ad00:
                do {
                  pauVar47 = (undefined1 (*) [16])((long)*pauVar64 + 1);
                  uVar130 = uVar43 | (byte)*(uint *)*pauVar64;
                  uVar42 = CONCAT44(uVar130,uVar130);
                  *(undefined8 *)*pauVar68 = uVar42;
                  *(undefined8 *)((long)*pauVar68 + 8) = uVar42;
                  pauVar64 = pauVar47;
                  pauVar68 = pauVar68 + 1;
                } while (pauVar47 != pauVar2);
              }
            }
            else if (uVar43 == 8) {
              if (iVar5 != iVar70) {
                uVar67 = lVar62 - lVar72;
                uVar43 = uVar130 * 0x10000 + 0x1000000;
                if ((7 < uVar67) &&
                   ((pauVar2 <= pauVar68 ||
                    ((undefined1 (*) [16])(param_1 + lVar72 * -8 + uVar73 + lVar62 * 8 + 1) <=
                     pauVar64)))) {
                  bVar82 = (byte)(uVar43 >> 0x10);
                  bVar83 = (byte)(uVar43 >> 0x18);
                  if (uVar67 < 0x10) {
                    uVar37 = 0;
                  }
                  else {
                    uVar37 = uVar67 & 0xfffffffffffffff0;
                    uVar39 = uVar37;
                    pauVar47 = pauVar68;
                    pauVar49 = pauVar64;
                    do {
                      auVar86 = *pauVar49;
                      uVar39 = uVar39 - 0x10;
                      auVar111 = a64_TBL(ZEXT816(0),auVar86,auVar80);
                      auVar17._8_4_ = 0xffffff06;
                      auVar17._0_8_ = 0xffffff05ffffff04;
                      auVar17._12_4_ = 0xffffff07;
                      auVar123 = a64_TBL(ZEXT816(0),auVar86,auVar17);
                      uVar84 = CONCAT16(bVar82 | auVar111[6],
                                        CONCAT15(auVar111[5],
                                                 CONCAT14(auVar111[4],
                                                          CONCAT13(bVar83 | auVar111[3],
                                                                   CONCAT12(bVar82 | auVar111[2],
                                                                            auVar111._0_2_)))));
                      auVar125._0_8_ = CONCAT17(bVar83 | auVar111[7],uVar84);
                      auVar125[8] = auVar111[8];
                      auVar125[9] = auVar111[9];
                      auVar125[10] = bVar82 | auVar111[10];
                      auVar125[0xb] = bVar83 | auVar111[0xb];
                      auVar125[0xc] = auVar111[0xc];
                      auVar125[0xd] = auVar111[0xd];
                      auVar125[0xe] = bVar82 | auVar111[0xe];
                      auVar125[0xf] = bVar83 | auVar111[0xf];
                      uVar133 = CONCAT16(bVar82 | auVar123[6],
                                         CONCAT15(auVar123[5],
                                                  CONCAT14(auVar123[4],
                                                           CONCAT13(bVar83 | auVar123[3],
                                                                    CONCAT12(bVar82 | auVar123[2],
                                                                             auVar123._0_2_)))));
                      auVar136._0_8_ = CONCAT17(bVar83 | auVar123[7],uVar133);
                      auVar136[8] = auVar123[8];
                      auVar136[9] = auVar123[9];
                      auVar136[10] = bVar82 | auVar123[10];
                      auVar136[0xb] = bVar83 | auVar123[0xb];
                      auVar136[0xc] = auVar123[0xc];
                      auVar136[0xd] = auVar123[0xd];
                      auVar136[0xe] = bVar82 | auVar123[0xe];
                      auVar136[0xf] = bVar83 | auVar123[0xf];
                      uVar56 = auVar125._8_8_;
                      uVar60 = auVar136._8_8_;
                      uVar53 = (ulong)uVar84 & 0xffffffff | auVar125._0_8_ << 0x20;
                      uVar48 = auVar125._0_8_ >> 0x20 | (auVar125._0_8_ >> 0x20) << 0x20;
                      auVar111 = a64_TBL(ZEXT816(0),auVar86,auVar81);
                      auVar30._8_8_ = 0xffffff0fffffff0e;
                      auVar30._0_8_ = 0xffffff0dffffff0c;
                      auVar86 = a64_TBL(ZEXT816(0),auVar86,auVar30);
                      uVar52 = uVar56 & 0xffffffff | uVar56 << 0x20;
                      uVar56 = uVar56 >> 0x20 | (uVar56 >> 0x20) << 0x20;
                      uVar106 = CONCAT16(bVar82 | auVar111[6],
                                         CONCAT15(auVar111[5],
                                                  CONCAT14(auVar111[4],
                                                           CONCAT13(bVar83 | auVar111[3],
                                                                    CONCAT12(bVar82 | auVar111[2],
                                                                             auVar111._0_2_)))));
                      auVar126._0_8_ = CONCAT17(bVar83 | auVar111[7],uVar106);
                      auVar126[8] = auVar111[8];
                      auVar126[9] = auVar111[9];
                      auVar126[10] = bVar82 | auVar111[10];
                      auVar126[0xb] = bVar83 | auVar111[0xb];
                      auVar126[0xc] = auVar111[0xc];
                      auVar126[0xd] = auVar111[0xd];
                      auVar126[0xe] = bVar82 | auVar111[0xe];
                      auVar126[0xf] = bVar83 | auVar111[0xf];
                      uVar84 = CONCAT16(bVar82 | auVar86[6],
                                        CONCAT15(auVar86[5],
                                                 CONCAT14(auVar86[4],
                                                          CONCAT13(bVar83 | auVar86[3],
                                                                   CONCAT12(bVar82 | auVar86[2],
                                                                            auVar86._0_2_)))));
                      auVar100._0_8_ = CONCAT17(bVar83 | auVar86[7],uVar84);
                      auVar100[8] = auVar86[8];
                      auVar100[9] = auVar86[9];
                      auVar100[10] = bVar82 | auVar86[10];
                      auVar100[0xb] = bVar83 | auVar86[0xb];
                      auVar100[0xc] = auVar86[0xc];
                      auVar100[0xd] = auVar86[0xd];
                      auVar100[0xe] = bVar82 | auVar86[0xe];
                      auVar100[0xf] = bVar83 | auVar86[0xf];
                      uVar58 = auVar136._0_8_ >> 0x20 | (auVar136._0_8_ >> 0x20) << 0x20;
                      uVar79 = auVar126._8_8_;
                      uVar57 = (ulong)uVar133 & 0xffffffff | auVar136._0_8_ << 0x20;
                      *(ulong *)*pauVar47 = uVar53;
                      *(ulong *)((long)*pauVar47 + 8) = uVar53;
                      *(ulong *)pauVar47[1] = uVar53;
                      *(ulong *)((long)pauVar47[1] + 8) = uVar53;
                      *(ulong *)pauVar47[2] = uVar48;
                      *(ulong *)((long)pauVar47[2] + 8) = uVar48;
                      *(ulong *)pauVar47[3] = uVar48;
                      *(ulong *)((long)pauVar47[3] + 8) = uVar48;
                      uVar78 = auVar100._8_8_;
                      uVar59 = uVar60 >> 0x20 | (uVar60 >> 0x20) << 0x20;
                      *(ulong *)pauVar47[4] = uVar52;
                      *(ulong *)((long)pauVar47[4] + 8) = uVar52;
                      *(ulong *)pauVar47[5] = uVar52;
                      *(ulong *)((long)pauVar47[5] + 8) = uVar52;
                      *(ulong *)pauVar47[6] = uVar56;
                      *(ulong *)((long)pauVar47[6] + 8) = uVar56;
                      *(ulong *)pauVar47[7] = uVar56;
                      *(ulong *)((long)pauVar47[7] + 8) = uVar56;
                      uVar48 = uVar60 & 0xffffffff | uVar60 << 0x20;
                      uVar53 = auVar126._0_8_ >> 0x20 | (auVar126._0_8_ >> 0x20) << 0x20;
                      uVar60 = (ulong)uVar106 & 0xffffffff | auVar126._0_8_ << 0x20;
                      *(ulong *)pauVar47[8] = uVar57;
                      *(ulong *)((long)pauVar47[8] + 8) = uVar57;
                      *(ulong *)pauVar47[9] = uVar57;
                      *(ulong *)((long)pauVar47[9] + 8) = uVar57;
                      *(ulong *)pauVar47[10] = uVar58;
                      *(ulong *)((long)pauVar47[10] + 8) = uVar58;
                      *(ulong *)pauVar47[0xb] = uVar58;
                      *(ulong *)((long)pauVar47[0xb] + 8) = uVar58;
                      uVar58 = uVar79 >> 0x20 | (uVar79 >> 0x20) << 0x20;
                      uVar52 = uVar79 & 0xffffffff | uVar79 << 0x20;
                      *(ulong *)pauVar47[0xc] = uVar48;
                      *(ulong *)((long)pauVar47[0xc] + 8) = uVar48;
                      *(ulong *)pauVar47[0xd] = uVar48;
                      *(ulong *)((long)pauVar47[0xd] + 8) = uVar48;
                      *(ulong *)pauVar47[0xe] = uVar59;
                      *(ulong *)((long)pauVar47[0xe] + 8) = uVar59;
                      *(ulong *)pauVar47[0xf] = uVar59;
                      *(ulong *)((long)pauVar47[0xf] + 8) = uVar59;
                      uVar56 = auVar100._0_8_ >> 0x20 | (auVar100._0_8_ >> 0x20) << 0x20;
                      uVar48 = (ulong)uVar84 & 0xffffffff | auVar100._0_8_ << 0x20;
                      *(ulong *)pauVar47[0x10] = uVar60;
                      *(ulong *)((long)pauVar47[0x10] + 8) = uVar60;
                      *(ulong *)pauVar47[0x11] = uVar60;
                      *(ulong *)((long)pauVar47[0x11] + 8) = uVar60;
                      *(ulong *)pauVar47[0x12] = uVar53;
                      *(ulong *)((long)pauVar47[0x12] + 8) = uVar53;
                      *(ulong *)pauVar47[0x13] = uVar53;
                      *(ulong *)((long)pauVar47[0x13] + 8) = uVar53;
                      uVar53 = uVar78 & 0xffffffff | uVar78 << 0x20;
                      uVar57 = uVar78 >> 0x20 | (uVar78 >> 0x20) << 0x20;
                      *(ulong *)pauVar47[0x14] = uVar52;
                      *(ulong *)((long)pauVar47[0x14] + 8) = uVar52;
                      *(ulong *)pauVar47[0x15] = uVar52;
                      *(ulong *)((long)pauVar47[0x15] + 8) = uVar52;
                      *(ulong *)pauVar47[0x16] = uVar58;
                      *(ulong *)((long)pauVar47[0x16] + 8) = uVar58;
                      *(ulong *)pauVar47[0x17] = uVar58;
                      *(ulong *)((long)pauVar47[0x17] + 8) = uVar58;
                      *(ulong *)pauVar47[0x18] = uVar48;
                      *(ulong *)((long)pauVar47[0x18] + 8) = uVar48;
                      *(ulong *)pauVar47[0x19] = uVar48;
                      *(ulong *)((long)pauVar47[0x19] + 8) = uVar48;
                      *(ulong *)pauVar47[0x1a] = uVar56;
                      *(ulong *)((long)pauVar47[0x1a] + 8) = uVar56;
                      *(ulong *)pauVar47[0x1b] = uVar56;
                      *(ulong *)((long)pauVar47[0x1b] + 8) = uVar56;
                      *(ulong *)pauVar47[0x1c] = uVar53;
                      *(ulong *)((long)pauVar47[0x1c] + 8) = uVar53;
                      *(ulong *)pauVar47[0x1d] = uVar53;
                      *(ulong *)((long)pauVar47[0x1d] + 8) = uVar53;
                      *(ulong *)pauVar47[0x1e] = uVar57;
                      *(ulong *)((long)pauVar47[0x1e] + 8) = uVar57;
                      *(ulong *)pauVar47[0x1f] = uVar57;
                      *(ulong *)((long)pauVar47[0x1f] + 8) = uVar57;
                      pauVar47 = pauVar47 + 0x20;
                      pauVar49 = pauVar49 + 1;
                    } while (uVar39 != 0);
                    if (uVar67 == uVar37) goto LAB_008096b0;
                    if (((uint)uVar67 >> 3 & 1) == 0) {
                      pauVar68 = pauVar68 + uVar37 * 2;
                      pauVar64 = (undefined1 (*) [16])((long)*pauVar64 + uVar37);
                      goto LAB_0080aa6c;
                    }
                  }
                  uVar39 = uVar67 & 0xfffffffffffffff8;
                  pauVar68 = pauVar68 + uVar39 * 2;
                  lVar62 = uVar37 - uVar39;
                  puVar38 = (ulong *)(param_1 + uVar73 + uVar37 * 8 + 1);
                  puVar46 = (ulong *)((long)param_4 + lVar72 + uVar37 + 0x2e0);
                  do {
                    auVar87._0_8_ = *puVar46;
                    auVar87._8_8_ = 0;
                    lVar62 = lVar62 + 8;
                    auVar111 = a64_TBL(ZEXT816(0),auVar87,auVar80);
                    auVar16._8_4_ = 0xffffff06;
                    auVar16._0_8_ = 0xffffff05ffffff04;
                    auVar16._12_4_ = 0xffffff07;
                    auVar86 = a64_TBL(ZEXT816(0),auVar87,auVar16);
                    uVar106 = CONCAT16(bVar82 | auVar111[6],
                                       CONCAT15(auVar111[5],
                                                CONCAT14(auVar111[4],
                                                         CONCAT13(bVar83 | auVar111[3],
                                                                  CONCAT12(bVar82 | auVar111[2],
                                                                           auVar111._0_2_)))));
                    auVar113._0_8_ = CONCAT17(bVar83 | auVar111[7],uVar106);
                    auVar113[8] = auVar111[8];
                    auVar113[9] = auVar111[9];
                    auVar113[10] = bVar82 | auVar111[10];
                    auVar113[0xb] = bVar83 | auVar111[0xb];
                    auVar113[0xc] = auVar111[0xc];
                    auVar113[0xd] = auVar111[0xd];
                    auVar113[0xe] = bVar82 | auVar111[0xe];
                    auVar113[0xf] = bVar83 | auVar111[0xf];
                    uVar84 = CONCAT16(bVar82 | auVar86[6],
                                      CONCAT15(auVar86[5],
                                               CONCAT14(auVar86[4],
                                                        CONCAT13(bVar83 | auVar86[3],
                                                                 CONCAT12(bVar82 | auVar86[2],
                                                                          auVar86._0_2_)))));
                    auVar88._0_8_ = CONCAT17(bVar83 | auVar86[7],uVar84);
                    auVar88[8] = auVar86[8];
                    auVar88[9] = auVar86[9];
                    auVar88[10] = bVar82 | auVar86[10];
                    auVar88[0xb] = bVar83 | auVar86[0xb];
                    auVar88[0xc] = auVar86[0xc];
                    auVar88[0xd] = auVar86[0xd];
                    auVar88[0xe] = bVar82 | auVar86[0xe];
                    auVar88[0xf] = bVar83 | auVar86[0xf];
                    uVar37 = auVar113._8_8_;
                    uVar57 = auVar88._8_8_;
                    uVar52 = (ulong)uVar106 & 0xffffffff | auVar113._0_8_ << 0x20;
                    uVar73 = auVar113._0_8_ >> 0x20 | (auVar113._0_8_ >> 0x20) << 0x20;
                    uVar56 = uVar37 >> 0x20 | (uVar37 >> 0x20) << 0x20;
                    uVar37 = uVar37 & 0xffffffff | uVar37 << 0x20;
                    uVar53 = auVar88._0_8_ >> 0x20 | (auVar88._0_8_ >> 0x20) << 0x20;
                    uVar48 = (ulong)uVar84 & 0xffffffff | auVar88._0_8_ << 0x20;
                    *puVar38 = uVar52;
                    puVar38[1] = uVar52;
                    puVar38[2] = uVar52;
                    puVar38[3] = uVar52;
                    puVar38[4] = uVar73;
                    puVar38[5] = uVar73;
                    puVar38[6] = uVar73;
                    puVar38[7] = uVar73;
                    uVar73 = uVar57 & 0xffffffff | uVar57 << 0x20;
                    uVar52 = uVar57 >> 0x20 | (uVar57 >> 0x20) << 0x20;
                    puVar38[8] = uVar37;
                    puVar38[9] = uVar37;
                    puVar38[10] = uVar37;
                    puVar38[0xb] = uVar37;
                    puVar38[0xc] = uVar56;
                    puVar38[0xd] = uVar56;
                    puVar38[0xe] = uVar56;
                    puVar38[0xf] = uVar56;
                    puVar38[0x10] = uVar48;
                    puVar38[0x11] = uVar48;
                    puVar38[0x12] = uVar48;
                    puVar38[0x13] = uVar48;
                    puVar38[0x14] = uVar53;
                    puVar38[0x15] = uVar53;
                    puVar38[0x16] = uVar53;
                    puVar38[0x17] = uVar53;
                    puVar38[0x18] = uVar73;
                    puVar38[0x19] = uVar73;
                    puVar38[0x1a] = uVar73;
                    puVar38[0x1b] = uVar73;
                    puVar38[0x1c] = uVar52;
                    puVar38[0x1d] = uVar52;
                    puVar38[0x1e] = uVar52;
                    puVar38[0x1f] = uVar52;
                    puVar38 = puVar38 + 0x20;
                    puVar46 = puVar46 + 1;
                  } while (lVar62 != 0);
                  pauVar64 = (undefined1 (*) [16])((long)*pauVar64 + uVar39);
                  if (uVar67 == uVar39) goto LAB_008096b0;
                }
LAB_0080aa6c:
                do {
                  pauVar47 = (undefined1 (*) [16])((long)*pauVar64 + 1);
                  uVar130 = uVar43 | (byte)*(uint *)*pauVar64;
                  uVar42 = CONCAT44(uVar130,uVar130);
                  *(undefined8 *)*pauVar68 = uVar42;
                  *(undefined8 *)((long)*pauVar68 + 8) = uVar42;
                  *(undefined8 *)pauVar68[1] = uVar42;
                  *(undefined8 *)((long)pauVar68[1] + 8) = uVar42;
                  pauVar68 = pauVar68 + 2;
                  pauVar64 = pauVar47;
                } while (pauVar47 != pauVar2);
              }
            }
            else {
LAB_0080a5c8:
              if (iVar5 != iVar70) {
                uVar37 = uVar67 * 4 - 0x20;
                uVar39 = (uVar37 >> 5) + 1;
                uVar48 = uVar39 & 0xffffffffffffffc;
                puVar44 = param_1 + uVar73 + 0x11;
                do {
                  puVar35 = (uint *)*pauVar68;
                  uVar43 = uVar130 * 0x10000 + 0x1000000 | (uint)(byte)*(uint *)*pauVar64;
                  uVar42 = CONCAT44(uVar43,uVar43);
                  if (uVar37 < 0x60) {
LAB_0080a65c:
                    do {
                      *(undefined8 *)*pauVar68 = uVar42;
                      *(undefined8 *)((long)*pauVar68 + 8) = uVar42;
                      *(undefined8 *)pauVar68[1] = uVar42;
                      *(undefined8 *)((long)pauVar68[1] + 8) = uVar42;
                      pauVar68 = pauVar68 + 2;
                    } while (pauVar68 != (undefined1 (*) [16])(puVar35 + uVar67));
                  }
                  else {
                    pauVar68 = pauVar68 + uVar48 * 2;
                    uVar73 = uVar48;
                    puVar75 = puVar44;
                    do {
                      *(undefined8 *)(puVar75 + -0xe) = uVar42;
                      *(undefined8 *)(puVar75 + -0x10) = uVar42;
                      *(undefined8 *)(puVar75 + -10) = uVar42;
                      *(undefined8 *)(puVar75 + -0xc) = uVar42;
                      uVar73 = uVar73 - 4;
                      *(undefined8 *)(puVar75 + -6) = uVar42;
                      *(undefined8 *)(puVar75 + -8) = uVar42;
                      *(undefined8 *)(puVar75 + -2) = uVar42;
                      *(undefined8 *)(puVar75 + -4) = uVar42;
                      *(undefined8 *)(puVar75 + 2) = uVar42;
                      *(undefined8 *)puVar75 = uVar42;
                      *(undefined8 *)(puVar75 + 6) = uVar42;
                      *(undefined8 *)(puVar75 + 4) = uVar42;
                      *(undefined8 *)(puVar75 + 10) = uVar42;
                      *(undefined8 *)(puVar75 + 8) = uVar42;
                      *(undefined8 *)(puVar75 + 0xe) = uVar42;
                      *(undefined8 *)(puVar75 + 0xc) = uVar42;
                      puVar75 = puVar75 + 0x20;
                    } while (uVar73 != 0);
                    if (uVar39 != uVar48) goto LAB_0080a65c;
                  }
                  pauVar64 = (undefined1 (*) [16])((long)*pauVar64 + 1);
                  puVar44 = puVar44 + uVar67;
                  pauVar68 = (undefined1 (*) [16])(puVar35 + uVar67);
                } while (pauVar64 != pauVar2);
              }
            }
LAB_008096b0:
            uVar73 = uVar65;
          } while (uVar65 != uVar69);
        }
      }
LAB_0080ad3c:
      *(char *)param_1 = (char)uVar4;
      *(undefined1 *)((long)param_1 + 1) = 1;
      *(char *)((long)param_1 + 2) = (char)uVar3;
      *(char *)((long)param_1 + 3) = (char)(uVar4 >> 0x18);
      goto LAB_0080ad60;
    }
  }
  uVar36 = 0xffffffffffffffd4;
LAB_0080ad60:
  if (*(long *)(lVar10 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar36);
  }
  return;
}

