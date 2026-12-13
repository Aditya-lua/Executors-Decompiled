// function: FUN_0060c020
// address: 0x60c020
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0060c020(ulong *param_1,long *param_2,uint param_3,long *param_4,ulong *param_5,
                 undefined4 param_6,ulong *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  undefined2 *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined8 uVar18;
  undefined8 uVar19;
  uint5 uVar20;
  uint3 uVar21;
  uint6 uVar22;
  bool bVar23;
  uint uVar24;
  long lVar25;
  undefined8 *puVar26;
  size_t sVar27;
  ulong *puVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  ulong uVar35;
  ulong uVar36;
  uint uVar37;
  long *plVar38;
  int iVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  ulong uVar50;
  long lVar51;
  uint uVar52;
  byte *pbVar53;
  uint uVar54;
  uint uVar55;
  byte *pbVar56;
  uint uVar57;
  uint uVar58;
  ulong uVar59;
  void *pvVar60;
  uint uVar61;
  uint uVar62;
  undefined4 uVar63;
  uint uVar64;
  uint uVar65;
  uint uVar66;
  undefined1 uVar67;
  undefined1 uVar68;
  undefined1 uVar69;
  undefined1 uVar70;
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  byte local_9b0 [16];
  void *local_9a0;
  ulong local_998;
  ulong uStack_990;
  void *local_988;
  ulong local_980;
  ulong uStack_978;
  void *local_970;
  void *local_968;
  void *pvStack_960;
  ulong local_958;
  byte *local_950;
  byte *pbStack_948;
  ulong local_940;
  byte *local_930;
  byte *pbStack_928;
  byte *local_920;
  ulong local_918;
  size_t local_910;
  void *local_908;
  ulong local_900;
  size_t local_8f8;
  void *local_8f0;
  ulong local_8e8;
  size_t local_8e0;
  void *local_8d8;
  byte *local_8d0;
  byte *pbStack_8c8;
  byte *local_8c0;
  uint local_8b8 [2];
  ulong local_8b0;
  ulong uStack_8a8;
  void *local_8a0;
  char local_898;
  undefined1 auStack_890 [1568];
  ulong local_270;
  ulong uStack_268;
  ulong local_260;
  ulong uStack_258;
  undefined1 local_250;
  ulong local_240;
  ulong uStack_238;
  ulong local_230;
  undefined8 uStack_228;
  ulong local_220;
  uint3 uStack_218;
  uint5 uStack_215;
  uint3 local_210;
  uint5 uStack_20d;
  byte local_208;
  byte local_207;
  undefined1 uStack_206;
  ulong local_200;
  ulong uStack_1f8;
  ulong uStack_1f0;
  uint5 uStack_1e8;
  uint3 local_1e3;
  uint uStack_1e0;
  undefined1 uStack_1dc;
  ulong local_1d0;
  uint6 uStack_1c8;
  ushort uStack_1c2;
  uint6 local_1c0;
  ushort uStack_1ba;
  uint local_1b8;
  byte local_1b4;
  undefined1 uStack_1b3;
  ulong local_1b0;
  ulong uStack_1a8;
  ulong local_1a0;
  ulong uStack_198;
  uint local_190;
  ulong local_180;
  ulong uStack_178;
  ulong uStack_170;
  ulong uStack_168;
  uint local_160;
  ulong local_150;
  ulong uStack_148;
  ulong uStack_140;
  byte bStack_138;
  byte bStack_137;
  byte bStack_136;
  byte bStack_135;
  byte bStack_134;
  byte bStack_133;
  byte bStack_132;
  byte local_131;
  byte bStack_130;
  byte bStack_12f;
  undefined1 uStack_12e;
  ulong local_120;
  uint uStack_118;
  uint uStack_114;
  uint local_110;
  uint uStack_10c;
  byte local_108;
  byte local_107;
  byte local_106;
  undefined1 uStack_105;
  ulong local_100;
  ulong uStack_f8;
  ulong uStack_f0;
  ulong uStack_e8;
  ulong local_e0;
  ulong uStack_d8;
  ulong local_d0;
  ulong uStack_c8;
  ulong local_c0;
  ulong local_b0;
  ulong uStack_a8;
  ulong uStack_a0;
  byte bStack_98;
  byte bStack_97;
  byte bStack_96;
  byte bStack_95;
  byte local_94;
  byte bStack_93;
  byte bStack_92;
  byte bStack_91;
  uint uStack_90;
  uint uStack_8c;
  byte bStack_88;
  byte bStack_87;
  byte bStack_86;
  undefined1 uStack_85;
  long local_78;
  
  lVar15 = tpidr_el0;
  local_78 = *(long *)(lVar15 + 0x28);
  uVar52 = 0xbbe22926;
  uVar54 = 0x4bee3988;
  uVar64 = 0x1238e50e;
  uVar61 = 0xc25665ba;
  uVar55 = 0x93ad20e9;
  uVar34 = 0x7b03ee4a;
  uVar57 = 0xf4dac623;
  uVar49 = 0x754a8186;
  local_8b8[0] = param_3;
  if ((ulong)param_3 <
      (ulong)((*(long *)(*param_2 + 0x328) - *(long *)(*param_2 + 800) >> 3) * -0x5075075075075075))
  {
    pbVar8 = (byte *)*param_4;
    pbVar53 = (byte *)param_4[1];
    lVar51 = (long)pbVar53 - (long)pbVar8;
    local_8d0 = (byte *)0x0;
    pbStack_8c8 = (byte *)0x0;
    local_8c0 = (byte *)0x0;
    if (lVar51 != 0) {
      uVar50 = lVar51 >> 5;
      if (uVar50 < 0xaaaaaaaaaaaaaab) {
                    /* try { // try from 0060cac4 to 0060cac7 has its CatchHandler @ 0060f4a4 */
        pbStack_8c8 = (byte *)FUN_00860984(uVar50 * 0x18);
        local_8c0 = pbStack_8c8 + uVar50 * 0x18;
        goto LAB_0060cadc;
      }
LAB_0060f340:
      if (*(long *)(lVar15 + 0x28) != local_78) goto LAB_0060f4f0;
                    /* try { // try from 0060f354 to 0060f35b has its CatchHandler @ 0060f4a4 */
      FUN_002ede20(&local_8d0);
LAB_0060f35c:
      if (*(long *)(lVar15 + 0x28) != local_78) goto LAB_0060f4f0;
                    /* try { // try from 0060f370 to 0060f377 has its CatchHandler @ 0060f498 */
      FUN_001f3b50(&local_8e8);
LAB_0060f378:
      puVar28 = &local_900;
      if (*(long *)(lVar15 + 0x28) == local_78) {
        do {
                    /* try { // try from 0060f390 to 0060f393 has its CatchHandler @ 0060f49c */
          FUN_001f3b50(puVar28);
LAB_0060f394:
          puVar28 = &local_918;
        } while (*(long *)(lVar15 + 0x28) == local_78);
      }
      goto LAB_0060f4f0;
    }
LAB_0060cadc:
    uVar50 = (ulong)(byte)((byte)*param_7 >> 1);
    if (((byte)*param_7 & 1) != 0) {
      uVar50 = param_7[1];
    }
    local_8d0 = pbStack_8c8;
    pbVar56 = pbStack_8c8;
    if (uVar50 == 0) {
      bVar23 = param_7[6] == param_7[7];
    }
    else {
      bVar23 = false;
    }
    for (; pbStack_8c8 = pbVar56, pbVar8 != pbVar53; pbVar8 = pbVar8 + 0x20) {
      if (pbVar56 < local_8c0) {
        if ((*pbVar8 & 1) == 0) {
          uVar19 = *(undefined8 *)(pbVar8 + 8);
          uVar18 = *(undefined8 *)pbVar8;
          pbStack_8c8 = pbVar56 + 0x18;
          *(undefined8 *)(pbVar56 + 0x10) = *(undefined8 *)(pbVar8 + 0x10);
          *(undefined8 *)(pbVar56 + 8) = uVar19;
          *(undefined8 *)pbVar56 = uVar18;
        }
        else {
                    /* try { // try from 0060cee0 to 0060cee7 has its CatchHandler @ 0060f4b4 */
          FUN_0024a7cc(pbVar56,*(undefined8 *)(pbVar8 + 0x10),*(undefined8 *)(pbVar8 + 8));
          pbStack_8c8 = pbVar56 + 0x18;
        }
      }
      else {
                    /* try { // try from 0060ceb8 to 0060cec3 has its CatchHandler @ 0060f4c8 */
        pbStack_8c8 = (byte *)FUN_002edbfc(&local_8d0,pbVar8);
      }
      if (bVar23) {
        puVar9 = (undefined2 *)param_7[4];
        if ((undefined2 *)param_7[5] <= puVar9) {
          pvVar60 = (void *)param_7[3];
          sVar27 = (long)puVar9 - (long)pvVar60;
          lVar51 = (long)sVar27 >> 1;
          if (-2 < lVar51) {
            uVar35 = (long)param_7[5] - (long)pvVar60;
            uVar50 = uVar35;
            if (uVar35 <= lVar51 + 1U) {
              uVar50 = lVar51 + 1;
            }
            if (0x7ffffffffffffffd < uVar35) {
              uVar50 = 0x7fffffffffffffff;
            }
            if (-1 < (long)uVar50) {
                    /* try { // try from 0060cf70 to 0060cf73 has its CatchHandler @ 0060f4c8 */
              lVar25 = FUN_00860984(uVar50 << 1);
              puVar9 = (undefined2 *)(lVar25 + sVar27);
              *puVar9 = *(undefined2 *)(pbVar8 + 0x18);
              memcpy(puVar9 + -lVar51,pvVar60,sVar27);
              param_7[3] = (ulong)(puVar9 + -lVar51);
              param_7[4] = (ulong)(puVar9 + 1);
              param_7[5] = lVar25 + uVar50 * 2;
              if (pvVar60 != (void *)0x0) {
                free(pvVar60);
              }
              puVar26 = (undefined8 *)param_7[7];
              param_7[4] = (ulong)(puVar9 + 1);
              if ((undefined8 *)param_7[8] <= puVar26) goto LAB_0060cfd0;
              goto LAB_0060cf18;
            }
            if (*(long *)(lVar15 + 0x28) != local_78) goto LAB_0060f4f0;
                    /* try { // try from 0060f31c to 0060f33f has its CatchHandler @ 0060f4c4 */
            FUN_00266a44();
          }
          if (*(long *)(lVar15 + 0x28) != local_78) goto LAB_0060f4f0;
          FUN_0065196c(param_7 + 3);
          goto LAB_0060f340;
        }
        *puVar9 = *(undefined2 *)(pbVar8 + 0x18);
        puVar26 = (undefined8 *)param_7[7];
        param_7[4] = (ulong)(puVar9 + 1);
        if (puVar26 < (undefined8 *)param_7[8]) {
LAB_0060cf18:
          if ((*pbVar8 & 1) == 0) {
            uVar19 = *(undefined8 *)(pbVar8 + 8);
            uVar18 = *(undefined8 *)pbVar8;
            puVar26[2] = *(undefined8 *)(pbVar8 + 0x10);
            puVar26[1] = uVar19;
            *puVar26 = uVar18;
          }
          else {
                    /* try { // try from 0060cf28 to 0060cf2f has its CatchHandler @ 0060f4a8 */
            FUN_0024a7cc(puVar26,*(undefined8 *)(pbVar8 + 0x10),*(undefined8 *)(pbVar8 + 8));
          }
          puVar26 = puVar26 + 3;
          param_7[7] = (ulong)puVar26;
        }
        else {
LAB_0060cfd0:
                    /* try { // try from 0060cfd0 to 0060cfdb has its CatchHandler @ 0060f4c8 */
          puVar26 = (undefined8 *)FUN_002edbfc(param_7 + 6,pbVar8);
        }
        param_7[7] = (ulong)puVar26;
      }
      pbVar56 = pbStack_8c8;
    }
    uVar50 = param_7[3];
    uVar35 = param_7[4];
    if (uVar35 != uVar50) {
      lVar51 = 0;
      uVar59 = 0;
LAB_0060ce24:
      if ((((byte *)(uVar50 + lVar51))[1] != 1) || ((*(byte *)(uVar50 + lVar51) & 1) != 0))
      goto LAB_0060ce10;
                    /* try { // try from 0060ce40 to 0060ce4b has its CatchHandler @ 0060f4c0 */
      uVar50 = FUN_00651664(param_2,local_8b8[0],uVar59);
      if ((uVar50 & 1) == 0) {
        uVar50 = param_7[3];
        uVar35 = param_7[4];
        goto LAB_0060ce10;
      }
      uVar48 = 0;
      uVar66 = 0x79622d32;
      uVar65 = 0x6b206574;
      uVar58 = 0x61707865;
      uVar62 = 0x3320646e;
      uVar43 = 0xe4;
      uVar32 = 0x5e1f75e4;
      uVar44 = 0xe01d963d;
      iVar39 = 10;
      uVar41 = 0x61707865;
      uVar24 = 0x3320646e;
      uVar31 = 0x79622d32;
      uVar47 = 0x6b206574;
      uVar45 = uVar61;
      uVar40 = uVar34;
      uVar42 = uVar64;
      uVar29 = uVar49;
      uVar33 = uVar52;
      uVar30 = uVar54;
      uVar37 = uVar55;
      uVar46 = uVar57;
      do {
        uVar48 = uVar48 ^ uVar41 + uVar33;
        uVar44 = uVar44 ^ uVar24 + uVar30;
        uVar32 = uVar32 ^ uVar31 + uVar42;
        uVar12 = uVar48 >> 0x10 | uVar48 << 0x10;
        uVar43 = uVar43 ^ uVar47 + uVar37;
        uVar13 = uVar44 >> 0x10 | uVar44 << 0x10;
        uVar10 = uVar32 >> 0x10 | uVar32 << 0x10;
        uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
        uVar45 = uVar12 + uVar45;
        iVar39 = iVar39 + -1;
        uVar40 = uVar13 + uVar40;
        uVar29 = uVar10 + uVar29;
        uVar48 = uVar45 ^ uVar33;
        uVar46 = uVar43 + uVar46;
        uVar44 = uVar40 ^ uVar30;
        uVar32 = uVar29 ^ uVar42;
        uVar11 = uVar48 >> 0x14 | uVar48 << 0xc;
        uVar48 = uVar46 ^ uVar37;
        uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
        uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
        uVar41 = uVar11 + uVar41 + uVar33;
        uVar24 = uVar44 + uVar24 + uVar30;
        uVar31 = uVar32 + uVar31 + uVar42;
        uVar47 = uVar48 + uVar47 + uVar37;
        uVar12 = uVar41 ^ uVar12;
        uVar13 = uVar24 ^ uVar13;
        uVar10 = uVar31 ^ uVar10;
        uVar30 = uVar12 >> 0x18 | uVar12 << 8;
        uVar43 = uVar47 ^ uVar43;
        uVar42 = uVar13 >> 0x18 | uVar13 << 8;
        uVar37 = uVar10 >> 0x18 | uVar10 << 8;
        uVar43 = uVar43 >> 0x18 | uVar43 << 8;
        uVar45 = uVar30 + uVar45;
        uVar40 = uVar42 + uVar40;
        uVar29 = uVar37 + uVar29;
        uVar11 = uVar45 ^ uVar11;
        uVar46 = uVar43 + uVar46;
        uVar44 = uVar40 ^ uVar44;
        uVar32 = uVar29 ^ uVar32;
        uVar48 = uVar46 ^ uVar48;
        uVar44 = uVar44 >> 0x19 | uVar44 << 7;
        uVar32 = uVar32 >> 0x19 | uVar32 << 7;
        uVar48 = uVar48 >> 0x19 | uVar48 << 7;
        uVar33 = uVar11 >> 0x19 | uVar11 << 7;
        uVar41 = uVar44 + uVar41;
        uVar24 = uVar32 + uVar24;
        uVar31 = uVar48 + uVar31;
        uVar47 = uVar47 + uVar33;
        uVar43 = uVar43 ^ uVar41;
        uVar30 = uVar24 ^ uVar30;
        uVar42 = uVar31 ^ uVar42;
        uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
        uVar37 = uVar47 ^ uVar37;
        uVar12 = uVar30 >> 0x10 | uVar30 << 0x10;
        uVar30 = uVar42 >> 0x10 | uVar42 << 0x10;
        uVar42 = uVar37 >> 0x10 | uVar37 << 0x10;
        uVar29 = uVar43 + uVar29;
        uVar46 = uVar12 + uVar46;
        uVar45 = uVar30 + uVar45;
        uVar44 = uVar29 ^ uVar44;
        uVar32 = uVar46 ^ uVar32;
        uVar48 = uVar45 ^ uVar48;
        uVar40 = uVar42 + uVar40;
        uVar37 = uVar44 >> 0x14 | uVar44 << 0xc;
        uVar33 = uVar40 ^ uVar33;
        uVar13 = uVar48 >> 0x14 | uVar48 << 0xc;
        uVar10 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
        uVar41 = uVar37 + uVar41;
        uVar31 = uVar13 + uVar31;
        uVar24 = uVar10 + uVar24;
        uVar47 = uVar33 + uVar47;
        uVar43 = uVar41 ^ uVar43;
        uVar30 = uVar31 ^ uVar30;
        uVar12 = uVar24 ^ uVar12;
        uVar43 = uVar43 >> 0x18 | uVar43 << 8;
        uVar42 = uVar47 ^ uVar42;
        uVar44 = uVar30 >> 0x18 | uVar30 << 8;
        uVar48 = uVar12 >> 0x18 | uVar12 << 8;
        uVar32 = uVar42 >> 0x18 | uVar42 << 8;
        uVar29 = uVar43 + uVar29;
        uVar45 = uVar44 + uVar45;
        uVar46 = uVar48 + uVar46;
        uVar37 = uVar29 ^ uVar37;
        uVar13 = uVar45 ^ uVar13;
        uVar40 = uVar32 + uVar40;
        uVar10 = uVar46 ^ uVar10;
        uVar33 = uVar40 ^ uVar33;
        uVar30 = uVar37 >> 0x19 | uVar37 << 7;
        uVar42 = uVar10 >> 0x19 | uVar10 << 7;
        uVar37 = uVar13 >> 0x19 | uVar13 << 7;
        uVar33 = uVar33 >> 0x19 | uVar33 << 7;
      } while (iVar39 != 0);
      iVar39 = uVar24 + 0x3320646e;
      iVar1 = uVar30 + 0x4bee3988;
      iVar2 = uVar29 + 0x754a8186;
      auVar73._4_4_ = iVar2;
      auVar73._0_4_ = iVar2;
      auVar73._8_4_ = iVar2;
      auVar73._12_4_ = iVar2;
      auVar73 = NEON_ushl(auVar73,ZEXT816(0xffffffe8fffffff0),4);
      iVar3 = uVar40 + 0x7b03ee4a;
      iVar4 = uVar47 + 0x6b206574;
      local_e0 = CONCAT17((char)((uint)iVar3 >> 0x18),
                          CONCAT16((char)((uint)iVar3 >> 0x10),
                                   CONCAT15((char)((uint)iVar3 >> 8),
                                            CONCAT14((char)iVar3,uVar45 + 0xc25665ba)))) ^
                 0x76670f299b005ca3;
      iVar3 = uVar37 + 0x93ad20e9;
      uStack_f0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                           CONCAT16((char)((uint)iVar1 >> 0x10),
                                    CONCAT15((char)((uint)iVar1 >> 8),
                                             CONCAT14((char)iVar1,uVar33 + 0xbbe22926)))) ^
                  0x95c76a0456a3460f;
      uStack_e8 = CONCAT17((char)((uint)iVar3 >> 0x18),
                           CONCAT16((char)((uint)iVar3 >> 0x10),
                                    CONCAT15((char)((uint)iVar3 >> 8),
                                             CONCAT14((char)iVar3,uVar42 + 0x1238e50e)))) ^
                  0xb097f4ff5329a68a;
      uStack_f8 = CONCAT17((char)((uint)iVar4 >> 0x18),
                           CONCAT16((char)((uint)iVar4 >> 0x10),
                                    CONCAT15((char)((uint)iVar4 >> 8),
                                             CONCAT14((char)iVar4,uVar31 + 0x79622d32)))) ^
                  0x70883016a79c768d;
      local_100 = CONCAT17((char)((uint)iVar39 >> 0x18),
                           CONCAT16((char)((uint)iVar39 >> 0x10),
                                    CONCAT15((char)((uint)iVar39 >> 8),
                                             CONCAT14((char)iVar39,uVar41 + 0x61707865)))) ^
                  0xc70a9a68524b7136;
      uStack_d8 = (ulong)(CONCAT34((int3)uVar46 + -0x2539dd,
                                   CONCAT13(auVar73[4],CONCAT12(auVar73[0],(short)iVar2))) ^
                         0xdc517e00000000) ^ 0x3159711a;
      sVar27 = strlen((char *)&local_100);
      if (0xfffffffffffffff7 < sVar27) goto LAB_0060f35c;
      if (sVar27 < 0x17) {
        pvVar60 = (void *)((ulong)&local_8e8 | 1);
        local_8e8 = CONCAT71(local_8e8._1_7_,(char)((int)sVar27 << 1));
        if (sVar27 != 0) goto LAB_0060d9b8;
      }
      else {
        uVar50 = 0x19;
        if ((sVar27 | 7) != 0x17) {
          uVar50 = (sVar27 | 7) + 1;
        }
                    /* try { // try from 0060d9a0 to 0060d9a7 has its CatchHandler @ 0060f498 */
        pvVar60 = (void *)FUN_00860984(uVar50);
        local_8e8 = uVar50 | 1;
        local_8e0 = sVar27;
        local_8d8 = pvVar60;
LAB_0060d9b8:
        memcpy(pvVar60,&local_100,sVar27);
      }
      *(undefined1 *)((long)pvVar60 + sVar27) = 0;
                    /* try { // try from 0060d9d8 to 0060d9eb has its CatchHandler @ 0060f478 */
      FUN_005231d8(param_2,2,&local_8e8,local_8b8[0],0xffffffff);
      if ((local_8e8 & 1) != 0) {
        free(local_8d8);
      }
      uVar63 = *(undefined4 *)(param_2[1] + 0x10);
      uVar29 = 0;
      uVar40 = 0xe5;
      uVar45 = 0x985d6586;
      uVar46 = 0xc4c6ff97;
      iVar39 = 10;
      uStack_105 = 0;
      do {
        uVar29 = uVar29 ^ uVar58 + uVar52;
        uVar46 = uVar46 ^ uVar62 + uVar54;
        uVar45 = uVar45 ^ uVar66 + uVar64;
        uVar41 = uVar29 >> 0x10 | uVar29 << 0x10;
        uVar40 = uVar40 ^ uVar65 + uVar55;
        uVar31 = uVar46 >> 0x10 | uVar46 << 0x10;
        uVar24 = uVar45 >> 0x10 | uVar45 << 0x10;
        uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
        uVar61 = uVar41 + uVar61;
        iVar39 = iVar39 + -1;
        uVar34 = uVar31 + uVar34;
        uVar49 = uVar24 + uVar49;
        uVar29 = uVar61 ^ uVar52;
        uVar46 = uVar49 ^ uVar64;
        uVar57 = uVar40 + uVar57;
        uVar45 = uVar34 ^ uVar54;
        uVar47 = uVar29 >> 0x14 | uVar29 << 0xc;
        uVar29 = uVar57 ^ uVar55;
        uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
        uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
        uVar58 = uVar47 + uVar58 + uVar52;
        uVar62 = uVar45 + uVar62 + uVar54;
        uVar66 = uVar46 + uVar66 + uVar64;
        uVar65 = uVar29 + uVar65 + uVar55;
        uVar41 = uVar58 ^ uVar41;
        uVar31 = uVar62 ^ uVar31;
        uVar24 = uVar66 ^ uVar24;
        uVar64 = uVar41 >> 0x18 | uVar41 << 8;
        uVar40 = uVar65 ^ uVar40;
        uVar55 = uVar31 >> 0x18 | uVar31 << 8;
        uVar52 = uVar24 >> 0x18 | uVar24 << 8;
        uVar54 = uVar40 >> 0x18 | uVar40 << 8;
        uVar61 = uVar64 + uVar61;
        uVar34 = uVar55 + uVar34;
        uVar49 = uVar52 + uVar49;
        uVar47 = uVar61 ^ uVar47;
        uVar57 = uVar54 + uVar57;
        uVar45 = uVar34 ^ uVar45;
        uVar46 = uVar49 ^ uVar46;
        uVar29 = uVar57 ^ uVar29;
        uVar45 = uVar45 >> 0x19 | uVar45 << 7;
        uVar46 = uVar46 >> 0x19 | uVar46 << 7;
        uVar29 = uVar29 >> 0x19 | uVar29 << 7;
        uVar40 = uVar47 >> 0x19 | uVar47 << 7;
        uVar58 = uVar45 + uVar58;
        uVar62 = uVar46 + uVar62;
        uVar66 = uVar29 + uVar66;
        uVar65 = uVar65 + uVar40;
        uVar54 = uVar54 ^ uVar58;
        uVar64 = uVar62 ^ uVar64;
        uVar55 = uVar66 ^ uVar55;
        uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
        uVar52 = uVar65 ^ uVar52;
        uVar64 = uVar64 >> 0x10 | uVar64 << 0x10;
        uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
        uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
        uVar49 = uVar54 + uVar49;
        uVar57 = uVar64 + uVar57;
        uVar61 = uVar55 + uVar61;
        uVar45 = uVar49 ^ uVar45;
        uVar46 = uVar57 ^ uVar46;
        uVar29 = uVar61 ^ uVar29;
        uVar34 = uVar52 + uVar34;
        uVar41 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar40 = uVar34 ^ uVar40;
        uVar31 = uVar46 >> 0x14 | uVar46 << 0xc;
        uVar24 = uVar29 >> 0x14 | uVar29 << 0xc;
        uVar47 = uVar40 >> 0x14 | uVar40 << 0xc;
        uVar58 = uVar41 + uVar58;
        uVar62 = uVar31 + uVar62;
        uVar66 = uVar24 + uVar66;
        uVar65 = uVar47 + uVar65;
        uVar54 = uVar58 ^ uVar54;
        uVar64 = uVar62 ^ uVar64;
        uVar55 = uVar66 ^ uVar55;
        uVar40 = uVar54 >> 0x18 | uVar54 << 8;
        uVar52 = uVar65 ^ uVar52;
        uVar29 = uVar64 >> 0x18 | uVar64 << 8;
        uVar46 = uVar55 >> 0x18 | uVar55 << 8;
        uVar45 = uVar52 >> 0x18 | uVar52 << 8;
        uVar49 = uVar40 + uVar49;
        uVar57 = uVar29 + uVar57;
        uVar61 = uVar46 + uVar61;
        uVar41 = uVar49 ^ uVar41;
        uVar34 = uVar45 + uVar34;
        uVar31 = uVar57 ^ uVar31;
        uVar24 = uVar61 ^ uVar24;
        uVar54 = uVar41 >> 0x19 | uVar41 << 7;
        uVar47 = uVar34 ^ uVar47;
        uVar64 = uVar31 >> 0x19 | uVar31 << 7;
        uVar55 = uVar24 >> 0x19 | uVar24 << 7;
        uVar52 = uVar47 >> 0x19 | uVar47 << 7;
      } while (iVar39 != 0);
      iVar39 = uVar62 + 0x3320646e;
      iVar1 = uVar65 + 0x6b206574;
      iVar2 = uVar54 + 0x4bee3988;
      iVar3 = uVar64 + 0x1238e50e;
      local_108 = (byte)iVar3 ^ 0x74;
      uStack_118 = uVar66 + 0x79622d32 ^ 0xbe25b249;
      uStack_114 = (uint)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                   CONCAT16((char)((uint)iVar1 >> 0x10),
                                            CONCAT15((char)((uint)iVar1 >> 8),
                                                     CONCAT14((char)iVar1,uVar66 + 0x79622d32)))) >>
                         0x20) ^ 0xfda6bee0;
      local_107 = (byte)((uint)iVar3 >> 8) ^ 0x78;
      local_106 = (byte)((uint)iVar3 >> 0x10) ^ 0xbe;
      local_120 = CONCAT17((char)((uint)iVar39 >> 0x18),
                           CONCAT16((char)((uint)iVar39 >> 0x10),
                                    CONCAT15((char)((uint)iVar39 >> 8),
                                             CONCAT14((char)iVar39,uVar58 + 0x61707865)))) ^
                  0x41de257583a56b8b;
      local_110 = uVar52 + 0xbbe22926 ^ 0x4f3526d2;
      uStack_10c = (uint)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                   CONCAT16((char)((uint)iVar2 >> 0x10),
                                            CONCAT15((char)((uint)iVar2 >> 8),
                                                     CONCAT14((char)iVar2,uVar52 + 0xbbe22926)))) >>
                         0x20) ^ 0xc1ce019a;
      sVar27 = strlen((char *)&local_120);
                    /* try { // try from 0060dc80 to 0060dc97 has its CatchHandler @ 0060f498 */
      FUN_007f2024(param_1,param_5,param_6,uVar63,&local_120,sVar27);
      pbVar8 = local_8d0;
      goto joined_r0x0060efa4;
    }
