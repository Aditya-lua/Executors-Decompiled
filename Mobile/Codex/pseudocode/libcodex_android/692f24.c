// function: FUN_00692f24
// address: 0x692f24
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

bool FUN_00692f24(uint *param_1,uint *param_2,uint param_3,long *param_4,long *param_5,uint *param_6
                 )

{
  byte *pbVar1;
  int iVar2;
  size_t sVar3;
  byte bVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  bool bVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  undefined4 uVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  ulong uVar28;
  undefined8 *puVar29;
  size_t sVar30;
  ulong *puVar31;
  uint *puVar32;
  uint *puVar33;
  ulong uVar34;
  long **pplVar35;
  long *plVar36;
  long ***ppplVar37;
  undefined8 uVar38;
  uint uVar39;
  char *pcVar40;
  ulong extraout_x1;
  ulong extraout_x1_00;
  ulong extraout_x1_01;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  undefined4 *puVar49;
  uint *puVar50;
  long lVar51;
  long lVar52;
  char *pcVar53;
  long **pplVar54;
  uint uVar55;
  uint uVar56;
  uint *puVar57;
  ulong uVar58;
  uint *puVar59;
  long lVar60;
  uint uVar61;
  uint uVar62;
  int iVar63;
  uint uVar64;
  uint uVar65;
  long *plVar66;
  uint uVar67;
  uint uVar68;
  ulong uVar69;
  uint uVar70;
  uint uVar71;
  uint uVar72;
  uint uVar73;
  uint uVar74;
  uint uVar75;
  uint uVar76;
  uint uVar77;
  byte bVar78;
  uint uVar79;
  uint uVar80;
  uint uVar81;
  void *pvVar82;
  uint *puVar83;
  uint *puVar84;
  void *pvVar85;
  byte *pbVar87;
  byte *pbVar86;
  uint uVar88;
  long **pplVar89;
  undefined8 *puVar90;
  uint *__dest;
  ulong uVar91;
  undefined4 *puVar92;
  void *pvVar93;
  uint uVar94;
  undefined1 auVar95 [16];
  long lVar96;
  long lVar97;
  long lVar98;
  undefined1 auVar99 [12];
  undefined4 local_1370;
  int iStack_136c;
  uint local_12f0;
  uint local_12c0;
  undefined4 uStack_12bc;
  uint *local_1290;
  ulong uStack_1288;
  void *local_1280;
  byte local_1270 [16];
  void *local_1260;
  long *local_1258;
  undefined8 local_1250;
  long local_1248;
  uint local_123c;
  long *local_1238;
  long *local_1230;
  long *local_1228;
  uint local_1220;
  undefined4 uStack_121c;
  ulong local_1218;
  char *local_1210;
  long *local_1208;
  long *local_1200;
  undefined8 local_11f8;
  byte local_11f0 [16];
  void *local_11e0;
  undefined4 local_11d8;
  undefined4 uStack_11d4;
  uint *local_11d0;
  uint *puStack_11c8;
  uint *local_11c0;
  uint *local_11b8;
  uint **local_11b0;
  uint local_11a0;
  undefined4 uStack_119c;
  long *local_1198;
  undefined4 local_118c;
  undefined4 local_1188 [2];
  long **local_1180;
  uint *puStack_1178;
  uint *local_1170;
  uint **local_1168;
  undefined8 uStack_1160;
  long *local_1158;
  undefined4 local_1150;
  undefined2 local_114c;
  undefined8 local_1148;
  undefined8 uStack_1140;
  undefined8 local_1138;
  undefined8 local_1130;
  undefined8 uStack_1128;
  undefined8 local_1120;
  undefined2 local_1118;
  undefined8 local_1110;
  undefined8 uStack_1108;
  undefined8 uStack_1100;
  undefined8 uStack_10f8;
  undefined8 local_10f0;
  undefined8 uStack_10e8;
  undefined8 local_10d0;
  undefined8 local_10b8;
  undefined8 uStack_10b0;
  undefined8 local_10a8;
  uint *local_10a0;
  uint *puStack_1098;
  uint **local_1090;
  long *local_1088;
  byte local_1080;
  undefined8 local_1078;
  undefined8 uStack_1070;
  uint *local_fb0;
  size_t sStack_fa8;
  void *local_fa0;
  long **local_f90;
  long **pplStack_f88;
  uint *local_f80;
  uint *local_f78;
  uint **local_f70;
  undefined8 uStack_f68;
  long *plStack_f60;
  undefined4 local_f58;
  undefined2 local_f54;
  undefined8 local_f50;
  undefined8 uStack_f48;
  undefined8 local_f40;
  undefined8 local_f38;
  undefined8 uStack_f30;
  undefined8 local_f28;
  undefined2 local_f20;
  undefined8 local_f18;
  undefined8 uStack_f10;
  undefined8 local_f08;
  undefined8 uStack_f00;
  undefined8 local_ef8;
  undefined8 uStack_ef0;
  undefined8 local_ee8;
  undefined8 uStack_ee0;
  undefined8 local_ed8;
  undefined8 local_ec0;
  undefined8 uStack_eb8;
  undefined8 local_eb0;
  uint local_e98;
  undefined4 uStack_e94;
  void *pvStack_e90;
  void *local_e88;
  uint *local_e80;
  long *local_e78;
  uint *local_e70;
  undefined1 auStack_e68 [360];
  undefined1 auStack_d00 [360];
  undefined1 auStack_b98 [360];
  undefined8 local_a30;
  void *local_a20;
  undefined1 auStack_a18 [360];
  long local_8b0;
  undefined8 local_8a8;
  undefined1 local_8a0;
  undefined1 local_89f;
  undefined1 auStack_898 [360];
  undefined1 auStack_730 [360];
  undefined1 auStack_5c8 [360];
  undefined1 auStack_460 [360];
  long **local_2f8;
  long **local_2f0;
  void *pvStack_2e8;
  void *local_2e0;
  uint local_2d8 [2];
  long local_2d0;
  long *plStack_2c8;
  void *local_210 [2];
  undefined8 *local_200;
  char local_1e8;
  undefined8 local_190;
  uint *local_188;
  uint local_180;
  byte local_17c;
  byte local_17b;
  undefined1 uStack_17a;
  uint local_170;
  ushort local_16c;
  uint local_160;
  undefined1 local_15c;
  uint local_150;
  ushort local_14c;
  byte *local_140;
  ushort uStack_138;
  uint6 uStack_136;
  ushort local_130;
  uint6 uStack_12e;
  byte local_128;
  undefined1 uStack_127;
  undefined6 uStack_126;
  byte local_120;
  undefined8 local_118;
  long *plStack_110;
  ulong local_100;
  ulong uStack_f8;
  ulong local_f0;
  undefined1 local_e8;
  undefined8 local_e0;
  undefined8 local_d0;
  ulong local_c0;
  undefined1 local_b8;
  ulong local_b0;
  ushort uStack_a8;
  uint6 uStack_a6;
  ushort local_a0;
  uint6 uStack_9e;
  byte local_98;
  undefined1 uStack_97;
  undefined8 local_90;
  long local_88;
  
  lVar60 = tpidr_el0;
  local_88 = *(long *)(lVar60 + 0x28);
  if ((((ulong)*param_2 < (ulong)(*(long *)(param_1 + 0x2c) - *(long *)(param_1 + 0x2a) >> 2)) &&
      (uVar74 = *(uint *)(*(long *)(param_1 + 0x2a) + (ulong)*param_2 * 4), uVar74 != 0xffffffff))
     && (*(long *)(param_1 + 0x24) != 0)) {
    puVar49 = (undefined4 *)(*(long *)(param_1 + 0x24) + (ulong)uVar74 * 0x18);
    uVar28 = FUN_007e21dc(puVar49[2]);
    if ((uVar28 & 1) != 0) {
      uVar74 = 0;
      uVar80 = 0x93ad20e9;
      local_11d8 = 0xe1238af1;
      local_11f8 = CONCAT44(local_11f8._4_4_,(int)&local_1208) ^ 0x5186e6e7;
      uVar71 = 0x7b03ee4a;
      uVar94 = 0xbbe22926;
      uVar26 = 0x4bee3988;
      uVar48 = 0x1238e50e;
      uVar81 = 0xc25665ba;
      uVar43 = 0x7b03ee4a;
      uVar45 = 0x754a8186;
      uVar46 = 0xf4dac623;
      uVar44 = 0xbbe22926;
      uVar62 = 0x4bee3988;
      uVar68 = 0x93ad20e9;
      uVar56 = 0xc25665ba;
      uVar79 = 0xa6ba7f2f;
      uVar77 = 0x61707865;
      uVar88 = 0x25c22943;
      uVar42 = 0x754a8186;
      uVar76 = 0xf4dac623;
      puVar50 = (uint *)((ulong)&local_11d0 | 1);
      puVar59 = *(uint **)(param_1 + 0x24);
      puVar83 = *(uint **)(param_1 + 0x26);
      local_1090 = &local_fb0;
      local_10a0 = param_2;
      puStack_1098 = param_1;
      local_1088 = param_4;
      local_fb0 = param_1;
      do {
        local_12f0 = 0x1238e50e;
        uVar61 = 0;
        local_190 = (uint *)CONCAT26(local_190._6_2_,0x5659975221);
        uVar55 = 1;
        iVar27 = 10;
        uVar47 = 0x61707865;
        uVar64 = 0x3320646e;
        uVar75 = 0x25c22943;
        uVar25 = 0x79622d32;
        uVar65 = 0xa6ba7f2f;
        uVar39 = 0x6b206574;
        uVar72 = uVar44;
        uVar67 = uVar56;
        uVar70 = uVar62;
        uVar21 = local_12f0;
        uVar23 = uVar42;
        uVar22 = uVar76;
        uVar41 = uVar71;
        uVar73 = uVar68;
        do {
          uVar61 = uVar61 ^ uVar47 + uVar72;
          uVar75 = uVar75 ^ uVar64 + uVar70;
          uVar65 = uVar65 ^ uVar25 + uVar21;
          uVar6 = uVar61 >> 0x10 | uVar61 << 0x10;
          uVar55 = uVar55 ^ uVar39 + uVar73;
          uVar7 = uVar75 >> 0x10 | uVar75 << 0x10;
          uVar8 = uVar65 >> 0x10 | uVar65 << 0x10;
          uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
          uVar67 = uVar6 + uVar67;
          iVar27 = iVar27 + -1;
          uVar41 = uVar7 + uVar41;
          uVar23 = uVar8 + uVar23;
          uVar61 = uVar67 ^ uVar72;
          uVar75 = uVar41 ^ uVar70;
          uVar65 = uVar23 ^ uVar21;
          uVar22 = uVar55 + uVar22;
          uVar9 = uVar61 >> 0x14 | uVar61 << 0xc;
          uVar75 = uVar75 >> 0x14 | uVar75 << 0xc;
          uVar61 = uVar22 ^ uVar73;
          uVar65 = uVar65 >> 0x14 | uVar65 << 0xc;
          uVar61 = uVar61 >> 0x14 | uVar61 << 0xc;
          uVar64 = uVar75 + uVar64 + uVar70;
          uVar47 = uVar9 + uVar47 + uVar72;
          uVar25 = uVar65 + uVar25 + uVar21;
          uVar39 = uVar61 + uVar39 + uVar73;
          uVar7 = uVar64 ^ uVar7;
          uVar6 = uVar47 ^ uVar6;
          uVar8 = uVar25 ^ uVar8;
          uVar55 = uVar39 ^ uVar55;
          uVar21 = uVar7 >> 0x18 | uVar7 << 8;
          uVar70 = uVar6 >> 0x18 | uVar6 << 8;
          uVar73 = uVar8 >> 0x18 | uVar8 << 8;
          uVar55 = uVar55 >> 0x18 | uVar55 << 8;
          uVar41 = uVar21 + uVar41;
          uVar67 = uVar70 + uVar67;
          uVar23 = uVar73 + uVar23;
          uVar75 = uVar41 ^ uVar75;
          uVar22 = uVar55 + uVar22;
          uVar9 = uVar67 ^ uVar9;
          uVar65 = uVar23 ^ uVar65;
          uVar75 = uVar75 >> 0x19 | uVar75 << 7;
          uVar61 = uVar22 ^ uVar61;
          uVar65 = uVar65 >> 0x19 | uVar65 << 7;
          uVar72 = uVar9 >> 0x19 | uVar9 << 7;
          uVar61 = uVar61 >> 0x19 | uVar61 << 7;
          uVar47 = uVar75 + uVar47;
          uVar64 = uVar65 + uVar64;
          uVar25 = uVar61 + uVar25;
          uVar39 = uVar39 + uVar72;
          uVar55 = uVar55 ^ uVar47;
          uVar70 = uVar64 ^ uVar70;
          uVar21 = uVar25 ^ uVar21;
          uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
          uVar73 = uVar39 ^ uVar73;
          uVar70 = uVar70 >> 0x10 | uVar70 << 0x10;
          uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
          uVar73 = uVar73 >> 0x10 | uVar73 << 0x10;
          uVar23 = uVar55 + uVar23;
          uVar22 = uVar70 + uVar22;
          uVar67 = uVar21 + uVar67;
          uVar75 = uVar23 ^ uVar75;
          uVar41 = uVar73 + uVar41;
          uVar65 = uVar22 ^ uVar65;
          uVar61 = uVar67 ^ uVar61;
          uVar7 = uVar75 >> 0x14 | uVar75 << 0xc;
          uVar72 = uVar41 ^ uVar72;
          uVar6 = uVar65 >> 0x14 | uVar65 << 0xc;
          uVar8 = uVar61 >> 0x14 | uVar61 << 0xc;
          uVar72 = uVar72 >> 0x14 | uVar72 << 0xc;
          uVar47 = uVar7 + uVar47;
          uVar64 = uVar6 + uVar64;
          uVar25 = uVar8 + uVar25;
          uVar55 = uVar47 ^ uVar55;
          uVar39 = uVar72 + uVar39;
          uVar70 = uVar64 ^ uVar70;
          uVar21 = uVar25 ^ uVar21;
          uVar55 = uVar55 >> 0x18 | uVar55 << 8;
          uVar73 = uVar39 ^ uVar73;
          uVar61 = uVar70 >> 0x18 | uVar70 << 8;
          uVar75 = uVar21 >> 0x18 | uVar21 << 8;
          uVar65 = uVar73 >> 0x18 | uVar73 << 8;
          uVar23 = uVar55 + uVar23;
          uVar22 = uVar61 + uVar22;
          uVar67 = uVar75 + uVar67;
          uVar7 = uVar23 ^ uVar7;
          uVar41 = uVar65 + uVar41;
          uVar6 = uVar22 ^ uVar6;
          uVar8 = uVar67 ^ uVar8;
          uVar70 = uVar7 >> 0x19 | uVar7 << 7;
          uVar72 = uVar41 ^ uVar72;
          uVar21 = uVar6 >> 0x19 | uVar6 << 7;
          uVar73 = uVar8 >> 0x19 | uVar8 << 7;
          uVar72 = uVar72 >> 0x19 | uVar72 << 7;
        } while (iVar27 != 0);
        iVar27 = uVar47 + 0x61707865;
        auVar95[4] = (char)iVar27;
        auVar95._0_4_ = iVar27;
        auVar95[5] = (char)((uint)iVar27 >> 8);
        auVar95[6] = (char)((uint)iVar27 >> 0x10);
        auVar95[7] = (char)((uint)iVar27 >> 0x18);
        auVar95._8_4_ = iVar27;
        auVar95._12_4_ = iVar27;
        auVar95 = NEON_ushl(auVar95,ZEXT816(0xffffffe8fffffff0),4);
        local_190 = (uint *)(CONCAT44(CONCAT31(local_190._5_3_,(char)uVar64 + 'n'),
                                      CONCAT13(auVar95[4],CONCAT12(auVar95[0],(short)iVar27))) ^
                            0x5659975221);
        if (puVar59 == puVar83) {
LAB_00695418:
          puVar59 = (uint *)FUN_005cb1d8(param_1,param_3);
          if ((((puVar59 == (uint *)0x0) ||
               ((puVar59[2] != 0x16 || (*(char *)((long)puVar59 + 0xe) != '\x01')))) ||
              (puVar59[1] != param_3)) ||
             ((ulong)param_3 !=
              *(long *)(*(long *)(param_1 + 4) + 0x70) - *(long *)(*(long *)(param_1 + 4) + 0x68) >>
              2)) goto LAB_00695d84;
          puVar83 = *(uint **)(param_1 + 0x24);
          puVar50 = *(uint **)(param_1 + 0x26);
          if (puVar83 == puVar50) goto LAB_00695d84;
          uVar74 = 0;
          goto LAB_006954b8;
        }
        uVar23 = *puVar59;
        if (*param_2 < uVar23) {
          if ((param_3 <= uVar23) || (uVar74 = uVar74 + 1, 0x60 < uVar74)) goto LAB_00695418;
          if (((puVar59[2] != 0x16) || (*(char *)((long)puVar59 + 0xe) != '\x01')) ||
             (param_3 <= puVar59[1])) goto LAB_00694b8c;
          FUN_006a52fc(&local_2f8,&local_10a0,uVar23,uVar23);
                    /* try { // try from 00694e70 to 00694e87 has its CatchHandler @ 0069b908 */
          if ((local_1e8 == '\x01') &&
             (uVar28 = FUN_006a5eec(param_1,local_210,puVar59[1],param_3), (uVar28 & 1) != 0)) {
                    /* try { // try from 00694e8c to 00694ea3 has its CatchHandler @ 0069b894 */
            FUN_0060a64c(&local_e80,param_1,&local_2f8,0);
                    /* try { // try from 00694ea4 to 00694ebb has its CatchHandler @ 0069b874 */
            puVar29 = (undefined8 *)FUN_0081bf60(&local_e80,0,&DAT_0014ff34,3);
            local_11c0 = (uint *)puVar29[2];
            puStack_11c8 = (uint *)puVar29[1];
            local_11d0 = (uint *)*puVar29;
            puVar29[1] = 0;
            puVar29[2] = 0;
            *puVar29 = 0;
            sVar30 = strlen((char *)&local_190);
                    /* try { // try from 00694ee8 to 00694ef7 has its CatchHandler @ 0069b84c */
            puVar31 = (ulong *)FUN_0081c200(&local_11d0,&local_190,sVar30);
            local_f80 = (uint *)puVar31[2];
            pplStack_f88 = (long **)puVar31[1];
            local_f90 = (long **)*puVar31;
            puVar31[1] = 0;
            puVar31[2] = 0;
            *puVar31 = 0;
                    /* try { // try from 00694f14 to 00694f1f has its CatchHandler @ 0069b810 */
            FUN_005dafcc(param_5,&local_f90);
            if (((ulong)local_f90 & 1) == 0) {
              if (((ulong)local_11d0 & 1) != 0) goto LAB_0069523c;
LAB_00694f30:
              if (((ulong)local_e80 & 1) != 0) goto LAB_00695254;
LAB_00694f38:
              lVar51 = param_5[6];
              lVar96 = param_5[3];
              auVar95 = *(undefined1 (*) [16])(param_5 + 5);
            }
            else {
              free(local_f80);
              if (((ulong)local_11d0 & 1) == 0) goto LAB_00694f30;
LAB_0069523c:
              free(local_11c0);
              if (((ulong)local_e80 & 1) == 0) goto LAB_00694f38;
LAB_00695254:
              free(local_e70);
              lVar51 = param_5[6];
              lVar96 = param_5[3];
              auVar95 = *(undefined1 (*) [16])(param_5 + 5);
            }
            if (lVar51 != 0) {
              FUN_0085c940(1,lVar51 + 8);
            }
            iVar63 = (int)((ulong)lVar96 >> 0x20) + 1;
            plStack_f60 = auVar95._8_8_;
            uStack_f68 = auVar95._0_8_;
            local_12f0 = 0x1238e50e;
            local_a30 = CONCAT17(local_a30._7_1_,0x2fc0c2dd624e);
            uVar38 = local_a30;
            uVar61 = 0;
            uVar55 = 0x10;
            uVar65 = 0xc9f3e40b;
            uVar75 = 0xda8f168f;
            iVar27 = 10;
            uVar47 = 0x61707865;
            uVar64 = 0x3320646e;
            uVar25 = 0x79622d32;
            uVar39 = 0x6b206574;
            pplStack_f88 = (long **)0x0;
            local_f90 = (long **)0x0;
            local_f80 = (uint *)0x0;
            local_f78 = (uint *)CONCAT17((char)((uint)iVar63 >> 0x18),
                                         CONCAT16((char)((uint)iVar63 >> 0x10),
                                                  CONCAT15((char)((uint)iVar63 >> 8),
                                                           CONCAT14((char)iVar63,(int)lVar96))));
            local_f70 = (uint **)((ulong)local_f70 & 0xffffffffffffff00);
            uVar73 = uVar44;
            uVar67 = uVar56;
            uVar70 = uVar62;
            uVar41 = uVar71;
            uVar23 = uVar42;
            uVar21 = uVar68;
            uVar22 = uVar76;
            do {
              uVar61 = uVar61 ^ uVar47 + uVar73;
              uVar75 = uVar75 ^ uVar64 + uVar70;
              uVar65 = uVar65 ^ uVar25 + local_12f0;
              uVar72 = uVar61 >> 0x10 | uVar61 << 0x10;
              uVar55 = uVar55 ^ uVar39 + uVar21;
              uVar7 = uVar75 >> 0x10 | uVar75 << 0x10;
              uVar6 = uVar65 >> 0x10 | uVar65 << 0x10;
              uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
              uVar67 = uVar72 + uVar67;
              iVar27 = iVar27 + -1;
              uVar41 = uVar7 + uVar41;
              uVar23 = uVar6 + uVar23;
              uVar61 = uVar67 ^ uVar73;
              uVar75 = uVar41 ^ uVar70;
              uVar65 = uVar23 ^ local_12f0;
              uVar22 = uVar55 + uVar22;
              uVar8 = uVar61 >> 0x14 | uVar61 << 0xc;
              uVar75 = uVar75 >> 0x14 | uVar75 << 0xc;
              uVar61 = uVar22 ^ uVar21;
              uVar65 = uVar65 >> 0x14 | uVar65 << 0xc;
              uVar61 = uVar61 >> 0x14 | uVar61 << 0xc;
              uVar47 = uVar8 + uVar47 + uVar73;
              uVar64 = uVar75 + uVar64 + uVar70;
              uVar25 = uVar65 + uVar25 + local_12f0;
              uVar39 = uVar61 + uVar39 + uVar21;
              uVar72 = uVar47 ^ uVar72;
              uVar7 = uVar64 ^ uVar7;
              uVar6 = uVar25 ^ uVar6;
              uVar70 = uVar72 >> 0x18 | uVar72 << 8;
              uVar55 = uVar39 ^ uVar55;
              uVar21 = uVar7 >> 0x18 | uVar7 << 8;
              uVar73 = uVar6 >> 0x18 | uVar6 << 8;
              uVar55 = uVar55 >> 0x18 | uVar55 << 8;
              uVar67 = uVar70 + uVar67;
              uVar41 = uVar21 + uVar41;
              uVar23 = uVar73 + uVar23;
              uVar8 = uVar67 ^ uVar8;
              uVar75 = uVar41 ^ uVar75;
              uVar22 = uVar55 + uVar22;
              uVar65 = uVar23 ^ uVar65;
              uVar75 = uVar75 >> 0x19 | uVar75 << 7;
              uVar61 = uVar22 ^ uVar61;
              uVar65 = uVar65 >> 0x19 | uVar65 << 7;
              uVar72 = uVar8 >> 0x19 | uVar8 << 7;
              uVar61 = uVar61 >> 0x19 | uVar61 << 7;
              uVar47 = uVar75 + uVar47;
              uVar64 = uVar65 + uVar64;
              uVar25 = uVar61 + uVar25;
              uVar39 = uVar39 + uVar72;
              uVar55 = uVar55 ^ uVar47;
              uVar70 = uVar64 ^ uVar70;
              uVar21 = uVar25 ^ uVar21;
              uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
              uVar73 = uVar39 ^ uVar73;
              uVar70 = uVar70 >> 0x10 | uVar70 << 0x10;
              uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
              uVar73 = uVar73 >> 0x10 | uVar73 << 0x10;
              uVar23 = uVar55 + uVar23;
              uVar22 = uVar70 + uVar22;
              uVar67 = uVar21 + uVar67;
              uVar75 = uVar23 ^ uVar75;
              uVar41 = uVar73 + uVar41;
              uVar65 = uVar22 ^ uVar65;
              uVar61 = uVar67 ^ uVar61;
              uVar7 = uVar75 >> 0x14 | uVar75 << 0xc;
              uVar72 = uVar41 ^ uVar72;
              uVar6 = uVar65 >> 0x14 | uVar65 << 0xc;
              uVar8 = uVar61 >> 0x14 | uVar61 << 0xc;
              uVar72 = uVar72 >> 0x14 | uVar72 << 0xc;
              uVar47 = uVar7 + uVar47;
              uVar64 = uVar6 + uVar64;
              uVar25 = uVar8 + uVar25;
              uVar39 = uVar72 + uVar39;
              uVar55 = uVar47 ^ uVar55;
              uVar70 = uVar64 ^ uVar70;
              uVar21 = uVar25 ^ uVar21;
              uVar55 = uVar55 >> 0x18 | uVar55 << 8;
              uVar73 = uVar39 ^ uVar73;
              uVar61 = uVar70 >> 0x18 | uVar70 << 8;
              uVar75 = uVar21 >> 0x18 | uVar21 << 8;
              uVar65 = uVar73 >> 0x18 | uVar73 << 8;
              uVar23 = uVar55 + uVar23;
              uVar22 = uVar61 + uVar22;
              uVar67 = uVar75 + uVar67;
              uVar7 = uVar23 ^ uVar7;
              uVar41 = uVar65 + uVar41;
              uVar6 = uVar22 ^ uVar6;
              uVar8 = uVar67 ^ uVar8;
              uVar70 = uVar7 >> 0x19 | uVar7 << 7;
              uVar72 = uVar41 ^ uVar72;
              local_12f0 = uVar6 >> 0x19 | uVar6 << 7;
              uVar21 = uVar8 >> 0x19 | uVar8 << 7;
              uVar73 = uVar72 >> 0x19 | uVar72 << 7;
            } while (iVar27 != 0);
            iVar27 = uVar47 + 0x61707865;
            auVar11[4] = (char)iVar27;
            auVar11._0_4_ = iVar27;
            auVar11[5] = (char)((uint)iVar27 >> 8);
            auVar11[6] = (char)((uint)iVar27 >> 0x10);
            auVar11[7] = (char)((uint)iVar27 >> 0x18);
            auVar11._8_4_ = iVar27;
            auVar11._12_4_ = iVar27;
            auVar95 = NEON_ushl(auVar11,ZEXT816(0xffffffe8fffffff0),4);
            local_a30._0_5_ = (uint5)(uVar64 + 0x646e & 0xff ^ 0xc0) << 0x20;
            local_a30._6_2_ = SUB82(uVar38,6);
            local_a30 = CONCAT44((int)(CONCAT26(local_a30._6_2_,
                                                CONCAT15((char)(uVar64 + 0x646e >> 8),
                                                         (int5)local_a30)) >> 0x20),
                                 CONCAT13(auVar95[4],CONCAT12(auVar95[0],(short)iVar27))) ^
                        0x2f00c2dd624e;
            puVar32 = (uint *)strlen((char *)&local_a30);
            if ((uint *)0xfffffffffffffff7 < puVar32) goto LAB_0069ac48;
            if (&DAT_00000016 < puVar32) {
              uVar28 = 0x19;
              if (((ulong)puVar32 | 7) != 0x17) {
                uVar28 = ((ulong)puVar32 | 7) + 1;
              }
                    /* try { // try from 0069528c to 00695293 has its CatchHandler @ 0069b75c */
              puVar33 = (uint *)FUN_00860984(uVar28);
              local_11d0 = (uint *)(uVar28 | 1);
              puStack_11c8 = puVar32;
              local_11c0 = puVar33;
LAB_006952a8:
              memcpy(puVar33,&local_a30,(size_t)puVar32);
            }
            else {
              local_11d0 = (uint *)CONCAT71(local_11d0._1_7_,(char)((int)puVar32 << 1));
              puVar33 = puVar50;
              if (puVar32 != (uint *)0x0) goto LAB_006952a8;
            }
            *(undefined1 *)((long)puVar33 + (long)puVar32) = 0;
                    /* try { // try from 006952bc to 006952c7 has its CatchHandler @ 0069b7e8 */
            FUN_005dafcc(&local_f90,&local_11d0);
            if (((ulong)local_11d0 & 1) != 0) {
              free(local_11c0);
            }
                    /* try { // try from 006952e0 to 006952ef has its CatchHandler @ 0069b7e0 */
            FUN_00662260(param_5,&local_f90);
            local_11d0._0_5_ = (uint5)(uint)local_11d0;
            local_11d0 = (uint *)CONCAT71(local_11d0._1_7_,6);
            *(undefined2 *)puVar50 = 0x6e65;
            *(undefined1 *)((long)puVar50 + 2) = 100;
                    /* try { // try from 00695310 to 0069531b has its CatchHandler @ 0069b7dc */
            FUN_005dafcc(param_5,&local_11d0);
            if (((ulong)local_11d0 & 1) != 0) {
              free(local_11c0);
            }
            plVar66 = plStack_f60;
            *param_2 = puVar59[1];
            if ((plStack_f60 != (long *)0x0) &&
               (lVar51 = FUN_0085c9a0(0xffffffffffffffff,plStack_f60 + 1), lVar51 == 0)) {
              (**(code **)(*plVar66 + 0x10))(plVar66);
              FUN_0081a3bc(plVar66);
            }
            pplVar35 = local_f90;
            if (local_f90 != (long **)0x0) {
              if (local_f90 != pplStack_f88) {
                pplVar54 = pplStack_f88;
                do {
                  pplVar89 = pplVar54 + -3;
                  if (((ulong)*pplVar89 & 1) != 0) {
                    free(pplVar54[-1]);
                  }
                  pplVar54 = pplVar89;
                } while (pplVar89 != pplVar35);
              }
              pplStack_f88 = pplVar35;
              free(local_f90);
            }
            bVar20 = false;
          }
          else {
            bVar20 = true;
          }
          pvVar82 = local_210[0];
          puVar29 = local_200;
          if (local_1e8 == '\x01') {
            while (puVar29 != (undefined8 *)0x0) {
              puVar90 = (undefined8 *)*puVar29;
              local_210[0] = pvVar82;
              free(puVar29);
              pvVar82 = local_210[0];
              puVar29 = puVar90;
            }
            local_210[0] = (void *)0x0;
            if (pvVar82 != (void *)0x0) {
              free(pvVar82);
            }
            FUN_00526810(&local_2f8);
          }
          if (!bVar20) goto LAB_00697fc8;
        }
LAB_00694b8c:
        puVar59 = puVar59 + 6;
      } while( true );
    }
    if (*(long *)(lVar60 + 0x28) == local_88) {
      return false;
    }
  }
  else if (*(long *)(lVar60 + 0x28) == local_88) {
    return false;
  }
  goto LAB_0069aa1c;
  while (uVar45 = *puVar59, puVar59 = puVar59 + 2, uVar45 != uVar26) {
joined_r0x00698e00:
    if (puVar59 == *(uint **)(param_6 + 0xc)) {
      uVar91 = FUN_0069bb5c(&local_190,uVar26);
      if ((uVar91 & 1) == 0) goto LAB_00698e2c;
      break;
    }
  }
LAB_00698c2c:
  local_8b0 = (lVar96 - lVar51 >> 3) * -0x5555555555555555;
                    /* try { // try from 00698c50 to 00698c6b has its CatchHandler @ 0069ba10 */
  local_8a8 = uVar38;
  local_8a0 = uVar5;
  local_89f = (char)lVar97;
  FUN_006a033c(param_5,&local_8b0);
  FUN_0069fffc(auStack_a18,local_1200);
                    /* try { // try from 00698c6c to 00698c7b has its CatchHandler @ 0069b8d8 */
  FUN_005d7154(param_1,auStack_a18);
  FUN_0069bf34(auStack_a18);
  bVar78 = 0;
LAB_00698c88:
  FUN_006a8b8c(&local_1248,0);
  plVar66 = plStack_110;
  if ((plStack_110 != (long *)0x0) &&
     (lVar51 = FUN_0085c9a0(0xffffffffffffffff,plStack_110 + 1), lVar51 == 0)) {
    (**(code **)(*plVar66 + 0x10))(plVar66);
    FUN_0081a3bc(plVar66);
  }
  pbVar1 = local_140;
  if (local_140 != (byte *)0x0) {
    if (local_140 != (byte *)CONCAT62(uStack_136,uStack_138)) {
      pbVar87 = (byte *)CONCAT62(uStack_136,uStack_138);
      do {
        pbVar86 = pbVar87 + -0x18;
        if ((*pbVar86 & 1) != 0) {
          free(*(void **)(pbVar87 + -8));
        }
        pbVar87 = pbVar86;
      } while (pbVar86 != pbVar1);
    }
    uStack_138 = (ushort)pbVar1;
    uStack_136 = (uint6)((ulong)pbVar1 >> 0x10);
    free(local_140);
  }
  plVar66 = local_1238;
  local_1238 = (long *)0x0;
  if (plVar66 != (long *)0x0) {
    pvVar82 = (void *)*plVar66;
    if (pvVar82 != (void *)0x0) {
      pvVar93 = (void *)plVar66[1];
      pvVar85 = pvVar82;
      if (pvVar82 != pvVar93) {
        do {
          pvVar93 = (void *)((long)pvVar93 + -0xe8);
          FUN_00526810(pvVar93);
        } while (pvVar93 != pvVar82);
        pvVar85 = (void *)*plVar66;
      }
      plVar66[1] = (long)pvVar82;
      free(pvVar85);
    }
    free(plVar66);
  }
  if (((bVar78 & 1) == 0) ||
     (uVar28 = uVar28 + 1,
     (ulong)(*(long *)(*(long *)(param_1 + 4) + 0x70) - *(long *)(*(long *)(param_1 + 4) + 0x68) >>
            2) < uVar28)) goto LAB_0069a144;
  goto LAB_00698718;
LAB_00698e2c:
  if (-1 < (int)uVar26) {
    if (*(uint **)(param_1 + 0x172) != *(uint **)(param_1 + 0x174)) {
      bVar20 = false;
      puVar59 = *(uint **)(param_1 + 0x172);
      do {
        puVar83 = puVar59 + 10;
        bVar20 = (bool)(bVar20 | uVar26 == *puVar59);
        puVar59 = puVar83;
      } while (puVar83 != *(uint **)(param_1 + 0x174));
      if (bVar20) goto LAB_00698c2c;
    }
  }
                    /* try { // try from 00698e6c to 00698e87 has its CatchHandler @ 0069add8 */
  FUN_0069c1cc(&local_2f8,&local_11d0,local_123c,local_12c0,local_1238,&local_140,0);
  pplVar35 = local_2f8;
  local_2f8 = (long **)0x0;
  FUN_006a8b8c(&local_1248,pplVar35);
  FUN_006a8b8c(&local_2f8,0);
  lVar52 = local_1248;
  if (((local_1248 != 0) && ((local_120 & 1) == 0)) && ((*(byte *)(local_1248 + 0x139) & 1) == 0)) {
    if ((*(byte *)(local_1248 + 0x138) & 1) == 0) {
      uVar26 = *(uint *)(local_1248 + 300);
    }
    else {
      uVar26 = *(uint *)(local_1248 + 0x134);
    }
                    /* try { // try from 00698ee4 to 00698f1b has its CatchHandler @ 0069ad88 */
    if ((uVar26 == local_12c0) &&
       (((puVar49 = (undefined4 *)FUN_005cb1d8(param_1,*(undefined4 *)(local_1248 + 0xec)),
         puVar49 == (undefined4 *)0x0 || (puVar49[2] != 0x18)) ||
        ((iVar27 = FUN_005780d4(puVar49[3],*puVar49), iVar27 < 0 ||
         (iVar27 = FUN_005780d4(puVar49[3],*puVar49), (int)local_123c < iVar27)))))) {
                    /* try { // try from 00698f28 to 00698f33 has its CatchHandler @ 0069ba10 */
      FUN_006ba668(param_1,lVar52);
                    /* try { // try from 00698f34 to 00698f43 has its CatchHandler @ 0069ad84 */
      FUN_005d6470(&local_2f8,param_1);
                    /* try { // try from 00698f44 to 00698f4b has its CatchHandler @ 0069ad70 */
      uVar38 = FUN_00860984(0x168);
      FUN_0069bc30(uVar38,&local_2f8);
      local_1250 = uVar38;
      FUN_0069bf34(&local_2f8);
                    /* try { // try from 00698f6c to 00698f73 has its CatchHandler @ 0069ad68 */
      plVar36 = (long *)FUN_00860984(0x20);
      lVar51 = *(long *)(lVar52 + 0xf0);
      plVar36[1] = *(long *)(lVar52 + 0xf8);
      *plVar36 = lVar51;
      plVar36[2] = *(long *)(lVar52 + 0x100);
      *(undefined8 *)(lVar52 + 0xf0) = 0;
      *(undefined8 *)(lVar52 + 0xf8) = 0;
      *(undefined8 *)(lVar52 + 0x100) = 0;
      lVar96 = param_5[6];
      lVar97 = param_5[3];
      plVar66 = (long *)param_5[6];
      lVar51 = param_5[5];
      plVar36[3] = *(long *)(lVar52 + 0x108);
      local_1258 = plVar36;
      if (lVar96 != 0) {
        FUN_0085c940(1,lVar96 + 8);
      }
      iVar27 = (int)((ulong)lVar97 >> 0x20) + 1;
      local_2f0 = (long **)0x0;
      local_2f8 = (long **)0x0;
      local_2e0 = (void *)CONCAT17((char)((uint)iVar27 >> 0x18),
                                   CONCAT16((char)((uint)iVar27 >> 0x10),
                                            CONCAT15((char)((uint)iVar27 >> 8),
                                                     CONCAT14((char)iVar27,(int)lVar97))));
      pvStack_2e8 = (void *)0x0;
      local_2d8[0] = local_2d8[0] & 0xffffff00;
                    /* try { // try from 00698ff0 to 00699017 has its CatchHandler @ 0069ad8c */
      local_2d0 = lVar51;
      plStack_2c8 = plVar66;
      FUN_00658000(param_1,*(undefined4 *)(lVar52 + 0xe8),*(undefined4 *)(lVar52 + 0x128),plVar36,
                   &local_2f8,param_6,0);
      FUN_005d6b50(param_1,local_11f8);
      if (param_4[1] != *param_4) {
        uVar91 = 0;
        uVar26 = 0;
        do {
          lVar51 = CONCAT44(uStack_e94,local_e98);
          uVar69 = uVar91 >> 6;
          uVar58 = 1L << (uVar91 & 0x3f);
          uVar34 = *(ulong *)(lVar51 + uVar69 * 8);
          if ((uVar34 & uVar58) != 0) {
            lVar96 = uVar91 * 0xe8;
            if (*(int *)(*local_1258 + lVar96) == *(int *)(*local_1208 + lVar96)) {
                    /* try { // try from 006990b4 to 006990c7 has its CatchHandler @ 0069adb0 */
              FUN_0060a64c(&local_fb0,param_1,*local_1258 + lVar96,0);
                    /* try { // try from 006990dc to 006990eb has its CatchHandler @ 0069ad90 */
              FUN_0060a64c(&local_1220,param_1,*local_1208 + uVar91 * 0xe8,0);
              uVar45 = local_1220;
              bVar78 = (byte)local_fb0;
              uVar34 = (ulong)((byte)local_fb0 >> 1);
              uVar91 = uVar34;
              if (((ulong)local_fb0 & 1) != 0) {
                uVar91 = sStack_fa8;
              }
              uVar10 = (ulong)((byte)local_1220 >> 1);
              if ((local_1220 & 1) != 0) {
                uVar10 = local_1218;
              }
              if (uVar91 == uVar10) {
                pcVar40 = (char *)((ulong)&local_1220 | 1);
                if ((local_1220 & 1) != 0) {
                  pcVar40 = local_1210;
                }
                if (((ulong)local_fb0 & 1) == 0) {
                  if ((byte)local_fb0 >> 1 == 0) {
                    bVar20 = false;
                  }
                  else {
                    pcVar53 = (char *)((ulong)&local_fb0 | 1);
                    do {
                      uVar34 = uVar34 - 1;
                      bVar20 = *pcVar53 != *pcVar40;
                      if (bVar20) break;
                      pcVar40 = pcVar40 + 1;
                      pcVar53 = pcVar53 + 1;
                    } while (uVar34 != 0);
                  }
                }
                else {
                  iVar27 = memcmp(local_fa0,pcVar40,sStack_fa8);
                  bVar20 = iVar27 != 0;
                }
              }
              else {
                bVar20 = true;
              }
              if ((uVar45 & 1) != 0) {
                free(local_1210);
                bVar78 = (byte)local_fb0;
              }
              if ((bVar78 & 1) != 0) {
                free(local_fa0);
              }
              if (!bVar20) goto LAB_0069903c;
              lVar51 = CONCAT44(uStack_e94,local_e98);
              uVar34 = *(ulong *)(lVar51 + uVar69 * 8);
            }
            *(ulong *)(lVar51 + uVar69 * 8) = uVar34 & (uVar58 ^ 0xffffffffffffffff);
          }
LAB_0069903c:
          uVar26 = uVar26 + 1;
          uVar91 = (ulong)uVar26;
        } while (uVar91 < (ulong)((param_4[1] - *param_4 >> 3) * 0x34f72c234f72c235));
      }
                    /* try { // try from 006991c0 to 006991d3 has its CatchHandler @ 0069ad64 */
      FUN_0060a64c(&local_a30,param_1,lVar52,0);
                    /* try { // try from 006991d4 to 006991e3 has its CatchHandler @ 0069ad4c */
      FUN_00406950(&local_1220,&local_90,&local_a30);
                    /* try { // try from 006991e4 to 006991f3 has its CatchHandler @ 0069ad24 */
      FUN_00311508(&local_fb0,&local_1220,&local_150);
                    /* try { // try from 006991f4 to 006991ff has its CatchHandler @ 0069ace8 */
      FUN_005dafcc(param_5,&local_fb0);
      if (((ulong)local_fb0 & 1) != 0) {
        free(local_fa0);
      }
      if ((local_1220 & 1) != 0) {
        free(local_1210);
      }
      if ((local_a30 & 1) != 0) {
        free(local_a20);
      }
      if ((local_2d8[0] & 1) == 0) {
                    /* try { // try from 0069927c to 00699287 has its CatchHandler @ 0069ace4 */
        FUN_0029a058(&local_fb0,&local_100);
                    /* try { // try from 00699288 to 00699297 has its CatchHandler @ 0069ace0 */
        FUN_005dafcc(&local_2f8,&local_fb0);
        if (((ulong)local_fb0 & 1) != 0) {
          free(local_fa0);
        }
      }
                    /* try { // try from 006992b0 to 006992d7 has its CatchHandler @ 0069ad8c */
      FUN_00662260(param_5,&local_2f8);
      FUN_006a03e8(&local_1200,&local_1250);
      FUN_0069fffc(auStack_b98,local_1200);
                    /* try { // try from 006992d8 to 006992e3 has its CatchHandler @ 0069acd0 */
      FUN_005d7154(param_1,auStack_b98);
      FUN_0069bf34(auStack_b98);
      bVar78 = *(byte *)(lVar52 + 0x138);
      if (bVar78 == 1) {
        uVar74 = *(uint *)(lVar52 + 0x130);
        pplVar35 = &local_1230;
        local_12c0 = *(uint *)(lVar52 + 0x134);
      }
      else {
        bVar4 = 0;
        pplVar35 = &local_1228;
      }
      FUN_006a0430(pplVar35,&local_1238);
      FUN_006624fc(&local_2f8);
      FUN_0067aa98(&local_1258);
      FUN_0069ffbc(&local_1250);
      goto LAB_00698c88;
    }
  }
  goto LAB_00698c2c;
  while( true ) {
    uVar34 = uVar34 + 1;
    lVar96 = lVar96 + 0x18;
    uVar69 = (CONCAT44(uStack_12bc,local_12c0) - (long)puVar59 >> 3) * -0x5555555555555555;
    if (uVar69 <= uVar34) break;
LAB_0069a350:
    pplVar54 = local_2f8;
    pplVar35 = (long **)((ulong)local_2f8 >> 1 & 0x7f);
    if (((ulong)local_2f8 & 1) != 0) {
      pplVar35 = local_2f0;
    }
    pbVar1 = (byte *)((long)pplVar35 + 3);
    if ((byte *)0xfffffffffffffff7 < pbVar1) goto LAB_0069ac80;
    if (&DAT_00000016 < pbVar1) {
      uVar69 = 0x19;
      if (((ulong)pbVar1 | 7) != 0x17) {
        uVar69 = ((ulong)pbVar1 | 7) + 1;
      }
                    /* try { // try from 0069a3b4 to 0069a3bb has its CatchHandler @ 0069ae80 */
      pvVar82 = (void *)FUN_00860984(uVar69);
      local_140 = (byte *)(uVar69 | 1);
      uStack_138 = (ushort)pbVar1;
      uStack_136 = (uint6)((ulong)pbVar1 >> 0x10);
      local_130 = (ushort)pvVar82;
      uStack_12e = (uint6)((ulong)pvVar82 >> 0x10);
LAB_0069a3cc:
      pvVar85 = (void *)((ulong)&local_2f8 | 1);
      if (((ulong)pplVar54 & 1) != 0) {
        pvVar85 = pvStack_2e8;
      }
      memmove(pvVar82,pvVar85,(size_t)pplVar35);
    }
    else {
      pvVar82 = (void *)((ulong)&local_140 | 1);
      uStack_138 = 0;
      uStack_136 = 0;
      local_130 = 0;
      uStack_12e = 0;
      local_140 = (byte *)(ulong)(byte)((int)pbVar1 << 1);
      if (pplVar35 != (long **)0x0) goto LAB_0069a3cc;
    }
    pbVar87 = local_140;
    puVar83 = puVar59 + uVar34 * 6;
    pbVar1 = (byte *)((long)pvVar82 + (long)pplVar35);
    pbVar1[0] = 0x65;
    pbVar1[1] = 0x6e;
    pbVar1[2] = 100;
    pbVar1[3] = 0;
    bVar4 = (byte)*puVar83;
    uVar69 = (ulong)(bVar4 >> 1);
    sVar30 = uVar69;
    if ((bVar4 & 1) != 0) {
      sVar30 = *(size_t *)(puVar83 + 2);
    }
    sVar3 = (ulong)local_140 >> 1 & 0x7f;
    if (((ulong)local_140 & 1) != 0) {
      sVar3 = CONCAT62(uStack_136,uStack_138);
    }
    if (sVar30 == sVar3) {
      pcVar40 = (char *)((ulong)&local_140 | 1);
      if (((ulong)local_140 & 1) != 0) {
        pcVar40 = (char *)CONCAT62(uStack_12e,local_130);
      }
      if ((bVar4 & 1) == 0) {
        if (bVar4 >> 1 == 0) {
          bVar20 = true;
        }
        else {
          pcVar53 = (char *)((long)puVar59 + lVar96);
          do {
            uVar69 = uVar69 - 1;
            bVar20 = *pcVar53 == *pcVar40;
            if (!bVar20) break;
            pcVar40 = pcVar40 + 1;
            pcVar53 = pcVar53 + 1;
          } while (uVar69 != 0);
        }
      }
      else {
        iVar27 = memcmp(*(void **)(puVar83 + 4),pcVar40,*(size_t *)(puVar83 + 2));
        bVar20 = iVar27 == 0;
      }
    }
    else {
      bVar20 = false;
    }
    if (((ulong)pbVar87 & 1) != 0) {
      free((void *)CONCAT62(uStack_12e,local_130));
      local_12c0 = (uint)puStack_1098;
      uStack_12bc = (undefined4)((ulong)puStack_1098 >> 0x20);
      puVar59 = local_10a0;
    }
    if (bVar20) {
      uVar69 = (CONCAT44(uStack_12bc,local_12c0) - (long)puVar59 >> 3) * -0x5555555555555555;
      goto LAB_0069a58c;
    }
  }
  uVar34 = uVar91;
LAB_0069a58c:
  lVar96 = uVar69 - uVar34;
  if (uVar69 < uVar34 || lVar96 == 0) {
LAB_0069a5c8:
                    /* try { // try from 0069a5c8 to 0069a5d3 has its CatchHandler @ 0069b308 */
    FUN_0029a058(&local_140,&local_160);
                    /* try { // try from 0069a5d4 to 0069a5eb has its CatchHandler @ 0069b2e8 */
    FUN_005dafcc(param_5,&local_140);
    if (((ulong)local_140 & 1) != 0) {
      free((void *)CONCAT62(uStack_12e,local_130));
    }
                    /* try { // try from 0069a604 to 0069a60f has its CatchHandler @ 0069b2e4 */
    FUN_00662260(param_5,&local_10a0);
  }
  else {
    puVar31 = (ulong *)(puVar59 + uVar34 * 6 + 8);
    while (lVar96 = lVar96 + -1, lVar96 != 0) {
      uVar91 = (ulong)(byte)((byte)puVar31[-1] >> 1);
      if (((byte)puVar31[-1] & 1) != 0) {
        uVar91 = *puVar31;
      }
      puVar31 = puVar31 + 3;
      if (uVar91 != 0) goto LAB_0069a5c8;
    }
                    /* try { // try from 0069aa2c to 0069aa37 has its CatchHandler @ 0069ae24 */
    FUN_002ead8c(&local_140,(ulong)*(uint *)(param_5 + 3) * (ulong)*(uint *)((long)param_5 + 0x1c),
                 0x20);
                    /* try { // try from 0069aa38 to 0069aa47 has its CatchHandler @ 0069ae1c */
    FUN_0037eb18(&local_fb0,&local_140,&local_90);
    pplVar35 = (long **)((ulong)local_2f8 >> 1 & 0x7f);
    if (((ulong)local_2f8 & 1) != 0) {
      pplVar35 = local_2f0;
    }
                    /* try { // try from 0069aa70 to 0069aa7f has its CatchHandler @ 0069ae14 */
    FUN_002fac7c(&local_1220,(undefined1 *)((long)local_10a0 + lVar51 + -0x19),
                 (byte *)((long)pplVar35 + 3),0xffffffffffffffff);
                    /* try { // try from 0069aa80 to 0069aa8f has its CatchHandler @ 0069adfc */
    FUN_00601b8c(local_1270,&local_fb0,&local_1220);
                    /* try { // try from 0069aa90 to 0069aa9b has its CatchHandler @ 0069addc */
    FUN_006a05a0(param_5,local_1270);
    if ((local_1270[0] & 1) != 0) {
      free(local_1260);
    }
    if ((local_1220 & 1) != 0) {
      free(local_1210);
    }
    if (((ulong)local_fb0 & 1) == 0) {
      lVar51 = uVar34 - uVar28;
      if (!(uVar28 <= uVar34 && lVar51 != 0)) goto LAB_0069ab18;
      goto LAB_0069ab6c;
    }
    free(local_fa0);
    lVar51 = uVar34 - uVar28;
    if (!(uVar34 < uVar28 || lVar51 == 0)) {
LAB_0069ab6c:
      do {
        puVar31 = (ulong *)((long)local_10a0 + lVar97);
        sStack_fa8 = puVar31[1];
        local_fb0 = (uint *)*puVar31;
        local_fa0 = (void *)puVar31[2];
        puVar31[1] = 0;
        puVar31[2] = 0;
        *puVar31 = 0;
        uVar28 = (ulong)local_fb0 >> 1 & 0x7f;
        if (((ulong)local_fb0 & 1) != 0) {
          uVar28 = sStack_fa8;
        }
        if ((uVar28 != 0) && (*(uint *)(param_5 + 3) <= uVar28)) {
                    /* try { // try from 0069abb4 to 0069abbf has its CatchHandler @ 0069ae2c */
          FUN_0081c64c(&local_fb0,0);
        }
        local_1280 = local_fa0;
        local_1290 = local_fb0;
        local_fa0 = (void *)0x0;
        local_fb0 = (uint *)0x0;
        uStack_1288 = sStack_fa8;
        sStack_fa8 = 0;
                    /* try { // try from 0069abe0 to 0069abeb has its CatchHandler @ 0069ae34 */
        FUN_006a05a0(param_5,&local_1290);
        if (((ulong)local_1290 & 1) != 0) {
          free(local_1280);
        }
        if (((ulong)local_fb0 & 1) != 0) {
          free(local_fa0);
        }
        lVar51 = lVar51 + -1;
        lVar97 = lVar97 + 0x18;
      } while (lVar51 != 0);
    }
LAB_0069ab18:
    FUN_006a0704(&local_10a0);
    if (((ulong)local_140 & 1) != 0) {
      free((void *)CONCAT62(uStack_12e,local_130));
    }
  }
  if (((ulong)local_2f8 & 1) != 0) {
    free(pvStack_2e8);
  }
LAB_0069a630:
                    /* try { // try from 0069a630 to 0069a643 has its CatchHandler @ 0069b3f8 */
  FUN_0029a058(&local_2f8,&DAT_001571f4);
                    /* try { // try from 0069a644 to 0069a653 has its CatchHandler @ 0069b3f4 */
  FUN_005dafcc(param_5,&local_2f8);
  if (((ulong)local_2f8 & 1) != 0) {
    free(pvStack_2e8);
  }
  lVar51 = CONCAT44(uStack_11d4,local_11d8);
  if ((*(byte *)(lVar51 + 0x138) & 1) == 0) {
    if (param_4[1] != *param_4) {
      uVar28 = 0;
      uVar74 = 0;
      do {
                    /* try { // try from 0069a908 to 0069a917 has its CatchHandler @ 0069ba08 */
        FUN_005d58d4(param_1,uVar74,*(undefined4 *)(lVar51 + 300),0);
        if ((extraout_x1_01 & 1) != 0) {
                    /* try { // try from 0069a920 to 0069a937 has its CatchHandler @ 0069b8d4 */
          FUN_0062f1c0(&local_2f8,param_1,param_4,uVar74,*(undefined4 *)(lVar51 + 300));
          FUN_005db5b4(*param_4 + uVar28 * 0xe8,&local_2f8);
          FUN_00526810(&local_2f8);
        }
        uVar74 = uVar74 + 1;
        uVar28 = (ulong)uVar74;
      } while (uVar28 < (ulong)((param_4[1] - *param_4 >> 3) * 0x34f72c234f72c235));
    }
  }
  else if (param_4[1] != *param_4) {
    uVar28 = 0;
    do {
      if ((*(ulong *)(CONCAT44(uStack_e94,local_e98) + (uVar28 >> 6) * 8) >> (uVar28 & 0x3f) & 1) ==
          0) {
LAB_0069a894:
                    /* try { // try from 0069a898 to 0069a8a7 has its CatchHandler @ 0069b9fc */
        FUN_005d58d4(param_1,uVar28,*(undefined4 *)(lVar51 + 300),0);
        if ((extraout_x1_00 & 1) == 0) {
                    /* try { // try from 0069a8ac to 0069a8b7 has its CatchHandler @ 0069b8cc */
          FUN_005f2448(&local_2f8);
        }
        else {
                    /* try { // try from 0069a6c0 to 0069a6d7 has its CatchHandler @ 0069b8d0 */
          FUN_0062f1c0(&local_2f8,param_1,param_4,uVar28,*(undefined4 *)(lVar51 + 300));
        }
        FUN_005db5b4(*param_4 + uVar28 * 0xe8,&local_2f8);
        FUN_00526810(&local_2f8);
      }
      else {
        lVar96 = uVar28 * 0xe8;
        if (*(int *)(*local_1208 + lVar96) != *(int *)(*local_1228 + lVar96)) goto LAB_0069a894;
                    /* try { // try from 0069a764 to 0069a77b has its CatchHandler @ 0069b7c8 */
        FUN_0060a64c(&local_2f8,param_1,*local_1208 + lVar96,0);
                    /* try { // try from 0069a78c to 0069a79b has its CatchHandler @ 0069b7a0 */
        FUN_0060a64c(&local_140,param_1,*local_1228 + uVar28 * 0xe8,0);
        pbVar1 = local_140;
        bVar4 = (byte)local_2f8;
        pplVar54 = (long **)(ulong)((byte)local_2f8 >> 1);
        pplVar35 = pplVar54;
        if (((ulong)local_2f8 & 1) != 0) {
          pplVar35 = local_2f0;
        }
        pplVar89 = (long **)((ulong)local_140 >> 1 & 0x7f);
        if (((ulong)local_140 & 1) != 0) {
          pplVar89 = (long **)CONCAT62(uStack_136,uStack_138);
        }
        if (pplVar35 == pplVar89) {
          pcVar40 = (char *)((ulong)&local_140 | 1);
          if (((ulong)local_140 & 1) != 0) {
            pcVar40 = (char *)CONCAT62(uStack_12e,local_130);
          }
          if (((ulong)local_2f8 & 1) == 0) {
            if ((byte)local_2f8 >> 1 == 0) {
              bVar20 = true;
            }
            else {
              pcVar53 = (char *)((ulong)&local_2f8 | 1);
              do {
                pplVar54 = (long **)((long)pplVar54 + -1);
                bVar20 = *pcVar53 == *pcVar40;
                if (!bVar20) break;
                pcVar40 = pcVar40 + 1;
                pcVar53 = pcVar53 + 1;
              } while (pplVar54 != (long **)0x0);
            }
          }
          else {
            iVar27 = memcmp(pvStack_2e8,pcVar40,(size_t)local_2f0);
            bVar20 = iVar27 == 0;
          }
        }
        else {
          bVar20 = false;
        }
        if (((ulong)pbVar1 & 1) != 0) {
          free((void *)CONCAT62(uStack_12e,local_130));
          bVar4 = (byte)local_2f8;
        }
        if ((bVar4 & 1) != 0) {
          free(pvStack_2e8);
        }
        if (!bVar20) goto LAB_0069a894;
                    /* try { // try from 0069a884 to 0069a88f has its CatchHandler @ 0069b754 */
        FUN_005f20e4(*param_4 + uVar28 * 0xe8,*local_1208 + uVar28 * 0xe8);
      }
      uVar28 = (ulong)((int)uVar28 + 1);
    } while (uVar28 < (ulong)((param_4[1] - *param_4 >> 3) * 0x34f72c234f72c235));
  }
  *param_2 = *(uint *)(lVar51 + 300);
  FUN_006624fc(&local_10a0);
  FUN_0067aa98(&local_1228);
  FUN_006624fc(&local_f90);
  if ((void *)CONCAT44(uStack_e94,local_e98) != (void *)0x0) {
    free((void *)CONCAT44(uStack_e94,local_e98));
  }
  FUN_0067aa98(&local_1208);
  FUN_0069ffbc(&local_1200);
  FUN_0069ffbc(&local_11f8);
LAB_0069a9b0:
  bVar20 = true;
LAB_0069a9b4:
  FUN_006a8b8c(&local_11d8,0);
  if (local_1198 != (long *)0x0) {
    puVar59 = (uint *)local_1198[3];
    puVar83 = (uint *)local_1198[4];
    if (puVar59 != puVar83) {
      do {
        puVar50 = puVar59 + 1;
        *(undefined1 *)(*local_1198 + (ulong)*puVar59) = 0;
        puVar59 = puVar50;
      } while (puVar50 != puVar83);
      puVar59 = (uint *)local_1198[3];
    }
    local_1198[4] = (long)puVar59;
  }
  lVar51 = CONCAT44(uStack_119c,local_11a0);
  if (lVar51 != 0) {
    *(long *)(lVar51 + 0x610) = *(long *)(lVar51 + 0x610) + -1;
  }
  if (*(long *)(lVar60 + 0x28) == local_88) {
    return bVar20;
  }
  goto LAB_0069aa1c;
LAB_006954b8:
  do {
    uVar23 = *puVar83;
    if (*param_2 < uVar23) {
      if ((*puVar59 <= uVar23) || (uVar74 = uVar74 + 1, 0x60 < uVar74)) break;
      FUN_006a52fc(&local_2f8,&local_10a0,uVar23,uVar23);
      if (local_1e8 == '\x01') {
        uVar23 = *puVar83;
        local_1220 = *puVar59;
        local_e98 = uVar23;
                    /* try { // try from 00695524 to 0069552b has its CatchHandler @ 0069b758 */
        local_11d0 = (uint *)FUN_00860984(4);
        puStack_11c8 = local_11d0 + 1;
        *local_11d0 = uVar23;
                    /* try { // try from 0069553c to 00695547 has its CatchHandler @ 0069b74c */
        local_11c0 = puStack_11c8;
        FUN_005e3020(&local_e80,param_1);
        local_1200 = (long *)((ulong)local_1200 & 0xffffffffffffff00);
        if (local_11d0 == puStack_11c8) {
LAB_00695820:
          uVar28 = 0;
        }
        else {
          uVar28 = 0;
          do {
            puStack_11c8 = puStack_11c8 + -1;
            local_11a0 = *puStack_11c8;
            if (local_11a0 == local_1220) goto LAB_00695568;
            if ((local_1220 <= local_11a0) || (local_11a0 < local_e98)) {
LAB_00695828:
              uVar28 = 0;
              goto LAB_00695838;
            }
            if (((ulong)local_11a0 <
                 (ulong)(*(long *)(param_1 + 0x2c) - *(long *)(param_1 + 0x2a) >> 2)) &&
               (uVar23 = *(uint *)(*(long *)(param_1 + 0x2a) + (ulong)local_11a0 * 4),
               uVar91 = (ulong)uVar23, uVar23 != 0xffffffff)) {
                    /* try { // try from 006955d0 to 0069560b has its CatchHandler @ 0069b89c */
              uVar34 = FUN_0064df64(local_e78,uVar91);
              if ((uVar34 & 1) != 0) {
                uVar23 = 1;
                goto LAB_006955ec;
              }
            }
            else {
              uVar23 = 0;
              uVar91 = 0xffffffff;
LAB_006955ec:
              uVar28 = uVar28 + 1;
              if (((0x200 < uVar28) ||
                  (uVar22 = FUN_00521fd4(*(undefined8 *)param_1,1,param_1[8]),
                  (uVar23 & uVar22) != 1)) || (*(long *)(param_1 + 0x24) == 0)) goto LAB_00695828;
              puVar92 = (undefined4 *)(*(long *)(param_1 + 0x24) + uVar91 * 0x18);
              if (puVar92[2] == 0x16) {
LAB_00695568:
                local_1200 = (long *)CONCAT71(local_1200._1_7_,1);
              }
              else {
                local_f90 = (long **)&local_1220;
                local_f80 = &local_e98;
                pplStack_f88 = &local_1200;
                uVar23 = puVar92[2] - 0x17;
                local_f78 = &local_11a0;
                local_f70 = &local_11d0;
                if (uVar23 < 0x36) {
                  if ((1L << ((ulong)uVar23 & 0x3f) & 0x100000000001U) != 0) {
                    /* try { // try from 00695690 to 006957af has its CatchHandler @ 0069b774 */
                    uVar23 = FUN_005780d4(puVar92[3],*puVar92);
                    puVar32 = local_11d0;
                    if (uVar23 == local_1220) goto LAB_00695568;
                    if ((((int)local_1220 <= (int)uVar23) || ((int)uVar23 < (int)local_e98)) ||
                       ((int)uVar23 <= (int)local_11a0)) goto LAB_00695820;
                    if (puStack_11c8 < local_11c0) {
                      puVar84 = puStack_11c8 + 1;
                      *puStack_11c8 = uVar23;
                    }
                    else {
                      sVar30 = (long)puStack_11c8 - (long)local_11d0;
                      uVar91 = ((long)sVar30 >> 2) + 1;
                      if (uVar91 >> 0x3e != 0) goto LAB_0069ac9c;
                      local_1370 = (undefined4)((long)sVar30 >> 2);
                      iStack_136c = (int)((long)sVar30 >> 0x22);
                      uVar34 = (long)local_11c0 - (long)local_11d0 >> 1;
                      if (uVar34 <= uVar91) {
                        uVar34 = uVar91;
                      }
                      if (0x7ffffffffffffffb < (ulong)((long)local_11c0 - (long)local_11d0)) {
                        uVar34 = 0x3fffffffffffffff;
                      }
                      if (uVar34 >> 0x3e != 0) goto LAB_0069acb8;
                      lVar51 = FUN_00860984(uVar34 << 2);
                      puVar33 = (uint *)(lVar51 + uVar34 * 4);
                      puVar57 = (uint *)(lVar51 + sVar30);
                      __dest = puVar57 + -CONCAT44(iStack_136c,local_1370);
                      puVar84 = puVar57 + 1;
                      *puVar57 = uVar23;
                      memcpy(__dest,puVar32,sVar30);
                      local_11d0 = __dest;
                      local_11c0 = puVar33;
                      if (puVar32 != (uint *)0x0) {
                        puStack_11c8 = puVar84;
                        free(puVar32);
                      }
                    }
                    puStack_11c8 = puVar84;
                    goto LAB_00695570;
                  }
                  if ((1L << ((ulong)uVar23 & 0x3f) & 0x20005e00000002U) != 0) goto LAB_00695820;
                }
                uVar91 = FUN_007e21dc();
                if ((uVar91 & 1) == 0) {
                  if ((puVar92[2] != 3) || ((uint)puVar92[3] >> 0x18 == 0)) {
                    FUN_0054e194(&local_11d0,puVar92 + 1);
                    goto LAB_00695570;
                  }
                    /* try { // try from 0069580c to 0069581b has its CatchHandler @ 0069b774 */
                  uVar24 = FUN_005780d4(puVar92[3],*puVar92);
                  uVar91 = FUN_006a66ec(&local_f90,uVar24);
                }
                else {
                  uVar24 = FUN_005780d4(puVar92[3],*puVar92);
                  uVar91 = FUN_006a66ec(&local_f90,uVar24);
                  if ((uVar91 & 1) == 0) goto LAB_00695820;
                  uVar91 = FUN_006a66ec(&local_f90,puVar92[1]);
                }
                if ((uVar91 & 1) == 0) goto LAB_00695820;
              }
            }
LAB_00695570:
          } while (local_11d0 != puStack_11c8);
          uVar28 = (ulong)local_1200 & 0xff;
        }
LAB_00695838:
        if (local_e78 != (long *)0x0) {
          puVar32 = (uint *)local_e78[3];
          puVar33 = (uint *)local_e78[4];
          if (puVar32 != puVar33) {
            do {
              puVar57 = puVar32 + 1;
              *(undefined1 *)(*local_e78 + (ulong)*puVar32) = 0;
              puVar32 = puVar57;
            } while (puVar57 != puVar33);
            puVar32 = (uint *)local_e78[3];
          }
          local_e78[4] = (long)puVar32;
        }
        if (local_e80 != (uint *)0x0) {
          *(long *)(local_e80 + 0x184) = *(long *)(local_e80 + 0x184) + -1;
        }
        if (local_11d0 != (uint *)0x0) {
          puStack_11c8 = local_11d0;
          free(local_11d0);
        }
                    /* try { // try from 006958a0 to 006958b3 has its CatchHandler @ 0069b758 */
        if (((uVar28 & 1) == 0) ||
           (uVar28 = FUN_006a5eec(param_1,local_210,*puVar83,*puVar59), (uVar28 & 1) == 0))
        goto LAB_006959a0;
                    /* try { // try from 006958b8 to 006958c7 has its CatchHandler @ 0069b0c0 */
        FUN_00692b10(&local_1220,param_4);
        lVar51 = param_5[3];
        auVar95 = *(undefined1 (*) [16])(param_5 + 5);
        if (param_5[6] != 0) {
          FUN_0085c940(1,param_5[6] + 8);
        }
        iVar27 = (int)((ulong)lVar51 >> 0x20) + 1;
        pplStack_f88 = (long **)0x0;
        local_f90 = (long **)0x0;
        local_f80 = (uint *)0x0;
        local_f78 = (uint *)CONCAT17((char)((uint)iVar27 >> 0x18),
                                     CONCAT16((char)((uint)iVar27 >> 0x10),
                                              CONCAT15((char)((uint)iVar27 >> 8),
                                                       CONCAT14((char)iVar27,(int)lVar51))));
        local_f70 = (uint **)((ulong)local_f70 & 0xffffffffffffff00);
        uStack_f68 = auVar95._0_8_;
                    /* try { // try from 0069591c to 0069592f has its CatchHandler @ 0069b370 */
        plStack_f60 = auVar95._8_8_;
        FUN_00658000(param_1,*puVar83,*puVar59,CONCAT44(uStack_121c,local_1220),&local_f90,param_6,0
                    );
                    /* try { // try from 00695930 to 00695947 has its CatchHandler @ 0069b0bc */
        FUN_0060a64c(&local_e98,param_1,&local_2f8,0);
                    /* try { // try from 00695948 to 0069595b has its CatchHandler @ 0069b09c */
        FUN_00406950(&local_e80,&DAT_0014ff34,&local_e98);
                    /* try { // try from 0069595c to 0069596f has its CatchHandler @ 0069b074 */
        FUN_00311508(&local_11d0,&local_e80,&local_190);
                    /* try { // try from 00695970 to 0069597b has its CatchHandler @ 0069b038 */
        FUN_005dafcc(param_5,&local_11d0);
        if (((ulong)local_11d0 & 1) != 0) {
          free(local_11c0);
        }
        if (((ulong)local_e80 & 1) != 0) {
          free(local_e70);
        }
        if ((local_e98 & 1) != 0) {
          free(local_e88);
        }
        if (((ulong)local_f70 & 1) == 0) {
          uStack_127 = 0;
          uVar61 = 0;
          uVar75 = 0xf87fcdd6;
          uVar65 = 0x6b3f8cee;
          uVar55 = 4;
          iVar27 = 10;
          uVar47 = 0x61707865;
          uVar64 = 0x3320646e;
          uVar25 = 0x79622d32;
          uVar39 = 0x6b206574;
          uVar72 = uVar44;
          uVar67 = uVar56;
          uVar70 = uVar62;
          uVar21 = local_12f0;
          uVar23 = uVar42;
          uVar22 = uVar76;
          uVar41 = uVar71;
          uVar73 = uVar68;
          do {
            uVar61 = uVar61 ^ uVar47 + uVar72;
            uVar75 = uVar75 ^ uVar64 + uVar70;
            uVar65 = uVar65 ^ uVar25 + uVar21;
            uVar7 = uVar61 >> 0x10 | uVar61 << 0x10;
            uVar55 = uVar55 ^ uVar39 + uVar73;
            uVar6 = uVar75 >> 0x10 | uVar75 << 0x10;
            uVar8 = uVar65 >> 0x10 | uVar65 << 0x10;
            uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
            uVar67 = uVar7 + uVar67;
            iVar27 = iVar27 + -1;
            uVar41 = uVar6 + uVar41;
            uVar23 = uVar8 + uVar23;
            uVar61 = uVar67 ^ uVar72;
            uVar75 = uVar41 ^ uVar70;
            uVar65 = uVar23 ^ uVar21;
            uVar22 = uVar55 + uVar22;
            uVar9 = uVar61 >> 0x14 | uVar61 << 0xc;
            uVar75 = uVar75 >> 0x14 | uVar75 << 0xc;
            uVar61 = uVar22 ^ uVar73;
            uVar65 = uVar65 >> 0x14 | uVar65 << 0xc;
            uVar61 = uVar61 >> 0x14 | uVar61 << 0xc;
            uVar47 = uVar9 + uVar47 + uVar72;
            uVar64 = uVar75 + uVar64 + uVar70;
            uVar25 = uVar65 + uVar25 + uVar21;
            uVar39 = uVar61 + uVar39 + uVar73;
            uVar7 = uVar47 ^ uVar7;
            uVar6 = uVar64 ^ uVar6;
            uVar8 = uVar25 ^ uVar8;
            uVar70 = uVar7 >> 0x18 | uVar7 << 8;
            uVar55 = uVar39 ^ uVar55;
            uVar21 = uVar6 >> 0x18 | uVar6 << 8;
            uVar73 = uVar8 >> 0x18 | uVar8 << 8;
            uVar55 = uVar55 >> 0x18 | uVar55 << 8;
            uVar67 = uVar70 + uVar67;
            uVar41 = uVar21 + uVar41;
            uVar23 = uVar73 + uVar23;
            uVar9 = uVar67 ^ uVar9;
            uVar75 = uVar41 ^ uVar75;
            uVar65 = uVar23 ^ uVar65;
            uVar22 = uVar55 + uVar22;
            uVar75 = uVar75 >> 0x19 | uVar75 << 7;
            uVar65 = uVar65 >> 0x19 | uVar65 << 7;
            uVar61 = uVar22 ^ uVar61;
            uVar72 = uVar9 >> 0x19 | uVar9 << 7;
            uVar61 = uVar61 >> 0x19 | uVar61 << 7;
            uVar47 = uVar75 + uVar47;
            uVar64 = uVar65 + uVar64;
            uVar25 = uVar61 + uVar25;
            uVar39 = uVar39 + uVar72;
            uVar55 = uVar55 ^ uVar47;
            uVar70 = uVar64 ^ uVar70;
            uVar21 = uVar25 ^ uVar21;
            uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
            uVar73 = uVar39 ^ uVar73;
            uVar70 = uVar70 >> 0x10 | uVar70 << 0x10;
            uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
            uVar73 = uVar73 >> 0x10 | uVar73 << 0x10;
            uVar23 = uVar55 + uVar23;
            uVar22 = uVar70 + uVar22;
            uVar67 = uVar21 + uVar67;
            uVar75 = uVar23 ^ uVar75;
            uVar41 = uVar73 + uVar41;
            uVar65 = uVar22 ^ uVar65;
            uVar61 = uVar67 ^ uVar61;
            uVar7 = uVar75 >> 0x14 | uVar75 << 0xc;
            uVar72 = uVar41 ^ uVar72;
            uVar6 = uVar65 >> 0x14 | uVar65 << 0xc;
            uVar8 = uVar61 >> 0x14 | uVar61 << 0xc;
            uVar72 = uVar72 >> 0x14 | uVar72 << 0xc;
            uVar47 = uVar7 + uVar47;
            uVar64 = uVar6 + uVar64;
            uVar25 = uVar8 + uVar25;
            uVar39 = uVar72 + uVar39;
            uVar55 = uVar47 ^ uVar55;
            uVar70 = uVar64 ^ uVar70;
            uVar21 = uVar25 ^ uVar21;
            uVar55 = uVar55 >> 0x18 | uVar55 << 8;
            uVar73 = uVar39 ^ uVar73;
            uVar61 = uVar70 >> 0x18 | uVar70 << 8;
            uVar75 = uVar21 >> 0x18 | uVar21 << 8;
            uVar65 = uVar73 >> 0x18 | uVar73 << 8;
            uVar23 = uVar55 + uVar23;
            uVar22 = uVar61 + uVar22;
            uVar67 = uVar75 + uVar67;
            uVar7 = uVar23 ^ uVar7;
            uVar41 = uVar65 + uVar41;
            uVar6 = uVar22 ^ uVar6;
            uVar8 = uVar67 ^ uVar8;
            uVar72 = uVar41 ^ uVar72;
            uVar70 = uVar7 >> 0x19 | uVar7 << 7;
            uVar21 = uVar6 >> 0x19 | uVar6 << 7;
            uVar73 = uVar8 >> 0x19 | uVar8 << 7;
            uVar72 = uVar72 >> 0x19 | uVar72 << 7;
          } while (iVar27 != 0);
          iVar27 = uVar64 + 0x3320646e;
          iVar63 = uVar39 + 0x6b206574;
          iVar2 = uVar70 + 0x4bee3988;
          uStack_138 = (ushort)(uVar25 + 0x79622d32) ^ 0x82c5;
          uStack_136 = (uint6)(CONCAT17((char)((uint)iVar63 >> 0x18),
                                        CONCAT16((char)((uint)iVar63 >> 0x10),
                                                 CONCAT15((char)((uint)iVar63 >> 8),
                                                          CONCAT14((char)iVar63,uVar25 + 0x79622d32)
                                                         ))) >> 0x10) ^ 0xd26574a70745;
          local_130 = (ushort)(uVar72 + 0xbbe22926) ^ 0xe838;
          uStack_12e = (uint6)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                        CONCAT16((char)((uint)iVar2 >> 0x10),
                                                 CONCAT15((char)((uint)iVar2 >> 8),
                                                          CONCAT14((char)iVar2,uVar72 + 0xbbe22926))
                                                )) >> 0x10) ^ 0x2ed2fd60a1a5;
          local_128 = (char)uVar21 + 0xeU ^ 0xb8;
          local_140 = (byte *)(CONCAT17((char)((uint)iVar27 >> 0x18),
                                        CONCAT16((char)((uint)iVar27 >> 0x10),
                                                 CONCAT15((char)((uint)iVar27 >> 8),
                                                          CONCAT14((char)iVar27,uVar47 + 0x61707865)
                                                         ))) ^ 0xe4af6242ababc687);
                    /* try { // try from 00695cc8 to 00695cd3 has its CatchHandler @ 0069ae88 */
          FUN_0029a058(&local_11d0,&local_140);
                    /* try { // try from 00695cd4 to 00695cdf has its CatchHandler @ 0069ae84 */
          FUN_005dafcc(&local_f90,&local_11d0);
          if (((ulong)local_11d0 & 1) != 0) {
            free(local_11c0);
          }
        }
                    /* try { // try from 00695d04 to 00695d0f has its CatchHandler @ 0069b370 */
        FUN_00662260(param_5,&local_f90);
                    /* try { // try from 00695d10 to 00695d1f has its CatchHandler @ 0069b034 */
        FUN_0029a058(&local_11d0,&DAT_001571f4);
                    /* try { // try from 00695d20 to 00695d2b has its CatchHandler @ 0069b01c */
        FUN_005dafcc(param_5,&local_11d0);
        if (((ulong)local_11d0 & 1) != 0) {
          free(local_11c0);
        }
        FUN_00685ef0(param_4,CONCAT44(uStack_121c,local_1220));
        *param_2 = param_3;
        FUN_006624fc(&local_f90);
        FUN_0067aa98(&local_1220);
        bVar20 = false;
      }
      else {
LAB_006959a0:
        bVar20 = true;
      }
      pvVar82 = local_210[0];
      puVar29 = local_200;
      if (local_1e8 == '\x01') {
        while (puVar29 != (void *)0x0) {
          pvVar85 = (void *)*puVar29;
          local_210[0] = pvVar82;
          free(puVar29);
          pvVar82 = local_210[0];
          puVar29 = pvVar85;
        }
        local_210[0] = (void *)0x0;
        if (pvVar82 != (void *)0x0) {
          free(pvVar82);
        }
        FUN_00526810(&local_2f8);
      }
      if (!bVar20) goto LAB_00697fc8;
    }
    puVar83 = puVar83 + 6;
  } while (puVar83 != puVar50);