LAB_0060cff0:
                    /* try { // try from 0060cff4 to 0060d347 has its CatchHandler @ 0060f4a0 */
    uVar50 = FUN_00524878(param_2,local_8b8[0]);
    if ((uVar50 & 1) != 0) {
      uVar50 = *(ulong *)(param_2[1] + 0x48);
      if (0x13 < uVar50) {
        uVar50 = 0x14;
      }
      if ((ulong)param_2[0xf] < uVar50) {
        uVar50 = param_2[0xd];
        if (uVar50 != 0) {
          uVar59 = uVar50 - 1;
          uVar35 = (ulong)local_8b8[0];
          uVar29 = (uint)uVar50;
          if ((uVar50 & uVar59) == 0) {
            uVar36 = (ulong)(uVar29 - 1 & local_8b8[0]);
          }
          else {
            uVar36 = uVar35;
            if (uVar50 <= uVar35) {
              uVar46 = 0;
              if (uVar29 != 0) {
                uVar46 = local_8b8[0] / uVar29;
              }
              uVar36 = (ulong)(local_8b8[0] - uVar46 * uVar29);
            }
          }
          plVar38 = *(long **)(param_2[0xc] + uVar36 * 8);
          if ((plVar38 != (long *)0x0) && (plVar38 = (long *)*plVar38, plVar38 != (long *)0x0)) {
            if ((uVar50 & uVar59) == 0) {
              do {
                if (plVar38[1] == uVar35) {
                  if (*(uint *)(plVar38 + 2) == local_8b8[0]) goto LAB_0060e3b8;
                }
                else if ((plVar38[1] & uVar59) != uVar36) break;
                plVar38 = (long *)*plVar38;
              } while (plVar38 != (long *)0x0);
            }
            else {
              do {
                uVar59 = plVar38[1];
                if (uVar59 == uVar35) {
                  if (*(uint *)(plVar38 + 2) == local_8b8[0]) goto LAB_0060e3b8;
                }
                else {
                  if (uVar50 <= uVar59) {
                    uVar14 = 0;
                    if (uVar50 != 0) {
                      uVar14 = uVar59 / uVar50;
                    }
                    uVar59 = uVar59 - uVar14 * uVar50;
                  }
                  if (uVar59 != uVar36) break;
                }
                plVar38 = (long *)*plVar38;
              } while (plVar38 != (long *)0x0);
            }
          }
        }
        FUN_005243c4(param_2 + 0xc,local_8b8,local_8b8);
        pbStack_928 = pbStack_8c8;
        local_930 = local_8d0;
        local_8d0 = (byte *)0x0;
        pbStack_8c8 = (byte *)0x0;
        local_920 = local_8c0;
        local_970 = (void *)param_7[2];
        uStack_978 = param_7[1];
        local_980 = *param_7;
        local_958 = param_7[5];
        pvStack_960 = (void *)param_7[4];
        local_968 = (void *)param_7[3];
        local_940 = param_7[8];
        pbStack_948 = (byte *)param_7[7];
        local_950 = (byte *)param_7[6];
        local_8c0 = (byte *)0x0;
        *param_7 = 0;
        param_7[1] = 0;
        param_7[2] = 0;
        param_7[4] = 0;
        param_7[5] = 0;
        param_7[3] = 0;
        param_7[6] = 0;
        param_7[7] = 0;
        param_7[8] = 0;
                    /* try { // try from 0060e168 to 0060e17b has its CatchHandler @ 0060f41c */
        FUN_005c3154(auStack_890,param_2,local_8b8[0],&local_930,&local_980);
        pbVar8 = local_950;
        if (local_950 != (byte *)0x0) {
          if (local_950 != pbStack_948) {
            pbVar53 = pbStack_948;
            do {
              pbVar56 = pbVar53 + -0x18;
              if ((*pbVar56 & 1) != 0) {
                free(*(void **)(pbVar53 + -8));
              }
              pbVar53 = pbVar56;
            } while (pbVar56 != pbVar8);
          }
          pbStack_948 = pbVar8;
          free(local_950);
        }
        if (local_968 != (void *)0x0) {
          pvStack_960 = local_968;
          free(local_968);
        }
        if ((local_980 & 1) != 0) {
          free(local_970);
        }
        pbVar8 = local_930;
        if (local_930 != (byte *)0x0) {
          if (local_930 != pbStack_928) {
            pbVar53 = pbStack_928;
            do {
              pbVar56 = pbVar53 + -0x18;
              if ((*pbVar56 & 1) != 0) {
                free(*(void **)(pbVar53 + -8));
              }
              pbVar53 = pbVar56;
            } while (pbVar56 != pbVar8);
          }
          pbStack_928 = pbVar8;
          free(local_930);
        }
        local_8b0 = local_8b0 & 0xffffffffffffff00;
        local_898 = '\0';
        if ((byte)param_5[3] == 1) {
          if ((*param_5 & 1) == 0) {
            uStack_8a8 = param_5[1];
            local_8b0 = *param_5;
            local_8a0 = (void *)param_5[2];
          }
          else {
                    /* try { // try from 0060e2ac to 0060e2b3 has its CatchHandler @ 0060f3e8 */
            FUN_0024a7cc(&local_8b0,param_5[2],param_5[1]);
          }
          local_898 = '\x01';
        }
                    /* try { // try from 0060e2bc to 0060e2cf has its CatchHandler @ 0060f3fc */
        FUN_006fa8c8(&local_998,auStack_890,&local_8b0,param_6);
        if ((local_898 == '\x01') && ((local_8b0 & 1) != 0)) {
          free(local_8a0);
        }
        uVar50 = param_2[0xd];
        if (uVar50 != 0) {
          uVar59 = uVar50 - 1;
          uVar35 = (ulong)local_8b8[0];
          uVar29 = (uint)uVar50;
          if ((uVar50 & uVar59) == 0) {
            uVar36 = (ulong)(uVar29 - 1 & local_8b8[0]);
          }
          else {
            uVar36 = uVar35;
            if (uVar50 <= uVar35) {
              uVar46 = 0;
              if (uVar29 != 0) {
                uVar46 = local_8b8[0] / uVar29;
              }
              uVar36 = (ulong)(local_8b8[0] - uVar46 * uVar29);
            }
          }
          plVar38 = *(long **)(param_2[0xc] + uVar36 * 8);
          if ((plVar38 != (long *)0x0) && (plVar38 = (long *)*plVar38, plVar38 != (long *)0x0)) {
            if ((uVar50 & uVar59) == 0) {
              do {
                if (plVar38[1] == uVar35) {
                  if (*(uint *)(plVar38 + 2) == local_8b8[0]) goto LAB_0060e698;
                }
                else if ((plVar38[1] & uVar59) != uVar36) break;
                plVar38 = (long *)*plVar38;
              } while (plVar38 != (long *)0x0);
            }
            else {
              do {
                uVar59 = plVar38[1];
                if (uVar59 == uVar35) {
                  if (*(uint *)(plVar38 + 2) == local_8b8[0]) goto LAB_0060e698;
                }
                else {
                  if (uVar50 <= uVar59) {
                    uVar14 = 0;
                    if (uVar50 != 0) {
                      uVar14 = uVar59 / uVar50;
                    }
                    uVar59 = uVar59 - uVar14 * uVar50;
                  }
                  if (uVar59 != uVar36) break;
                }
                plVar38 = (long *)*plVar38;
              } while (plVar38 != (long *)0x0);
            }
          }
        }
        goto LAB_0060e6a0;
      }
      uStack_12e = 0;
      uVar66 = 0;
      uVar58 = 0x61707865;
      uVar62 = 0x3320646e;
      uVar44 = 0xe6;
      uVar48 = 0xc6b929db;
      uVar65 = 0xd06d8ad8;
      iVar39 = 10;
      uVar41 = 0x61707865;
      uVar31 = 0x3320646e;
      uVar24 = 0x79622d32;
      uVar47 = 0x6b206574;
      uVar29 = uVar49;
      uVar43 = uVar64;
      uVar40 = uVar34;
      uVar42 = uVar52;
      uVar45 = uVar61;
      uVar32 = uVar54;
      uVar30 = uVar55;
      uVar46 = uVar57;
      do {
        uVar66 = uVar66 ^ uVar41 + uVar42;
        uVar65 = uVar65 ^ uVar31 + uVar32;
        uVar48 = uVar48 ^ uVar24 + uVar43;
        uVar37 = uVar66 >> 0x10 | uVar66 << 0x10;
        uVar44 = uVar44 ^ uVar47 + uVar30;
        uVar33 = uVar65 >> 0x10 | uVar65 << 0x10;
        uVar12 = uVar48 >> 0x10 | uVar48 << 0x10;
        uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
        uVar45 = uVar37 + uVar45;
        iVar39 = iVar39 + -1;
        uVar40 = uVar33 + uVar40;
        uVar29 = uVar12 + uVar29;
        uVar66 = uVar45 ^ uVar42;
        uVar65 = uVar40 ^ uVar32;
        uVar48 = uVar29 ^ uVar43;
        uVar46 = uVar44 + uVar46;
        uVar13 = uVar66 >> 0x14 | uVar66 << 0xc;
        uVar65 = uVar65 >> 0x14 | uVar65 << 0xc;
        uVar66 = uVar46 ^ uVar30;
        uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
        uVar66 = uVar66 >> 0x14 | uVar66 << 0xc;
        uVar41 = uVar13 + uVar41 + uVar42;
        uVar31 = uVar65 + uVar31 + uVar32;
        uVar24 = uVar48 + uVar24 + uVar43;
        uVar47 = uVar66 + uVar47 + uVar30;
        uVar37 = uVar41 ^ uVar37;
        uVar33 = uVar31 ^ uVar33;
        uVar12 = uVar24 ^ uVar12;
        uVar32 = uVar37 >> 0x18 | uVar37 << 8;
        uVar44 = uVar47 ^ uVar44;
        uVar43 = uVar33 >> 0x18 | uVar33 << 8;
        uVar30 = uVar12 >> 0x18 | uVar12 << 8;
        uVar44 = uVar44 >> 0x18 | uVar44 << 8;
        uVar45 = uVar32 + uVar45;
        uVar40 = uVar43 + uVar40;
        uVar29 = uVar30 + uVar29;
        uVar13 = uVar45 ^ uVar13;
        uVar65 = uVar40 ^ uVar65;
        uVar48 = uVar29 ^ uVar48;
        uVar46 = uVar44 + uVar46;
        uVar65 = uVar65 >> 0x19 | uVar65 << 7;
        uVar48 = uVar48 >> 0x19 | uVar48 << 7;
        uVar66 = uVar46 ^ uVar66;
        uVar42 = uVar13 >> 0x19 | uVar13 << 7;
        uVar66 = uVar66 >> 0x19 | uVar66 << 7;
        uVar41 = uVar65 + uVar41;
        uVar31 = uVar48 + uVar31;
        uVar24 = uVar66 + uVar24;
        uVar47 = uVar47 + uVar42;
        uVar44 = uVar44 ^ uVar41;
        uVar32 = uVar31 ^ uVar32;
        uVar43 = uVar24 ^ uVar43;
        uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
        uVar30 = uVar47 ^ uVar30;
        uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
        uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
        uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
        uVar29 = uVar44 + uVar29;
        uVar46 = uVar32 + uVar46;
        uVar45 = uVar43 + uVar45;
        uVar65 = uVar29 ^ uVar65;
        uVar48 = uVar46 ^ uVar48;
        uVar40 = uVar30 + uVar40;
        uVar66 = uVar45 ^ uVar66;
        uVar37 = uVar65 >> 0x14 | uVar65 << 0xc;
        uVar33 = uVar48 >> 0x14 | uVar48 << 0xc;
        uVar42 = uVar40 ^ uVar42;
        uVar12 = uVar66 >> 0x14 | uVar66 << 0xc;
        uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
        uVar41 = uVar37 + uVar41;
        uVar31 = uVar33 + uVar31;
        uVar24 = uVar12 + uVar24;
        uVar47 = uVar42 + uVar47;
        uVar44 = uVar41 ^ uVar44;
        uVar32 = uVar31 ^ uVar32;
        uVar43 = uVar24 ^ uVar43;
        uVar44 = uVar44 >> 0x18 | uVar44 << 8;
        uVar30 = uVar47 ^ uVar30;
        uVar66 = uVar32 >> 0x18 | uVar32 << 8;
        uVar65 = uVar43 >> 0x18 | uVar43 << 8;
        uVar48 = uVar30 >> 0x18 | uVar30 << 8;
        uVar29 = uVar44 + uVar29;
        uVar46 = uVar66 + uVar46;
        uVar45 = uVar65 + uVar45;
        uVar37 = uVar29 ^ uVar37;
        uVar33 = uVar46 ^ uVar33;
        uVar40 = uVar48 + uVar40;
        uVar12 = uVar45 ^ uVar12;
        uVar32 = uVar37 >> 0x19 | uVar37 << 7;
        uVar43 = uVar33 >> 0x19 | uVar33 << 7;
        uVar42 = uVar40 ^ uVar42;
        uVar30 = uVar12 >> 0x19 | uVar12 << 7;
        uVar42 = uVar42 >> 0x19 | uVar42 << 7;
      } while (iVar39 != 0);
      iVar39 = uVar31 + 0x3320646e;
      iVar1 = uVar32 + 0x4bee3988;
      iVar2 = uVar43 + 0x1238e50e;
      iVar3 = uVar47 + 0x6b206574;
      iVar4 = uVar30 + 0x93ad20e9;
      bStack_130 = (byte)(uVar45 + 0xc25665ba) ^ 0x23;
      bStack_138 = (byte)iVar2 ^ 0x2f;
      bStack_137 = (byte)((uint)iVar2 >> 8) ^ 0xaa;
      bStack_136 = (byte)((uint)iVar2 >> 0x10) ^ 0xb5;
      bStack_135 = (byte)((uint)iVar2 >> 0x18) ^ 0xda;
      bStack_134 = (byte)iVar4 ^ 0x5f;
      bStack_133 = (byte)((uint)iVar4 >> 8) ^ 0x58;
      bStack_132 = (byte)((uint)iVar4 >> 0x10) ^ 0xc9;
      local_131 = (byte)((uint)iVar4 >> 0x18) ^ 0xd7;
      bStack_12f = (byte)(uVar45 + 0xc25665ba >> 8) ^ 0x82;
      uStack_148 = CONCAT17((char)((uint)iVar3 >> 0x18),
                            CONCAT16((char)((uint)iVar3 >> 0x10),
                                     CONCAT15((char)((uint)iVar3 >> 8),
                                              CONCAT14((char)iVar3,uVar24 + 0x79622d32)))) ^
                   0xfa57aa7508fe55e9;
      local_150 = CONCAT17((char)((uint)iVar39 >> 0x18),
                           CONCAT16((char)((uint)iVar39 >> 0x10),
                                    CONCAT15((char)((uint)iVar39 >> 8),
                                             CONCAT14((char)iVar39,uVar41 + 0x61707865)))) ^
                  0xb9185b18b21e4934;
      uStack_140 = CONCAT17((char)((uint)iVar1 >> 0x18),
                            CONCAT16((char)((uint)iVar1 >> 0x10),
                                     CONCAT15((char)((uint)iVar1 >> 8),
                                              CONCAT14((char)iVar1,uVar42 + 0xbbe22926)))) ^
                   0x7611245ff0de9208;
      sVar27 = strlen((char *)&local_150);
      if (0xfffffffffffffff7 < sVar27) goto LAB_0060f378;
      if (sVar27 < 0x17) {
        pvVar60 = (void *)((ulong)&local_900 | 1);
        local_900 = CONCAT71(local_900._1_7_,(char)((int)sVar27 << 1));
        if (sVar27 != 0) goto LAB_0060dccc;
      }
      else {
        uVar50 = 0x19;
        if ((sVar27 | 7) != 0x17) {
          uVar50 = (sVar27 | 7) + 1;
        }
                    /* try { // try from 0060dcac to 0060dcb3 has its CatchHandler @ 0060f49c */
        pvVar60 = (void *)FUN_00860984(uVar50);
        local_900 = uVar50 | 1;
        local_8f8 = sVar27;
        local_8f0 = pvVar60;
LAB_0060dccc:
        memcpy(pvVar60,&local_150,sVar27);
      }
      *(undefined1 *)((long)pvVar60 + sVar27) = 0;
                    /* try { // try from 0060dce4 to 0060dcf7 has its CatchHandler @ 0060f460 */
      FUN_005231d8(param_2,1,&local_900,local_8b8[0],0xffffffff);
      if ((local_900 & 1) != 0) {
        free(local_8f0);
      }
      uVar63 = *(undefined4 *)(param_2[1] + 0x10);
      uVar45 = 0;
      uVar31 = 0xe7;
      uVar41 = 0x239fb098;
      uVar40 = 0x3a76d2cf;
      iVar39 = 10;
      uVar46 = 0x6b206574;
      uVar29 = 0x79622d32;
      do {
        uVar45 = uVar45 ^ uVar58 + uVar52;
        uVar40 = uVar40 ^ uVar62 + uVar54;
        uVar41 = uVar41 ^ uVar29 + uVar64;
        uVar24 = uVar45 >> 0x10 | uVar45 << 0x10;
        uVar31 = uVar31 ^ uVar46 + uVar55;
        uVar47 = uVar40 >> 0x10 | uVar40 << 0x10;
        uVar66 = uVar41 >> 0x10 | uVar41 << 0x10;
        uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
        uVar61 = uVar24 + uVar61;
        iVar39 = iVar39 + -1;
        uVar34 = uVar47 + uVar34;
        uVar49 = uVar66 + uVar49;
        uVar45 = uVar61 ^ uVar52;
        uVar57 = uVar31 + uVar57;
        uVar40 = uVar34 ^ uVar54;
        uVar41 = uVar49 ^ uVar64;
        uVar65 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar45 = uVar57 ^ uVar55;
        uVar40 = uVar40 >> 0x14 | uVar40 << 0xc;
        uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
        uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar58 = uVar65 + uVar58 + uVar52;
        uVar62 = uVar40 + uVar62 + uVar54;
        uVar29 = uVar41 + uVar29 + uVar64;
        uVar46 = uVar45 + uVar46 + uVar55;
        uVar24 = uVar58 ^ uVar24;
        uVar47 = uVar62 ^ uVar47;
        uVar66 = uVar29 ^ uVar66;
        uVar64 = uVar24 >> 0x18 | uVar24 << 8;
        uVar31 = uVar46 ^ uVar31;
        uVar55 = uVar47 >> 0x18 | uVar47 << 8;
        uVar52 = uVar66 >> 0x18 | uVar66 << 8;
        uVar54 = uVar31 >> 0x18 | uVar31 << 8;
        uVar61 = uVar64 + uVar61;
        uVar34 = uVar55 + uVar34;
        uVar49 = uVar52 + uVar49;
        uVar65 = uVar61 ^ uVar65;
        uVar57 = uVar54 + uVar57;
        uVar40 = uVar34 ^ uVar40;
        uVar41 = uVar49 ^ uVar41;
        uVar45 = uVar57 ^ uVar45;
        uVar40 = uVar40 >> 0x19 | uVar40 << 7;
        uVar41 = uVar41 >> 0x19 | uVar41 << 7;
        uVar45 = uVar45 >> 0x19 | uVar45 << 7;
        uVar31 = uVar65 >> 0x19 | uVar65 << 7;
        uVar58 = uVar40 + uVar58;
        uVar62 = uVar41 + uVar62;
        uVar29 = uVar45 + uVar29;
        uVar46 = uVar46 + uVar31;
        uVar54 = uVar54 ^ uVar58;
        uVar64 = uVar62 ^ uVar64;
        uVar55 = uVar29 ^ uVar55;
        uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
        uVar52 = uVar46 ^ uVar52;
        uVar64 = uVar64 >> 0x10 | uVar64 << 0x10;
        uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
        uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
        uVar49 = uVar54 + uVar49;
        uVar57 = uVar64 + uVar57;
        uVar61 = uVar55 + uVar61;
        uVar40 = uVar49 ^ uVar40;
        uVar41 = uVar57 ^ uVar41;
        uVar45 = uVar61 ^ uVar45;
        uVar34 = uVar52 + uVar34;
        uVar24 = uVar40 >> 0x14 | uVar40 << 0xc;
        uVar31 = uVar34 ^ uVar31;
        uVar47 = uVar41 >> 0x14 | uVar41 << 0xc;
        uVar66 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar65 = uVar31 >> 0x14 | uVar31 << 0xc;
        uVar58 = uVar24 + uVar58;
        uVar62 = uVar47 + uVar62;
        uVar29 = uVar66 + uVar29;
        uVar46 = uVar65 + uVar46;
        uVar54 = uVar58 ^ uVar54;
        uVar64 = uVar62 ^ uVar64;
        uVar55 = uVar29 ^ uVar55;
        uVar31 = uVar54 >> 0x18 | uVar54 << 8;
        uVar52 = uVar46 ^ uVar52;
        uVar45 = uVar64 >> 0x18 | uVar64 << 8;
        uVar40 = uVar55 >> 0x18 | uVar55 << 8;
        uVar41 = uVar52 >> 0x18 | uVar52 << 8;
        uVar49 = uVar31 + uVar49;
        uVar57 = uVar45 + uVar57;
        uVar61 = uVar40 + uVar61;
        uVar24 = uVar49 ^ uVar24;
        uVar34 = uVar41 + uVar34;
        uVar47 = uVar57 ^ uVar47;
        uVar66 = uVar61 ^ uVar66;
        uVar54 = uVar24 >> 0x19 | uVar24 << 7;
        uVar65 = uVar34 ^ uVar65;
        uVar64 = uVar47 >> 0x19 | uVar47 << 7;
        uVar55 = uVar66 >> 0x19 | uVar66 << 7;
        uVar52 = uVar65 >> 0x19 | uVar65 << 7;
      } while (iVar39 != 0);
      iVar39 = uVar62 + 0x3320646e;
      puVar28 = &local_180;
      iVar1 = uVar54 + 0x4bee3988;
      iVar2 = uVar46 + 0x6b206574;
      iVar3 = uVar55 + 0x93ad20e9;
      local_160 = (uint3)((int3)uVar61 + 0x5665baU ^ 0x13) ^ 0xac5c00;
      uStack_178 = CONCAT17((char)((uint)iVar2 >> 0x18),
                            CONCAT16((char)((uint)iVar2 >> 0x10),
                                     CONCAT15((char)((uint)iVar2 >> 8),
                                              CONCAT14((char)iVar2,uVar29 + 0x79622d32)))) ^
                   0x8998050415d95dca;
      local_180 = CONCAT17((char)((uint)iVar39 >> 0x18),
                           CONCAT16((char)((uint)iVar39 >> 0x10),
                                    CONCAT15((char)((uint)iVar39 >> 8),
                                             CONCAT14((char)iVar39,uVar58 + 0x61707865)))) ^
                  0xbf95d89a6f2cdd29;
      uStack_168 = CONCAT17((char)((uint)iVar3 >> 0x18),
                            CONCAT16((char)((uint)iVar3 >> 0x10),
                                     CONCAT15((char)((uint)iVar3 >> 8),
                                              CONCAT14((char)iVar3,uVar64 + 0x1238e50e)))) ^
                   0xc0c0b081ddc39ad1;
      uStack_170 = CONCAT17((char)((uint)iVar1 >> 0x18),
                            CONCAT16((char)((uint)iVar1 >> 0x10),
                                     CONCAT15((char)((uint)iVar1 >> 8),
                                              CONCAT14((char)iVar1,uVar52 + 0xbbe22926)))) ^
                   0xd86f4452412b9d12;
      goto LAB_0060dfac;
    }
    uVar63 = *(undefined4 *)(param_2[1] + 0x10);
    uVar41 = 0;
    uStack_85 = 0;
    uVar47 = 0xe0;
    uVar24 = 0x9babc616;
    uVar31 = 0xf42f9a31;
    iVar39 = 10;
    uVar29 = 0x61707865;
    uVar46 = 0x3320646e;
    uVar45 = 0x79622d32;
    uVar40 = 0x6b206574;
    do {
      uVar41 = uVar41 ^ uVar29 + uVar52;
      uVar31 = uVar31 ^ uVar46 + uVar54;
      uVar24 = uVar24 ^ uVar45 + uVar64;
      uVar58 = uVar41 >> 0x10 | uVar41 << 0x10;
      uVar47 = uVar47 ^ uVar40 + uVar55;
      uVar62 = uVar31 >> 0x10 | uVar31 << 0x10;
      uVar66 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar47 = uVar47 >> 0x10 | uVar47 << 0x10;
      uVar61 = uVar58 + uVar61;
      iVar39 = iVar39 + -1;
      uVar34 = uVar62 + uVar34;
      uVar49 = uVar66 + uVar49;
      uVar41 = uVar61 ^ uVar52;
      uVar31 = uVar34 ^ uVar54;
      uVar24 = uVar49 ^ uVar64;
      uVar57 = uVar47 + uVar57;
      uVar65 = uVar41 >> 0x14 | uVar41 << 0xc;
      uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
      uVar41 = uVar57 ^ uVar55;
      uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
      uVar29 = uVar65 + uVar29 + uVar52;
      uVar46 = uVar31 + uVar46 + uVar54;
      uVar45 = uVar24 + uVar45 + uVar64;
      uVar40 = uVar41 + uVar40 + uVar55;
      uVar58 = uVar29 ^ uVar58;
      uVar62 = uVar46 ^ uVar62;
      uVar66 = uVar45 ^ uVar66;
      uVar64 = uVar58 >> 0x18 | uVar58 << 8;
      uVar47 = uVar40 ^ uVar47;
      uVar55 = uVar62 >> 0x18 | uVar62 << 8;
      uVar52 = uVar66 >> 0x18 | uVar66 << 8;
      uVar54 = uVar47 >> 0x18 | uVar47 << 8;
      uVar61 = uVar64 + uVar61;
      uVar34 = uVar55 + uVar34;
      uVar49 = uVar52 + uVar49;
      uVar65 = uVar61 ^ uVar65;
      uVar31 = uVar34 ^ uVar31;
      uVar24 = uVar49 ^ uVar24;
      uVar57 = uVar54 + uVar57;
      uVar31 = uVar31 >> 0x19 | uVar31 << 7;
      uVar24 = uVar24 >> 0x19 | uVar24 << 7;
      uVar41 = uVar57 ^ uVar41;
      uVar47 = uVar65 >> 0x19 | uVar65 << 7;
      uVar41 = uVar41 >> 0x19 | uVar41 << 7;
      uVar29 = uVar31 + uVar29;
      uVar46 = uVar24 + uVar46;
      uVar45 = uVar41 + uVar45;
      uVar40 = uVar40 + uVar47;
      uVar54 = uVar54 ^ uVar29;
      uVar64 = uVar46 ^ uVar64;
      uVar55 = uVar45 ^ uVar55;
      uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar52 = uVar40 ^ uVar52;
      uVar64 = uVar64 >> 0x10 | uVar64 << 0x10;
      uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
      uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar49 = uVar54 + uVar49;
      uVar57 = uVar64 + uVar57;
      uVar61 = uVar55 + uVar61;
      uVar31 = uVar49 ^ uVar31;
      uVar24 = uVar57 ^ uVar24;
      uVar34 = uVar52 + uVar34;
      uVar41 = uVar61 ^ uVar41;
      uVar58 = uVar31 >> 0x14 | uVar31 << 0xc;
      uVar47 = uVar34 ^ uVar47;
      uVar62 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar66 = uVar41 >> 0x14 | uVar41 << 0xc;
      uVar65 = uVar47 >> 0x14 | uVar47 << 0xc;
      uVar29 = uVar58 + uVar29;
      uVar46 = uVar62 + uVar46;
      uVar45 = uVar66 + uVar45;
      uVar40 = uVar65 + uVar40;
      uVar54 = uVar29 ^ uVar54;
      uVar64 = uVar46 ^ uVar64;
      uVar55 = uVar45 ^ uVar55;
      uVar47 = uVar54 >> 0x18 | uVar54 << 8;
      uVar52 = uVar40 ^ uVar52;
      uVar41 = uVar64 >> 0x18 | uVar64 << 8;
      uVar31 = uVar55 >> 0x18 | uVar55 << 8;
      uVar24 = uVar52 >> 0x18 | uVar52 << 8;
      uVar49 = uVar47 + uVar49;
      uVar57 = uVar41 + uVar57;
      uVar61 = uVar31 + uVar61;
      uVar58 = uVar49 ^ uVar58;
      uVar34 = uVar24 + uVar34;
      uVar62 = uVar57 ^ uVar62;
      uVar66 = uVar61 ^ uVar66;
      uVar65 = uVar34 ^ uVar65;
      uVar54 = uVar58 >> 0x19 | uVar58 << 7;
      uVar64 = uVar62 >> 0x19 | uVar62 << 7;
      uVar55 = uVar66 >> 0x19 | uVar66 << 7;
      uVar52 = uVar65 >> 0x19 | uVar65 << 7;
    } while (iVar39 != 0);
    iVar39 = uVar46 + 0x3320646e;
    iVar1 = uVar40 + 0x6b206574;
    iVar2 = uVar54 + 0x4bee3988;
    iVar3 = uVar64 + 0x1238e50e;
    iVar4 = uVar34 + 0x7b03ee4a;
    iVar5 = uVar55 + 0x93ad20e9;
    uStack_90 = uVar61 + 0xc25665ba ^ 0xef5b5aee;
    uStack_8c = (uint)(CONCAT17((char)((uint)iVar4 >> 0x18),
                                CONCAT16((char)((uint)iVar4 >> 0x10),
                                         CONCAT15((char)((uint)iVar4 >> 8),
                                                  CONCAT14((char)iVar4,uVar61 + 0xc25665ba)))) >>
                      0x20) ^ 0x984a6c76;
    iVar4 = uVar49 + 0x754a8186;
    bStack_88 = (byte)iVar4 ^ 0x9d;
    bStack_87 = (byte)((uint)iVar4 >> 8) ^ 0xec;
    bStack_98 = (byte)iVar3 ^ 2;
    bStack_97 = (byte)((uint)iVar3 >> 8) ^ 0xca;
    bStack_96 = (byte)((uint)iVar3 >> 0x10) ^ 0xb3;
    bStack_95 = (byte)((uint)iVar3 >> 0x18) ^ 0x42;
    local_94 = (byte)iVar5 ^ 7;
    bStack_93 = (byte)((uint)iVar5 >> 8) ^ 0x82;
    bStack_92 = (byte)((uint)iVar5 >> 0x10) ^ 0x71;
    bStack_91 = (byte)((uint)iVar5 >> 0x18) ^ 0x9f;
    bStack_86 = (byte)((uint)iVar4 >> 0x10) ^ 0x3a;
    uStack_a8 = CONCAT17((char)((uint)iVar1 >> 0x18),
                         CONCAT16((char)((uint)iVar1 >> 0x10),
                                  CONCAT15((char)((uint)iVar1 >> 8),
                                           CONCAT14((char)iVar1,uVar45 + 0x79622d32)))) ^
                0xb840d763a4a1a1c4;
    local_b0 = CONCAT17((char)((uint)iVar39 >> 0x18),
                        CONCAT16((char)((uint)iVar39 >> 0x10),
                                 CONCAT15((char)((uint)iVar39 >> 8),
                                          CONCAT14((char)iVar39,uVar29 + 0x61707865)))) ^
               0x40affb29ec2d5c84;
    uStack_a0 = CONCAT17((char)((uint)iVar2 >> 0x18),
                         CONCAT16((char)((uint)iVar2 >> 0x10),
                                  CONCAT15((char)((uint)iVar2 >> 8),
                                           CONCAT14((char)iVar2,uVar52 + 0xbbe22926)))) ^
                0xdc688bc677271241;
    sVar27 = strlen((char *)&local_b0);
    FUN_007f2024(param_1,param_5,param_6,uVar63,&local_b0,sVar27);
    pbVar8 = local_8d0;
    goto joined_r0x0060efa4;
  }
  uVar63 = *(undefined4 *)(param_2[1] + 0x10);
  uVar41 = 0;
  uVar47 = 0xe3;
  uVar24 = 0x6b70ca90;
  uVar31 = 0xe8681351;
  iVar39 = 10;
  uVar29 = 0x61707865;
  uVar46 = 0x3320646e;
  uVar45 = 0x79622d32;
  uVar40 = 0x6b206574;
  do {
    uVar41 = uVar41 ^ uVar29 + uVar52;
    uVar31 = uVar31 ^ uVar46 + uVar54;
    uVar24 = uVar24 ^ uVar45 + uVar64;
    uVar58 = uVar41 >> 0x10 | uVar41 << 0x10;
    uVar47 = uVar47 ^ uVar40 + uVar55;
    uVar62 = uVar31 >> 0x10 | uVar31 << 0x10;
    uVar66 = uVar24 >> 0x10 | uVar24 << 0x10;
    uVar47 = uVar47 >> 0x10 | uVar47 << 0x10;
    uVar61 = uVar58 + uVar61;
    iVar39 = iVar39 + -1;
    uVar34 = uVar62 + uVar34;
    uVar49 = uVar66 + uVar49;
    uVar41 = uVar61 ^ uVar52;
    uVar31 = uVar34 ^ uVar54;
    uVar24 = uVar49 ^ uVar64;
    uVar57 = uVar47 + uVar57;
    uVar65 = uVar41 >> 0x14 | uVar41 << 0xc;
    uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
    uVar41 = uVar57 ^ uVar55;
    uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
    uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
    uVar29 = uVar65 + uVar29 + uVar52;
    uVar46 = uVar31 + uVar46 + uVar54;
    uVar45 = uVar24 + uVar45 + uVar64;
    uVar40 = uVar41 + uVar40 + uVar55;
    uVar58 = uVar29 ^ uVar58;
    uVar62 = uVar46 ^ uVar62;
    uVar66 = uVar45 ^ uVar66;
    uVar64 = uVar58 >> 0x18 | uVar58 << 8;
    uVar47 = uVar40 ^ uVar47;
    uVar55 = uVar62 >> 0x18 | uVar62 << 8;
    uVar52 = uVar66 >> 0x18 | uVar66 << 8;
    uVar54 = uVar47 >> 0x18 | uVar47 << 8;
    uVar61 = uVar64 + uVar61;
    uVar34 = uVar55 + uVar34;
    uVar49 = uVar52 + uVar49;
    uVar65 = uVar61 ^ uVar65;
    uVar31 = uVar34 ^ uVar31;
    uVar24 = uVar49 ^ uVar24;
    uVar57 = uVar54 + uVar57;
    uVar31 = uVar31 >> 0x19 | uVar31 << 7;
    uVar24 = uVar24 >> 0x19 | uVar24 << 7;
    uVar41 = uVar57 ^ uVar41;
    uVar47 = uVar65 >> 0x19 | uVar65 << 7;
    uVar41 = uVar41 >> 0x19 | uVar41 << 7;
    uVar29 = uVar31 + uVar29;
    uVar46 = uVar24 + uVar46;
    uVar45 = uVar41 + uVar45;
    uVar40 = uVar40 + uVar47;
    uVar54 = uVar54 ^ uVar29;
    uVar64 = uVar46 ^ uVar64;
    uVar55 = uVar45 ^ uVar55;
    uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
    uVar52 = uVar40 ^ uVar52;
    uVar64 = uVar64 >> 0x10 | uVar64 << 0x10;
    uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
    uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
    uVar49 = uVar54 + uVar49;
    uVar57 = uVar64 + uVar57;
    uVar61 = uVar55 + uVar61;
    uVar31 = uVar49 ^ uVar31;
    uVar24 = uVar57 ^ uVar24;
    uVar34 = uVar52 + uVar34;
    uVar41 = uVar61 ^ uVar41;
    uVar58 = uVar31 >> 0x14 | uVar31 << 0xc;
    uVar62 = uVar24 >> 0x14 | uVar24 << 0xc;
    uVar47 = uVar34 ^ uVar47;
    uVar66 = uVar41 >> 0x14 | uVar41 << 0xc;
    uVar65 = uVar47 >> 0x14 | uVar47 << 0xc;
    uVar29 = uVar58 + uVar29;
    uVar46 = uVar62 + uVar46;
    uVar45 = uVar66 + uVar45;
    uVar40 = uVar65 + uVar40;
    uVar54 = uVar29 ^ uVar54;
    uVar64 = uVar46 ^ uVar64;
    uVar55 = uVar45 ^ uVar55;
    uVar47 = uVar54 >> 0x18 | uVar54 << 8;
    uVar52 = uVar40 ^ uVar52;
    uVar41 = uVar64 >> 0x18 | uVar64 << 8;
    uVar31 = uVar55 >> 0x18 | uVar55 << 8;
    uVar24 = uVar52 >> 0x18 | uVar52 << 8;
    uVar49 = uVar47 + uVar49;
    uVar57 = uVar41 + uVar57;
    uVar61 = uVar31 + uVar61;
    uVar58 = uVar49 ^ uVar58;
    uVar62 = uVar57 ^ uVar62;
    uVar34 = uVar24 + uVar34;
    uVar66 = uVar61 ^ uVar66;
    uVar54 = uVar58 >> 0x19 | uVar58 << 7;
    uVar65 = uVar34 ^ uVar65;
    uVar64 = uVar62 >> 0x19 | uVar62 << 7;
    uVar55 = uVar66 >> 0x19 | uVar66 << 7;
    uVar52 = uVar65 >> 0x19 | uVar65 << 7;
  } while (iVar39 != 0);
  iVar39 = uVar52 + 0xbbe22926;
  uVar67 = (undefined1)iVar39;
  uVar68 = (undefined1)((uint)iVar39 >> 8);
  uVar69 = (undefined1)((uint)iVar39 >> 0x10);
  uVar70 = (undefined1)((uint)iVar39 >> 0x18);
  iVar1 = uVar46 + 0x3320646e;
  iVar2 = uVar40 + 0x6b206574;
  auVar17[4] = uVar67;
  auVar17._0_4_ = iVar39;
  auVar17[5] = uVar68;
  auVar17[6] = uVar69;
  auVar17[7] = uVar70;
  auVar17[8] = uVar67;
  auVar17[9] = uVar68;
  auVar17[10] = uVar69;
  auVar17[0xb] = uVar70;
  auVar17[0xc] = uVar67;
  auVar17[0xd] = uVar68;
  auVar17[0xe] = uVar69;
  auVar17[0xf] = uVar70;
  auVar73 = NEON_ushl(auVar17,ZEXT816(0xffffffe8fffffff0),4);
  local_d0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                      CONCAT16((char)((uint)iVar1 >> 0x10),
                               CONCAT15((char)((uint)iVar1 >> 8),
                                        CONCAT14((char)iVar1,uVar29 + 0x61707865)))) ^
             0x13dcd2cc7e4a7452;
  uStack_c8 = CONCAT17((char)((uint)iVar2 >> 0x18),
                       CONCAT16((char)((uint)iVar2 >> 0x10),
                                CONCAT15((char)((uint)iVar2 >> 8),
                                         CONCAT14((char)iVar2,uVar45 + 0x79622d32)))) ^
              0xc0824809ff402770;
  local_c0 = (ulong)CONCAT16((char)(uVar54 + 0x4bee3988 >> 0x10),
                             (int6)CONCAT44((int)(CONCAT26(0x59,(uint6)(ushort)((ushort)(uVar54 + 
                                                  0x4bee3988) ^ 0x8c) << 0x20) >> 0x20),
                                            CONCAT13(auVar73[4],CONCAT12(auVar73[0],(short)iVar39)))
                            ) ^ 0x591c0095d020c2;
  sVar27 = strlen((char *)&local_d0);
  FUN_007f2024(param_1,param_5,param_6,uVar63,&local_d0,sVar27);
  goto LAB_0060e02c;
LAB_0060ce10:
  uVar59 = uVar59 + 1;
  lVar51 = lVar51 + 2;
  if ((ulong)((long)(uVar35 - uVar50) >> 1) <= uVar59) goto LAB_0060cff0;
  goto LAB_0060ce24;
LAB_0060e698:
                    /* try { // try from 0060e698 to 0060ecaf has its CatchHandler @ 0060f434 */
  FUN_00526450(param_2 + 0xc);
LAB_0060e6a0:
  pvVar60 = local_988;
  uVar50 = uStack_990;
  if ((char)param_2[0x1b] == '\x01') {
    uVar63 = *(undefined4 *)(param_2[1] + 0x10);
    uVar41 = 0;
    uStack_1dc = 0;
    uVar47 = 0xea;
    uVar24 = 0x5022d1dc;
    uVar31 = 0x7b3d7227;
    iVar39 = 10;
    uVar29 = 0x61707865;
    uVar46 = 0x3320646e;
    uVar45 = 0x79622d32;
    uVar40 = 0x6b206574;
    do {
      uVar41 = uVar41 ^ uVar29 + uVar52;
      uVar31 = uVar31 ^ uVar46 + uVar54;
      uVar24 = uVar24 ^ uVar45 + uVar64;
      uVar58 = uVar41 >> 0x10 | uVar41 << 0x10;
      uVar47 = uVar47 ^ uVar40 + uVar55;
      uVar62 = uVar31 >> 0x10 | uVar31 << 0x10;
      uVar66 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar47 = uVar47 >> 0x10 | uVar47 << 0x10;
      uVar61 = uVar58 + uVar61;
      iVar39 = iVar39 + -1;
      uVar34 = uVar62 + uVar34;
      uVar49 = uVar66 + uVar49;
      uVar41 = uVar61 ^ uVar52;
      uVar31 = uVar34 ^ uVar54;
      uVar57 = uVar47 + uVar57;
      uVar24 = uVar49 ^ uVar64;
      uVar65 = uVar41 >> 0x14 | uVar41 << 0xc;
      uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
      uVar41 = uVar57 ^ uVar55;
      uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
      uVar29 = uVar65 + uVar29 + uVar52;
      uVar46 = uVar31 + uVar46 + uVar54;
      uVar45 = uVar24 + uVar45 + uVar64;
      uVar40 = uVar41 + uVar40 + uVar55;
      uVar58 = uVar29 ^ uVar58;
      uVar62 = uVar46 ^ uVar62;
      uVar66 = uVar45 ^ uVar66;
      uVar64 = uVar58 >> 0x18 | uVar58 << 8;
      uVar47 = uVar40 ^ uVar47;
      uVar55 = uVar62 >> 0x18 | uVar62 << 8;
      uVar52 = uVar66 >> 0x18 | uVar66 << 8;
      uVar54 = uVar47 >> 0x18 | uVar47 << 8;
      uVar61 = uVar64 + uVar61;
      uVar34 = uVar55 + uVar34;
      uVar49 = uVar52 + uVar49;
      uVar65 = uVar61 ^ uVar65;
      uVar31 = uVar34 ^ uVar31;
      uVar57 = uVar54 + uVar57;
      uVar24 = uVar49 ^ uVar24;
      uVar31 = uVar31 >> 0x19 | uVar31 << 7;
      uVar41 = uVar57 ^ uVar41;
      uVar24 = uVar24 >> 0x19 | uVar24 << 7;
      uVar47 = uVar65 >> 0x19 | uVar65 << 7;
      uVar41 = uVar41 >> 0x19 | uVar41 << 7;
      uVar29 = uVar31 + uVar29;
      uVar46 = uVar24 + uVar46;
      uVar45 = uVar41 + uVar45;
      uVar40 = uVar40 + uVar47;
      uVar54 = uVar54 ^ uVar29;
      uVar64 = uVar46 ^ uVar64;
      uVar55 = uVar45 ^ uVar55;
      uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar52 = uVar40 ^ uVar52;
      uVar64 = uVar64 >> 0x10 | uVar64 << 0x10;
      uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
      uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar49 = uVar54 + uVar49;
      uVar57 = uVar64 + uVar57;
      uVar61 = uVar55 + uVar61;
      uVar31 = uVar49 ^ uVar31;
      uVar34 = uVar52 + uVar34;
      uVar24 = uVar57 ^ uVar24;
      uVar41 = uVar61 ^ uVar41;
      uVar58 = uVar31 >> 0x14 | uVar31 << 0xc;
      uVar47 = uVar34 ^ uVar47;
      uVar62 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar66 = uVar41 >> 0x14 | uVar41 << 0xc;
      uVar65 = uVar47 >> 0x14 | uVar47 << 0xc;
      uVar29 = uVar58 + uVar29;
      uVar46 = uVar62 + uVar46;
      uVar45 = uVar66 + uVar45;
      uVar40 = uVar65 + uVar40;
      uVar54 = uVar29 ^ uVar54;
      uVar64 = uVar46 ^ uVar64;
      uVar55 = uVar45 ^ uVar55;
      uVar47 = uVar54 >> 0x18 | uVar54 << 8;
      uVar52 = uVar40 ^ uVar52;
      uVar41 = uVar64 >> 0x18 | uVar64 << 8;
      uVar31 = uVar55 >> 0x18 | uVar55 << 8;
      uVar24 = uVar52 >> 0x18 | uVar52 << 8;
      uVar49 = uVar47 + uVar49;
      uVar57 = uVar41 + uVar57;
      uVar61 = uVar31 + uVar61;
      uVar58 = uVar49 ^ uVar58;
      uVar34 = uVar24 + uVar34;
      uVar62 = uVar57 ^ uVar62;
      uVar66 = uVar61 ^ uVar66;
      uVar54 = uVar58 >> 0x19 | uVar58 << 7;
      uVar65 = uVar34 ^ uVar65;
      uVar64 = uVar62 >> 0x19 | uVar62 << 7;
      uVar55 = uVar66 >> 0x19 | uVar66 << 7;
      uVar52 = uVar65 >> 0x19 | uVar65 << 7;
    } while (iVar39 != 0);
    iVar39 = uVar46 + 0x3320646e;
    iVar1 = uVar61 + 0xc25665ba;
    auVar71._4_4_ = iVar1;
    auVar71._0_4_ = iVar1;
    auVar71._8_4_ = iVar1;
    auVar71._12_4_ = iVar1;
    iVar2 = uVar54 + 0x4bee3988;
    iVar3 = uVar40 + 0x6b206574;
    puVar28 = &local_200;
    auVar73 = NEON_ushl(auVar71,ZEXT816(0xffffffe8fffffff0),4);
    iVar4 = uVar55 + 0x93ad20e9;
    uStack_1e0 = CONCAT13(auVar73[4],CONCAT12(auVar73[0],(short)iVar1)) ^ 0x714647b4;
    uStack_1f0 = CONCAT17((char)((uint)iVar2 >> 0x18),
                          CONCAT16((char)((uint)iVar2 >> 0x10),
                                   CONCAT15((char)((uint)iVar2 >> 8),
                                            CONCAT14((char)iVar2,uVar52 + 0xbbe22926)))) ^
                 0x3138a730e94f73fb;
    uVar20 = CONCAT14((char)iVar4,uVar64 + 0x1238e50e);
    uStack_1e8 = uVar20 ^ 0xa78f75780a;
    local_1e3 = (uint3)(CONCAT17((char)((uint)iVar4 >> 0x18),
                                 CONCAT16((char)((uint)iVar4 >> 0x10),
                                          CONCAT15((char)((uint)iVar4 >> 8),uVar20))) >> 0x28) ^
                0x6c4d56;
    uStack_1f8 = CONCAT17((char)((uint)iVar3 >> 0x18),
                          CONCAT16((char)((uint)iVar3 >> 0x10),
                                   CONCAT15((char)((uint)iVar3 >> 8),
                                            CONCAT14((char)iVar3,uVar45 + 0x79622d32)))) ^
                 0xe019a96f815807de;
    local_200 = CONCAT17((char)((uint)iVar39 >> 0x18),
                         CONCAT16((char)((uint)iVar39 >> 0x10),
                                  CONCAT15((char)((uint)iVar39 >> 8),
                                           CONCAT14((char)iVar39,uVar29 + 0x61707865)))) ^
                0x3abf9b9f5f4bbb77;
LAB_0060ef5c:
    sVar27 = strlen((char *)puVar28);
                    /* try { // try from 0060ef68 to 0060ef7f has its CatchHandler @ 0060f434 */
    FUN_007f2024(param_1,param_5,param_6,uVar63,puVar28,sVar27);
    if ((local_998 & 1) != 0) {
      free(local_988);
    }
  }
  else {
    uVar35 = local_998 >> 1 & 0x7f;
    if ((local_998 & 1) != 0) {
      uVar35 = uStack_990;
    }
    if (*(ulong *)(param_2[1] + 0x60) < uVar35) {
      uVar66 = 0;
      uVar58 = 0x61707865;
      uVar62 = 0x3320646e;
      uVar44 = 0xeb;
      iVar39 = 10;
      uVar41 = 0x61707865;
      uVar31 = 0x3320646e;
      uVar65 = 0x4b96499d;
      uVar24 = 0x79622d32;
      uVar48 = 0x81704f68;
      uVar47 = 0x6b206574;
      uStack_206 = 0;
      uVar43 = uVar64;
      uVar46 = uVar61;
      uVar29 = uVar49;
      uVar42 = uVar52;
      uVar40 = uVar34;
      uVar45 = uVar57;
      uVar30 = uVar55;
      uVar32 = uVar54;
      do {
        uVar66 = uVar66 ^ uVar41 + uVar42;
        uVar65 = uVar65 ^ uVar31 + uVar32;
        uVar48 = uVar48 ^ uVar24 + uVar43;
        uVar37 = uVar66 >> 0x10 | uVar66 << 0x10;
        uVar44 = uVar44 ^ uVar47 + uVar30;
        uVar33 = uVar65 >> 0x10 | uVar65 << 0x10;
        uVar12 = uVar48 >> 0x10 | uVar48 << 0x10;
        uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
        uVar46 = uVar37 + uVar46;
        iVar39 = iVar39 + -1;
        uVar40 = uVar33 + uVar40;
        uVar29 = uVar12 + uVar29;
        uVar66 = uVar46 ^ uVar42;
        uVar65 = uVar40 ^ uVar32;
        uVar45 = uVar44 + uVar45;
        uVar48 = uVar29 ^ uVar43;
        uVar13 = uVar66 >> 0x14 | uVar66 << 0xc;
        uVar65 = uVar65 >> 0x14 | uVar65 << 0xc;
        uVar66 = uVar45 ^ uVar30;
        uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
        uVar66 = uVar66 >> 0x14 | uVar66 << 0xc;
        uVar41 = uVar13 + uVar41 + uVar42;
        uVar31 = uVar65 + uVar31 + uVar32;
        uVar24 = uVar48 + uVar24 + uVar43;
        uVar47 = uVar66 + uVar47 + uVar30;
        uVar37 = uVar41 ^ uVar37;
        uVar33 = uVar31 ^ uVar33;
        uVar12 = uVar24 ^ uVar12;
        uVar43 = uVar37 >> 0x18 | uVar37 << 8;
        uVar44 = uVar47 ^ uVar44;
        uVar32 = uVar33 >> 0x18 | uVar33 << 8;
        uVar30 = uVar12 >> 0x18 | uVar12 << 8;
        uVar44 = uVar44 >> 0x18 | uVar44 << 8;
        uVar46 = uVar43 + uVar46;
        uVar40 = uVar32 + uVar40;
        uVar29 = uVar30 + uVar29;
        uVar13 = uVar46 ^ uVar13;
        uVar65 = uVar40 ^ uVar65;
        uVar45 = uVar44 + uVar45;
        uVar48 = uVar29 ^ uVar48;
        uVar65 = uVar65 >> 0x19 | uVar65 << 7;
        uVar66 = uVar45 ^ uVar66;
        uVar48 = uVar48 >> 0x19 | uVar48 << 7;
        uVar66 = uVar66 >> 0x19 | uVar66 << 7;
        uVar42 = uVar13 >> 0x19 | uVar13 << 7;
        uVar41 = uVar65 + uVar41;
        uVar31 = uVar48 + uVar31;
        uVar24 = uVar66 + uVar24;
        uVar47 = uVar47 + uVar42;
        uVar44 = uVar44 ^ uVar41;
        uVar32 = uVar24 ^ uVar32;
        uVar43 = uVar31 ^ uVar43;
        uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
        uVar30 = uVar47 ^ uVar30;
        uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
        uVar37 = uVar43 >> 0x10 | uVar43 << 0x10;
        uVar43 = uVar30 >> 0x10 | uVar30 << 0x10;
        uVar29 = uVar44 + uVar29;
        uVar46 = uVar32 + uVar46;
        uVar45 = uVar37 + uVar45;
        uVar65 = uVar29 ^ uVar65;
        uVar66 = uVar46 ^ uVar66;
        uVar40 = uVar43 + uVar40;
        uVar48 = uVar45 ^ uVar48;
        uVar30 = uVar65 >> 0x14 | uVar65 << 0xc;
        uVar42 = uVar40 ^ uVar42;
        uVar33 = uVar48 >> 0x14 | uVar48 << 0xc;
        uVar12 = uVar66 >> 0x14 | uVar66 << 0xc;
        uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
        uVar41 = uVar30 + uVar41;
        uVar31 = uVar33 + uVar31;
        uVar24 = uVar12 + uVar24;
        uVar47 = uVar42 + uVar47;
        uVar44 = uVar41 ^ uVar44;
        uVar37 = uVar31 ^ uVar37;
        uVar32 = uVar24 ^ uVar32;
        uVar44 = uVar44 >> 0x18 | uVar44 << 8;
        uVar43 = uVar47 ^ uVar43;
        uVar66 = uVar37 >> 0x18 | uVar37 << 8;
        uVar65 = uVar32 >> 0x18 | uVar32 << 8;
        uVar48 = uVar43 >> 0x18 | uVar43 << 8;
        uVar29 = uVar44 + uVar29;
        uVar45 = uVar66 + uVar45;
        uVar46 = uVar65 + uVar46;
        uVar30 = uVar29 ^ uVar30;
        uVar40 = uVar48 + uVar40;
        uVar33 = uVar45 ^ uVar33;
        uVar12 = uVar46 ^ uVar12;
        uVar32 = uVar30 >> 0x19 | uVar30 << 7;
        uVar42 = uVar40 ^ uVar42;
        uVar43 = uVar33 >> 0x19 | uVar33 << 7;
        uVar30 = uVar12 >> 0x19 | uVar12 << 7;
        uVar42 = uVar42 >> 0x19 | uVar42 << 7;
      } while (iVar39 != 0);
      iVar39 = uVar40 + 0x7b03ee4a;
      iVar1 = uVar31 + 0x3320646e;
      iVar2 = uVar32 + 0x4bee3988;
      iVar3 = uVar47 + 0x6b206574;
      iVar4 = uVar43 + 0x1238e50e;
      iVar5 = uVar30 + 0x93ad20e9;
      iVar6 = uVar65 + 0x4b96499d;
      iVar7 = uVar45 + 0xf4dac623;
      local_220 = CONCAT17((char)((uint)iVar39 >> 0x18),
                           CONCAT16((char)((uint)iVar39 >> 0x10),
                                    CONCAT15((char)((uint)iVar39 >> 8),
                                             CONCAT14((char)iVar39,uVar46 + 0xc25665ba)))) ^
                  0x49df1337ad47b48c;
      local_208 = (byte)(uVar48 + 0x81704f68) ^ 0x58;
      uVar21 = CONCAT12((char)(uVar37 >> 8),CONCAT11((char)uVar37,(char)(uVar37 >> 0x18)));
      local_210 = uVar21 ^ 0x35a5f9;
      uStack_20d = (uint5)(CONCAT17((char)((uint)iVar6 >> 0x18),
                                    CONCAT16((char)((uint)iVar6 >> 0x10),
                                             CONCAT15((char)((uint)iVar6 >> 8),
                                                      CONCAT14((char)iVar6,
                                                               CONCAT13((char)(uVar37 >> 0x10),
                                                                        uVar21))))) >> 0x18) ^
                   0x6808a8398;
      uStack_218 = (uint3)(uVar29 + 0x754a8186) ^ 0x861114;
      uStack_215 = (uint5)(CONCAT17((char)((uint)iVar7 >> 0x18),
                                    CONCAT16((char)((uint)iVar7 >> 0x10),
                                             CONCAT15((char)((uint)iVar7 >> 8),
                                                      CONCAT14((char)iVar7,uVar29 + 0x754a8186))))
                          >> 0x18) ^ 0xc7163429d7;
      local_207 = (byte)(uVar48 + 0x81704f68 >> 8) ^ 0x84;
      auVar72._0_8_ =
           CONCAT17((char)((uint)iVar2 >> 0x18),
                    CONCAT16((char)((uint)iVar2 >> 0x10),
                             CONCAT15((char)((uint)iVar2 >> 8),
                                      CONCAT14((char)iVar2,uVar42 + 0xbbe22926)))) ^
           0x2b33c008742ea2c6;
      auVar72[8] = (byte)iVar4 ^ 0xbb;
      auVar72[9] = (byte)((uint)iVar4 >> 8) ^ 0xaa;
      auVar72[10] = (byte)((uint)iVar4 >> 0x10) ^ 0x70;
      auVar72[0xb] = (byte)((uint)iVar4 >> 0x18) ^ 0x3e;
      auVar72[0xc] = (byte)iVar5 ^ 0xd0;
      auVar72[0xd] = (byte)((uint)iVar5 >> 8) ^ 0xe;
      auVar72[0xe] = (byte)((uint)iVar5 >> 0x10) ^ 0xf;
      auVar72[0xf] = (byte)((uint)iVar5 >> 0x18) ^ 0xc2;
      uStack_238 = CONCAT17((char)((uint)iVar3 >> 0x18),
                            CONCAT16((char)((uint)iVar3 >> 0x10),
                                     CONCAT15((char)((uint)iVar3 >> 8),
                                              CONCAT14((char)iVar3,uVar24 + 0x79622d32)))) ^
                   0x769f79ae3f75169a;
      local_240 = CONCAT17((char)((uint)iVar1 >> 0x18),
                           CONCAT16((char)((uint)iVar1 >> 0x10),
                                    CONCAT15((char)((uint)iVar1 >> 8),
                                             CONCAT14((char)iVar1,uVar41 + 0x61707865)))) ^
                  0x928a805614bb38d6;
      uStack_228 = auVar72._8_8_;
      local_230 = auVar72._0_8_;
      FUN_0029a058(local_9b0,&local_240);
                    /* try { // try from 0060ecb8 to 0060eccb has its CatchHandler @ 0060f3c8 */
      FUN_005231d8(param_2,2,local_9b0,local_8b8[0],0xffffffff);
      if ((local_9b0[0] & 1) != 0) {
        free(local_9a0);
      }
      uVar63 = *(undefined4 *)(param_2[1] + 0x10);
      uVar45 = 0;
      uVar31 = 0xec;
      uVar41 = 0x85e21c2;
      uVar40 = 0xa0d66504;
      iVar39 = 10;
      uVar46 = 0x6b206574;
      uVar29 = 0x79622d32;
      local_250 = 0;
      do {
        uVar45 = uVar45 ^ uVar58 + uVar52;
        uVar40 = uVar40 ^ uVar62 + uVar54;
        uVar41 = uVar41 ^ uVar29 + uVar64;
        uVar24 = uVar45 >> 0x10 | uVar45 << 0x10;
        uVar31 = uVar31 ^ uVar46 + uVar55;
        uVar47 = uVar40 >> 0x10 | uVar40 << 0x10;
        uVar66 = uVar41 >> 0x10 | uVar41 << 0x10;
        uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
        uVar61 = uVar24 + uVar61;
        iVar39 = iVar39 + -1;
        uVar34 = uVar47 + uVar34;
        uVar49 = uVar66 + uVar49;
        uVar45 = uVar61 ^ uVar52;
        uVar57 = uVar31 + uVar57;
        uVar40 = uVar34 ^ uVar54;
        uVar41 = uVar49 ^ uVar64;
        uVar65 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar45 = uVar57 ^ uVar55;
        uVar40 = uVar40 >> 0x14 | uVar40 << 0xc;
        uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
        uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar58 = uVar65 + uVar58 + uVar52;
        uVar62 = uVar40 + uVar62 + uVar54;
        uVar29 = uVar41 + uVar29 + uVar64;
        uVar46 = uVar45 + uVar46 + uVar55;
        uVar24 = uVar58 ^ uVar24;
        uVar47 = uVar62 ^ uVar47;
        uVar66 = uVar29 ^ uVar66;
        uVar64 = uVar24 >> 0x18 | uVar24 << 8;
        uVar31 = uVar46 ^ uVar31;
        uVar55 = uVar47 >> 0x18 | uVar47 << 8;
        uVar52 = uVar66 >> 0x18 | uVar66 << 8;
        uVar54 = uVar31 >> 0x18 | uVar31 << 8;
        uVar61 = uVar64 + uVar61;
        uVar34 = uVar55 + uVar34;
        uVar49 = uVar52 + uVar49;
        uVar65 = uVar61 ^ uVar65;
        uVar57 = uVar54 + uVar57;
        uVar40 = uVar34 ^ uVar40;
        uVar41 = uVar49 ^ uVar41;
        uVar45 = uVar57 ^ uVar45;
        uVar40 = uVar40 >> 0x19 | uVar40 << 7;
        uVar41 = uVar41 >> 0x19 | uVar41 << 7;
        uVar45 = uVar45 >> 0x19 | uVar45 << 7;
        uVar31 = uVar65 >> 0x19 | uVar65 << 7;
        uVar58 = uVar40 + uVar58;
        uVar62 = uVar41 + uVar62;
        uVar29 = uVar45 + uVar29;
        uVar46 = uVar46 + uVar31;
        uVar54 = uVar54 ^ uVar58;
        uVar64 = uVar62 ^ uVar64;
        uVar55 = uVar29 ^ uVar55;
        uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
        uVar52 = uVar46 ^ uVar52;
        uVar64 = uVar64 >> 0x10 | uVar64 << 0x10;
        uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
        uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
        uVar49 = uVar54 + uVar49;
        uVar57 = uVar64 + uVar57;
        uVar61 = uVar55 + uVar61;
        uVar40 = uVar49 ^ uVar40;
        uVar41 = uVar57 ^ uVar41;
        uVar45 = uVar61 ^ uVar45;
        uVar34 = uVar52 + uVar34;
        uVar24 = uVar40 >> 0x14 | uVar40 << 0xc;
        uVar31 = uVar34 ^ uVar31;
        uVar47 = uVar41 >> 0x14 | uVar41 << 0xc;
        uVar66 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar65 = uVar31 >> 0x14 | uVar31 << 0xc;
        uVar58 = uVar24 + uVar58;
        uVar62 = uVar47 + uVar62;
        uVar29 = uVar66 + uVar29;
        uVar46 = uVar65 + uVar46;
        uVar54 = uVar58 ^ uVar54;
        uVar64 = uVar62 ^ uVar64;
        uVar55 = uVar29 ^ uVar55;
        uVar31 = uVar54 >> 0x18 | uVar54 << 8;
        uVar52 = uVar46 ^ uVar52;
        uVar45 = uVar64 >> 0x18 | uVar64 << 8;
        uVar40 = uVar55 >> 0x18 | uVar55 << 8;
        uVar41 = uVar52 >> 0x18 | uVar52 << 8;
        uVar49 = uVar31 + uVar49;
        uVar57 = uVar45 + uVar57;
        uVar61 = uVar40 + uVar61;
        uVar24 = uVar49 ^ uVar24;
        uVar34 = uVar41 + uVar34;
        uVar47 = uVar57 ^ uVar47;
        uVar66 = uVar61 ^ uVar66;
        uVar54 = uVar24 >> 0x19 | uVar24 << 7;
        uVar65 = uVar34 ^ uVar65;
        uVar64 = uVar47 >> 0x19 | uVar47 << 7;
        uVar55 = uVar66 >> 0x19 | uVar66 << 7;
        uVar52 = uVar65 >> 0x19 | uVar65 << 7;
      } while (iVar39 != 0);
      iVar39 = uVar62 + 0x3320646e;
      puVar28 = &local_270;
      iVar1 = uVar54 + 0x4bee3988;
      iVar2 = uVar46 + 0x6b206574;
      iVar3 = uVar55 + 0x93ad20e9;
      uStack_268 = CONCAT17((char)((uint)iVar2 >> 0x18),
                            CONCAT16((char)((uint)iVar2 >> 0x10),
                                     CONCAT15((char)((uint)iVar2 >> 8),
                                              CONCAT14((char)iVar2,uVar29 + 0x79622d32)))) ^
                   0x883b0fd7fa5095ad;
      local_270 = CONCAT17((char)((uint)iVar39 >> 0x18),
                           CONCAT16((char)((uint)iVar39 >> 0x10),
                                    CONCAT15((char)((uint)iVar39 >> 8),
                                             CONCAT14((char)iVar39,uVar58 + 0x61707865)))) ^
                  0x1c15f592916eb1ba;
      uStack_258 = CONCAT17((char)((uint)iVar3 >> 0x18),
                            CONCAT16((char)((uint)iVar3 >> 0x10),
                                     CONCAT15((char)((uint)iVar3 >> 8),
                                              CONCAT14((char)iVar3,uVar64 + 0x1238e50e)))) ^
                   0x74513452ea09705f;
      local_260 = CONCAT17((char)((uint)iVar1 >> 0x18),
                           CONCAT16((char)((uint)iVar1 >> 0x10),
                                    CONCAT15((char)((uint)iVar1 >> 8),
                                             CONCAT14((char)iVar1,uVar52 + 0xbbe22926)))) ^
                  0xe287d3d68fd160b5;
      goto LAB_0060ef5c;
    }
    uStack_990 = 0;
    local_988 = (void *)0x0;
    param_1[1] = uVar50;
    *param_1 = local_998;
    param_1[2] = (ulong)pvVar60;
    local_998 = 0;
  }
  FUN_00525bac(auStack_890);
  pbVar8 = local_8d0;
  goto joined_r0x0060efa4;