LAB_00695d84:
  uVar25 = FUN_005780d4(puVar49[3],*puVar49);
  uVar23 = 0;
  uVar22 = 1;
  iVar27 = 10;
  uVar62 = 0x61707865;
  uVar68 = 0x3320646e;
  uVar56 = 0x79622d32;
  uVar42 = 0x6b206574;
  uVar71 = uVar81;
  uVar67 = uVar26;
  uVar44 = uVar43;
  uVar41 = uVar48;
  uVar74 = uVar45;
  uVar76 = uVar46;
  uVar64 = uVar94;
  uVar47 = uVar80;
  do {
    uVar23 = uVar23 ^ uVar62 + uVar64;
    uVar88 = uVar88 ^ uVar68 + uVar67;
    uVar79 = uVar79 ^ uVar56 + uVar41;
    uVar39 = uVar23 >> 0x10 | uVar23 << 0x10;
    uVar22 = uVar22 ^ uVar42 + uVar47;
    uVar61 = uVar88 >> 0x10 | uVar88 << 0x10;
    uVar75 = uVar79 >> 0x10 | uVar79 << 0x10;
    uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
    uVar71 = uVar39 + uVar71;
    iVar27 = iVar27 + -1;
    uVar44 = uVar61 + uVar44;
    uVar74 = uVar75 + uVar74;
    uVar88 = uVar71 ^ uVar64;
    uVar79 = uVar44 ^ uVar67;
    uVar23 = uVar74 ^ uVar41;
    uVar76 = uVar22 + uVar76;
    uVar65 = uVar88 >> 0x14 | uVar88 << 0xc;
    uVar79 = uVar79 >> 0x14 | uVar79 << 0xc;
    uVar88 = uVar76 ^ uVar47;
    uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
    uVar88 = uVar88 >> 0x14 | uVar88 << 0xc;
    uVar62 = uVar65 + uVar62 + uVar64;
    uVar68 = uVar79 + uVar68 + uVar67;
    uVar56 = uVar23 + uVar56 + uVar41;
    uVar42 = uVar88 + uVar42 + uVar47;
    uVar39 = uVar62 ^ uVar39;
    uVar61 = uVar68 ^ uVar61;
    uVar75 = uVar56 ^ uVar75;
    uVar67 = uVar39 >> 0x18 | uVar39 << 8;
    uVar22 = uVar42 ^ uVar22;
    uVar41 = uVar61 >> 0x18 | uVar61 << 8;
    uVar47 = uVar75 >> 0x18 | uVar75 << 8;
    uVar22 = uVar22 >> 0x18 | uVar22 << 8;
    uVar71 = uVar67 + uVar71;
    uVar44 = uVar41 + uVar44;
    uVar74 = uVar47 + uVar74;
    uVar65 = uVar71 ^ uVar65;
    uVar79 = uVar44 ^ uVar79;
    uVar23 = uVar74 ^ uVar23;
    uVar76 = uVar22 + uVar76;
    uVar79 = uVar79 >> 0x19 | uVar79 << 7;
    uVar23 = uVar23 >> 0x19 | uVar23 << 7;
    uVar88 = uVar76 ^ uVar88;
    uVar64 = uVar65 >> 0x19 | uVar65 << 7;
    uVar88 = uVar88 >> 0x19 | uVar88 << 7;
    uVar62 = uVar79 + uVar62;
    uVar68 = uVar23 + uVar68;
    uVar56 = uVar88 + uVar56;
    uVar42 = uVar42 + uVar64;
    uVar22 = uVar22 ^ uVar62;
    uVar67 = uVar68 ^ uVar67;
    uVar41 = uVar56 ^ uVar41;
    uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
    uVar47 = uVar42 ^ uVar47;
    uVar67 = uVar67 >> 0x10 | uVar67 << 0x10;
    uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
    uVar47 = uVar47 >> 0x10 | uVar47 << 0x10;
    uVar74 = uVar22 + uVar74;
    uVar76 = uVar67 + uVar76;
    uVar71 = uVar41 + uVar71;
    uVar79 = uVar74 ^ uVar79;
    uVar23 = uVar76 ^ uVar23;
    uVar44 = uVar47 + uVar44;
    uVar88 = uVar71 ^ uVar88;
    uVar39 = uVar79 >> 0x14 | uVar79 << 0xc;
    uVar64 = uVar44 ^ uVar64;
    uVar61 = uVar23 >> 0x14 | uVar23 << 0xc;
    uVar75 = uVar88 >> 0x14 | uVar88 << 0xc;
    uVar64 = uVar64 >> 0x14 | uVar64 << 0xc;
    uVar62 = uVar39 + uVar62;
    uVar68 = uVar61 + uVar68;
    uVar56 = uVar75 + uVar56;
    uVar42 = uVar64 + uVar42;
    uVar22 = uVar62 ^ uVar22;
    uVar67 = uVar68 ^ uVar67;
    uVar41 = uVar56 ^ uVar41;
    uVar22 = uVar22 >> 0x18 | uVar22 << 8;
    uVar47 = uVar42 ^ uVar47;
    uVar23 = uVar67 >> 0x18 | uVar67 << 8;
    uVar88 = uVar41 >> 0x18 | uVar41 << 8;
    uVar79 = uVar47 >> 0x18 | uVar47 << 8;
    uVar74 = uVar22 + uVar74;
    uVar76 = uVar23 + uVar76;
    uVar71 = uVar88 + uVar71;
    uVar39 = uVar74 ^ uVar39;
    uVar44 = uVar79 + uVar44;
    uVar61 = uVar76 ^ uVar61;
    uVar75 = uVar71 ^ uVar75;
    uVar67 = uVar39 >> 0x19 | uVar39 << 7;
    uVar64 = uVar44 ^ uVar64;
    uVar41 = uVar61 >> 0x19 | uVar61 << 7;
    uVar47 = uVar75 >> 0x19 | uVar75 << 7;
    uVar64 = uVar64 >> 0x19 | uVar64 << 7;
  } while (iVar27 != 0);
  iVar27 = uVar62 + 0x61707865;
  auVar12[4] = (char)iVar27;
  auVar12._0_4_ = iVar27;
  auVar12[5] = (char)((uint)iVar27 >> 8);
  auVar12[6] = (char)((uint)iVar27 >> 0x10);
  auVar12[7] = (char)((uint)iVar27 >> 0x18);
  auVar12._8_4_ = iVar27;
  auVar12._12_4_ = iVar27;
  auVar95 = NEON_ushl(auVar12,ZEXT816(0xffffffe8fffffff0),4);
  local_14c = (ushort)(byte)((char)uVar68 + 0x6eU ^ 0x56);
  local_150 = CONCAT13(auVar95[4],CONCAT12(auVar95[0],(short)iVar27)) ^ 0x59975221;
  local_190 = param_6;
  local_188 = param_1;
  if (uVar25 == puVar49[1]) {
    FUN_006407ac(&local_2f8,param_1,puVar49,param_4,0);
                    /* try { // try from 00696008 to 0069601f has its CatchHandler @ 0069b9e4 */
    FUN_0060a64c(&local_140,param_1,&local_2f8,0);
                    /* try { // try from 00696028 to 0069603f has its CatchHandler @ 0069b9bc */
    puVar29 = (undefined8 *)FUN_0081bf60(&local_140,0,&DAT_0014ff34,3);
    local_1090 = (uint **)puVar29[2];
    puStack_1098 = (uint *)puVar29[1];
    local_10a0 = (uint *)*puVar29;
    puVar29[1] = 0;
    puVar29[2] = 0;
    *puVar29 = 0;
    sVar30 = strlen((char *)&local_150);
                    /* try { // try from 00696068 to 00696073 has its CatchHandler @ 0069b98c */
    puVar29 = (undefined8 *)FUN_0081c200(&local_10a0,&local_150,sVar30);
    local_f80 = (uint *)puVar29[2];
    pplStack_f88 = (long **)puVar29[1];
    local_f90 = (long **)*puVar29;
    puVar29[1] = 0;
    puVar29[2] = 0;
    *puVar29 = 0;
                    /* try { // try from 00696094 to 0069609f has its CatchHandler @ 0069b948 */
    FUN_005dafcc(param_5,&local_f90);
    if (((ulong)local_f90 & 1) != 0) {
      free(local_f80);
    }
    if (((ulong)local_10a0 & 1) != 0) {
      free(local_1090);
    }
    if (((ulong)local_140 & 1) != 0) {
      free((void *)CONCAT62(uStack_12e,local_130));
    }
    FUN_00526810(&local_2f8);
    lVar51 = param_5[3];
    local_2d0 = SUB168(*(undefined1 (*) [16])(param_5 + 5),0);
    plStack_2c8 = SUB168(*(undefined1 (*) [16])(param_5 + 5),8);
    if (param_5[6] != 0) {
      FUN_0085c940(1,param_5[6] + 8);
    }
    iVar27 = (int)((ulong)lVar51 >> 0x20) + 1;
    local_2d8[0] = local_2d8[0] & 0xffffff00;
    local_2e0 = (void *)CONCAT17((char)((uint)iVar27 >> 0x18),
                                 CONCAT16((char)((uint)iVar27 >> 0x10),
                                          CONCAT15((char)((uint)iVar27 >> 8),
                                                   CONCAT14((char)iVar27,(int)lVar51))));
    uVar76 = 0;
    uVar71 = 0xf87fcdd6;
    uVar44 = 0x6b3f8cee;
    uVar62 = 4;
    iVar27 = 10;
    uVar79 = 0x6b206574;
    uVar88 = 0x79622d32;
    uVar74 = 0x3320646e;
    local_2f0 = (long **)0x0;
    local_2f8 = (long **)0x0;
    pvStack_2e8 = (void *)0x0;
    uStack_97 = 0;
    do {
      uVar76 = uVar76 ^ uVar77 + uVar94;
      uVar71 = uVar71 ^ uVar74 + uVar26;
      uVar44 = uVar44 ^ uVar88 + uVar48;
      uVar68 = uVar76 >> 0x10 | uVar76 << 0x10;
      uVar62 = uVar62 ^ uVar79 + uVar80;
      uVar56 = uVar71 >> 0x10 | uVar71 << 0x10;
      uVar42 = uVar44 >> 0x10 | uVar44 << 0x10;
      uVar62 = uVar62 >> 0x10 | uVar62 << 0x10;
      uVar81 = uVar68 + uVar81;
      iVar27 = iVar27 + -1;
      uVar43 = uVar56 + uVar43;
      uVar45 = uVar42 + uVar45;
      uVar76 = uVar81 ^ uVar94;
      uVar46 = uVar62 + uVar46;
      uVar71 = uVar43 ^ uVar26;
      uVar44 = uVar45 ^ uVar48;
      uVar23 = uVar76 >> 0x14 | uVar76 << 0xc;
      uVar76 = uVar46 ^ uVar80;
      uVar71 = uVar71 >> 0x14 | uVar71 << 0xc;
      uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
      uVar76 = uVar76 >> 0x14 | uVar76 << 0xc;
      uVar77 = uVar23 + uVar77 + uVar94;
      uVar74 = uVar71 + uVar74 + uVar26;
      uVar88 = uVar44 + uVar88 + uVar48;
      uVar79 = uVar76 + uVar79 + uVar80;
      uVar68 = uVar77 ^ uVar68;
      uVar56 = uVar74 ^ uVar56;
      uVar42 = uVar88 ^ uVar42;
      uVar80 = uVar68 >> 0x18 | uVar68 << 8;
      uVar62 = uVar79 ^ uVar62;
      uVar48 = uVar56 >> 0x18 | uVar56 << 8;
      uVar94 = uVar42 >> 0x18 | uVar42 << 8;
      uVar26 = uVar62 >> 0x18 | uVar62 << 8;
      uVar81 = uVar80 + uVar81;
      uVar43 = uVar48 + uVar43;
      uVar45 = uVar94 + uVar45;
      uVar23 = uVar81 ^ uVar23;
      uVar46 = uVar26 + uVar46;
      uVar71 = uVar43 ^ uVar71;
      uVar44 = uVar45 ^ uVar44;
      uVar76 = uVar46 ^ uVar76;
      uVar71 = uVar71 >> 0x19 | uVar71 << 7;
      uVar44 = uVar44 >> 0x19 | uVar44 << 7;
      uVar76 = uVar76 >> 0x19 | uVar76 << 7;
      uVar62 = uVar23 >> 0x19 | uVar23 << 7;
      uVar77 = uVar71 + uVar77;
      uVar74 = uVar44 + uVar74;
      uVar88 = uVar76 + uVar88;
      uVar79 = uVar79 + uVar62;
      uVar26 = uVar26 ^ uVar77;
      uVar80 = uVar74 ^ uVar80;
      uVar48 = uVar88 ^ uVar48;
      uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar94 = uVar79 ^ uVar94;
      uVar80 = uVar80 >> 0x10 | uVar80 << 0x10;
      uVar48 = uVar48 >> 0x10 | uVar48 << 0x10;
      uVar94 = uVar94 >> 0x10 | uVar94 << 0x10;
      uVar45 = uVar26 + uVar45;
      uVar46 = uVar80 + uVar46;
      uVar81 = uVar48 + uVar81;
      uVar71 = uVar45 ^ uVar71;
      uVar44 = uVar46 ^ uVar44;
      uVar76 = uVar81 ^ uVar76;
      uVar43 = uVar94 + uVar43;
      uVar68 = uVar71 >> 0x14 | uVar71 << 0xc;
      uVar62 = uVar43 ^ uVar62;
      uVar56 = uVar44 >> 0x14 | uVar44 << 0xc;
      uVar42 = uVar76 >> 0x14 | uVar76 << 0xc;
      uVar23 = uVar62 >> 0x14 | uVar62 << 0xc;
      uVar77 = uVar68 + uVar77;
      uVar74 = uVar56 + uVar74;
      uVar88 = uVar42 + uVar88;
      uVar79 = uVar23 + uVar79;
      uVar26 = uVar77 ^ uVar26;
      uVar80 = uVar74 ^ uVar80;
      uVar48 = uVar88 ^ uVar48;
      uVar62 = uVar26 >> 0x18 | uVar26 << 8;
      uVar94 = uVar79 ^ uVar94;
      uVar76 = uVar80 >> 0x18 | uVar80 << 8;
      uVar71 = uVar48 >> 0x18 | uVar48 << 8;
      uVar44 = uVar94 >> 0x18 | uVar94 << 8;
      uVar45 = uVar62 + uVar45;
      uVar46 = uVar76 + uVar46;
      uVar81 = uVar71 + uVar81;
      uVar68 = uVar45 ^ uVar68;
      uVar43 = uVar44 + uVar43;
      uVar56 = uVar46 ^ uVar56;
      uVar42 = uVar81 ^ uVar42;
      uVar26 = uVar68 >> 0x19 | uVar68 << 7;
      uVar23 = uVar43 ^ uVar23;
      uVar48 = uVar56 >> 0x19 | uVar56 << 7;
      uVar80 = uVar42 >> 0x19 | uVar42 << 7;
      uVar94 = uVar23 >> 0x19 | uVar23 << 7;
    } while (iVar27 != 0);
    iVar27 = uVar74 + 0x3320646e;
    iVar63 = uVar79 + 0x6b206574;
    iVar2 = uVar26 + 0x4bee3988;
    uStack_a8 = (ushort)(uVar88 + 0x79622d32) ^ 0x82c5;
    uStack_a6 = (uint6)(CONCAT17((char)((uint)iVar63 >> 0x18),
                                 CONCAT16((char)((uint)iVar63 >> 0x10),
                                          CONCAT15((char)((uint)iVar63 >> 8),
                                                   CONCAT14((char)iVar63,uVar88 + 0x79622d32)))) >>
                       0x10) ^ 0xd26574a70745;
    local_98 = (char)uVar48 + 0xeU ^ 0xb8;
    local_a0 = (ushort)(uVar94 + 0xbbe22926) ^ 0xe838;
    uStack_9e = (uint6)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                 CONCAT16((char)((uint)iVar2 >> 0x10),
                                          CONCAT15((char)((uint)iVar2 >> 8),
                                                   CONCAT14((char)iVar2,uVar94 + 0xbbe22926)))) >>
                       0x10) ^ 0x2ed2fd60a1a5;
    local_b0 = CONCAT17((char)((uint)iVar27 >> 0x18),
                        CONCAT16((char)((uint)iVar27 >> 0x10),
                                 CONCAT15((char)((uint)iVar27 >> 8),
                                          CONCAT14((char)iVar27,uVar77 + 0x61707865)))) ^
               0xe4af6242ababc687;
    pplVar35 = (long **)strlen((char *)&local_b0);
    if ((long **)0xfffffffffffffff7 < pplVar35) {
      if (*(long *)(lVar60 + 0x28) != local_88) goto LAB_0069aa1c;
                    /* try { // try from 0069ac40 to 0069ac47 has its CatchHandler @ 0069ba14 */
      FUN_001f3b50(&local_f90);
LAB_0069ac48:
      if (*(long *)(lVar60 + 0x28) != local_88) goto LAB_0069aa1c;
                    /* try { // try from 0069ac5c to 0069ac63 has its CatchHandler @ 0069b7d4 */
      FUN_001f3b50(&local_11d0);
LAB_0069ac64:
      if (*(long *)(lVar60 + 0x28) == local_88) {
                    /* try { // try from 0069ac78 to 0069ac7f has its CatchHandler @ 0069b898 */
        FUN_001f3b50(&local_f90);
LAB_0069ac80:
        if (*(long *)(lVar60 + 0x28) == local_88) {
                    /* try { // try from 0069ac94 to 0069ac9b has its CatchHandler @ 0069b000 */
          FUN_001f3b50(&local_140);
LAB_0069ac9c:
          if (*(long *)(lVar60 + 0x28) == local_88) {
                    /* try { // try from 0069acb0 to 0069accf has its CatchHandler @ 0069b1e0 */
            FUN_00306218(&local_11d0);
LAB_0069acb8:
            if (*(long *)(lVar60 + 0x28) == local_88) {
              uVar38 = FUN_00266a44();
                    /* catch() { ... } // from try @ 006992d8 with catch @ 0069acd0 */
              FUN_0069bf34(auStack_b98);
              FUN_006624fc(&local_2f8);
              FUN_0067aa98(&local_1258);
              FUN_0069ffbc(&local_1250);
              FUN_006a8b8c(&local_1248,0);
              FUN_006624fc(&local_140);
              FUN_0067aa98(&local_1238);
              FUN_0067aa98(&local_1230);
              FUN_006624fc(&local_10a0);
              FUN_0067aa98(&local_1228);
              FUN_006624fc(&local_f90);
              if ((void *)CONCAT44(uStack_e94,local_e98) != (void *)0x0) {
                free((void *)CONCAT44(uStack_e94,local_e98));
              }
              FUN_0067aa98(&local_1208);
              FUN_0069ffbc(&local_1200);
              FUN_0069ffbc(&local_11f8);
              FUN_006a8b8c(&local_11d8,0);
              FUN_005e3950(&local_11a0);
              if (*(long *)(lVar60 + 0x28) == local_88) {
                auVar99 = FUN_0085cbfc(uVar38);
                uVar74 = auVar99._8_4_;
                puVar29 = auVar99._0_8_;
                if (((int)uVar74 < 0) || (puVar59 = (uint *)*puVar29, (puVar59[0x12] & 1) == 0)) {
                  return false;
                }
                uVar26 = puVar59[1];
                if (uVar74 == uVar26) {
                  return true;
                }
                if (uVar74 == *puVar59) {
                  lVar60 = puVar29[1];
                  if ((((ulong)uVar26 <
                        (ulong)(*(long *)(lVar60 + 0xb0) - *(long *)(lVar60 + 0xa8) >> 2)) &&
                      (uVar74 = *(uint *)(*(long *)(lVar60 + 0xa8) + (ulong)uVar26 * 4),
                      uVar74 != 0xffffffff)) && (*(long *)(lVar60 + 0x90) != 0)) {
                    puVar49 = (undefined4 *)(*(long *)(lVar60 + 0x90) + (ulong)uVar74 * 0x18);
                    if (0x2c < puVar49[2] - 0x17) {
                      return false;
                    }
                    if ((1L << ((ulong)(puVar49[2] - 0x17) & 0x3f) & 0x100000000003U) == 0) {
                      return false;
                    }
                    iVar27 = FUN_005780d4(puVar49[3],*puVar49);
                    return iVar27 == *(int *)*puVar29;
                  }
                }
                return false;
              }
            }
          }
        }
      }
      goto LAB_0069aa1c;
    }
    if (&DAT_00000016 < pplVar35) {
      uVar28 = 0x19;
      if (((ulong)pplVar35 | 7) != 0x17) {
        uVar28 = ((ulong)pplVar35 | 7) + 1;
      }
                    /* try { // try from 006967e4 to 006967eb has its CatchHandler @ 0069ba14 */
      puVar59 = (uint *)FUN_00860984(uVar28);
      local_f90 = (long **)(uVar28 | 1);
      pplStack_f88 = pplVar35;
      local_f80 = puVar59;
LAB_00696804:
      memcpy(puVar59,&local_b0,(size_t)pplVar35);
    }
    else {
      puVar59 = (uint *)((ulong)&local_f90 | 1);
      local_f90 = (long **)CONCAT71(local_f90._1_7_,(char)((int)pplVar35 << 1));
      if (pplVar35 != (long **)0x0) goto LAB_00696804;
    }
    *(byte *)((long)puVar59 + (long)pplVar35) = 0;
                    /* try { // try from 00696818 to 00696827 has its CatchHandler @ 0069b928 */
    FUN_005dafcc(&local_2f8,&local_f90);
    if (((ulong)local_f90 & 1) != 0) {
      free(local_f80);
    }
                    /* try { // try from 00696840 to 0069684f has its CatchHandler @ 0069b924 */
    FUN_00662260(param_5,&local_2f8);
    local_f90 = (long **)CONCAT35(local_f90._5_3_,0x646e6506);
                    /* try { // try from 00696868 to 00696873 has its CatchHandler @ 0069b920 */
    FUN_005dafcc(param_5,&local_f90);
    if (((ulong)local_f90 & 1) != 0) {
      free(local_f80);
    }
    plVar66 = plStack_2c8;
    *param_2 = puVar49[1];
    if ((plStack_2c8 != (long *)0x0) &&
       (lVar51 = FUN_0085c9a0(0xffffffffffffffff,plStack_2c8 + 1), lVar51 == 0)) {
      (**(code **)(*plVar66 + 0x10))(plVar66);
      FUN_0081a3bc(plVar66);
    }
    pplVar35 = local_2f8;
    if (local_2f8 != (long **)0x0) {
      if (local_2f8 != local_2f0) {
        pplVar54 = local_2f0;
        do {
          pplVar89 = pplVar54 + -3;
          if (((ulong)*pplVar89 & 1) != 0) {
            free(pplVar54[-1]);
          }
          pplVar54 = pplVar89;
        } while (pplVar89 != pplVar35);
      }
LAB_00697fb8:
      local_2f0 = pplVar35;
      free(local_2f8);
    }
  }
  else {
    if (((int)uVar25 < 0) || ((param_6[0x12] & 1) == 0)) goto LAB_00696a04;
    uVar56 = 0;
    uVar22 = 5;
    uVar23 = 0x16c04860;
    uVar42 = 0x959bed7f;
    iVar27 = 10;
    uVar71 = 0x61707865;
    uVar44 = 0x3320646e;
    uVar62 = 0x79622d32;
    uVar47 = 0x93ad20e9;
    uVar68 = 0x6b206574;
    uVar79 = uVar81;
    uVar41 = uVar26;
    uVar74 = uVar45;
    uVar88 = uVar46;
    uVar64 = uVar94;
    uVar76 = uVar43;
    uVar67 = uVar48;
    do {
      uVar56 = uVar56 ^ uVar71 + uVar64;
      uVar42 = uVar42 ^ uVar44 + uVar41;
      uVar23 = uVar23 ^ uVar62 + uVar67;
      uVar39 = uVar56 >> 0x10 | uVar56 << 0x10;
      uVar22 = uVar22 ^ uVar68 + uVar47;
      uVar61 = uVar42 >> 0x10 | uVar42 << 0x10;
      uVar75 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar79 = uVar39 + uVar79;
      iVar27 = iVar27 + -1;
      uVar76 = uVar61 + uVar76;
      uVar74 = uVar75 + uVar74;
      uVar56 = uVar79 ^ uVar64;
      uVar88 = uVar22 + uVar88;
      uVar42 = uVar76 ^ uVar41;
      uVar23 = uVar74 ^ uVar67;
      uVar65 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar56 = uVar88 ^ uVar47;
      uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
      uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar71 = uVar65 + uVar71 + uVar64;
      uVar44 = uVar42 + uVar44 + uVar41;
      uVar62 = uVar23 + uVar62 + uVar67;
      uVar68 = uVar56 + uVar68 + uVar47;
      uVar39 = uVar71 ^ uVar39;
      uVar61 = uVar44 ^ uVar61;
      uVar75 = uVar62 ^ uVar75;
      uVar67 = uVar39 >> 0x18 | uVar39 << 8;
      uVar22 = uVar68 ^ uVar22;
      uVar41 = uVar61 >> 0x18 | uVar61 << 8;
      uVar47 = uVar75 >> 0x18 | uVar75 << 8;
      uVar22 = uVar22 >> 0x18 | uVar22 << 8;
      uVar79 = uVar67 + uVar79;
      uVar76 = uVar41 + uVar76;
      uVar74 = uVar47 + uVar74;
      uVar65 = uVar79 ^ uVar65;
      uVar88 = uVar22 + uVar88;
      uVar42 = uVar76 ^ uVar42;
      uVar23 = uVar74 ^ uVar23;
      uVar56 = uVar88 ^ uVar56;
      uVar42 = uVar42 >> 0x19 | uVar42 << 7;
      uVar23 = uVar23 >> 0x19 | uVar23 << 7;
      uVar56 = uVar56 >> 0x19 | uVar56 << 7;
      uVar64 = uVar65 >> 0x19 | uVar65 << 7;
      uVar71 = uVar42 + uVar71;
      uVar44 = uVar23 + uVar44;
      uVar62 = uVar56 + uVar62;
      uVar68 = uVar68 + uVar64;
      uVar22 = uVar22 ^ uVar71;
      uVar67 = uVar44 ^ uVar67;
      uVar41 = uVar62 ^ uVar41;
      uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar47 = uVar68 ^ uVar47;
      uVar67 = uVar67 >> 0x10 | uVar67 << 0x10;
      uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
      uVar47 = uVar47 >> 0x10 | uVar47 << 0x10;
      uVar74 = uVar22 + uVar74;
      uVar88 = uVar67 + uVar88;
      uVar79 = uVar41 + uVar79;
      uVar42 = uVar74 ^ uVar42;
      uVar23 = uVar88 ^ uVar23;
      uVar56 = uVar79 ^ uVar56;
      uVar76 = uVar47 + uVar76;
      uVar39 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar61 = uVar23 >> 0x14 | uVar23 << 0xc;
      uVar64 = uVar76 ^ uVar64;
      uVar75 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar64 = uVar64 >> 0x14 | uVar64 << 0xc;
      uVar71 = uVar39 + uVar71;
      uVar44 = uVar61 + uVar44;
      uVar62 = uVar75 + uVar62;
      uVar68 = uVar64 + uVar68;
      uVar22 = uVar71 ^ uVar22;
      uVar67 = uVar44 ^ uVar67;
      uVar41 = uVar62 ^ uVar41;
      uVar22 = uVar22 >> 0x18 | uVar22 << 8;
      uVar47 = uVar68 ^ uVar47;
      uVar56 = uVar67 >> 0x18 | uVar67 << 8;
      uVar42 = uVar41 >> 0x18 | uVar41 << 8;
      uVar23 = uVar47 >> 0x18 | uVar47 << 8;
      uVar74 = uVar22 + uVar74;
      uVar88 = uVar56 + uVar88;
      uVar79 = uVar42 + uVar79;
      uVar39 = uVar74 ^ uVar39;
      uVar61 = uVar88 ^ uVar61;
      uVar76 = uVar23 + uVar76;
      uVar75 = uVar79 ^ uVar75;
      uVar67 = uVar61 >> 0x19 | uVar61 << 7;
      uVar64 = uVar76 ^ uVar64;
      uVar41 = uVar39 >> 0x19 | uVar39 << 7;
      uVar47 = uVar75 >> 0x19 | uVar75 << 7;
      uVar64 = uVar64 >> 0x19 | uVar64 << 7;
    } while (iVar27 != 0);
    iVar27 = uVar71 + 0x61707865;
    auVar13[4] = (char)iVar27;
    auVar13._0_4_ = iVar27;
    auVar13[5] = (char)((uint)iVar27 >> 8);
    auVar13[6] = (char)((uint)iVar27 >> 0x10);
    auVar13[7] = (char)((uint)iVar27 >> 0x18);
    auVar13._8_4_ = iVar27;
    auVar13._12_4_ = iVar27;
    auVar95 = NEON_ushl(auVar13,ZEXT816(0xffffffe8fffffff0),4);
    local_16c = (ushort)(byte)((char)uVar44 + 0x6eU ^ 0xf1);
    local_170 = CONCAT13(auVar95[4],CONCAT12(auVar95[0],(short)iVar27)) ^ 0x3df73bf;
    if ((uVar25 == param_6[2]) ||
       ((param_6[2] < uVar25 && (uVar28 = FUN_006c88a4(param_1,uVar25), (uVar28 & 1) != 0)))) {
      FUN_006407ac(&local_2f8,param_1,puVar49,param_4,0);
                    /* try { // try from 0069665c to 00696673 has its CatchHandler @ 0069b790 */
      FUN_0060a64c(&local_140,param_1,&local_2f8,0);
                    /* try { // try from 00696678 to 0069668f has its CatchHandler @ 0069b78c */
      puVar29 = (undefined8 *)FUN_0081bf60(&local_140,0,&DAT_0014ff34,3);
      local_1090 = (uint **)puVar29[2];
      puStack_1098 = (uint *)puVar29[1];
      local_10a0 = (uint *)*puVar29;
      puVar29[1] = 0;
      puVar29[2] = 0;
      *puVar29 = 0;
      sVar30 = strlen((char *)&local_150);
                    /* try { // try from 006966b8 to 006966c3 has its CatchHandler @ 0069b788 */
      puVar29 = (undefined8 *)FUN_0081c200(&local_10a0,&local_150,sVar30);
      local_f80 = (uint *)puVar29[2];
      pplStack_f88 = (long **)puVar29[1];
      local_f90 = (long **)*puVar29;
      puVar29[1] = 0;
      puVar29[2] = 0;
      *puVar29 = 0;
                    /* try { // try from 006966e0 to 006966eb has its CatchHandler @ 0069b784 */
      FUN_005dafcc(param_5,&local_f90);
      if (((ulong)local_f90 & 1) != 0) {
        free(local_f80);
      }
      if (((ulong)local_10a0 & 1) != 0) {
        free(local_1090);
      }
      if (((ulong)local_140 & 1) != 0) {
        free((void *)CONCAT62(uStack_12e,local_130));
      }
      FUN_00526810(&local_2f8);
      lVar51 = param_5[3];
      local_2d0 = SUB168(*(undefined1 (*) [16])(param_5 + 5),0);
      plStack_2c8 = SUB168(*(undefined1 (*) [16])(param_5 + 5),8);
      if (param_5[6] != 0) {
        FUN_0085c940(1,param_5[6] + 8);
      }
      iVar27 = (int)((ulong)lVar51 >> 0x20) + 1;
      local_2f0 = (long **)0x0;
      local_2f8 = (long **)0x0;
      pvStack_2e8 = (void *)0x0;
      local_2e0 = (void *)CONCAT17((char)((uint)iVar27 >> 0x18),
                                   CONCAT16((char)((uint)iVar27 >> 0x10),
                                            CONCAT15((char)((uint)iVar27 >> 8),
                                                     CONCAT14((char)iVar27,(int)lVar51))));
      local_2d8[0] = local_2d8[0] & 0xffffff00;
      pplVar35 = (long **)strlen((char *)&local_170);
      if ((long **)0xfffffffffffffff7 < pplVar35) goto LAB_0069ac64;
      if (&DAT_00000016 < pplVar35) {
        uVar28 = 0x19;
        if (((ulong)pplVar35 | 7) != 0x17) {
          uVar28 = ((ulong)pplVar35 | 7) + 1;
        }
                    /* try { // try from 00697e84 to 00697e8b has its CatchHandler @ 0069b898 */
        puVar59 = (uint *)FUN_00860984(uVar28);
        local_f90 = (long **)(uVar28 | 1);
        pplStack_f88 = pplVar35;
        local_f80 = puVar59;
LAB_00697ea4:
        memcpy(puVar59,&local_170,(size_t)pplVar35);
      }
      else {
        puVar59 = (uint *)((ulong)&local_f90 | 1);
        local_f90 = (long **)CONCAT71(local_f90._1_7_,(char)((int)pplVar35 << 1));
        if (pplVar35 != (long **)0x0) goto LAB_00697ea4;
      }
      *(byte *)((long)puVar59 + (long)pplVar35) = 0;
                    /* try { // try from 00697ebc to 00697ecb has its CatchHandler @ 0069b780 */
      FUN_005dafcc(&local_2f8,&local_f90);
      if (((ulong)local_f90 & 1) != 0) {
        free(local_f80);
      }
                    /* try { // try from 00697ee4 to 00697ef3 has its CatchHandler @ 0069b77c */
      FUN_00662260(param_5,&local_2f8);
      local_f90 = (long **)CONCAT35(local_f90._5_3_,0x646e6506);
                    /* try { // try from 00697f0c to 00697f17 has its CatchHandler @ 0069b778 */
      FUN_005dafcc(param_5,&local_f90);
      if (((ulong)local_f90 & 1) != 0) {
        free(local_f80);
      }
      plVar66 = plStack_2c8;
      *param_2 = puVar49[1];
      if ((plStack_2c8 != (long *)0x0) &&
         (lVar51 = FUN_0085c9a0(0xffffffffffffffff,plStack_2c8 + 1), lVar51 == 0)) {
        (**(code **)(*plVar66 + 0x10))(plVar66);
        FUN_0081a3bc(plVar66);
      }
      pplVar35 = local_2f8;
      if (local_2f8 != (long **)0x0) {
        if (local_2f8 != local_2f0) {
          pplVar54 = local_2f0;
          do {
            pplVar89 = pplVar54 + -3;
            if (((ulong)*pplVar89 & 1) != 0) {
              free(pplVar54[-1]);
            }
            pplVar54 = pplVar89;
          } while (pplVar89 != pplVar35);
        }
        goto LAB_00697fb8;
      }
    }
    else {
      for (puVar59 = *(uint **)(param_6 + 10); puVar59 != *(uint **)(param_6 + 0xc);
          puVar59 = puVar59 + 2) {
        if (*puVar59 == uVar25) {
          FUN_006407ac(&local_2f8,param_1,puVar49,param_4,0);
                    /* try { // try from 00699880 to 00699897 has its CatchHandler @ 0069b2e0 */
          FUN_0060a64c(&local_140,param_1,&local_2f8,0);
                    /* try { // try from 00699898 to 006998ab has its CatchHandler @ 0069b2dc */
          FUN_00406950(&local_10a0,&DAT_0014ff34,&local_140);
                    /* try { // try from 006998ac to 006998bb has its CatchHandler @ 0069b2d8 */
          FUN_00311508(&local_f90,&local_10a0,&local_150);
                    /* try { // try from 006998bc to 006998c7 has its CatchHandler @ 0069b2d4 */
          FUN_005dafcc(param_5,&local_f90);
          if (((ulong)local_f90 & 1) != 0) {
            free(local_f80);
          }
          if (((ulong)local_10a0 & 1) != 0) {
            free(local_1090);
          }
          if (((ulong)local_140 & 1) != 0) {
            free((void *)CONCAT62(uStack_12e,local_130));
          }
          FUN_00526810(&local_2f8);
          lVar51 = param_5[3];
          local_2d0 = SUB168(*(undefined1 (*) [16])(param_5 + 5),0);
          plStack_2c8 = SUB168(*(undefined1 (*) [16])(param_5 + 5),8);
          if (param_5[6] != 0) {
            FUN_0085c940(1,param_5[6] + 8);
          }
          iVar27 = (int)((ulong)lVar51 >> 0x20) + 1;
          local_2f0 = (long **)0x0;
          local_2f8 = (long **)0x0;
          pvStack_2e8 = (void *)0x0;
          local_2e0 = (void *)CONCAT17((char)((uint)iVar27 >> 0x18),
                                       CONCAT16((char)((uint)iVar27 >> 0x10),
                                                CONCAT15((char)((uint)iVar27 >> 8),
                                                         CONCAT14((char)iVar27,(int)lVar51))));
          local_2d8[0] = local_2d8[0] & 0xffffff00;
                    /* try { // try from 00699944 to 00699957 has its CatchHandler @ 0069b2d0 */
          FUN_0037eb18(&local_10a0,param_6 + 4,&DAT_00151c98);
                    /* try { // try from 0069995c to 00699963 has its CatchHandler @ 0069b2b8 */
          FUN_0081cfb0(&local_140,puVar59[1]);
                    /* try { // try from 00699964 to 00699973 has its CatchHandler @ 0069b288 */
          FUN_00601b8c(&local_f90,&local_10a0,&local_140);
                    /* try { // try from 00699974 to 00699983 has its CatchHandler @ 0069b244 */
          FUN_005dafcc(&local_2f8,&local_f90);
          if (((ulong)local_f90 & 1) != 0) {
            free(local_f80);
          }
          if (((ulong)local_140 & 1) != 0) {
            free((void *)CONCAT62(uStack_12e,local_130));
          }
          if (((ulong)local_10a0 & 1) != 0) {
            free(local_1090);
          }
                    /* try { // try from 006999ac to 006999bb has its CatchHandler @ 0069b240 */
          FUN_0029a058(&local_f90,&local_170);
                    /* try { // try from 006999bc to 006999cb has its CatchHandler @ 0069b23c */
          FUN_005dafcc(&local_2f8,&local_f90);
          if (((ulong)local_f90 & 1) != 0) {
            free(local_f80);
          }
                    /* try { // try from 006999e4 to 006999f3 has its CatchHandler @ 0069b238 */
          FUN_00662260(param_5,&local_2f8);
                    /* try { // try from 006999f4 to 00699a03 has its CatchHandler @ 0069b234 */
          FUN_0029a058(&local_f90,&DAT_001571f4);
                    /* try { // try from 00699a04 to 00699a0f has its CatchHandler @ 0069b230 */
          FUN_005dafcc(param_5,&local_f90);
          if (((ulong)local_f90 & 1) != 0) {
            free(local_f80);
          }
          *param_2 = puVar49[1];
          FUN_006624fc(&local_2f8);
          goto LAB_00697fc8;
        }
      }
      uVar28 = FUN_0069bb5c(&local_190,uVar25);
      if ((uVar28 & 1) == 0) {
LAB_00696a04:
        local_15c = 0;
        uVar56 = 0;
        uVar22 = 3;
        uVar42 = 0x8861ec42;
        uVar23 = 0xe43eb263;
        iVar27 = 10;
        uVar71 = 0x61707865;
        uVar44 = 0x3320646e;
        uVar62 = 0x79622d32;
        uVar68 = 0x6b206574;
        uVar79 = uVar81;
        uVar41 = uVar26;
        uVar76 = uVar43;
        uVar67 = uVar48;
        uVar74 = uVar45;
        uVar88 = uVar46;
        uVar64 = uVar94;
        uVar47 = uVar80;
        do {
          uVar56 = uVar56 ^ uVar71 + uVar64;
          uVar42 = uVar42 ^ uVar62 + uVar67;
          uVar23 = uVar23 ^ uVar44 + uVar41;
          uVar39 = uVar56 >> 0x10 | uVar56 << 0x10;
          uVar22 = uVar22 ^ uVar68 + uVar47;
          uVar75 = uVar42 >> 0x10 | uVar42 << 0x10;
          uVar61 = uVar23 >> 0x10 | uVar23 << 0x10;
          uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
          uVar79 = uVar39 + uVar79;
          iVar27 = iVar27 + -1;
          uVar74 = uVar75 + uVar74;
          uVar76 = uVar61 + uVar76;
          uVar56 = uVar79 ^ uVar64;
          uVar42 = uVar74 ^ uVar67;
          uVar88 = uVar22 + uVar88;
          uVar23 = uVar76 ^ uVar41;
          uVar65 = uVar56 >> 0x14 | uVar56 << 0xc;
          uVar56 = uVar88 ^ uVar47;
          uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
          uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
          uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
          uVar71 = uVar65 + uVar71 + uVar64;
          uVar44 = uVar23 + uVar44 + uVar41;
          uVar62 = uVar42 + uVar62 + uVar67;
          uVar68 = uVar56 + uVar68 + uVar47;
          uVar39 = uVar71 ^ uVar39;
          uVar61 = uVar44 ^ uVar61;
          uVar75 = uVar62 ^ uVar75;
          uVar67 = uVar39 >> 0x18 | uVar39 << 8;
          uVar22 = uVar68 ^ uVar22;
          uVar41 = uVar61 >> 0x18 | uVar61 << 8;
          uVar47 = uVar75 >> 0x18 | uVar75 << 8;
          uVar22 = uVar22 >> 0x18 | uVar22 << 8;
          uVar79 = uVar67 + uVar79;
          uVar76 = uVar41 + uVar76;
          uVar74 = uVar47 + uVar74;
          uVar65 = uVar79 ^ uVar65;
          uVar88 = uVar22 + uVar88;
          uVar23 = uVar76 ^ uVar23;
          uVar42 = uVar74 ^ uVar42;
          uVar56 = uVar88 ^ uVar56;
          uVar23 = uVar23 >> 0x19 | uVar23 << 7;
          uVar42 = uVar42 >> 0x19 | uVar42 << 7;
          uVar56 = uVar56 >> 0x19 | uVar56 << 7;
          uVar64 = uVar65 >> 0x19 | uVar65 << 7;
          uVar71 = uVar23 + uVar71;
          uVar44 = uVar42 + uVar44;
          uVar62 = uVar56 + uVar62;
          uVar68 = uVar68 + uVar64;
          uVar22 = uVar22 ^ uVar71;
          uVar67 = uVar44 ^ uVar67;
          uVar41 = uVar62 ^ uVar41;
          uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
          uVar47 = uVar68 ^ uVar47;
          uVar67 = uVar67 >> 0x10 | uVar67 << 0x10;
          uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
          uVar47 = uVar47 >> 0x10 | uVar47 << 0x10;
          uVar74 = uVar22 + uVar74;
          uVar88 = uVar67 + uVar88;
          uVar79 = uVar41 + uVar79;
          uVar23 = uVar74 ^ uVar23;
          uVar42 = uVar88 ^ uVar42;
          uVar56 = uVar79 ^ uVar56;
          uVar76 = uVar47 + uVar76;
          uVar39 = uVar23 >> 0x14 | uVar23 << 0xc;
          uVar61 = uVar42 >> 0x14 | uVar42 << 0xc;
          uVar64 = uVar76 ^ uVar64;
          uVar75 = uVar56 >> 0x14 | uVar56 << 0xc;
          uVar64 = uVar64 >> 0x14 | uVar64 << 0xc;
          uVar71 = uVar39 + uVar71;
          uVar44 = uVar61 + uVar44;
          uVar62 = uVar75 + uVar62;
          uVar68 = uVar64 + uVar68;
          uVar22 = uVar71 ^ uVar22;
          uVar67 = uVar44 ^ uVar67;
          uVar41 = uVar62 ^ uVar41;
          uVar22 = uVar22 >> 0x18 | uVar22 << 8;
          uVar47 = uVar68 ^ uVar47;
          uVar56 = uVar67 >> 0x18 | uVar67 << 8;
          uVar23 = uVar41 >> 0x18 | uVar41 << 8;
          uVar42 = uVar47 >> 0x18 | uVar47 << 8;
          uVar74 = uVar22 + uVar74;
          uVar88 = uVar56 + uVar88;
          uVar79 = uVar23 + uVar79;
          uVar39 = uVar74 ^ uVar39;
          uVar61 = uVar88 ^ uVar61;
          uVar76 = uVar42 + uVar76;
          uVar75 = uVar79 ^ uVar75;
          uVar67 = uVar61 >> 0x19 | uVar61 << 7;
          uVar64 = uVar76 ^ uVar64;
          uVar41 = uVar39 >> 0x19 | uVar39 << 7;
          uVar47 = uVar75 >> 0x19 | uVar75 << 7;
          uVar64 = uVar64 >> 0x19 | uVar64 << 7;
        } while (iVar27 != 0);
        iVar27 = uVar71 + 0x61707865;
        auVar14[4] = (char)iVar27;
        auVar14._0_4_ = iVar27;
        auVar14[5] = (char)((uint)iVar27 >> 8);
        auVar14[6] = (char)((uint)iVar27 >> 0x10);
        auVar14[7] = (char)((uint)iVar27 >> 0x18);
        auVar14._8_4_ = iVar27;
        auVar14._12_4_ = iVar27;
        auVar95 = NEON_ushl(auVar14,ZEXT816(0xffffffe8fffffff0),4);
        uVar47 = 0x93ad20e9;
        uVar56 = 0;
        uVar22 = 7;
        uVar23 = 0xedf9c30d;
        uVar42 = 0x3ac10b3f;
        iVar63 = 10;
        uVar71 = 0x61707865;
        uVar44 = 0x3320646e;
        uVar62 = 0x79622d32;
        uVar68 = 0x6b206574;
        local_160 = CONCAT13(auVar95[4],CONCAT12(auVar95[0],(short)iVar27)) ^ 0x60863700;
        uVar79 = uVar81;
        uVar41 = uVar26;
        uVar64 = uVar94;
        uVar76 = uVar43;
        uVar67 = uVar48;
        uVar74 = uVar45;
        uVar88 = uVar46;
        do {
          uVar56 = uVar56 ^ uVar71 + uVar64;
          uVar42 = uVar42 ^ uVar44 + uVar41;
          uVar23 = uVar23 ^ uVar62 + uVar67;
          uVar39 = uVar56 >> 0x10 | uVar56 << 0x10;
          uVar22 = uVar22 ^ uVar68 + uVar47;
          uVar61 = uVar42 >> 0x10 | uVar42 << 0x10;
          uVar75 = uVar23 >> 0x10 | uVar23 << 0x10;
          uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
          uVar79 = uVar39 + uVar79;
          iVar63 = iVar63 + -1;
          uVar76 = uVar61 + uVar76;
          uVar74 = uVar75 + uVar74;
          uVar56 = uVar79 ^ uVar64;
          uVar42 = uVar76 ^ uVar41;
          uVar23 = uVar74 ^ uVar67;
          uVar88 = uVar22 + uVar88;
          uVar65 = uVar56 >> 0x14 | uVar56 << 0xc;
          uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
          uVar56 = uVar88 ^ uVar47;
          uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
          uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
          uVar71 = uVar65 + uVar71 + uVar64;
          uVar44 = uVar42 + uVar44 + uVar41;
          uVar62 = uVar23 + uVar62 + uVar67;
          uVar68 = uVar56 + uVar68 + uVar47;
          uVar39 = uVar71 ^ uVar39;
          uVar61 = uVar44 ^ uVar61;
          uVar75 = uVar62 ^ uVar75;
          uVar67 = uVar39 >> 0x18 | uVar39 << 8;
          uVar22 = uVar68 ^ uVar22;
          uVar41 = uVar61 >> 0x18 | uVar61 << 8;
          uVar47 = uVar75 >> 0x18 | uVar75 << 8;
          uVar22 = uVar22 >> 0x18 | uVar22 << 8;
          uVar79 = uVar67 + uVar79;
          uVar76 = uVar41 + uVar76;
          uVar74 = uVar47 + uVar74;
          uVar65 = uVar79 ^ uVar65;
          uVar42 = uVar76 ^ uVar42;
          uVar23 = uVar74 ^ uVar23;
          uVar88 = uVar22 + uVar88;
          uVar42 = uVar42 >> 0x19 | uVar42 << 7;
          uVar23 = uVar23 >> 0x19 | uVar23 << 7;
          uVar56 = uVar88 ^ uVar56;
          uVar64 = uVar65 >> 0x19 | uVar65 << 7;
          uVar56 = uVar56 >> 0x19 | uVar56 << 7;
          uVar71 = uVar42 + uVar71;
          uVar44 = uVar23 + uVar44;
          uVar62 = uVar56 + uVar62;
          uVar68 = uVar68 + uVar64;
          uVar22 = uVar22 ^ uVar71;
          uVar67 = uVar44 ^ uVar67;
          uVar41 = uVar62 ^ uVar41;
          uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
          uVar47 = uVar68 ^ uVar47;
          uVar67 = uVar67 >> 0x10 | uVar67 << 0x10;
          uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
          uVar47 = uVar47 >> 0x10 | uVar47 << 0x10;
          uVar74 = uVar22 + uVar74;
          uVar88 = uVar67 + uVar88;
          uVar79 = uVar41 + uVar79;
          uVar42 = uVar74 ^ uVar42;
          uVar23 = uVar88 ^ uVar23;
          uVar76 = uVar47 + uVar76;
          uVar56 = uVar79 ^ uVar56;
          uVar39 = uVar42 >> 0x14 | uVar42 << 0xc;
          uVar61 = uVar23 >> 0x14 | uVar23 << 0xc;
          uVar64 = uVar76 ^ uVar64;
          uVar75 = uVar56 >> 0x14 | uVar56 << 0xc;
          uVar64 = uVar64 >> 0x14 | uVar64 << 0xc;
          uVar71 = uVar39 + uVar71;
          uVar44 = uVar61 + uVar44;
          uVar62 = uVar75 + uVar62;
          uVar68 = uVar64 + uVar68;
          uVar22 = uVar71 ^ uVar22;
          uVar67 = uVar44 ^ uVar67;
          uVar41 = uVar62 ^ uVar41;
          uVar22 = uVar22 >> 0x18 | uVar22 << 8;
          uVar47 = uVar68 ^ uVar47;
          uVar56 = uVar67 >> 0x18 | uVar67 << 8;
          uVar42 = uVar41 >> 0x18 | uVar41 << 8;
          uVar23 = uVar47 >> 0x18 | uVar47 << 8;
          uVar74 = uVar22 + uVar74;
          uVar88 = uVar56 + uVar88;
          uVar79 = uVar42 + uVar79;
          uVar39 = uVar74 ^ uVar39;
          uVar61 = uVar88 ^ uVar61;
          uVar76 = uVar23 + uVar76;
          uVar75 = uVar79 ^ uVar75;
          uVar67 = uVar61 >> 0x19 | uVar61 << 7;
          uVar64 = uVar76 ^ uVar64;
          uVar41 = uVar39 >> 0x19 | uVar39 << 7;
          uVar47 = uVar75 >> 0x19 | uVar75 << 7;
          uVar64 = uVar64 >> 0x19 | uVar64 << 7;
        } while (iVar63 != 0);
        iVar27 = uVar71 + 0x61707865;
        iVar63 = uVar44 + 0x3320646e;
        auVar15[4] = (char)iVar27;
        auVar15._0_4_ = iVar27;
        auVar15[5] = (char)((uint)iVar27 >> 8);
        auVar15[6] = (char)((uint)iVar27 >> 0x10);
        auVar15[7] = (char)((uint)iVar27 >> 0x18);
        auVar15._8_4_ = iVar27;
        auVar15._12_4_ = iVar27;
        auVar95 = NEON_ushl(auVar15,ZEXT816(0xffffffe8fffffff0),4);
        local_d0._0_6_ = (uint6)(byte)((byte)((uint)iVar63 >> 8) ^ 0x5c) << 0x28;
        local_d0 = CONCAT26(0x53,(int6)local_d0);
        local_d0._0_6_ = (uint6)(CONCAT31(local_d0._5_3_,(char)iVar63) ^ 0x34) << 0x20;
        local_d0 = (ulong)CONCAT34((int3)(CONCAT16((char)((uint)iVar63 >> 0x10),(int6)local_d0) >>
                                         0x20),
                                   CONCAT13(auVar95[4],CONCAT12(auVar95[0],(short)iVar27))) ^
                   0x53000005888d52;
        if (((int)uVar25 < 0) || (*(long *)(param_1 + 0x172) == *(long *)(param_1 + 0x174))) {
LAB_0069725c:
          if (*(long *)(param_1 + 0x24) == *(long *)(param_1 + 0x26)) {
            local_118c = 0;
          }
          else {
            local_118c = *(undefined4 *)(*(long *)(param_1 + 0x26) + -0x14);
          }
          FUN_005e3020(&local_11a0,param_1);
          local_e78 = (long *)&local_118c;
          puStack_11c8 = (uint *)&local_190;
          uVar74 = *param_2;
          local_11b0 = &local_e80;
                    /* try { // try from 006972d4 to 006972f3 has its CatchHandler @ 0069b7cc */
          local_11d0 = param_1;
          local_11c0 = param_2;
          local_11b8 = param_6;
          local_e80 = &local_11a0;
          local_e70 = param_1;
          FUN_0069c1cc(&local_11d8,&local_11d0,uVar74,param_3,param_4,param_5,1);
          lVar51 = CONCAT44(uStack_11d4,local_11d8);
          if (lVar51 != 0) {
            uVar47 = 0x93ad20e9;
            uVar56 = 0;
            uVar22 = 0xb;
            uVar23 = 0x33b655fd;
            uVar42 = 0x349647df;
            iVar27 = 10;
            uVar71 = 0x61707865;
            uVar44 = 0x3320646e;
            uVar62 = 0x79622d32;
            uVar68 = 0x6b206574;
            uVar41 = uVar26;
            uVar79 = uVar81;
            uVar74 = uVar45;
            uVar88 = uVar46;
            uVar76 = uVar43;
            uVar67 = uVar48;
            uVar64 = uVar94;
            do {
              uVar56 = uVar56 ^ uVar71 + uVar64;
              uVar42 = uVar42 ^ uVar44 + uVar41;
              uVar23 = uVar23 ^ uVar62 + uVar67;
              uVar25 = uVar56 >> 0x10 | uVar56 << 0x10;
              uVar22 = uVar22 ^ uVar68 + uVar47;
              uVar39 = uVar42 >> 0x10 | uVar42 << 0x10;
              uVar61 = uVar23 >> 0x10 | uVar23 << 0x10;
              uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
              uVar79 = uVar25 + uVar79;
              iVar27 = iVar27 + -1;
              uVar76 = uVar39 + uVar76;
              uVar74 = uVar61 + uVar74;
              uVar56 = uVar79 ^ uVar64;
              uVar42 = uVar76 ^ uVar41;
              uVar23 = uVar74 ^ uVar67;
              uVar88 = uVar22 + uVar88;
              uVar75 = uVar56 >> 0x14 | uVar56 << 0xc;
              uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
              uVar56 = uVar88 ^ uVar47;
              uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
              uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
              uVar71 = uVar75 + uVar71 + uVar64;
              uVar44 = uVar42 + uVar44 + uVar41;
              uVar62 = uVar23 + uVar62 + uVar67;
              uVar68 = uVar56 + uVar68 + uVar47;
              uVar25 = uVar71 ^ uVar25;
              uVar39 = uVar44 ^ uVar39;
              uVar61 = uVar62 ^ uVar61;
              uVar67 = uVar25 >> 0x18 | uVar25 << 8;
              uVar22 = uVar68 ^ uVar22;
              uVar41 = uVar39 >> 0x18 | uVar39 << 8;
              uVar47 = uVar61 >> 0x18 | uVar61 << 8;
              uVar22 = uVar22 >> 0x18 | uVar22 << 8;
              uVar79 = uVar67 + uVar79;
              uVar76 = uVar41 + uVar76;
              uVar74 = uVar47 + uVar74;
              uVar75 = uVar79 ^ uVar75;
              uVar42 = uVar76 ^ uVar42;
              uVar23 = uVar74 ^ uVar23;
              uVar88 = uVar22 + uVar88;
              uVar42 = uVar42 >> 0x19 | uVar42 << 7;
              uVar23 = uVar23 >> 0x19 | uVar23 << 7;
              uVar56 = uVar88 ^ uVar56;
              uVar64 = uVar75 >> 0x19 | uVar75 << 7;
              uVar56 = uVar56 >> 0x19 | uVar56 << 7;
              uVar71 = uVar42 + uVar71;
              uVar44 = uVar23 + uVar44;
              uVar62 = uVar56 + uVar62;
              uVar68 = uVar68 + uVar64;
              uVar22 = uVar22 ^ uVar71;
              uVar67 = uVar44 ^ uVar67;
              uVar41 = uVar62 ^ uVar41;
              uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
              uVar47 = uVar68 ^ uVar47;
              uVar67 = uVar67 >> 0x10 | uVar67 << 0x10;
              uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
              uVar47 = uVar47 >> 0x10 | uVar47 << 0x10;
              uVar74 = uVar22 + uVar74;
              uVar88 = uVar67 + uVar88;
              uVar79 = uVar41 + uVar79;
              uVar42 = uVar74 ^ uVar42;
              uVar23 = uVar88 ^ uVar23;
              uVar76 = uVar47 + uVar76;
              uVar56 = uVar79 ^ uVar56;
              uVar25 = uVar42 >> 0x14 | uVar42 << 0xc;
              uVar39 = uVar23 >> 0x14 | uVar23 << 0xc;
              uVar64 = uVar76 ^ uVar64;
              uVar61 = uVar56 >> 0x14 | uVar56 << 0xc;
              uVar64 = uVar64 >> 0x14 | uVar64 << 0xc;
              uVar71 = uVar25 + uVar71;
              uVar44 = uVar39 + uVar44;
              uVar62 = uVar61 + uVar62;
              uVar68 = uVar64 + uVar68;
              uVar22 = uVar71 ^ uVar22;
              uVar67 = uVar44 ^ uVar67;
              uVar41 = uVar62 ^ uVar41;
              uVar22 = uVar22 >> 0x18 | uVar22 << 8;
              uVar47 = uVar68 ^ uVar47;
              uVar56 = uVar67 >> 0x18 | uVar67 << 8;
              uVar42 = uVar41 >> 0x18 | uVar41 << 8;
              uVar23 = uVar47 >> 0x18 | uVar47 << 8;
              uVar74 = uVar22 + uVar74;
              uVar88 = uVar56 + uVar88;
              uVar79 = uVar42 + uVar79;
              uVar25 = uVar74 ^ uVar25;
              uVar39 = uVar88 ^ uVar39;
              uVar76 = uVar23 + uVar76;
              uVar61 = uVar79 ^ uVar61;
              uVar67 = uVar39 >> 0x19 | uVar39 << 7;
              uVar64 = uVar76 ^ uVar64;
              uVar41 = uVar25 >> 0x19 | uVar25 << 7;
              uVar47 = uVar61 >> 0x19 | uVar61 << 7;
              uVar64 = uVar64 >> 0x19 | uVar64 << 7;
            } while (iVar27 != 0);
            iVar27 = uVar62 + 0x79622d32;
            iVar63 = uVar44 + 0x3320646e;
            auVar16[4] = (char)iVar27;
            auVar16._0_4_ = iVar27;
            auVar16[5] = (char)((uint)iVar27 >> 8);
            auVar16[6] = (char)((uint)iVar27 >> 0x10);
            auVar16[7] = (char)((uint)iVar27 >> 0x18);
            auVar16._8_4_ = iVar27;
            auVar16._12_4_ = iVar27;
            auVar95 = NEON_ushl(auVar16,ZEXT816(0xffffffe8fffffff0),4);
            local_100 = CONCAT17((char)((uint)iVar63 >> 0x18),
                                 CONCAT16((char)((uint)iVar63 >> 0x10),
                                          CONCAT15((char)((uint)iVar63 >> 8),
                                                   CONCAT14((char)iVar63,uVar71 + 0x61707865)))) ^
                        0xf7a54a24034ade00;
            uStack_f8 = (ulong)(CONCAT34((int3)uVar68 + 0x206574,
                                         CONCAT13(auVar95[4],CONCAT12(auVar95[0],(short)iVar27))) ^
                               0xf000000000) ^ 0x238a004806263b;
            if ((*(byte *)(lVar51 + 0x139) & 1) == 0) {
                    /* try { // try from 00697fe4 to 00697ff3 has its CatchHandler @ 0069b740 */
              FUN_006ba668(param_1,lVar51);
                    /* try { // try from 00697ffc to 0069800b has its CatchHandler @ 0069b724 */
              FUN_005d6470(&local_2f8,param_1);
                    /* try { // try from 00698010 to 00698017 has its CatchHandler @ 0069b700 */
              uVar28 = FUN_00860984(0x168);
              FUN_0069bc30(uVar28,&local_2f8);
              local_11f8 = uVar28;
              FUN_0069bf34(&local_2f8);
                    /* try { // try from 00698044 to 0069804b has its CatchHandler @ 0069b6d0 */
              FUN_0069feb4(&local_1200,local_11f8);
                    /* try { // try from 0069804c to 00698053 has its CatchHandler @ 0069b684 */
              local_1208 = (long *)FUN_00860984(0x20);
              lVar96 = *(long *)(lVar51 + 0xf0);
              local_1208[1] = *(long *)(lVar51 + 0xf8);
              *local_1208 = lVar96;
              local_1208[2] = *(long *)(lVar51 + 0x100);
              *(undefined8 *)(lVar51 + 0xf0) = 0;
              *(undefined8 *)(lVar51 + 0xf8) = 0;
              *(undefined8 *)(lVar51 + 0x100) = 0;
              lVar96 = *param_4;
              lVar97 = param_4[1];
              local_1208[3] = *(long *)(lVar51 + 0x108);
              local_2f8 = (long **)CONCAT71(local_2f8._1_7_,1);
                    /* try { // try from 006980a8 to 006980b7 has its CatchHandler @ 0069b66c */
              FUN_005d47f4(&local_e98,(lVar97 - lVar96 >> 3) * 0x34f72c234f72c235,&local_2f8);
              lVar51 = param_5[3];
              auVar95 = *(undefined1 (*) [16])(param_5 + 5);
              if (param_5[6] != 0) {
                FUN_0085c940(1,param_5[6] + 8);
              }
              lVar96 = CONCAT44(uStack_11d4,local_11d8);
              iVar27 = (int)((ulong)lVar51 >> 0x20) + 1;
              pplStack_f88 = (long **)0x0;
              local_f90 = (long **)0x0;
              local_f80 = (uint *)0x0;
              local_f78 = (uint *)CONCAT17((char)((uint)iVar27 >> 0x18),
                                           CONCAT16((char)((uint)iVar27 >> 0x10),
                                                    CONCAT15((char)((uint)iVar27 >> 8),
                                                             CONCAT14((char)iVar27,(int)lVar51))));
              local_f70 = (uint **)((ulong)local_f70 & 0xffffffffffffff00);
              uStack_f68 = auVar95._0_8_;
                    /* try { // try from 0069810c to 00698137 has its CatchHandler @ 0069b8c4 */
              plStack_f60 = auVar95._8_8_;
              FUN_00658000(param_1,*(undefined4 *)(lVar96 + 0xe8),*(undefined4 *)(lVar96 + 0x128),
                           local_1208,&local_f90,param_6,0);
              FUN_005d6b50(param_1,local_11f8);
              FUN_0069fffc(auStack_898,local_1200);
                    /* try { // try from 00698138 to 00698147 has its CatchHandler @ 0069b620 */
              FUN_005d7154(param_1,auStack_898);
              FUN_0069bf34(auStack_898);
                    /* try { // try from 00698150 to 00698163 has its CatchHandler @ 0069b618 */
              FUN_0060a64c(&local_140,param_1,lVar96,0);
                    /* try { // try from 00698164 to 00698177 has its CatchHandler @ 0069b5d0 */
              FUN_00406950(&local_10a0,&DAT_0014ff34,&local_140);
                    /* try { // try from 00698178 to 0069818b has its CatchHandler @ 0069b5a8 */
              FUN_00311508(&local_2f8,&local_10a0,&local_150);
                    /* try { // try from 0069818c to 0069819b has its CatchHandler @ 0069b564 */
              FUN_005dafcc(param_5,&local_2f8);
              if (((ulong)local_2f8 & 1) != 0) {
                free(pvStack_2e8);
              }
              if (((ulong)local_10a0 & 1) != 0) {
                free(local_1090);
              }
              if (((ulong)local_140 & 1) != 0) {
                free((void *)CONCAT62(uStack_12e,local_130));
              }
              if (((ulong)local_f70 & 1) == 0) {
                    /* try { // try from 006983d0 to 006983df has its CatchHandler @ 0069b360 */
                FUN_0029a058(&local_2f8,&local_100);
                    /* try { // try from 006983e0 to 006983ef has its CatchHandler @ 0069b340 */
                FUN_005dafcc(&local_f90,&local_2f8);
                if (((ulong)local_2f8 & 1) != 0) {
                  free(pvStack_2e8);
                }
              }
                    /* try { // try from 00698410 to 0069841b has its CatchHandler @ 0069b8c4 */
              FUN_00662260(param_5,&local_f90);
              bVar4 = *(byte *)(lVar96 + 0x138);
                    /* try { // try from 00698424 to 0069842f has its CatchHandler @ 0069b544 */
              FUN_00692b10(&local_1228,param_4);
              lVar51 = param_5[3];
              auVar95 = *(undefined1 (*) [16])(param_5 + 5);
              uStack_1070 = auVar95._8_8_;
              if (param_5[6] != 0) {
                FUN_0085c940(1,param_5[6] + 8);
              }
              iVar63 = (int)((ulong)lVar51 >> 0x20) + 1;
              uVar76 = 0;
              uVar62 = 0;
              uVar44 = 0x8e4c935f;
              uVar71 = 0x6047d265;
              iVar27 = 10;
              uVar79 = 0x6b206574;
              uVar88 = 0x79622d32;
              uVar74 = 0x3320646e;
              puStack_1098 = (uint *)0x0;
              local_10a0 = (uint *)0x0;
              local_1090 = (uint **)0x0;
              local_1088 = (long *)CONCAT17((char)((uint)iVar63 >> 0x18),
                                            CONCAT16((char)((uint)iVar63 >> 0x10),
                                                     CONCAT15((char)((uint)iVar63 >> 8),
                                                              CONCAT14((char)iVar63,(int)lVar51))));
              local_1080 = 0;
              local_1078 = auVar95._0_8_;
              do {
                uVar76 = uVar76 ^ uVar77 + uVar94;
                uVar71 = uVar71 ^ uVar74 + uVar26;
                uVar44 = uVar44 ^ uVar88 + uVar48;
                uVar42 = uVar76 >> 0x10 | uVar76 << 0x10;
                uVar62 = uVar62 ^ uVar79 + uVar80;
                uVar68 = uVar71 >> 0x10 | uVar71 << 0x10;
                uVar56 = uVar44 >> 0x10 | uVar44 << 0x10;
                uVar62 = uVar62 >> 0x10 | uVar62 << 0x10;
                uVar81 = uVar42 + uVar81;
                iVar27 = iVar27 + -1;
                uVar43 = uVar68 + uVar43;
                uVar45 = uVar56 + uVar45;
                uVar76 = uVar81 ^ uVar94;
                uVar46 = uVar62 + uVar46;
                uVar71 = uVar43 ^ uVar26;
                uVar44 = uVar45 ^ uVar48;
                uVar23 = uVar76 >> 0x14 | uVar76 << 0xc;
                uVar76 = uVar46 ^ uVar80;
                uVar71 = uVar71 >> 0x14 | uVar71 << 0xc;
                uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
                uVar76 = uVar76 >> 0x14 | uVar76 << 0xc;
                uVar74 = uVar71 + uVar74 + uVar26;
                uVar77 = uVar23 + uVar77 + uVar94;
                uVar88 = uVar44 + uVar88 + uVar48;
                uVar79 = uVar76 + uVar79 + uVar80;
                uVar68 = uVar74 ^ uVar68;
                uVar56 = uVar88 ^ uVar56;
                uVar62 = uVar79 ^ uVar62;
                uVar42 = uVar77 ^ uVar42;
                uVar48 = uVar68 >> 0x18 | uVar68 << 8;
                uVar94 = uVar56 >> 0x18 | uVar56 << 8;
                uVar26 = uVar62 >> 0x18 | uVar62 << 8;
                uVar80 = uVar42 >> 0x18 | uVar42 << 8;
                uVar43 = uVar48 + uVar43;
                uVar45 = uVar94 + uVar45;
                uVar46 = uVar26 + uVar46;
                uVar81 = uVar80 + uVar81;
                uVar71 = uVar43 ^ uVar71;
                uVar44 = uVar45 ^ uVar44;
                uVar76 = uVar46 ^ uVar76;
                uVar23 = uVar81 ^ uVar23;
                uVar71 = uVar71 >> 0x19 | uVar71 << 7;
                uVar44 = uVar44 >> 0x19 | uVar44 << 7;
                uVar76 = uVar76 >> 0x19 | uVar76 << 7;
                uVar62 = uVar23 >> 0x19 | uVar23 << 7;
                uVar77 = uVar71 + uVar77;
                uVar74 = uVar44 + uVar74;
                uVar88 = uVar76 + uVar88;
                uVar79 = uVar79 + uVar62;
                uVar26 = uVar26 ^ uVar77;
                uVar80 = uVar74 ^ uVar80;
                uVar48 = uVar88 ^ uVar48;
                uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
                uVar94 = uVar79 ^ uVar94;
                uVar80 = uVar80 >> 0x10 | uVar80 << 0x10;
                uVar48 = uVar48 >> 0x10 | uVar48 << 0x10;
                uVar94 = uVar94 >> 0x10 | uVar94 << 0x10;
                uVar45 = uVar26 + uVar45;
                uVar46 = uVar80 + uVar46;
                uVar81 = uVar48 + uVar81;
                uVar71 = uVar45 ^ uVar71;
                uVar44 = uVar46 ^ uVar44;
                uVar76 = uVar81 ^ uVar76;
                uVar43 = uVar94 + uVar43;
                uVar68 = uVar71 >> 0x14 | uVar71 << 0xc;
                uVar62 = uVar43 ^ uVar62;
                uVar56 = uVar44 >> 0x14 | uVar44 << 0xc;
                uVar42 = uVar76 >> 0x14 | uVar76 << 0xc;
                uVar23 = uVar62 >> 0x14 | uVar62 << 0xc;
                uVar77 = uVar68 + uVar77;
                uVar74 = uVar56 + uVar74;
                uVar88 = uVar42 + uVar88;
                uVar26 = uVar77 ^ uVar26;
                uVar79 = uVar23 + uVar79;
                uVar80 = uVar74 ^ uVar80;
                uVar48 = uVar88 ^ uVar48;
                uVar62 = uVar26 >> 0x18 | uVar26 << 8;
                uVar94 = uVar79 ^ uVar94;
                uVar76 = uVar80 >> 0x18 | uVar80 << 8;
                uVar71 = uVar48 >> 0x18 | uVar48 << 8;
                uVar44 = uVar94 >> 0x18 | uVar94 << 8;
                uVar45 = uVar62 + uVar45;
                uVar46 = uVar76 + uVar46;
                uVar81 = uVar71 + uVar81;
                uVar68 = uVar45 ^ uVar68;
                uVar43 = uVar44 + uVar43;
                uVar56 = uVar46 ^ uVar56;
                uVar42 = uVar81 ^ uVar42;
                uVar26 = uVar68 >> 0x19 | uVar68 << 7;
                uVar23 = uVar43 ^ uVar23;
                uVar48 = uVar56 >> 0x19 | uVar56 << 7;
                uVar80 = uVar42 >> 0x19 | uVar42 << 7;
                uVar94 = uVar23 >> 0x19 | uVar23 << 7;
              } while (iVar27 != 0);
              iVar27 = uVar77 + 0x61707865;
              iVar63 = uVar74 + 0x3320646e;
              auVar19[4] = (char)iVar27;
              auVar19._0_4_ = iVar27;
              auVar19[5] = (char)((uint)iVar27 >> 8);
              auVar19[6] = (char)((uint)iVar27 >> 0x10);
              auVar19[7] = (char)((uint)iVar27 >> 0x18);
              auVar19._8_4_ = iVar27;
              auVar19._12_4_ = iVar27;
              auVar95 = NEON_ushl(auVar19,ZEXT816(0xffffffe8fffffff0),4);
              local_90._0_6_ = (uint6)(byte)((byte)((uint)iVar63 >> 8) ^ 0x4f) << 0x28;
              local_90 = CONCAT26(0xd8,(int6)local_90);
              local_90._0_6_ = (uint6)(CONCAT31(local_90._5_3_,(char)iVar63) ^ 0xa7) << 0x20;
              local_90 = (ulong)CONCAT34((int3)(CONCAT16((char)((uint)iVar63 >> 0x10),(int6)local_90
                                                        ) >> 0x20),
                                         CONCAT13(auVar95[4],CONCAT12(auVar95[0],(short)iVar27))) ^
                         0xd800002fa358e5;
              if ((*(byte *)(lVar96 + 0x138) & 1) != 0) {
                uVar74 = *(uint *)(CONCAT44(uStack_11d4,local_11d8) + 0x130);
                local_12c0 = *(uint *)(CONCAT44(uStack_11d4,local_11d8) + 0x134);
                    /* try { // try from 006986ec to 006986f7 has its CatchHandler @ 0069b33c */
                FUN_00692b10(&local_1230,param_4);
                uVar28 = 0;
LAB_00698718:
                    /* try { // try from 00698720 to 00698727 has its CatchHandler @ 0069b900 */
                uVar91 = FUN_00521fd4(*(undefined8 *)param_1,1,param_1[8]);
                plVar66 = local_1230;
                if (((uVar91 & 1) != 0) && ((param_1[0x167] & 1) == 0)) {
                  lVar51 = *param_5;
                  lVar96 = param_5[1];
                  lVar97 = param_5[4];
                  uVar38 = *(undefined8 *)(param_5[5] + 8);
                  uVar5 = *(undefined1 *)(param_5[5] + 0x10);
                    /* try { // try from 0069874c to 00698753 has its CatchHandler @ 0069b8fc */
                  plVar36 = (long *)FUN_00860984(0x20);
                  *plVar36 = 0;
                  plVar36[1] = 0;
                  plVar36[2] = 0;
                    /* try { // try from 00698780 to 00698783 has its CatchHandler @ 0069b8e8 */
                  FUN_00654dd0();
                  lVar52 = param_5[6];
                  lVar98 = param_5[3];
                  auVar95 = *(undefined1 (*) [16])(param_5 + 5);
                  plVar36[3] = plVar66[3];
                  plVar66 = auVar95._8_8_;
                  local_1238 = plVar36;
                  if (lVar52 != 0) {
                    FUN_0085c940(1,lVar52 + 8);
                  }
                  iVar27 = (int)((ulong)lVar98 >> 0x20) + 1;
                  local_140 = (byte *)0x0;
                  uStack_138 = 0;
                  uStack_136 = 0;
                  local_130 = 0;
                  uStack_12e = 0;
                  local_128 = (byte)lVar98;
                  uStack_127 = (undefined1)((ulong)lVar98 >> 8);
                  uStack_126 = (undefined6)
                               (CONCAT17((char)((uint)iVar27 >> 0x18),
                                         CONCAT16((char)((uint)iVar27 >> 0x10),
                                                  CONCAT15((char)((uint)iVar27 >> 8),
                                                           CONCAT14((char)iVar27,(int)lVar98)))) >>
                               0x10);
                  local_120 = 0;
                  local_118 = auVar95._0_8_;
                  local_1248 = 0;
                  local_123c = uVar74;
                  plStack_110 = plVar66;
                  if (uVar74 < local_12c0) {
                    uVar26 = 0;
                    /* try { // try from 0069880c to 00698813 has its CatchHandler @ 0069b9f8 */
                    while (((uVar26 < 0x40 && ((param_1[0x167] & 1) == 0)) &&
                           (uVar91 = FUN_00521fd4(*(undefined8 *)param_1,1,param_1[8]),
                           (uVar91 & 1) != 0))) {
                      uVar91 = (ulong)local_123c;
                      if ((uVar91 < (ulong)(*(long *)(param_1 + 0x2c) - *(long *)(param_1 + 0x2a) >>
                                           2)) &&
                         (uVar45 = *(uint *)(*(long *)(param_1 + 0x2a) + uVar91 * 4),
                         uVar45 != 0xffffffff)) {
                        lVar52 = *(long *)(param_1 + 0x24) + (ulong)uVar45 * 0x18;
                      }
                      else {
                        lVar52 = 0;
                      }
                    /* try { // try from 00698864 to 00698a47 has its CatchHandler @ 0069ba28 */
                      FUN_0063c208(param_1,uVar91,local_1238,&local_140);
                      if (((local_120 & 1) != 0) ||
                         (((lVar52 != 0 && (*(int *)(lVar52 + 8) != 0x46)) &&
                          ((uVar91 = FUN_00639b78(param_1), (uVar91 & 1) != 0 ||
                           ((*(uint *)(lVar52 + 8) | 2) == 0x5a)))))) break;
                      uVar34 = *(ulong *)(param_1 + 0x104);
                      uVar91 = (ulong)local_123c;
                      if (uVar34 != 0) {
                        uVar69 = uVar34 - 1;
                        uVar45 = (uint)uVar34;
                        if ((uVar34 & uVar69) == 0) {
                          uVar58 = (ulong)(uVar45 - 1 & local_123c);
                        }
                        else {
                          uVar58 = uVar91;
                          if (uVar34 <= uVar91) {
                            uVar46 = 0;
                            if (uVar45 != 0) {
                              uVar46 = local_123c / uVar45;
                            }
                            uVar58 = (ulong)(local_123c - uVar46 * uVar45);
                          }
                        }
                        plVar66 = *(long **)(*(long *)(param_1 + 0x102) + uVar58 * 8);
                        if ((plVar66 != (long *)0x0) &&
                           (plVar66 = (long *)*plVar66, plVar66 != (long *)0x0)) {
                          if ((uVar34 & uVar69) == 0) {
                            do {
                              if (plVar66[1] == uVar91) {
                                if (*(uint *)(plVar66 + 2) == local_123c) goto LAB_00698c2c;
                              }
                              else if ((plVar66[1] & uVar69) != uVar58) break;
                              plVar66 = (long *)*plVar66;
                            } while (plVar66 != (long *)0x0);
                          }
                          else {
                            do {
                              uVar69 = plVar66[1];
                              if (uVar69 == uVar91) {
                                if (*(uint *)(plVar66 + 2) == local_123c) goto LAB_00698c2c;
                              }
                              else {
                                if (uVar34 <= uVar69) {
                                  uVar10 = 0;
                                  if (uVar34 != 0) {
                                    uVar10 = uVar69 / uVar34;
                                  }
                                  uVar69 = uVar69 - uVar10 * uVar34;
                                }
                                if (uVar69 != uVar58) break;
                              }
                              plVar66 = (long *)*plVar66;
                            } while (plVar66 != (long *)0x0);
                          }
                        }
                      }
                      uVar34 = *(ulong *)(param_1 + 0x122);
                      if (uVar34 != 0) {
                        uVar69 = uVar34 - 1;
                        uVar45 = (uint)uVar34;
                        if ((uVar34 & uVar69) == 0) {
                          uVar58 = (ulong)(uVar45 - 1 & local_123c);
                        }
                        else {
                          uVar58 = uVar91;
                          if (uVar34 <= uVar91) {
                            uVar46 = 0;
                            if (uVar45 != 0) {
                              uVar46 = local_123c / uVar45;
                            }
                            uVar58 = (ulong)(local_123c - uVar46 * uVar45);
                          }
                        }
                        plVar66 = *(long **)(*(long *)(param_1 + 0x120) + uVar58 * 8);
                        if ((plVar66 != (long *)0x0) &&
                           (plVar66 = (long *)*plVar66, plVar66 != (long *)0x0)) {
                          if ((uVar34 & uVar69) == 0) {
                            do {
                              if (plVar66[1] == uVar91) {
                                if (*(uint *)(plVar66 + 2) == local_123c) goto LAB_00698c2c;
                              }
                              else if ((plVar66[1] & uVar69) != uVar58) break;
                              plVar66 = (long *)*plVar66;
                            } while (plVar66 != (long *)0x0);
                          }
                          else {
                            do {
                              uVar69 = plVar66[1];
                              if (uVar69 == uVar91) {
                                if (*(uint *)(plVar66 + 2) == local_123c) goto LAB_00698c2c;
                              }
                              else {
                                if (uVar34 <= uVar69) {
                                  uVar10 = 0;
                                  if (uVar34 != 0) {
                                    uVar10 = uVar69 / uVar34;
                                  }
                                  uVar69 = uVar69 - uVar10 * uVar34;
                                }
                                if (uVar69 != uVar58) break;
                              }
                              plVar66 = (long *)*plVar66;
                            } while (plVar66 != (long *)0x0);
                          }
                        }
                      }
                      uVar91 = FUN_006848d8(param_1,&local_123c,local_12c0,local_1238,&local_140);
                      if ((uVar91 & 1) == 0) {
                        if ((((ulong)(*(long *)(param_1 + 0x2c) - *(long *)(param_1 + 0x2a) >> 2) <=
                              (ulong)local_123c) ||
                            (uVar45 = *(uint *)(*(long *)(param_1 + 0x2a) + (ulong)local_123c * 4),
                            uVar45 == 0xffffffff)) ||
                           (lVar52 = *(long *)(param_1 + 0x24), lVar52 == 0)) break;
                    /* try { // try from 00698a9c to 00698c03 has its CatchHandler @ 0069b91c */
                        uVar91 = FUN_0067f2c0(param_1,&local_123c,local_12c0,local_1238,&local_140);
                        if ((uVar91 & 1) != 0) goto joined_r0x00698ab8;
                        puVar49 = (undefined4 *)(lVar52 + (ulong)uVar45 * 0x18);
                        uVar91 = FUN_007e21dc(puVar49[2]);
                        uVar45 = puVar49[2];
                        if ((uVar91 & 1) != 0) {
                          if ((((5 < uVar45 - 0x1b) ||
                               ((uint)*(byte *)(puVar49 + 4) != ((uint)puVar49[3] >> 8 & 0xff))) ||
                              (*(int *)(*local_1238 + ((ulong)((uint)puVar49[3] >> 8) & 0xff) * 0xe8
                                       ) - 1U < 5)) &&
                             (FUN_005de210(param_1,puVar49,local_1238,&local_140),
                             (local_120 & 1) == 0)) {
                            uVar91 = FUN_006e65a0(param_1,&local_123c,local_12c0,local_1238,
                                                  &local_140);
                            if ((((uVar91 & 1) != 0) ||
                                (uVar91 = FUN_00760e84(param_1,&local_123c,local_12c0,local_1238,
                                                       &local_140), (uVar91 & 1) != 0)) ||
                               (uVar91 = FUN_00774450(param_1,&local_123c,local_12c0,local_1238,
                                                      &local_140), (uVar91 & 1) != 0))
                            goto joined_r0x00698ab8;
                    /* try { // try from 00698dac to 00698daf has its CatchHandler @ 0069ae28 */
                            uVar26 = FUN_005780d4(puVar49[3],*puVar49);
                            if (uVar26 != puVar49[1]) {
                              if (((int)uVar26 < 0) || ((param_6[0x12] & 1) == 0))
                              goto LAB_00698e2c;
                    /* try { // try from 00698de4 to 00698e27 has its CatchHandler @ 0069add4 */
                              if ((uVar26 != param_6[2]) &&
                                 ((uVar26 <= param_6[2] ||
                                  (uVar91 = FUN_006c88a4(param_1,uVar26), (uVar91 & 1) == 0)))) {
                                puVar59 = *(uint **)(param_6 + 10);
                                goto joined_r0x00698e00;
                              }
                            }
                          }
                          break;
                        }
                        if (uVar45 < 0x3e) {
                          if ((ulong)uVar45 != 3) {
                            if ((1L << ((ulong)uVar45 & 0x3f) & 0x2f00000001c00000U) == 0)
                            goto LAB_00698bc8;
                            break;
                          }
                          if (*(char *)((long)puVar49 + 0xf) != '\0') break;
                        }
                        else {
LAB_00698bc8:
                          if ((uVar45 - 0x43 < 0x17) &&
                             ((1 << (ulong)(uVar45 - 0x43 & 0x1f) & 0x400241U) != 0)) break;
                        }
                        uVar91 = FUN_00662ba0(param_1,puVar49,local_1238,&local_140,param_6);
                        if (((uVar91 & 1) == 0) || ((local_120 & 1) != 0)) break;
                        local_123c = puVar49[1];
                      }
                      else {
joined_r0x00698ab8:
                        if ((local_120 & 1) != 0) break;
                      }
                      uVar26 = uVar26 + 1;
                      if (local_12c0 <= local_123c) break;
                    }
                  }
                  goto LAB_00698c2c;
                }
LAB_0069a144:
                if ((bVar4 & 1) != 0) {
                    /* try { // try from 0069a150 to 0069a157 has its CatchHandler @ 0069b3b4 */
                  FUN_0069fffc(auStack_d00,local_1200);
                    /* try { // try from 0069a158 to 0069a163 has its CatchHandler @ 0069b004 */
                  FUN_005d7154(param_1,auStack_d00);
                  FUN_0069bf34(auStack_d00);
                  FUN_006a0430(&local_1228,&local_1230);
                    /* try { // try from 0069a17c to 0069a1a3 has its CatchHandler @ 0069b3b4 */
                  FUN_00658000(param_1,uVar74,local_12c0,local_1228,&local_10a0,param_6,0);
                  FUN_005d6b50(param_1,local_11f8);
                }
                FUN_0067aa98(&local_1230);
              }
              FUN_0069bc30(auStack_e68,local_11f8);
                    /* try { // try from 0069a1b8 to 0069a1c3 has its CatchHandler @ 0069b3fc */
              FUN_005d7154(param_1,auStack_e68);
              FUN_0069bf34(auStack_e68);
              if ((bVar4 & 1) != 0) {
                if ((local_1080 & 1) == 0) {
                    /* try { // try from 0069a1e0 to 0069a1ef has its CatchHandler @ 0069b018 */
                  FUN_0029a058(&local_2f8,&local_100);
                    /* try { // try from 0069a1f0 to 0069a1ff has its CatchHandler @ 0069b014 */
                  FUN_005dafcc(&local_10a0,&local_2f8);
                  if (((ulong)local_2f8 & 1) != 0) {
                    free(pvStack_2e8);
                  }
                }
                    /* try { // try from 0069a22c to 0069a23b has its CatchHandler @ 0069b320 */
                FUN_002ead8c(&local_2f8,
                             (ulong)*(uint *)(param_5 + 3) *
                             (ulong)(*(int *)((long)param_5 + 0x1c) + 1),0x20);
                puVar59 = local_10a0;
                if ((long)puStack_1098 - (long)local_10a0 != 0) {
                  lVar51 = 0x19;
                  uVar28 = 1;
                  do {
                    bVar4 = *(byte *)((long)local_10a0 + lVar51 + -0x19);
                    uVar91 = (ulong)(bVar4 >> 1);
                    if ((bVar4 & 1) != 0) {
                      uVar91 = *(ulong *)((long)local_10a0 + lVar51 + -0x11);
                    }
                    if (uVar91 != 0) {
                      if (3 < *(uint *)(param_5 + 3)) {
                    /* try { // try from 0069a2a8 to 0069a2bf has its CatchHandler @ 0069ae7c */
                        FUN_0037eb18(&local_140,&local_2f8,&DAT_0014ff34);
                        lVar96 = FUN_006a04b8((undefined1 *)((long)puVar59 + lVar51 + -0x19),
                                              &local_140,0);
                        if (((ulong)local_140 & 1) != 0) {
                          free((void *)CONCAT62(uStack_12e,local_130));
                        }
                        if (lVar96 == 0) {
                          local_12c0 = (uint)puStack_1098;
                          uStack_12bc = (undefined4)((ulong)puStack_1098 >> 0x20);
                          uVar91 = ((long)puStack_1098 - (long)local_10a0 >> 3) *
                                   -0x5555555555555555;
                          if (uVar28 < uVar91) {
                            lVar97 = lVar51 + -1;
                            lVar96 = lVar51;
                            uVar34 = uVar28;
                            puVar59 = local_10a0;
                            goto LAB_0069a350;
                          }
                        }
                      }
                      break;
                    }
                    uVar28 = uVar28 + 1;
                    lVar51 = lVar51 + 0x18;
                  } while (((long)puStack_1098 - (long)local_10a0 >> 3) * 0x5555555555555555 +
                           uVar28 != 1);
                }
                goto LAB_0069a5c8;
              }
              goto LAB_0069a630;
            }
            uVar56 = 0;
            uVar22 = 8;
            uVar23 = 0x21d25503;
            uVar42 = 0x31387da7;
            iVar27 = 10;
            uVar44 = 0x61707865;
            uVar71 = 0x3320646e;
            uVar62 = 0x79622d32;
            uVar47 = 0x93ad20e9;
            uVar68 = 0x6b206574;
            uVar79 = uVar81;
            uVar41 = uVar26;
            uVar67 = uVar48;
            uVar74 = uVar45;
            uVar88 = uVar46;
            uVar64 = uVar94;
            uVar76 = uVar43;
            do {
              uVar56 = uVar56 ^ uVar44 + uVar64;
              uVar42 = uVar42 ^ uVar71 + uVar41;
              uVar23 = uVar23 ^ uVar62 + uVar67;
              uVar25 = uVar56 >> 0x10 | uVar56 << 0x10;
              uVar22 = uVar22 ^ uVar68 + uVar47;
              uVar39 = uVar42 >> 0x10 | uVar42 << 0x10;
              uVar61 = uVar23 >> 0x10 | uVar23 << 0x10;
              uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
              uVar79 = uVar25 + uVar79;
              iVar27 = iVar27 + -1;
              uVar76 = uVar39 + uVar76;
              uVar74 = uVar61 + uVar74;
              uVar56 = uVar79 ^ uVar64;
              uVar88 = uVar22 + uVar88;
              uVar42 = uVar76 ^ uVar41;
              uVar23 = uVar74 ^ uVar67;
              uVar75 = uVar56 >> 0x14 | uVar56 << 0xc;
              uVar56 = uVar88 ^ uVar47;
              uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
              uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
              uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
              uVar44 = uVar75 + uVar44 + uVar64;
              uVar71 = uVar42 + uVar71 + uVar41;
              uVar62 = uVar23 + uVar62 + uVar67;
              uVar68 = uVar56 + uVar68 + uVar47;
              uVar25 = uVar44 ^ uVar25;
              uVar39 = uVar71 ^ uVar39;
              uVar61 = uVar62 ^ uVar61;
              uVar22 = uVar68 ^ uVar22;
              uVar67 = uVar25 >> 0x18 | uVar25 << 8;
              uVar41 = uVar39 >> 0x18 | uVar39 << 8;
              uVar47 = uVar61 >> 0x18 | uVar61 << 8;
              uVar22 = uVar22 >> 0x18 | uVar22 << 8;
              uVar79 = uVar67 + uVar79;
              uVar76 = uVar41 + uVar76;
              uVar74 = uVar47 + uVar74;
              uVar88 = uVar22 + uVar88;
              uVar75 = uVar79 ^ uVar75;
              uVar42 = uVar76 ^ uVar42;
              uVar23 = uVar74 ^ uVar23;
              uVar56 = uVar88 ^ uVar56;
              uVar42 = uVar42 >> 0x19 | uVar42 << 7;
              uVar23 = uVar23 >> 0x19 | uVar23 << 7;
              uVar56 = uVar56 >> 0x19 | uVar56 << 7;
              uVar64 = uVar75 >> 0x19 | uVar75 << 7;
              uVar44 = uVar42 + uVar44;
              uVar71 = uVar23 + uVar71;
              uVar62 = uVar56 + uVar62;
              uVar68 = uVar68 + uVar64;
              uVar22 = uVar22 ^ uVar44;
              uVar67 = uVar71 ^ uVar67;
              uVar41 = uVar62 ^ uVar41;
              uVar25 = uVar22 >> 0x10 | uVar22 << 0x10;
              uVar47 = uVar68 ^ uVar47;
              uVar22 = uVar67 >> 0x10 | uVar67 << 0x10;
              uVar67 = uVar41 >> 0x10 | uVar41 << 0x10;
              uVar41 = uVar47 >> 0x10 | uVar47 << 0x10;
              uVar74 = uVar25 + uVar74;
              uVar88 = uVar22 + uVar88;
              uVar79 = uVar67 + uVar79;
              uVar42 = uVar74 ^ uVar42;
              uVar23 = uVar88 ^ uVar23;
              uVar56 = uVar79 ^ uVar56;
              uVar76 = uVar41 + uVar76;
              uVar47 = uVar23 >> 0x14 | uVar23 << 0xc;
              uVar64 = uVar76 ^ uVar64;
              uVar39 = uVar42 >> 0x14 | uVar42 << 0xc;
              uVar61 = uVar56 >> 0x14 | uVar56 << 0xc;
              uVar64 = uVar64 >> 0x14 | uVar64 << 0xc;
              uVar71 = uVar47 + uVar71;
              uVar44 = uVar39 + uVar44;
              uVar62 = uVar61 + uVar62;
              uVar22 = uVar71 ^ uVar22;
              uVar68 = uVar64 + uVar68;
              uVar25 = uVar44 ^ uVar25;
              uVar67 = uVar62 ^ uVar67;
              uVar41 = uVar68 ^ uVar41;
              uVar56 = uVar22 >> 0x18 | uVar22 << 8;
              uVar22 = uVar25 >> 0x18 | uVar25 << 8;
              uVar42 = uVar67 >> 0x18 | uVar67 << 8;
              uVar23 = uVar41 >> 0x18 | uVar41 << 8;
              uVar88 = uVar56 + uVar88;
              uVar74 = uVar22 + uVar74;
              uVar79 = uVar42 + uVar79;
              uVar47 = uVar88 ^ uVar47;
              uVar76 = uVar23 + uVar76;
              uVar39 = uVar74 ^ uVar39;
              uVar61 = uVar79 ^ uVar61;
              uVar67 = uVar47 >> 0x19 | uVar47 << 7;
              uVar64 = uVar76 ^ uVar64;
              uVar41 = uVar39 >> 0x19 | uVar39 << 7;
              uVar47 = uVar61 >> 0x19 | uVar61 << 7;
              uVar64 = uVar64 >> 0x19 | uVar64 << 7;
            } while (iVar27 != 0);
            iVar27 = uVar44 + 0x61707865;
            iVar63 = uVar71 + 0x3320646e;
            auVar17[4] = (char)iVar27;
            auVar17._0_4_ = iVar27;
            auVar17[5] = (char)((uint)iVar27 >> 8);
            auVar17[6] = (char)((uint)iVar27 >> 0x10);
            auVar17[7] = (char)((uint)iVar27 >> 0x18);
            auVar17._8_4_ = iVar27;
            auVar17._12_4_ = iVar27;
            auVar95 = NEON_ushl(auVar17,ZEXT816(0xffffffe8fffffff0),4);
            local_e0._0_6_ = (uint6)(byte)((byte)((uint)iVar63 >> 8) ^ 0x5c) << 0x28;
            local_e0 = CONCAT26(0x10,(int6)local_e0);
            local_e0._0_6_ = (uint6)(CONCAT31(local_e0._5_3_,(char)iVar63) ^ 0x3b) << 0x20;
            local_e0 = (ulong)CONCAT34((int3)(CONCAT16((char)((uint)iVar63 >> 0x10),(int6)local_e0)
                                             >> 0x20),
                                       CONCAT13(auVar95[4],CONCAT12(auVar95[0],(short)iVar27))) ^
                       0x1000003bd442ad;
                    /* try { // try from 00697808 to 00697813 has its CatchHandler @ 0069b744 */
            FUN_0029a058(local_11f0,&local_e0);
                    /* try { // try from 00697814 to 00697827 has its CatchHandler @ 0069b728 */
            FUN_005d451c(&local_e98,param_1 + 0x78,local_11f0);
            if ((local_11f0[0] & 1) != 0) {
              free(local_11e0);
            }
            uStack_17a = 0;
            uVar56 = 0;
            uVar22 = 9;
            uVar23 = 0x900bc4a9;
            uVar42 = 0x22863855;
            iVar27 = 10;
            uVar44 = 0x61707865;
            uVar71 = 0x3320646e;
            uVar62 = 0x79622d32;
            uVar47 = 0x93ad20e9;
            uVar68 = 0x6b206574;
            uVar79 = uVar81;
            uVar41 = uVar26;
            uVar67 = uVar48;
            uVar74 = uVar45;
            uVar88 = uVar46;
            uVar64 = uVar94;
            uVar76 = uVar43;
            do {
              uVar56 = uVar56 ^ uVar44 + uVar64;
              uVar42 = uVar42 ^ uVar71 + uVar41;
              uVar23 = uVar23 ^ uVar62 + uVar67;
              uVar25 = uVar56 >> 0x10 | uVar56 << 0x10;
              uVar22 = uVar22 ^ uVar68 + uVar47;
              uVar39 = uVar42 >> 0x10 | uVar42 << 0x10;
              uVar61 = uVar23 >> 0x10 | uVar23 << 0x10;
              uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
              uVar79 = uVar25 + uVar79;
              iVar27 = iVar27 + -1;
              uVar76 = uVar39 + uVar76;
              uVar74 = uVar61 + uVar74;
              uVar56 = uVar79 ^ uVar64;
              uVar88 = uVar22 + uVar88;
              uVar42 = uVar76 ^ uVar41;
              uVar23 = uVar74 ^ uVar67;
              uVar75 = uVar56 >> 0x14 | uVar56 << 0xc;
              uVar56 = uVar88 ^ uVar47;
              uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
              uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
              uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
              uVar44 = uVar75 + uVar44 + uVar64;
              uVar71 = uVar42 + uVar71 + uVar41;
              uVar62 = uVar23 + uVar62 + uVar67;
              uVar68 = uVar56 + uVar68 + uVar47;
              uVar25 = uVar44 ^ uVar25;
              uVar39 = uVar71 ^ uVar39;
              uVar61 = uVar62 ^ uVar61;
              uVar22 = uVar68 ^ uVar22;
              uVar67 = uVar25 >> 0x18 | uVar25 << 8;
              uVar41 = uVar39 >> 0x18 | uVar39 << 8;
              uVar47 = uVar61 >> 0x18 | uVar61 << 8;
              uVar22 = uVar22 >> 0x18 | uVar22 << 8;
              uVar79 = uVar67 + uVar79;
              uVar76 = uVar41 + uVar76;
              uVar74 = uVar47 + uVar74;
              uVar88 = uVar22 + uVar88;
              uVar75 = uVar79 ^ uVar75;
              uVar42 = uVar76 ^ uVar42;
              uVar23 = uVar74 ^ uVar23;
              uVar56 = uVar88 ^ uVar56;
              uVar42 = uVar42 >> 0x19 | uVar42 << 7;
              uVar23 = uVar23 >> 0x19 | uVar23 << 7;
              uVar56 = uVar56 >> 0x19 | uVar56 << 7;
              uVar64 = uVar75 >> 0x19 | uVar75 << 7;
              uVar44 = uVar42 + uVar44;
              uVar71 = uVar23 + uVar71;
              uVar62 = uVar56 + uVar62;
              uVar68 = uVar68 + uVar64;
              uVar22 = uVar22 ^ uVar44;
              uVar67 = uVar71 ^ uVar67;
              uVar41 = uVar62 ^ uVar41;
              uVar25 = uVar22 >> 0x10 | uVar22 << 0x10;
              uVar47 = uVar68 ^ uVar47;
              uVar22 = uVar67 >> 0x10 | uVar67 << 0x10;
              uVar67 = uVar41 >> 0x10 | uVar41 << 0x10;
              uVar41 = uVar47 >> 0x10 | uVar47 << 0x10;
              uVar74 = uVar25 + uVar74;
              uVar88 = uVar22 + uVar88;
              uVar79 = uVar67 + uVar79;
              uVar42 = uVar74 ^ uVar42;
              uVar23 = uVar88 ^ uVar23;
              uVar56 = uVar79 ^ uVar56;
              uVar76 = uVar41 + uVar76;
              uVar47 = uVar23 >> 0x14 | uVar23 << 0xc;
              uVar64 = uVar76 ^ uVar64;
              uVar39 = uVar42 >> 0x14 | uVar42 << 0xc;
              uVar61 = uVar56 >> 0x14 | uVar56 << 0xc;
              uVar64 = uVar64 >> 0x14 | uVar64 << 0xc;
              uVar71 = uVar47 + uVar71;
              uVar44 = uVar39 + uVar44;
              uVar62 = uVar61 + uVar62;
              uVar22 = uVar71 ^ uVar22;
              uVar68 = uVar64 + uVar68;
              uVar25 = uVar44 ^ uVar25;
              uVar67 = uVar62 ^ uVar67;
              uVar41 = uVar68 ^ uVar41;
              uVar56 = uVar22 >> 0x18 | uVar22 << 8;
              uVar22 = uVar25 >> 0x18 | uVar25 << 8;
              uVar42 = uVar67 >> 0x18 | uVar67 << 8;
              uVar23 = uVar41 >> 0x18 | uVar41 << 8;
              uVar88 = uVar56 + uVar88;
              uVar74 = uVar22 + uVar74;
              uVar79 = uVar42 + uVar79;
              uVar47 = uVar88 ^ uVar47;
              uVar76 = uVar23 + uVar76;
              uVar39 = uVar74 ^ uVar39;
              uVar61 = uVar79 ^ uVar61;
              uVar67 = uVar47 >> 0x19 | uVar47 << 7;
              uVar64 = uVar76 ^ uVar64;
              uVar41 = uVar39 >> 0x19 | uVar39 << 7;
              uVar47 = uVar61 >> 0x19 | uVar61 << 7;
              uVar64 = uVar64 >> 0x19 | uVar64 << 7;
            } while (iVar27 != 0);
            iVar27 = uVar44 + 0x61707865;
            auVar18[4] = (char)iVar27;
            auVar18._0_4_ = iVar27;
            auVar18[5] = (char)((uint)iVar27 >> 8);
            auVar18[6] = (char)((uint)iVar27 >> 0x10);
            auVar18[7] = (char)((uint)iVar27 >> 0x18);
            auVar18._8_4_ = iVar27;
            auVar18._12_4_ = iVar27;
            auVar95 = NEON_ushl(auVar18,ZEXT816(0xffffffe8fffffff0),4);
            local_17c = (byte)(uVar71 + 0x646e) ^ 0x73;
            local_17b = (byte)(uVar71 + 0x646e >> 8) ^ 0xcf;
            local_180 = CONCAT13(auVar95[4],CONCAT12(auVar95[0],(short)iVar27)) ^ 0xba946f05;
                    /* try { // try from 00697aa4 to 00697ab7 has its CatchHandler @ 0069b714 */
            FUN_0081cea8(&local_f90,&local_180,&local_e98);
            uVar76 = 0;
            uVar44 = 0xdb9a33d8;
            uVar71 = 0xbba66f73;
            iVar27 = 10;
            uVar62 = 10;
            uVar79 = 0x6b206574;
            uVar88 = 0x79622d32;
            uVar74 = 0x3320646e;
            local_e8 = 0;
            do {
              uVar76 = uVar76 ^ uVar77 + uVar94;
              uVar71 = uVar71 ^ uVar74 + uVar26;
              uVar44 = uVar44 ^ uVar88 + uVar48;
              uVar68 = uVar76 >> 0x10 | uVar76 << 0x10;
              uVar62 = uVar62 ^ uVar79 + uVar80;
              uVar56 = uVar71 >> 0x10 | uVar71 << 0x10;
              uVar42 = uVar44 >> 0x10 | uVar44 << 0x10;
              uVar62 = uVar62 >> 0x10 | uVar62 << 0x10;
              uVar81 = uVar68 + uVar81;
              iVar27 = iVar27 + -1;
              uVar43 = uVar56 + uVar43;
              uVar45 = uVar42 + uVar45;
              uVar76 = uVar81 ^ uVar94;
              uVar46 = uVar62 + uVar46;
              uVar71 = uVar43 ^ uVar26;
              uVar44 = uVar45 ^ uVar48;
              uVar23 = uVar76 >> 0x14 | uVar76 << 0xc;
              uVar76 = uVar46 ^ uVar80;
              uVar71 = uVar71 >> 0x14 | uVar71 << 0xc;
              uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
              uVar76 = uVar76 >> 0x14 | uVar76 << 0xc;
              uVar77 = uVar23 + uVar77 + uVar94;
              uVar74 = uVar71 + uVar74 + uVar26;
              uVar88 = uVar44 + uVar88 + uVar48;
              uVar79 = uVar76 + uVar79 + uVar80;
              uVar68 = uVar77 ^ uVar68;
              uVar56 = uVar74 ^ uVar56;
              uVar42 = uVar88 ^ uVar42;
              uVar80 = uVar68 >> 0x18 | uVar68 << 8;
              uVar62 = uVar79 ^ uVar62;
              uVar48 = uVar56 >> 0x18 | uVar56 << 8;
              uVar94 = uVar42 >> 0x18 | uVar42 << 8;
              uVar26 = uVar62 >> 0x18 | uVar62 << 8;
              uVar81 = uVar80 + uVar81;
              uVar43 = uVar48 + uVar43;
              uVar45 = uVar94 + uVar45;
              uVar23 = uVar81 ^ uVar23;
              uVar46 = uVar26 + uVar46;
              uVar71 = uVar43 ^ uVar71;
              uVar44 = uVar45 ^ uVar44;
              uVar76 = uVar46 ^ uVar76;
              uVar71 = uVar71 >> 0x19 | uVar71 << 7;
              uVar44 = uVar44 >> 0x19 | uVar44 << 7;
              uVar76 = uVar76 >> 0x19 | uVar76 << 7;
              uVar62 = uVar23 >> 0x19 | uVar23 << 7;
              uVar77 = uVar71 + uVar77;
              uVar74 = uVar44 + uVar74;
              uVar88 = uVar76 + uVar88;
              uVar79 = uVar79 + uVar62;
              uVar26 = uVar26 ^ uVar77;
              uVar80 = uVar74 ^ uVar80;
              uVar48 = uVar88 ^ uVar48;
              uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
              uVar94 = uVar79 ^ uVar94;
              uVar80 = uVar80 >> 0x10 | uVar80 << 0x10;
              uVar48 = uVar48 >> 0x10 | uVar48 << 0x10;
              uVar94 = uVar94 >> 0x10 | uVar94 << 0x10;
              uVar45 = uVar26 + uVar45;
              uVar46 = uVar80 + uVar46;
              uVar81 = uVar48 + uVar81;
              uVar71 = uVar45 ^ uVar71;
              uVar44 = uVar46 ^ uVar44;
              uVar76 = uVar81 ^ uVar76;
              uVar43 = uVar94 + uVar43;
              uVar68 = uVar71 >> 0x14 | uVar71 << 0xc;
              uVar62 = uVar43 ^ uVar62;
              uVar56 = uVar44 >> 0x14 | uVar44 << 0xc;
              uVar42 = uVar76 >> 0x14 | uVar76 << 0xc;
              uVar23 = uVar62 >> 0x14 | uVar62 << 0xc;
              uVar77 = uVar68 + uVar77;
              uVar74 = uVar56 + uVar74;
              uVar88 = uVar42 + uVar88;
              uVar79 = uVar23 + uVar79;
              uVar26 = uVar77 ^ uVar26;
              uVar80 = uVar74 ^ uVar80;
              uVar48 = uVar88 ^ uVar48;
              uVar62 = uVar26 >> 0x18 | uVar26 << 8;
              uVar94 = uVar79 ^ uVar94;
              uVar76 = uVar80 >> 0x18 | uVar80 << 8;
              uVar71 = uVar48 >> 0x18 | uVar48 << 8;
              uVar44 = uVar94 >> 0x18 | uVar94 << 8;
              uVar45 = uVar62 + uVar45;
              uVar46 = uVar76 + uVar46;
              uVar81 = uVar71 + uVar81;
              uVar68 = uVar45 ^ uVar68;
              uVar43 = uVar44 + uVar43;
              uVar56 = uVar46 ^ uVar56;
              uVar42 = uVar81 ^ uVar42;
              uVar26 = uVar68 >> 0x19 | uVar68 << 7;
              uVar23 = uVar43 ^ uVar23;
              uVar48 = uVar56 >> 0x19 | uVar56 << 7;
              uVar80 = uVar42 >> 0x19 | uVar42 << 7;
              uVar94 = uVar23 >> 0x19 | uVar23 << 7;
            } while (iVar27 != 0);
            iVar27 = uVar74 + 0x3320646e;
            local_f0 = CONCAT17((char)((uint)iVar27 >> 0x18),
                                CONCAT16((char)((uint)iVar27 >> 0x10),
                                         CONCAT15((char)((uint)iVar27 >> 8),
                                                  CONCAT14((char)iVar27,uVar77 + 0x61707865)))) ^
                       0x6f4d674f1d00f8d5;
                    /* try { // try from 00697cd0 to 00697ce3 has its CatchHandler @ 0069b6d8 */
            FUN_00311508(&local_2f8,&local_f90,&local_f0);
                    /* try { // try from 00697ce4 to 00697cf3 has its CatchHandler @ 0069b68c */
            FUN_005dafcc(param_5,&local_2f8);
            if (((ulong)local_2f8 & 1) != 0) {
              free(pvStack_2e8);
            }
            if (((ulong)local_f90 & 1) != 0) {
              free(local_f80);
            }
            lVar96 = CONCAT44(uStack_11d4,local_11d8);
                    /* try { // try from 00697d3c to 00697d47 has its CatchHandler @ 0069b674 */
            FUN_006ba668(param_1,lVar96);
                    /* try { // try from 00697d48 to 00697d57 has its CatchHandler @ 0069b65c */
            FUN_005d6470(&local_2f8,param_1);
                    /* try { // try from 00697d58 to 00697d5f has its CatchHandler @ 0069b640 */
            uVar28 = FUN_00860984(0x168);
            FUN_0069bc30(uVar28,&local_2f8);
            local_a30 = uVar28;
            FUN_0069bf34(&local_2f8);
                    /* try { // try from 00697d84 to 00697d8b has its CatchHandler @ 0069b638 */
            FUN_0069feb4(&local_11f8,local_a30);
                    /* try { // try from 00697d8c to 00697d93 has its CatchHandler @ 0069b630 */
            local_1200 = (long *)FUN_00860984(0x20);
            lVar51 = *(long *)(lVar96 + 0xf0);
            local_1200[1] = *(long *)(lVar96 + 0xf8);
            *local_1200 = lVar51;
            local_1200[2] = *(long *)(lVar96 + 0x100);
            *(undefined8 *)(lVar96 + 0xf0) = 0;
            *(undefined8 *)(lVar96 + 0xf8) = 0;
            *(undefined8 *)(lVar96 + 0x100) = 0;
            lVar51 = param_5[6];
            lVar97 = param_5[3];
            auVar95 = *(undefined1 (*) [16])(param_5 + 5);
            local_1200[3] = *(long *)(lVar96 + 0x108);
            plVar66 = auVar95._8_8_;
            if (lVar51 != 0) {
              FUN_0085c940(1,lVar51 + 8);
            }
            iVar27 = (int)((ulong)lVar97 >> 0x20) + 1;
            uStack_f68 = auVar95._0_8_;
            pplStack_f88 = (long **)0x0;
            local_f90 = (long **)0x0;
            local_f80 = (uint *)0x0;
            local_f78 = (uint *)CONCAT17((char)((uint)iVar27 >> 0x18),
                                         CONCAT16((char)((uint)iVar27 >> 0x10),
                                                  CONCAT15((char)((uint)iVar27 >> 8),
                                                           CONCAT14((char)iVar27,(int)lVar97))));
            local_f70 = (uint **)((ulong)local_f70 & 0xffffffffffffff00);
            local_2f8 = (long **)CONCAT44(local_2f8._4_4_,*(undefined4 *)(lVar96 + 0x130));
            plStack_f60 = plVar66;
            if ((local_e98 & 1) == 0) {
              local_2f0 = (long **)CONCAT44(uStack_e94,local_e98);
              pvStack_2e8 = pvStack_e90;
              local_2e0 = local_e88;
            }
            else {
                    /* try { // try from 006981d0 to 006981d7 has its CatchHandler @ 0069b368 */
              FUN_0024a7cc(&local_2f0,local_e88,pvStack_e90);
            }
            local_2d8[0] = *param_6;
            if ((char)param_6[0x12] == '\0') {
              local_2d8[0] = 0xffffffff;
            }
                    /* try { // try from 006981f0 to 006981ff has its CatchHandler @ 0069b5f0 */
            FUN_0069ff0c(param_1 + 0x172,&local_2f8);
            if (((ulong)local_2f0 & 1) != 0) {
              free(local_2e0);
            }
                    /* try { // try from 0069822c to 00698253 has its CatchHandler @ 0069b76c */
            FUN_00658000(param_1,*(undefined4 *)(lVar96 + 0xe8),*(undefined4 *)(lVar96 + 0x128),
                         local_1200,&local_f90,param_6,0);
            FUN_0069ff7c(param_1 + 0x172);
            FUN_005d6b50(param_1,local_a30);
            FUN_0069bc30(auStack_5c8,local_11f8);
                    /* try { // try from 00698260 to 0069826b has its CatchHandler @ 0069b554 */
            FUN_005d7154(param_1,auStack_5c8);
            FUN_0069bf34(auStack_5c8);
                    /* try { // try from 00698274 to 0069827f has its CatchHandler @ 0069b54c */
            FUN_00692b10(&local_1208,param_4);
            lVar51 = param_5[3];
            auVar95 = *(undefined1 (*) [16])(param_5 + 5);
            uStack_1070 = auVar95._8_8_;
            if (param_5[6] != 0) {
              FUN_0085c940(1,param_5[6] + 8);
            }
            iVar27 = (int)((ulong)lVar51 >> 0x20) + 1;
            puStack_1098 = (uint *)0x0;
            local_10a0 = (uint *)0x0;
            local_1090 = (uint **)0x0;
            local_1088 = (long *)CONCAT17((char)((uint)iVar27 >> 0x18),
                                          CONCAT16((char)((uint)iVar27 >> 0x10),
                                                   CONCAT15((char)((uint)iVar27 >> 8),
                                                            CONCAT14((char)iVar27,(int)lVar51))));
            local_1080 = 0;
            local_1078 = auVar95._0_8_;
                    /* try { // try from 006982d0 to 006982ef has its CatchHandler @ 0069b798 */
            FUN_00658000(param_1,*(undefined4 *)(lVar96 + 0x130),*(undefined4 *)(lVar96 + 0x134),
                         local_1208,&local_10a0,param_6,0);
            FUN_005d6b50(param_1,local_a30);
            FUN_0069bc30(auStack_730,local_a30);
                    /* try { // try from 006982fc to 00698307 has its CatchHandler @ 0069b534 */
            FUN_005d7154(param_1,auStack_730);
            FUN_0069bf34(auStack_730);
                    /* try { // try from 00698310 to 00698323 has its CatchHandler @ 0069b52c */
            FUN_0060a64c(&local_fb0,param_1,lVar96,0);
                    /* try { // try from 00698324 to 00698337 has its CatchHandler @ 0069b50c */
            FUN_00406950(&local_140,&DAT_0014ff34,&local_fb0);
                    /* try { // try from 00698338 to 0069834b has its CatchHandler @ 0069b4e4 */
            FUN_00311508(&local_2f8,&local_140,&local_150);
                    /* try { // try from 0069834c to 0069835b has its CatchHandler @ 0069b4a0 */
            FUN_005dafcc(param_5,&local_2f8);
            if (((ulong)local_2f8 & 1) != 0) {
              free(pvStack_2e8);
            }
            if (((ulong)local_140 & 1) != 0) {
              free((void *)CONCAT62(uStack_12e,local_130));
            }
            if (((ulong)local_fb0 & 1) != 0) {
              free(local_fa0);
            }
            if (((ulong)local_f70 & 1) == 0) {
                    /* try { // try from 00699390 to 0069939f has its CatchHandler @ 0069b334 */
              FUN_0029a058(&local_2f8,&local_100);
                    /* try { // try from 006993a0 to 006993af has its CatchHandler @ 0069b330 */
              FUN_005dafcc(&local_f90,&local_2f8);
              if (((ulong)local_2f8 & 1) != 0) {
                free(pvStack_2e8);
              }
            }
                    /* try { // try from 006993d0 to 006993db has its CatchHandler @ 0069b798 */
            FUN_00662260(param_5,&local_f90);
                    /* try { // try from 006993dc to 006993eb has its CatchHandler @ 0069b498 */
            FUN_0029a058(&local_2f8,&local_160);
                    /* try { // try from 006993ec to 006993fb has its CatchHandler @ 0069b478 */
            FUN_005dafcc(param_5,&local_2f8);
            if (((ulong)local_2f8 & 1) != 0) {
              free(pvStack_2e8);
            }
            lVar51 = param_5[3];
            auVar95 = *(undefined1 (*) [16])(param_5 + 5);
            if (param_5[6] != 0) {
              FUN_0085c940(1,param_5[6] + 8);
            }
            iVar27 = (int)((ulong)lVar51 >> 0x20) + 1;
            local_140 = (byte *)0x0;
            uStack_138 = 0;
            uStack_136 = 0;
            local_130 = 0;
            uStack_12e = 0;
            local_120 = 0;
            local_128 = (byte)lVar51;
            uStack_127 = (undefined1)((ulong)lVar51 >> 8);
            uStack_126 = (undefined6)
                         (CONCAT17((char)((uint)iVar27 >> 0x18),
                                   CONCAT16((char)((uint)iVar27 >> 0x10),
                                            CONCAT15((char)((uint)iVar27 >> 8),
                                                     CONCAT14((char)iVar27,(int)lVar51)))) >> 0x10);
            local_118 = auVar95._0_8_;
                    /* try { // try from 00699460 to 00699473 has its CatchHandler @ 0069b470 */
            plStack_110 = auVar95._8_8_;
            FUN_0037eb18(&local_2f8,&local_e98,&local_d0);
                    /* try { // try from 00699474 to 00699483 has its CatchHandler @ 0069b450 */
            FUN_005dafcc(&local_140,&local_2f8);
            if (((ulong)local_2f8 & 1) != 0) {
              free(pvStack_2e8);
            }
                    /* try { // try from 006994a4 to 006994af has its CatchHandler @ 0069b764 */
            FUN_00662260(param_5,&local_140);
                    /* try { // try from 006994b0 to 006994c3 has its CatchHandler @ 0069b448 */
            FUN_0029a058(&local_2f8,&DAT_001571f4);
                    /* try { // try from 006994c4 to 006994d3 has its CatchHandler @ 0069b444 */
            FUN_005dafcc(param_5,&local_2f8);
            if (((ulong)local_2f8 & 1) != 0) {
              free(pvStack_2e8);
            }
                    /* try { // try from 006994f4 to 00699507 has its CatchHandler @ 0069b43c */
            FUN_0081cea8(&local_fb0,&DAT_0014ff34,&local_e98);
                    /* try { // try from 00699508 to 0069951b has its CatchHandler @ 0069b438 */
            FUN_00311508(&local_2f8,&local_fb0,&local_150);
                    /* try { // try from 0069951c to 0069952b has its CatchHandler @ 0069b418 */
            FUN_005dafcc(param_5,&local_2f8);
            if (((ulong)local_2f8 & 1) != 0) {
              free(pvStack_2e8);
            }
            if (((ulong)local_fb0 & 1) != 0) {
              free(local_fa0);
            }
            if ((local_1080 & 1) == 0) {
                    /* try { // try from 00699580 to 0069958f has its CatchHandler @ 0069b328 */
              FUN_0029a058(&local_2f8,&local_100);
                    /* try { // try from 00699590 to 0069959f has its CatchHandler @ 0069b324 */
              FUN_005dafcc(&local_10a0,&local_2f8);
              if (((ulong)local_2f8 & 1) != 0) {
                free(pvStack_2e8);
              }
            }
                    /* try { // try from 006995c0 to 006995cb has its CatchHandler @ 0069b764 */
            FUN_00662260(param_5,&local_10a0);
                    /* try { // try from 006995cc to 006995df has its CatchHandler @ 0069b410 */
            FUN_0029a058(&local_2f8,&DAT_001571f4);
                    /* try { // try from 006995e0 to 006995ef has its CatchHandler @ 0069b40c */
            FUN_005dafcc(param_5,&local_2f8);
            if (((ulong)local_2f8 & 1) != 0) {
              free(pvStack_2e8);
            }
            if (param_4[1] != *param_4) {
              uVar28 = 0;
              uVar74 = 0;
              do {
                    /* try { // try from 0069967c to 0069968b has its CatchHandler @ 0069bab8 */
                FUN_0060a64c(&local_fb0,param_1,*local_1200 + uVar28 * 0xe8,0);
                    /* try { // try from 0069969c to 006996ab has its CatchHandler @ 0069bac0 */
                FUN_0060a64c(&local_1220,param_1,*local_1208 + uVar28 * 0xe8,0);
                lVar51 = uVar28 * 0xe8;
                lVar97 = *local_1200;
                if (*(int *)(lVar97 + lVar51) == *(int *)(*local_1208 + lVar51)) {
                  uVar34 = (ulong)((byte)local_fb0 >> 1);
                  uVar91 = uVar34;
                  if (((ulong)local_fb0 & 1) != 0) {
                    uVar91 = sStack_fa8;
                  }
                  uVar69 = (ulong)((byte)local_1220 >> 1);
                  if ((local_1220 & 1) != 0) {
                    uVar69 = local_1218;
                  }
                  if (uVar91 != uVar69) goto LAB_00699740;
                  pcVar40 = (char *)((ulong)&local_1220 | 1);
                  if ((local_1220 & 1) != 0) {
                    pcVar40 = local_1210;
                  }
                  if (((ulong)local_fb0 & 1) == 0) {
                    if ((byte)local_fb0 >> 1 != 0) {
                      pcVar53 = (char *)((ulong)&local_fb0 | 1);
                      do {
                        if (*pcVar53 != *pcVar40) goto LAB_00699740;
                        uVar34 = uVar34 - 1;
                        pcVar40 = pcVar40 + 1;
                        pcVar53 = pcVar53 + 1;
                      } while (uVar34 != 0);
                    }
                  }
                  else {
                    iVar27 = memcmp(local_fa0,pcVar40,sStack_fa8);
                    if (iVar27 != 0) goto LAB_00699740;
                  }
                    /* try { // try from 006997f0 to 006997fb has its CatchHandler @ 0069b794 */
                  FUN_005f20e4(*param_4 + uVar28 * 0xe8,lVar97 + lVar51);
                }
                else {
LAB_00699740:
                    /* try { // try from 00699744 to 00699753 has its CatchHandler @ 0069ba98 */
                  FUN_005d58d4(param_1,uVar74,*(undefined4 *)(lVar96 + 300),0);
                  if ((extraout_x1 & 1) == 0) {
                    /* try { // try from 0069977c to 00699787 has its CatchHandler @ 0069ba00 */
                    FUN_005f2448(&local_2f8);
                  }
                  else {
                    /* try { // try from 00699760 to 00699777 has its CatchHandler @ 0069ba04 */
                    FUN_0062f1c0(&local_2f8,param_1,param_4,uVar74,*(undefined4 *)(lVar96 + 300));
                  }
                  FUN_005db5b4(*param_4 + uVar28 * 0xe8,&local_2f8);
                  FUN_00526810(&local_2f8);
                }
                if ((local_1220 & 1) != 0) {
                  free(local_1210);
                }
                if (((ulong)local_fb0 & 1) != 0) {
                  free(local_fa0);
                }
                uVar74 = uVar74 + 1;
                uVar28 = (ulong)uVar74;
              } while (uVar28 < (ulong)((param_4[1] - *param_4 >> 3) * 0x34f72c234f72c235));
            }
            *param_2 = *(uint *)(lVar96 + 300);
            FUN_006624fc(&local_140);
            FUN_006624fc(&local_10a0);
            FUN_0067aa98(&local_1208);
            FUN_006624fc(&local_f90);
            FUN_0067aa98(&local_1200);
            FUN_0069ffbc(&local_11f8);
            FUN_0069ffbc(&local_a30);
            if ((local_e98 & 1) != 0) {
              free(local_e88);
            }
            goto LAB_0069a9b0;
          }
          bVar20 = *param_2 != uVar74;
          goto LAB_0069a9b4;
        }
        puVar59 = *(uint **)(param_1 + 0x174);
        do {
          puVar83 = puVar59;
          if (puVar83 == *(uint **)(param_1 + 0x172)) goto LAB_0069725c;
          puVar59 = puVar83 + -10;
        } while (uVar25 != puVar83[-10]);
        if (((char)param_6[0x12] == '\x01') && (*param_6 != puVar83[-2])) {
          *(undefined1 *)(param_1 + 0x167) = 1;
          *param_2 = param_3;
          if (*(long *)(lVar60 + 0x28) == local_88) {
            return true;
          }
          goto LAB_0069aa1c;
        }
        FUN_006407ac(&local_f90,param_1,puVar49,param_4,0);
                    /* try { // try from 00696f18 to 00696f27 has its CatchHandler @ 0069b3ec */
        FUN_0037eb18(&local_11d0,puVar83 + -8,&local_d0);
        if ((uint)puVar49[1] < param_3) {
                    /* try { // try from 00696f38 to 00696f47 has its CatchHandler @ 0069b1d0 */
          FUN_005d6470(&local_2f8,param_1);
                    /* try { // try from 00696f48 to 00696f53 has its CatchHandler @ 0069b1c4 */
          FUN_00692b10(&local_1220,param_4);
          lVar51 = param_5[3];
          auVar95 = *(undefined1 (*) [16])(param_5 + 5);
          plStack_110 = auVar95._8_8_;
          if (param_5[6] != 0) {
            FUN_0085c940(1,param_5[6] + 8);
          }
          iVar27 = (int)((ulong)lVar51 >> 0x20) + 1;
          local_140 = (byte *)0x0;
          uStack_138 = 0;
          uStack_136 = 0;
          local_130 = 0;
          uStack_12e = 0;
          local_120 = 0;
          local_128 = (byte)lVar51;
          uStack_127 = (undefined1)((ulong)lVar51 >> 8);
          uStack_126 = (undefined6)
                       (CONCAT17((char)((uint)iVar27 >> 0x18),
                                 CONCAT16((char)((uint)iVar27 >> 0x10),
                                          CONCAT15((char)((uint)iVar27 >> 8),
                                                   CONCAT14((char)iVar27,(int)lVar51)))) >> 0x10);
          local_118 = auVar95._0_8_;
                    /* try { // try from 00696f98 to 00696faf has its CatchHandler @ 0069b388 */
          FUN_00658000(param_1,puVar49[1],param_3,CONCAT44(uStack_121c,local_1220),&local_140,
                       param_6,0);
          FUN_0069bc30(auStack_460,&local_2f8);
                    /* try { // try from 00696fc4 to 00696fd3 has its CatchHandler @ 0069b180 */
          FUN_005d7154(param_1,auStack_460);
          FUN_0069bf34(auStack_460);
          if ((local_120 & 1) == 0) {
                    /* try { // try from 00699fac to 00699fbf has its CatchHandler @ 0069afdc */
            FUN_0060a64c(&local_e98,param_1,&local_f90,0);
                    /* try { // try from 00699fc0 to 00699fd3 has its CatchHandler @ 0069afbc */
            FUN_00406950(&local_e80,&DAT_0014ff34,&local_e98);
                    /* try { // try from 00699fd4 to 00699fe3 has its CatchHandler @ 0069af4c */
            FUN_00311508(&local_10a0,&local_e80,&local_150);
                    /* try { // try from 00699fe4 to 00699fef has its CatchHandler @ 0069af10 */
            FUN_005dafcc(param_5,&local_10a0);
            if (((ulong)local_10a0 & 1) == 0) {
              if (((ulong)local_e80 & 1) != 0) goto LAB_0069a504;
LAB_0069a000:
              if ((local_e98 & 1) != 0) goto LAB_0069a51c;
LAB_0069a008:
              lVar51 = param_5[6];
              lVar96 = param_5[3];
              auVar95 = *(undefined1 (*) [16])(param_5 + 5);
            }
            else {
              free(local_1090);
              if (((ulong)local_e80 & 1) == 0) goto LAB_0069a000;
LAB_0069a504:
              free(local_e70);
              if ((local_e98 & 1) == 0) goto LAB_0069a008;
LAB_0069a51c:
              free(local_e88);
              lVar51 = param_5[6];
              lVar96 = param_5[3];
              auVar95 = *(undefined1 (*) [16])(param_5 + 5);
            }
            if (lVar51 != 0) {
              FUN_0085c940(1,lVar51 + 8);
            }
            iVar27 = (int)((ulong)lVar96 >> 0x20) + 1;
            puStack_1098 = (uint *)0x0;
            local_10a0 = (uint *)0x0;
            local_1090 = (uint **)0x0;
            local_1088 = (long *)CONCAT17((char)((uint)iVar27 >> 0x18),
                                          CONCAT16((char)((uint)iVar27 >> 0x10),
                                                   CONCAT15((char)((uint)iVar27 >> 8),
                                                            CONCAT14((char)iVar27,(int)lVar96))));
            local_1080 = 0;
            uStack_1070 = auVar95._8_8_;
            local_1078 = auVar95._0_8_;
                    /* try { // try from 0069a04c to 0069a063 has its CatchHandler @ 0069b0c8 */
            FUN_005dafcc(&local_10a0,&local_11d0);
            FUN_00662260(param_5,&local_10a0);
                    /* try { // try from 0069a064 to 0069a073 has its CatchHandler @ 0069aecc */
            FUN_0029a058(&local_e80,&DAT_001571f4);
                    /* try { // try from 0069a074 to 0069a07f has its CatchHandler @ 0069ae94 */
            FUN_005dafcc(param_5,&local_e80);
            if (((ulong)local_e80 & 1) != 0) {
              free(local_e70);
            }
          }
          else {
            local_1188[0] = local_f90._0_4_;
            puStack_1178 = local_f80;
            local_1180 = pplStack_f88;
            local_1170 = local_f78;
            local_1158 = plStack_f60;
            uStack_1160 = uStack_f68;
            local_1168 = local_f70;
            local_114c = local_f54;
            uStack_1140 = uStack_f48;
            local_1148 = local_f50;
            local_1150 = local_f58;
            uStack_1128 = uStack_f30;
            local_1130 = local_f38;
            local_1138 = local_f40;
            uStack_1108 = uStack_f10;
            local_1110 = local_f18;
            uStack_10f8 = uStack_f00;
            uStack_1100 = local_f08;
            local_1118 = local_f20;
            uStack_10e8 = uStack_ef0;
            local_10f0 = local_ef8;
            local_1120 = local_f28;
            local_10d0 = local_ed8;
            local_f80 = (uint *)0x0;
            pplStack_f88 = (long **)0x0;
            local_f78 = (uint *)0x0;
            local_f70 = (uint **)0x0;
            uStack_f68 = 0;
            plStack_f60 = (long *)0x0;
            uStack_f48 = 0;
            local_f50 = 0;
            local_f40 = 0;
            local_f38 = 0;
            uStack_f30 = 0;
            local_f28 = 0;
            uStack_f10 = 0;
            local_f18 = 0;
            uStack_f00 = 0;
            local_f08 = 0;
            uStack_ef0 = 0;
            local_ef8 = 0;
            uStack_ee0 = 0;
            local_ee8 = 0;
            uStack_10b0 = uStack_eb8;
            local_10b8 = local_ec0;
            local_10a8 = local_eb0;
            uStack_eb8 = 0;
            local_ec0 = 0;
            local_eb0 = 0;
                    /* try { // try from 006970f4 to 00697103 has its CatchHandler @ 0069aff0 */
            FUN_0062ee40(&local_10a0,param_1,local_1188);
                    /* try { // try from 00697104 to 00697117 has its CatchHandler @ 0069afe0 */
            FUN_0060a64c(&local_fb0,param_1,&local_10a0,0);
                    /* try { // try from 00697118 to 0069712b has its CatchHandler @ 0069af9c */
            FUN_00406950(&local_e98,&DAT_0014ff34,&local_fb0);
                    /* try { // try from 0069712c to 0069713b has its CatchHandler @ 0069af74 */
            FUN_00311508(&local_e80,&local_e98,&local_150);
                    /* try { // try from 0069713c to 00697147 has its CatchHandler @ 0069aed4 */
            FUN_005dafcc(param_5,&local_e80);
            if (((ulong)local_e80 & 1) != 0) {
              free(local_e70);
            }
            if ((local_e98 & 1) != 0) {
              free(local_e88);
            }
            if (((ulong)local_fb0 & 1) != 0) {
              free(local_fa0);
            }
            FUN_00526810(&local_10a0);
            FUN_00526810(local_1188);
                    /* try { // try from 00697180 to 0069718b has its CatchHandler @ 0069b388 */
            FUN_00662260(param_5,&local_140);
                    /* try { // try from 0069718c to 00697197 has its CatchHandler @ 0069aed0 */
            FUN_0029a058(&local_10a0,&local_160);
                    /* try { // try from 00697198 to 006971a3 has its CatchHandler @ 0069aeb4 */
            FUN_005dafcc(param_5,&local_10a0);
            if (((ulong)local_10a0 & 1) != 0) {
              free(local_1090);
            }
            lVar51 = param_5[3];
            auVar95 = *(undefined1 (*) [16])(param_5 + 5);
            if (param_5[6] != 0) {
              FUN_0085c940(1,param_5[6] + 8);
            }
            iVar27 = (int)((ulong)lVar51 >> 0x20) + 1;
            puStack_1098 = (uint *)0x0;
            local_10a0 = (uint *)0x0;
            local_1090 = (uint **)0x0;
            local_1088 = (long *)CONCAT17((char)((uint)iVar27 >> 0x18),
                                          CONCAT16((char)((uint)iVar27 >> 0x10),
                                                   CONCAT15((char)((uint)iVar27 >> 8),
                                                            CONCAT14((char)iVar27,(int)lVar51))));
            local_1080 = 0;
                    /* try { // try from 00697200 to 00697217 has its CatchHandler @ 0069b0c4 */
            local_1078 = auVar95._0_8_;
            uStack_1070 = auVar95._8_8_;
            FUN_005dafcc(&local_10a0,&local_11d0);
            FUN_00662260(param_5,&local_10a0);
                    /* try { // try from 00697218 to 00697227 has its CatchHandler @ 0069ae90 */
            FUN_0029a058(&local_e80,&DAT_001571f4);
                    /* try { // try from 00697228 to 00697233 has its CatchHandler @ 0069ae8c */
            FUN_005dafcc(param_5,&local_e80);
            if (((ulong)local_e80 & 1) != 0) {
              free(local_e70);
            }
            FUN_00685ef0(param_4,CONCAT44(uStack_121c,local_1220));
          }
          FUN_006624fc(&local_10a0);
          *param_2 = param_3;
          FUN_006624fc(&local_140);
          FUN_0067aa98(&local_1220);
          FUN_0069bf34(&local_2f8);
        }
        else {
                    /* try { // try from 00699d9c to 00699daf has its CatchHandler @ 0069b1cc */
          FUN_0060a64c(&local_140,param_1,&local_f90,0);
                    /* try { // try from 00699db0 to 00699dc3 has its CatchHandler @ 0069b194 */
          FUN_00406950(&local_10a0,&DAT_0014ff34,&local_140);
                    /* try { // try from 00699dc4 to 00699dd7 has its CatchHandler @ 0069b150 */
          FUN_00311508(&local_2f8,&local_10a0,&local_150);
                    /* try { // try from 00699dd8 to 00699de7 has its CatchHandler @ 0069b0fc */
          FUN_005dafcc(param_5,&local_2f8);
          if (((byte)local_2f8 & 1) == 0) {
            if (((ulong)local_10a0 & 1) != 0) goto LAB_0069a104;
LAB_00699e00:
            if (((ulong)local_140 & 1) != 0) goto LAB_0069a11c;
LAB_00699e08:
            lVar51 = param_5[6];
            lVar96 = param_5[3];
            auVar95 = *(undefined1 (*) [16])(param_5 + 5);
          }
          else {
            free(pvStack_2e8);
            if (((ulong)local_10a0 & 1) == 0) goto LAB_00699e00;
LAB_0069a104:
            free(local_1090);
            if (((ulong)local_140 & 1) == 0) goto LAB_00699e08;
LAB_0069a11c:
            free((void *)CONCAT62(uStack_12e,local_130));
            lVar51 = param_5[6];
            lVar96 = param_5[3];
            auVar95 = *(undefined1 (*) [16])(param_5 + 5);
          }
          if (lVar51 != 0) {
            FUN_0085c940(1,lVar51 + 8);
          }
          iVar27 = (int)((ulong)lVar96 >> 0x20) + 1;
          local_2f0 = (long **)0x0;
          local_2f8 = (long **)0x0;
          pvStack_2e8 = (void *)0x0;
          local_2e0 = (void *)CONCAT17((char)((uint)iVar27 >> 0x18),
                                       CONCAT16((char)((uint)iVar27 >> 0x10),
                                                CONCAT15((char)((uint)iVar27 >> 8),
                                                         CONCAT14((char)iVar27,(int)lVar96))));
          local_2d8[0] = local_2d8[0] & 0xffffff00;
          plStack_2c8 = auVar95._8_8_;
          local_2d0 = auVar95._0_8_;
                    /* try { // try from 00699e50 to 00699e6f has its CatchHandler @ 0069b3b8 */
          FUN_005dafcc(&local_2f8,&local_11d0);
          FUN_00662260(param_5,&local_2f8);
                    /* try { // try from 00699e70 to 00699e7f has its CatchHandler @ 0069b0f8 */
          FUN_0029a058(&local_10a0,&DAT_001571f4);
                    /* try { // try from 00699e80 to 00699e8b has its CatchHandler @ 0069b0d8 */
          FUN_005dafcc(param_5,&local_10a0);
          if (((ulong)local_10a0 & 1) != 0) {
            free(local_1090);
          }
          *param_2 = puVar49[1];
          FUN_006624fc(&local_2f8);
        }
        if (((ulong)local_11d0 & 1) != 0) {
          free(local_11c0);
        }
        ppplVar37 = &local_f90;
      }
      else {
        FUN_006407ac(&local_2f8,param_1,puVar49,param_4,0);
        if (((((uint)puVar49[1] < uVar25) && (uVar25 <= param_3)) && ((int)local_2f8 == 7)) &&
           (uVar28 = FUN_00244bc8(local_2d8,&DAT_00154c09), (uVar28 & 1) != 0)) {
          FUN_00526810(&local_2f8);
          goto LAB_00696a04;
        }
                    /* try { // try from 00699a44 to 00699a5b has its CatchHandler @ 0069b22c */
        FUN_0060a64c(&local_140,param_1,&local_2f8,0);
                    /* try { // try from 00699a5c to 00699a77 has its CatchHandler @ 0069b228 */
        FUN_00406950(&local_10a0,&DAT_0014ff34,&local_140);
                    /* try { // try from 00699a7c to 00699a8b has its CatchHandler @ 0069b224 */
        FUN_00311508(&local_f90,&local_10a0,&local_150);
                    /* try { // try from 00699a8c to 00699a97 has its CatchHandler @ 0069b220 */
        FUN_005dafcc(param_5,&local_f90);
        if (((ulong)local_f90 & 1) == 0) {
          if (((ulong)local_10a0 & 1) != 0) goto LAB_00699f70;
LAB_00699aa8:
          if (((ulong)local_140 & 1) != 0) goto LAB_00699f88;
LAB_00699ab0:
          lVar51 = param_5[6];
          lVar96 = param_5[3];
          auVar95 = *(undefined1 (*) [16])(param_5 + 5);
        }
        else {
          free(local_f80);
          if (((ulong)local_10a0 & 1) == 0) goto LAB_00699aa8;
LAB_00699f70:
          free(local_1090);
          if (((ulong)local_140 & 1) == 0) goto LAB_00699ab0;
LAB_00699f88:
          free((void *)CONCAT62(uStack_12e,local_130));
          lVar51 = param_5[6];
          lVar96 = param_5[3];
          auVar95 = *(undefined1 (*) [16])(param_5 + 5);
        }
        if (lVar51 != 0) {
          FUN_0085c940(1,lVar51 + 8);
        }
        iVar63 = (int)((ulong)lVar96 >> 0x20) + 1;
        plStack_f60 = auVar95._8_8_;
        uStack_f68 = auVar95._0_8_;
        uVar76 = 0;
        uVar62 = 6;
        uVar44 = 0x32d97c91;
        uVar71 = 0xc1cde3ba;
        iVar27 = 10;
        uVar79 = 0x6b206574;
        uVar88 = 0x79622d32;
        uVar74 = 0x3320646e;
        pplStack_f88 = (long **)0x0;
        local_f90 = (long **)0x0;
        local_f80 = (uint *)0x0;
        local_f78 = (uint *)CONCAT17((char)((uint)iVar63 >> 0x18),
                                     CONCAT16((char)((uint)iVar63 >> 0x10),
                                              CONCAT15((char)((uint)iVar63 >> 8),
                                                       CONCAT14((char)iVar63,(int)lVar96))));
        local_b8 = 0;
        local_f70 = (uint **)((ulong)local_f70 & 0xffffffffffffff00);
        do {
          uVar76 = uVar76 ^ uVar77 + uVar94;
          uVar71 = uVar71 ^ uVar74 + uVar26;
          uVar44 = uVar44 ^ uVar88 + uVar48;
          uVar68 = uVar76 >> 0x10 | uVar76 << 0x10;
          uVar62 = uVar62 ^ uVar79 + uVar80;
          uVar56 = uVar71 >> 0x10 | uVar71 << 0x10;
          uVar42 = uVar44 >> 0x10 | uVar44 << 0x10;
          uVar62 = uVar62 >> 0x10 | uVar62 << 0x10;
          uVar81 = uVar68 + uVar81;
          iVar27 = iVar27 + -1;
          uVar43 = uVar56 + uVar43;
          uVar45 = uVar42 + uVar45;
          uVar76 = uVar81 ^ uVar94;
          uVar46 = uVar62 + uVar46;
          uVar71 = uVar43 ^ uVar26;
          uVar44 = uVar45 ^ uVar48;
          uVar23 = uVar76 >> 0x14 | uVar76 << 0xc;
          uVar76 = uVar46 ^ uVar80;
          uVar71 = uVar71 >> 0x14 | uVar71 << 0xc;
          uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
          uVar76 = uVar76 >> 0x14 | uVar76 << 0xc;
          uVar77 = uVar23 + uVar77 + uVar94;
          uVar74 = uVar71 + uVar74 + uVar26;
          uVar88 = uVar44 + uVar88 + uVar48;
          uVar79 = uVar76 + uVar79 + uVar80;
          uVar68 = uVar77 ^ uVar68;
          uVar56 = uVar74 ^ uVar56;
          uVar42 = uVar88 ^ uVar42;
          uVar80 = uVar68 >> 0x18 | uVar68 << 8;
          uVar62 = uVar79 ^ uVar62;
          uVar48 = uVar56 >> 0x18 | uVar56 << 8;
          uVar94 = uVar42 >> 0x18 | uVar42 << 8;
          uVar26 = uVar62 >> 0x18 | uVar62 << 8;
          uVar81 = uVar80 + uVar81;
          uVar43 = uVar48 + uVar43;
          uVar45 = uVar94 + uVar45;
          uVar23 = uVar81 ^ uVar23;
          uVar46 = uVar26 + uVar46;
          uVar71 = uVar43 ^ uVar71;
          uVar44 = uVar45 ^ uVar44;
          uVar76 = uVar46 ^ uVar76;
          uVar71 = uVar71 >> 0x19 | uVar71 << 7;
          uVar44 = uVar44 >> 0x19 | uVar44 << 7;
          uVar76 = uVar76 >> 0x19 | uVar76 << 7;
          uVar62 = uVar23 >> 0x19 | uVar23 << 7;
          uVar77 = uVar71 + uVar77;
          uVar74 = uVar44 + uVar74;
          uVar88 = uVar76 + uVar88;
          uVar79 = uVar79 + uVar62;
          uVar26 = uVar26 ^ uVar77;
          uVar80 = uVar74 ^ uVar80;
          uVar48 = uVar88 ^ uVar48;
          uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
          uVar94 = uVar79 ^ uVar94;
          uVar80 = uVar80 >> 0x10 | uVar80 << 0x10;
          uVar48 = uVar48 >> 0x10 | uVar48 << 0x10;
          uVar94 = uVar94 >> 0x10 | uVar94 << 0x10;
          uVar45 = uVar26 + uVar45;
          uVar46 = uVar80 + uVar46;
          uVar81 = uVar48 + uVar81;
          uVar71 = uVar45 ^ uVar71;
          uVar44 = uVar46 ^ uVar44;
          uVar76 = uVar81 ^ uVar76;
          uVar43 = uVar94 + uVar43;
          uVar68 = uVar71 >> 0x14 | uVar71 << 0xc;
          uVar62 = uVar43 ^ uVar62;
          uVar56 = uVar44 >> 0x14 | uVar44 << 0xc;
          uVar42 = uVar76 >> 0x14 | uVar76 << 0xc;
          uVar23 = uVar62 >> 0x14 | uVar62 << 0xc;
          uVar77 = uVar68 + uVar77;
          uVar74 = uVar56 + uVar74;
          uVar88 = uVar42 + uVar88;
          uVar79 = uVar23 + uVar79;
          uVar26 = uVar77 ^ uVar26;
          uVar80 = uVar74 ^ uVar80;
          uVar48 = uVar88 ^ uVar48;
          uVar62 = uVar26 >> 0x18 | uVar26 << 8;
          uVar94 = uVar79 ^ uVar94;
          uVar76 = uVar80 >> 0x18 | uVar80 << 8;
          uVar71 = uVar48 >> 0x18 | uVar48 << 8;
          uVar44 = uVar94 >> 0x18 | uVar94 << 8;
          uVar45 = uVar62 + uVar45;
          uVar46 = uVar76 + uVar46;
          uVar81 = uVar71 + uVar81;
          uVar68 = uVar45 ^ uVar68;
          uVar43 = uVar44 + uVar43;
          uVar56 = uVar46 ^ uVar56;
          uVar42 = uVar81 ^ uVar42;
          uVar26 = uVar68 >> 0x19 | uVar68 << 7;
          uVar23 = uVar43 ^ uVar23;
          uVar48 = uVar56 >> 0x19 | uVar56 << 7;
          uVar80 = uVar42 >> 0x19 | uVar42 << 7;
          uVar94 = uVar23 >> 0x19 | uVar23 << 7;
        } while (iVar27 != 0);
        iVar27 = uVar74 + 0x3320646e;
        local_c0 = CONCAT17((char)((uint)iVar27 >> 0x18),
                            CONCAT16((char)((uint)iVar27 >> 0x10),
                                     CONCAT15((char)((uint)iVar27 >> 8),
                                              CONCAT14((char)iVar27,uVar77 + 0x61707865)))) ^
                   0x9e711afa94bc1d0d;
                    /* try { // try from 00699d08 to 00699d13 has its CatchHandler @ 0069b210 */
        FUN_0029a058(&local_10a0,&local_c0);
                    /* try { // try from 00699d14 to 00699d1f has its CatchHandler @ 0069b1f0 */
        FUN_005dafcc(&local_f90,&local_10a0);
        if (((ulong)local_10a0 & 1) != 0) {
          free(local_1090);
        }
                    /* try { // try from 00699d3c to 00699d47 has its CatchHandler @ 0069b1ec */
        FUN_00662260(param_5,&local_f90);
                    /* try { // try from 00699d48 to 00699d57 has its CatchHandler @ 0069b1e8 */
        FUN_0029a058(&local_10a0,&DAT_001571f4);
                    /* try { // try from 00699d58 to 00699d63 has its CatchHandler @ 0069b1e4 */
        FUN_005dafcc(param_5,&local_10a0);
        if (((ulong)local_10a0 & 1) != 0) {
          free(local_1090);
        }
        *param_2 = puVar49[1];
        FUN_006624fc(&local_f90);
        ppplVar37 = &local_2f8;
      }
      FUN_00526810(ppplVar37);
    }
  }
LAB_00697fc8:
  if (*(long *)(lVar60 + 0x28) == local_88) {
    return true;
  }
LAB_0069aa1c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