LAB_0060e3b8:
  uVar58 = 0;
  uVar65 = 0xe8;
  uVar66 = 0x5c56f510;
  uVar62 = 0xe92676f0;
  iVar39 = 10;
  uVar41 = 0x61707865;
  uVar31 = 0x3320646e;
  uVar24 = 0x79622d32;
  uVar47 = 0x6b206574;
  uVar29 = uVar49;
  uVar44 = uVar64;
  uVar43 = uVar52;
  uVar45 = uVar61;
  uVar48 = uVar54;
  uVar32 = uVar55;
  uVar46 = uVar57;
  uVar40 = uVar34;
  do {
    uVar58 = uVar58 ^ uVar41 + uVar43;
    uVar62 = uVar62 ^ uVar31 + uVar48;
    uVar66 = uVar66 ^ uVar24 + uVar44;
    uVar30 = uVar58 >> 0x10 | uVar58 << 0x10;
    uVar65 = uVar65 ^ uVar47 + uVar32;
    uVar42 = uVar62 >> 0x10 | uVar62 << 0x10;
    uVar37 = uVar66 >> 0x10 | uVar66 << 0x10;
    uVar65 = uVar65 >> 0x10 | uVar65 << 0x10;
    uVar45 = uVar30 + uVar45;
    iVar39 = iVar39 + -1;
    uVar40 = uVar42 + uVar40;
    uVar29 = uVar37 + uVar29;
    uVar58 = uVar45 ^ uVar43;
    uVar62 = uVar40 ^ uVar48;
    uVar66 = uVar29 ^ uVar44;
    uVar46 = uVar65 + uVar46;
    uVar33 = uVar58 >> 0x14 | uVar58 << 0xc;
    uVar62 = uVar62 >> 0x14 | uVar62 << 0xc;
    uVar58 = uVar46 ^ uVar32;
    uVar66 = uVar66 >> 0x14 | uVar66 << 0xc;
    uVar58 = uVar58 >> 0x14 | uVar58 << 0xc;
    uVar41 = uVar33 + uVar41 + uVar43;
    uVar31 = uVar62 + uVar31 + uVar48;
    uVar24 = uVar66 + uVar24 + uVar44;
    uVar47 = uVar58 + uVar47 + uVar32;
    uVar30 = uVar41 ^ uVar30;
    uVar42 = uVar31 ^ uVar42;
    uVar37 = uVar24 ^ uVar37;
    uVar48 = uVar30 >> 0x18 | uVar30 << 8;
    uVar65 = uVar47 ^ uVar65;
    uVar44 = uVar42 >> 0x18 | uVar42 << 8;
    uVar32 = uVar37 >> 0x18 | uVar37 << 8;
    uVar65 = uVar65 >> 0x18 | uVar65 << 8;
    uVar45 = uVar48 + uVar45;
    uVar40 = uVar44 + uVar40;
    uVar29 = uVar32 + uVar29;
    uVar33 = uVar45 ^ uVar33;
    uVar62 = uVar40 ^ uVar62;
    uVar66 = uVar29 ^ uVar66;
    uVar46 = uVar65 + uVar46;
    uVar62 = uVar62 >> 0x19 | uVar62 << 7;
    uVar66 = uVar66 >> 0x19 | uVar66 << 7;
    uVar58 = uVar46 ^ uVar58;
    uVar43 = uVar33 >> 0x19 | uVar33 << 7;
    uVar58 = uVar58 >> 0x19 | uVar58 << 7;
    uVar41 = uVar62 + uVar41;
    uVar31 = uVar66 + uVar31;
    uVar24 = uVar58 + uVar24;
    uVar47 = uVar47 + uVar43;
    uVar65 = uVar65 ^ uVar41;
    uVar48 = uVar31 ^ uVar48;
    uVar44 = uVar24 ^ uVar44;
    uVar65 = uVar65 >> 0x10 | uVar65 << 0x10;
    uVar32 = uVar47 ^ uVar32;
    uVar48 = uVar48 >> 0x10 | uVar48 << 0x10;
    uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
    uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
    uVar29 = uVar65 + uVar29;
    uVar46 = uVar48 + uVar46;
    uVar45 = uVar44 + uVar45;
    uVar62 = uVar29 ^ uVar62;
    uVar66 = uVar46 ^ uVar66;
    uVar40 = uVar32 + uVar40;
    uVar58 = uVar45 ^ uVar58;
    uVar30 = uVar62 >> 0x14 | uVar62 << 0xc;
    uVar42 = uVar66 >> 0x14 | uVar66 << 0xc;
    uVar43 = uVar40 ^ uVar43;
    uVar37 = uVar58 >> 0x14 | uVar58 << 0xc;
    uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
    uVar41 = uVar30 + uVar41;
    uVar31 = uVar42 + uVar31;
    uVar24 = uVar37 + uVar24;
    uVar47 = uVar43 + uVar47;
    uVar65 = uVar41 ^ uVar65;
    uVar48 = uVar31 ^ uVar48;
    uVar44 = uVar24 ^ uVar44;
    uVar65 = uVar65 >> 0x18 | uVar65 << 8;
    uVar32 = uVar47 ^ uVar32;
    uVar58 = uVar48 >> 0x18 | uVar48 << 8;
    uVar62 = uVar44 >> 0x18 | uVar44 << 8;
    uVar66 = uVar32 >> 0x18 | uVar32 << 8;
    uVar29 = uVar65 + uVar29;
    uVar46 = uVar58 + uVar46;
    uVar45 = uVar62 + uVar45;
    uVar30 = uVar29 ^ uVar30;
    uVar42 = uVar46 ^ uVar42;
    uVar40 = uVar66 + uVar40;
    uVar37 = uVar45 ^ uVar37;
    uVar48 = uVar30 >> 0x19 | uVar30 << 7;
    uVar44 = uVar42 >> 0x19 | uVar42 << 7;
    uVar43 = uVar40 ^ uVar43;
    uVar32 = uVar37 >> 0x19 | uVar37 << 7;
    uVar43 = uVar43 >> 0x19 | uVar43 << 7;
  } while (iVar39 != 0);
  iVar39 = uVar31 + 0x3320646e;
  iVar1 = uVar48 + 0x4bee3988;
  iVar2 = uVar47 + 0x6b206574;
  iVar3 = uVar32 + 0x93ad20e9;
  local_190 = uVar45 + 0xc25665ba & 0xffffff ^ 0x7c7c41;
  uStack_1a8 = CONCAT17((char)((uint)iVar2 >> 0x18),
                        CONCAT16((char)((uint)iVar2 >> 0x10),
                                 CONCAT15((char)((uint)iVar2 >> 8),
                                          CONCAT14((char)iVar2,uVar24 + 0x79622d32)))) ^
               0xb24e9cd9a51b1eb5;
  local_1b0 = CONCAT17((char)((uint)iVar39 >> 0x18),
                       CONCAT16((char)((uint)iVar39 >> 0x10),
                                CONCAT15((char)((uint)iVar39 >> 8),
                                         CONCAT14((char)iVar39,uVar41 + 0x61707865)))) ^
              0x24ddbc80c42ee5fa;
  uStack_198 = CONCAT17((char)((uint)iVar3 >> 0x18),
                        CONCAT16((char)((uint)iVar3 >> 0x10),
                                 CONCAT15((char)((uint)iVar3 >> 8),
                                          CONCAT14((char)iVar3,uVar44 + 0x1238e50e)))) ^
               0x9e1a5e172483b9a1;
  local_1a0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                       CONCAT16((char)((uint)iVar1 >> 0x10),
                                CONCAT15((char)((uint)iVar1 >> 8),
                                         CONCAT14((char)iVar1,uVar43 + 0xbbe22926)))) ^
              0x7f76d68f6217a378;
  sVar27 = strlen((char *)&local_1b0);
  if (0xfffffffffffffff7 < sVar27) goto LAB_0060f394;
  if (sVar27 < 0x17) {
    pvVar60 = (void *)((ulong)&local_918 | 1);
    local_918 = CONCAT71(local_918._1_7_,(char)((int)sVar27 << 1));
    if (sVar27 != 0) goto LAB_0060f004;
  }
  else {
    uVar50 = 0x19;
    if ((sVar27 | 7) != 0x17) {
      uVar50 = (sVar27 | 7) + 1;
    }
                    /* try { // try from 0060efe4 to 0060efeb has its CatchHandler @ 0060f49c */
    pvVar60 = (void *)FUN_00860984(uVar50);
    local_918 = uVar50 | 1;
    local_910 = sVar27;
    local_908 = pvVar60;
LAB_0060f004:
    memcpy(pvVar60,&local_1b0,sVar27);
  }
  *(undefined1 *)((long)pvVar60 + sVar27) = 0;
                    /* try { // try from 0060f01c to 0060f02f has its CatchHandler @ 0060f3b0 */
  FUN_005231d8(param_2,1,&local_918,local_8b8[0],0xffffffff);
  if ((local_918 & 1) != 0) {
    free(local_908);
  }
  uVar63 = *(undefined4 *)(param_2[1] + 0x10);
  uStack_1b3 = 0;
  uVar41 = 0;
  uVar47 = 0xe9;
  uVar24 = 0x4473b2d2;
  uVar31 = 0xf3ea71af;
  iVar39 = 10;
  uVar29 = 0x61707865;
  uVar46 = 0x3320646e;
  uVar45 = 0x79622d32;
  uVar40 = 0x6b206574;
  do {
    uVar41 = uVar41 ^ uVar29 + uVar52;
    uVar31 = uVar31 ^ uVar46 + uVar54;
    uVar24 = uVar24 ^ uVar45 + uVar64;
    uVar58 = uVar41 >> 0x10 | uVar41 << 0x10;
    uVar47 = uVar47 ^ uVar40 + uVar55;
    uVar62 = uVar31 >> 0x10 | uVar31 << 0x10;
    uVar66 = uVar24 >> 0x10 | uVar24 << 0x10;
    uVar47 = uVar47 >> 0x10 | uVar47 << 0x10;
    uVar61 = uVar58 + uVar61;
    iVar39 = iVar39 + -1;
    uVar34 = uVar62 + uVar34;
    uVar49 = uVar66 + uVar49;
    uVar41 = uVar61 ^ uVar52;
    uVar31 = uVar34 ^ uVar54;
    uVar57 = uVar47 + uVar57;
    uVar24 = uVar49 ^ uVar64;
    uVar65 = uVar41 >> 0x14 | uVar41 << 0xc;
    uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
    uVar41 = uVar57 ^ uVar55;
    uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
    uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
    uVar29 = uVar65 + uVar29 + uVar52;
    uVar46 = uVar31 + uVar46 + uVar54;
    uVar45 = uVar24 + uVar45 + uVar64;
    uVar40 = uVar41 + uVar40 + uVar55;
    uVar58 = uVar29 ^ uVar58;
    uVar62 = uVar46 ^ uVar62;
    uVar66 = uVar45 ^ uVar66;
    uVar64 = uVar58 >> 0x18 | uVar58 << 8;
    uVar47 = uVar40 ^ uVar47;
    uVar55 = uVar62 >> 0x18 | uVar62 << 8;
    uVar52 = uVar66 >> 0x18 | uVar66 << 8;
    uVar54 = uVar47 >> 0x18 | uVar47 << 8;
    uVar61 = uVar64 + uVar61;
    uVar34 = uVar55 + uVar34;
    uVar49 = uVar52 + uVar49;
    uVar65 = uVar61 ^ uVar65;
    uVar31 = uVar34 ^ uVar31;
    uVar57 = uVar54 + uVar57;
    uVar24 = uVar49 ^ uVar24;
    uVar31 = uVar31 >> 0x19 | uVar31 << 7;
    uVar41 = uVar57 ^ uVar41;
    uVar24 = uVar24 >> 0x19 | uVar24 << 7;
    uVar47 = uVar65 >> 0x19 | uVar65 << 7;
    uVar41 = uVar41 >> 0x19 | uVar41 << 7;
    uVar29 = uVar31 + uVar29;
    uVar46 = uVar24 + uVar46;
    uVar45 = uVar41 + uVar45;
    uVar40 = uVar40 + uVar47;
    uVar54 = uVar54 ^ uVar29;
    uVar64 = uVar46 ^ uVar64;
    uVar55 = uVar45 ^ uVar55;
    uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
    uVar52 = uVar40 ^ uVar52;
    uVar64 = uVar64 >> 0x10 | uVar64 << 0x10;
    uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
    uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
    uVar49 = uVar54 + uVar49;
    uVar57 = uVar64 + uVar57;
    uVar61 = uVar55 + uVar61;
    uVar31 = uVar49 ^ uVar31;
    uVar34 = uVar52 + uVar34;
    uVar24 = uVar57 ^ uVar24;
    uVar41 = uVar61 ^ uVar41;
    uVar58 = uVar31 >> 0x14 | uVar31 << 0xc;
    uVar47 = uVar34 ^ uVar47;
    uVar62 = uVar24 >> 0x14 | uVar24 << 0xc;
    uVar66 = uVar41 >> 0x14 | uVar41 << 0xc;
    uVar65 = uVar47 >> 0x14 | uVar47 << 0xc;
    uVar29 = uVar58 + uVar29;
    uVar46 = uVar62 + uVar46;
    uVar45 = uVar66 + uVar45;
    uVar40 = uVar65 + uVar40;
    uVar54 = uVar29 ^ uVar54;
    uVar64 = uVar46 ^ uVar64;
    uVar55 = uVar45 ^ uVar55;
    uVar47 = uVar54 >> 0x18 | uVar54 << 8;
    uVar52 = uVar40 ^ uVar52;
    uVar41 = uVar64 >> 0x18 | uVar64 << 8;
    uVar31 = uVar55 >> 0x18 | uVar55 << 8;
    uVar24 = uVar52 >> 0x18 | uVar52 << 8;
    uVar49 = uVar47 + uVar49;
    uVar57 = uVar41 + uVar57;
    uVar61 = uVar31 + uVar61;
    uVar58 = uVar49 ^ uVar58;
    uVar34 = uVar24 + uVar34;
    uVar62 = uVar57 ^ uVar62;
    uVar66 = uVar61 ^ uVar66;
    uVar54 = uVar58 >> 0x19 | uVar58 << 7;
    uVar65 = uVar34 ^ uVar65;
    uVar64 = uVar62 >> 0x19 | uVar62 << 7;
    uVar55 = uVar66 >> 0x19 | uVar66 << 7;
    uVar52 = uVar65 >> 0x19 | uVar65 << 7;
  } while (iVar39 != 0);
  iVar39 = uVar64 + 0x1238e50e;
  uVar67 = (undefined1)iVar39;
  uVar68 = (undefined1)((uint)iVar39 >> 8);
  uVar69 = (undefined1)((uint)iVar39 >> 0x10);
  uVar70 = (undefined1)((uint)iVar39 >> 0x18);
  iVar1 = uVar46 + 0x3320646e;
  puVar28 = &local_1d0;
  auVar16[4] = uVar67;
  auVar16._0_4_ = iVar39;
  auVar16[5] = uVar68;
  auVar16[6] = uVar69;
  auVar16[7] = uVar70;
  auVar16[8] = uVar67;
  auVar16[9] = uVar68;
  auVar16[10] = uVar69;
  auVar16[0xb] = uVar70;
  auVar16[0xc] = uVar67;
  auVar16[0xd] = uVar68;
  auVar16[0xe] = uVar69;
  auVar16[0xf] = uVar70;
  auVar73 = NEON_ushl(auVar16,ZEXT816(0xffffffe8fffffff0),4);
  iVar2 = uVar40 + 0x6b206574;
  iVar3 = uVar54 + 0x4bee3988;
  local_1d0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                       CONCAT16((char)((uint)iVar1 >> 0x10),
                                CONCAT15((char)((uint)iVar1 >> 8),
                                         CONCAT14((char)iVar1,uVar29 + 0x61707865)))) ^
              0x7f68112f31c42be0;
  local_1b4 = (char)uVar55 - 0x17U ^ 0x5a;
  uVar22 = CONCAT15((char)((uint)iVar2 >> 8),CONCAT14((char)iVar2,uVar45 + 0x79622d32));
  uStack_1c8 = uVar22 ^ 0x9514c7e59f3a;
  uStack_1c2 = (ushort)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                 CONCAT16((char)((uint)iVar2 >> 0x10),uVar22)) >> 0x30) ^ 0x4bd4;
  uVar22 = CONCAT15((char)((uint)iVar3 >> 8),CONCAT14((char)iVar3,uVar52 + 0xbbe22926));
  local_1c0 = uVar22 ^ 0xf4414ba0d08e;
  uStack_1ba = (ushort)(CONCAT17((char)((uint)iVar3 >> 0x18),
                                 CONCAT16((char)((uint)iVar3 >> 0x10),uVar22)) >> 0x30) ^ 0x3ef9;
  local_1b8 = CONCAT13(auVar73[4],CONCAT12(auVar73[0],(short)iVar39)) ^ 0xc0cf0ec8;
LAB_0060dfac:
  sVar27 = strlen((char *)puVar28);
                    /* try { // try from 0060dfb8 to 0060e0ff has its CatchHandler @ 0060f49c */
  FUN_007f2024(param_1,param_5,param_6,uVar63,puVar28,sVar27);
  pbVar8 = local_8d0;
joined_r0x0060efa4:
  local_8d0 = pbVar8;
  if (pbVar8 != (byte *)0x0) {
    if (pbVar8 != pbStack_8c8) {
      pbVar53 = pbStack_8c8;
      do {
        pbVar56 = pbVar53 + -0x18;
        if ((*pbVar56 & 1) != 0) {
          free(*(void **)(pbVar53 + -8));
        }
        pbVar53 = pbVar56;
      } while (pbVar56 != pbVar8);
    }
    pbStack_8c8 = pbVar8;
    free(local_8d0);
  }
LAB_0060e02c:
  if (*(long *)(lVar15 + 0x28) == local_78) {
    return;
  }
LAB_0060f4f0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

