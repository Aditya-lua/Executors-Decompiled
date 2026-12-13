// function: FUN_006431e8
// address: 0x6431e8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x00645b20) */
/* WARNING: Type propagation algorithm not settling */

ulong FUN_006431e8(long *param_1,undefined4 *param_2,long *param_3,uint param_4)

{
  long *plVar1;
  undefined1 *puVar2;
  void *pvVar3;
  size_t sVar4;
  byte *__s2;
  undefined4 uVar5;
  char cVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  short sVar12;
  long lVar13;
  undefined1 auVar14 [16];
  undefined8 uVar15;
  undefined1 auVar16 [14];
  undefined1 uVar17;
  long lVar18;
  ushort uVar19;
  undefined2 uVar20;
  byte bVar21;
  byte bVar22;
  bool bVar23;
  byte bVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  ulong uVar28;
  uint *puVar29;
  long lVar30;
  uint *puVar31;
  long *plVar32;
  size_t sVar33;
  undefined1 *puVar34;
  ulong *puVar35;
  long lVar36;
  undefined8 uVar37;
  undefined8 *puVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  long lVar42;
  ulong extraout_x1;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  undefined8 *extraout_x8;
  uint uVar48;
  int *piVar49;
  ulong uVar50;
  byte *pbVar51;
  uint uVar52;
  ulong uVar53;
  byte *pbVar54;
  uint uVar55;
  uint uVar56;
  uint uVar57;
  char *pcVar58;
  int iVar59;
  uint uVar60;
  ulong uVar61;
  ulong uVar62;
  void *pvVar63;
  byte *pbVar64;
  byte *pbVar65;
  ulong uVar66;
  undefined1 *puVar67;
  ulong uVar68;
  byte *pbVar69;
  long *plVar70;
  uint *puVar71;
  void *pvVar72;
  byte *pbVar73;
  byte *pbVar74;
  byte bVar75;
  undefined1 auVar76 [16];
  ulong local_ce0;
  size_t sStack_cd8;
  void *local_cd0;
  byte local_cc0;
  undefined1 uStack_cbf;
  undefined6 uStack_cbe;
  uint *puStack_cb8;
  void *local_cb0;
  byte local_ca8;
  undefined1 uStack_ca7;
  undefined6 uStack_ca6;
  size_t sStack_ca0;
  void *local_c98;
  byte local_c90;
  undefined1 uStack_c8f;
  undefined6 uStack_c8e;
  uint *puStack_c88;
  void *local_c80;
  byte local_c78;
  undefined1 uStack_c77;
  undefined6 uStack_c76;
  ulong uStack_c70;
  void *local_c68;
  byte local_c60;
  undefined1 uStack_c5f;
  undefined6 uStack_c5e;
  undefined1 *puStack_c58;
  void *local_c50;
  uint local_c48 [2];
  ulong local_c40;
  ulong uStack_c38;
  undefined8 local_c30;
  undefined8 local_c28;
  undefined8 uStack_c20;
  undefined8 local_c18;
  int local_c10;
  ushort local_c0c;
  byte *local_c08;
  byte *pbStack_c00;
  undefined8 local_bf8;
  ulong local_bf0;
  ulong uStack_be8;
  undefined8 local_be0;
  undefined2 local_bd8;
  long *local_bd0;
  undefined8 uStack_bc8;
  long lStack_bc0;
  undefined8 uStack_bb8;
  undefined8 local_bb0;
  undefined8 uStack_ba8;
  undefined8 local_b90;
  undefined8 local_b78;
  undefined8 uStack_b70;
  undefined8 local_b68;
  uint local_b60 [2];
  undefined8 local_b58;
  undefined8 local_b50;
  undefined8 local_b48;
  undefined8 local_b40;
  undefined8 local_b38;
  undefined8 local_b30;
  int local_b28;
  ushort local_b24;
  undefined8 local_b20;
  undefined8 local_b18;
  undefined8 local_b10;
  ulong local_b08;
  ulong uStack_b00;
  void *local_af8;
  undefined2 local_af0;
  undefined8 *local_ae8;
  undefined8 *local_ae0;
  long local_ad8;
  undefined8 local_ad0;
  undefined8 local_ac8;
  undefined8 local_ac0;
  undefined8 local_ab8;
  undefined8 local_ab0;
  undefined8 local_aa8;
  undefined6 uStack_aa0;
  undefined6 uStack_a98;
  undefined8 local_a90;
  undefined8 local_a88;
  undefined8 local_a80;
  ulong local_a78;
  ulong uStack_a70;
  void *local_a68;
  uint local_a60 [2];
  ulong local_a58;
  undefined1 *puStack_a50;
  void *local_a48;
  void *local_a40;
  undefined8 uStack_a38;
  undefined8 local_a30;
  uint local_a28;
  ushort local_a24;
  long local_a20;
  long lStack_a18;
  undefined8 local_a10;
  ulong local_a08;
  ulong uStack_a00;
  void *local_9f8;
  ushort local_9f0;
  long local_9e8;
  undefined8 uStack_9e0;
  long local_9d8;
  undefined8 uStack_9d0;
  undefined8 local_9c8;
  undefined8 uStack_9c0;
  undefined8 local_9b8;
  undefined8 uStack_9b0;
  undefined8 local_9a8;
  undefined6 uStack_9a0;
  undefined8 local_990;
  undefined8 uStack_988;
  undefined8 local_980;
  uint *local_978;
  uint *local_970;
  uint *local_968;
  undefined1 local_960 [8];
  ulong local_958;
  ulong uStack_950;
  undefined8 local_948;
  undefined8 local_940;
  undefined8 uStack_938;
  undefined8 local_930;
  int local_928;
  ushort local_924;
  byte *local_920;
  byte *pbStack_918;
  undefined8 local_910;
  ulong local_908;
  ulong uStack_900;
  undefined8 local_8f8;
  undefined2 local_8f0;
  long *local_8e8;
  undefined8 uStack_8e0;
  long local_8d8;
  undefined8 uStack_8d0;
  undefined8 local_8c8;
  undefined8 uStack_8c0;
  undefined8 local_8b8;
  undefined8 uStack_8b0;
  undefined8 local_8a8;
  undefined8 local_890;
  undefined8 uStack_888;
  undefined8 local_880;
  uint local_878 [2];
  ulong local_870;
  ulong uStack_868;
  undefined8 local_860;
  undefined8 local_858;
  undefined8 uStack_850;
  undefined8 local_848;
  int local_840;
  ushort local_83c;
  byte *local_838;
  byte *pbStack_830;
  undefined8 local_828;
  ulong local_820;
  ulong uStack_818;
  undefined8 local_810;
  undefined2 local_808;
  long *local_800;
  undefined8 uStack_7f8;
  long local_7f0;
  undefined8 uStack_7e8;
  undefined8 local_7e0;
  undefined8 uStack_7d8;
  undefined8 local_7d0;
  undefined8 uStack_7c8;
  undefined8 local_7c0;
  undefined8 local_798;
  void *local_790;
  void *pvStack_788;
  uint *local_780;
  byte local_778;
  undefined1 uStack_777;
  undefined8 uStack_770;
  void *local_768;
  undefined4 local_760 [4];
  undefined8 uStack_750;
  void *local_748;
  undefined8 local_740;
  undefined8 local_738;
  undefined8 local_730;
  undefined4 local_728;
  undefined1 local_724;
  undefined1 local_723;
  undefined8 local_720;
  undefined8 uStack_718;
  undefined8 uStack_710;
  void *pvStack_708;
  void *local_700;
  uint *puStack_6f8;
  undefined2 local_6f0;
  undefined8 local_6e8;
  undefined8 uStack_6e0;
  undefined8 local_6d8;
  undefined8 uStack_6d0;
  undefined8 local_6c8;
  undefined8 uStack_6c0;
  undefined8 local_6b8;
  undefined8 uStack_6b0;
  undefined8 local_6a8;
  undefined4 local_6a0;
  undefined2 local_69c;
  undefined4 local_698;
  undefined2 local_694;
  undefined8 local_690;
  undefined8 local_688;
  undefined8 local_680;
  undefined1 auStack_678 [232];
  int local_590 [2];
  byte local_588;
  ulong local_580;
  byte local_538;
  ulong local_530;
  long local_518;
  long local_508;
  uint local_4a8 [2];
  ulong local_4a0;
  ulong uStack_498;
  ulong local_490;
  void *local_488;
  void *pvStack_480;
  uint *local_478;
  uint local_470;
  ushort local_46c;
  undefined8 local_468;
  undefined8 uStack_460;
  undefined8 local_458;
  void *local_450;
  void *pvStack_448;
  uint *local_440;
  ushort local_438;
  long local_430;
  undefined8 uStack_428;
  long local_420;
  undefined8 uStack_418;
  undefined8 *local_410;
  undefined8 *puStack_408;
  undefined8 local_400;
  undefined8 uStack_3f8;
  undefined8 local_3f0;
  undefined6 uStack_3e8;
  uint6 uStack_3e0;
  undefined8 local_3d8;
  undefined8 local_3d0;
  undefined8 local_3c8;
  void *local_3c0;
  void *pvStack_3b8;
  uint *local_3b0;
  ulong local_3a0;
  ulong local_398;
  void *local_390;
  undefined8 local_388;
  ulong local_380;
  undefined1 *puStack_378;
  void *local_370;
  void *pvStack_368;
  void *pvStack_360;
  uint *puStack_358;
  uint local_350;
  ushort local_34c;
  long local_348;
  long lStack_340;
  undefined8 local_338;
  void *pvStack_330;
  void *pvStack_328;
  uint *puStack_320;
  ushort local_318;
  long local_310;
  undefined8 uStack_308;
  long local_300;
  undefined8 uStack_2f8;
  undefined8 *local_2f0;
  long *plStack_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined4 uStack_2c8;
  undefined1 uStack_2c4;
  undefined1 uStack_2c3;
  undefined2 uStack_2c2;
  undefined4 uStack_2c0;
  undefined1 uStack_2bc;
  byte bStack_2bb;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 local_2a0;
  size_t sStack_298;
  void *local_290;
  uint local_280 [2];
  ulong local_278;
  ulong uStack_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 local_250;
  int local_248;
  undefined2 local_244;
  byte *local_240;
  byte *pbStack_238;
  undefined8 local_230;
  ulong local_228;
  ulong uStack_220;
  void *local_218;
  undefined2 local_210;
  long *local_208;
  undefined8 uStack_200;
  long local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined4 uStack_1c0;
  undefined2 uStack_1bc;
  undefined4 uStack_1b8;
  undefined2 uStack_1b4;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 local_190;
  uint *puStack_188;
  uint *local_180;
  void *local_178;
  ulong local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined4 local_158;
  undefined1 local_154;
  undefined1 local_153;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  ulong uStack_138;
  size_t local_130;
  void *pvStack_128;
  undefined2 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined2 local_cc;
  undefined4 local_c8;
  undefined2 local_c4;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  uint local_a0;
  ushort local_9c;
  uint local_90;
  undefined1 local_8c;
  long local_88;
  
  lVar13 = tpidr_el0;
  local_88 = *(long *)(lVar13 + 0x28);
  uVar28 = FUN_00635ad8();
  if ((uVar28 & 1) != 0) {
    uVar41 = 1;
    if (*(long *)(lVar13 + 0x28) == local_88) goto LAB_00645b84;
    goto LAB_00646aa4;
  }
  uVar55 = 0x93ad20e9;
  uVar47 = 0xbbe22926;
  uVar48 = 0x4bee3988;
  uVar52 = 0x1238e50e;
  uVar60 = 0xc25665ba;
  uVar43 = 0x7b03ee4a;
  uVar41 = 0x754a8186;
  iVar27 = param_2[2];
  uVar56 = 0xf4dac623;
  if (iVar27 < 0x36) {
    if (iVar27 == 0x14) {
LAB_00644168:
      uVar41 = param_2[4] & 0xffff;
      if (iVar27 != 0x55) {
        uVar41 = param_2[4];
      }
      puVar35 = (ulong *)FUN_005cac44(param_1,uVar41);
      if ((*puVar35 & 1) == 0) {
        local_180 = (uint *)puVar35[2];
        puStack_188 = (uint *)puVar35[1];
        local_190 = (uint *)*puVar35;
      }
      else {
        FUN_0024a7cc(&local_190,puVar35[2],puVar35[1]);
      }
                    /* try { // try from 006446d0 to 006446df has its CatchHandler @ 00646e2c */
      FUN_0062f1c0(local_280,param_1,param_3,*(undefined2 *)((long)param_2 + 0xe),*param_2);
      if (((ulong)local_190 & 1) == 0) {
        puVar29 = (void *)((ulong)local_190 >> 1 & 0x7f);
        puVar71 = (uint *)((long)&local_190 + 1);
      }
      else {
        puVar29 = puStack_188;
        puVar71 = local_180;
      }
                    /* try { // try from 00644700 to 00644703 has its CatchHandler @ 00646e34 */
      uVar28 = FUN_007e2490(puVar71,puVar29);
      puVar29 = (uint *)((ulong)&local_190 | 1);
      if ((uVar28 & 1) != 0) {
                    /* try { // try from 00644710 to 00644723 has its CatchHandler @ 00646de8 */
        FUN_0060a64c(&local_2a0,param_1,local_280,0);
        uVar28 = local_2a0;
        if (local_248 < 9) {
LAB_00644750:
          sVar33 = local_2a0 >> 1 & 0x7f;
          if ((local_2a0 & 1) != 0) {
            sVar33 = sStack_298;
          }
          uVar62 = sVar33 + 1;
          if (uVar62 < 0xfffffffffffffff8) {
            if (uVar62 < 0x17) {
              puVar34 = (undefined1 *)((ulong)&local_388 | 2);
              local_380 = 0;
              puStack_378 = (undefined1 *)0x0;
              local_388 = (ulong)CONCAT11(0x28,(char)((int)uVar62 << 1));
              if (sVar33 != 0) goto LAB_00644d18;
            }
            else {
              uVar53 = 0x19;
              if ((uVar62 | 7) != 0x17) {
                uVar53 = (uVar62 | 7) + 1;
              }
                    /* try { // try from 00644cf0 to 00644cf7 has its CatchHandler @ 00646df4 */
              puStack_378 = (undefined1 *)FUN_00860984(uVar53);
              local_388 = uVar53 | 1;
              puVar34 = puStack_378 + 1;
              *puStack_378 = 0x28;
              local_380 = uVar62;
LAB_00644d18:
              pvVar72 = local_290;
              if ((uVar28 & 1) == 0) {
                pvVar72 = (void *)((long)&local_2a0 + 1);
              }
              memmove(puVar34,pvVar72,sVar33);
            }
            puVar34[sVar33] = 0;
                    /* try { // try from 00644d38 to 00644d4b has its CatchHandler @ 00646d2c */
            puVar35 = (ulong *)FUN_0081c200(&local_388,&DAT_0014fd04,1);
            sStack_298 = puVar35[1];
            pvVar72 = (void *)puVar35[2];
            puVar35[1] = 0;
            puVar35[2] = 0;
            uVar28 = *puVar35;
            *puVar35 = 0;
            if (((byte)local_2a0 & 1) != 0) {
              free(local_290);
            }
            local_2a0 = uVar28;
            local_290 = pvVar72;
            if ((local_388 & 1) != 0) {
              free(puStack_378);
            }
            goto LAB_00644d98;
          }
        }
        else {
          if (local_280[0] < 0xe) {
            if ((1 << (ulong)(local_280[0] & 0x1f) & 0x301fU) != 0) goto LAB_00644750;
          }
LAB_00644d98:
          uVar28 = local_2a0;
          sVar33 = local_2a0 >> 1 & 0x7f;
          if ((local_2a0 & 1) != 0) {
            sVar33 = sStack_298;
          }
          uVar62 = sVar33 + 1;
          if (uVar62 < 0xfffffffffffffff8) {
            if (uVar62 < 0x17) {
              pvVar72 = (void *)((ulong)&local_3a0 | 1);
              local_398 = 0;
              local_390 = (void *)0x0;
              local_3a0 = (ulong)(byte)((int)uVar62 << 1);
              if (sVar33 != 0) goto LAB_00644e14;
            }
            else {
              uVar53 = 0x19;
              if ((uVar62 | 7) != 0x17) {
                uVar53 = (uVar62 | 7) + 1;
              }
                    /* try { // try from 00644df4 to 00644dfb has its CatchHandler @ 00646dfc */
              pvVar72 = (void *)FUN_00860984(uVar53);
              local_3a0 = uVar53 | 1;
              local_398 = uVar62;
              local_390 = pvVar72;
LAB_00644e14:
              pvVar63 = local_290;
              if ((uVar28 & 1) == 0) {
                pvVar63 = (void *)((long)&local_2a0 + 1);
              }
              memmove(pvVar72,pvVar63,sVar33);
            }
            *(undefined2 *)((long)pvVar72 + sVar33) = 0x3a;
            puVar71 = (void *)((ulong)local_190 >> 1 & 0x7f);
            puVar31 = puVar29;
            if (((ulong)local_190 & 1) != 0) {
              puVar71 = puStack_188;
              puVar31 = local_180;
            }
                    /* try { // try from 00644e54 to 00644e5b has its CatchHandler @ 00646d78 */
            puVar35 = (ulong *)FUN_0081c200(&local_3a0,puVar31,puVar71);
            uVar28 = puVar35[1];
            local_370 = (void *)puVar35[2];
            puVar35[1] = 0;
            puVar35[2] = 0;
            uVar62 = *puVar35;
            *puVar35 = 0;
            if (((ulong)local_190 & 1) == 0) {
              pvStack_3b8 = puStack_188;
              local_3c0 = local_190;
              local_3b0 = local_180;
            }
            else {
                    /* try { // try from 00644e94 to 00644e9b has its CatchHandler @ 00646d04 */
              FUN_0024a7cc(&local_3c0,local_180,puStack_188);
            }
            pvStack_330 = local_3c0;
            local_318 = 0;
            uStack_2c4 = 0;
            uStack_2c3 = 0;
            local_2a8 = 0;
            lStack_340 = 0;
            local_348 = 0;
            local_338 = 0;
            local_350 = 100;
            uStack_308 = 0;
            local_310 = 0;
            uStack_2f8 = 0;
            local_300 = 0;
            plStack_2e8 = (long *)0x0;
            local_2f0 = (undefined8 *)0x0;
            uStack_2d8 = 0;
            local_2e0 = 0;
            uStack_2c8 = 0xffffffff;
            uStack_2c0 = 0xffffffff;
            uStack_2bc = 0xff;
            bStack_2bb = 0;
            local_388 = CONCAT44(local_388._4_4_,0xb);
            local_2d0 = 0xffffffff;
            puStack_320 = local_3b0;
            local_2b8 = 0;
            uStack_2b0 = 0;
            puStack_358 = (uint *)0x0;
            pvStack_360 = (void *)0x0;
            pvStack_368 = (void *)0x0;
            pvStack_328 = pvStack_3b8;
            local_3c0 = (void *)((ulong)local_3c0 & 0xffffffffffff0000);
            local_34c = 1;
            local_380 = uVar62;
            puStack_378 = (undefined1 *)uVar28;
            if ((local_3a0 & 1) == 0) {
joined_r0x00644f94:
              if (((ulong)local_190 & 1) == 0) {
                local_350 = 9;
                pvStack_368 = local_190;
                pvStack_360 = puStack_188;
                puStack_358 = local_180;
              }
              else {
                local_350 = 9;
                    /* try { // try from 00644fa0 to 00644fa7 has its CatchHandler @ 00646e04 */
                FUN_0026a954(&pvStack_368,local_180,puStack_188);
              }
            }
            else {
              free(local_390);
              local_350 = 9;
              if (((ulong)pvStack_368 & 1) == 0) goto joined_r0x00644f94;
              puVar71 = (void *)((ulong)local_190 >> 1 & 0x7f);
              if (((ulong)local_190 & 1) != 0) {
                puVar71 = puStack_188;
                puVar29 = local_180;
              }
                    /* try { // try from 00645348 to 0064534f has its CatchHandler @ 00646e04 */
              FUN_0026a9fc(&pvStack_368,puVar29,puVar71);
            }
                    /* try { // try from 00645350 to 00645357 has its CatchHandler @ 00646d74 */
            plVar32 = (long *)FUN_00860984(0x100);
            plVar32[1] = 0;
            plVar32[2] = 0;
            *plVar32 = (long)&DAT_0086fbb0;
                    /* try { // try from 00645374 to 0064537b has its CatchHandler @ 00646d58 */
            FUN_005dad10(plVar32 + 3,local_280);
            plVar70 = plStack_2e8;
            local_2f0 = plVar32 + 3;
            if (plStack_2e8 != (long *)0x0) {
              plVar1 = plStack_2e8 + 1;
              plStack_2e8 = plVar32;
              lVar30 = FUN_0085c9a0(0xffffffffffffffff,plVar1);
              plVar32 = plStack_2e8;
              if (lVar30 == 0) {
                (**(code **)(*plVar70 + 0x10))(plVar70);
                FUN_0081a3bc(plVar70);
                plVar32 = plStack_2e8;
              }
            }
                    /* try { // try from 006453b4 to 006453bf has its CatchHandler @ 00646e04 */
            plStack_2e8 = plVar32;
            bVar24 = FUN_0062b538(local_280,&local_2b8);
            puStack_408 = plStack_2e8;
            local_410 = local_2f0;
            lVar30 = local_310;
            pvVar63 = pvStack_328;
            pvVar72 = pvStack_330;
            puVar34 = puStack_378;
            uVar28 = local_380;
            bStack_2bb = bVar24 & 1;
            if ((bVar24 & 1) == 0) {
              local_3d0 = local_2b8;
            }
            else {
              local_3d0 = uStack_2b0;
            }
            bVar75 = *(byte *)((long)param_2 + 0xd);
            local_490 = (ulong)local_370;
            uStack_498 = (ulong)puStack_378;
            local_4a0 = local_380;
            local_478 = puStack_358;
            pvStack_480 = pvStack_360;
            local_488 = pvStack_368;
            local_46c = local_34c;
            uStack_418 = uStack_2f8;
            local_420 = local_300;
            local_2f0 = (undefined8 *)0x0;
            plStack_2e8 = (long *)0x0;
            uStack_460 = lStack_340;
            local_468 = local_348;
            local_470 = local_350;
            local_458 = local_338;
            local_438 = local_318;
            local_440 = puStack_320;
            uStack_3e0 = CONCAT15(bVar24,CONCAT14(uStack_2bc,uStack_2c0)) & 0x1ffffffffff;
            pvStack_448 = pvStack_328;
            local_450 = pvStack_330;
            uStack_3f8 = uStack_2d8;
            local_400 = local_2e0;
            auVar16._8_4_ = uStack_2c8;
            auVar16._0_8_ = local_2d0;
            auVar16[0xc] = uStack_2c4;
            auVar16[0xd] = uStack_2c3;
            local_4a8[0] = (uint)local_388;
            local_380 = 0;
            puStack_378 = (undefined1 *)0x0;
            pvStack_360 = (void *)0x0;
            puStack_358 = (uint *)0x0;
            local_370 = (void *)0x0;
            pvStack_368 = (void *)0x0;
            local_348 = 0;
            lStack_340 = 0;
            local_338 = 0;
            pvStack_330 = (void *)0x0;
            pvStack_328 = (void *)0x0;
            puStack_320 = (void *)0x0;
            uStack_428 = uStack_308;
            local_430 = local_310;
            local_310 = 0;
            uStack_308 = 0;
            uStack_2f8 = 0;
            local_300 = 0;
            uStack_2d8 = 0;
            local_2e0 = 0;
            uStack_3e8 = auVar16._8_6_;
            local_3f0 = local_2d0;
            local_3d8 = local_2b8;
            local_3c8 = local_2a8;
            uStack_2b0 = 0;
            local_2a8 = 0;
            local_2b8 = 0;
            if ((ulong)bVar75 < (ulong)((param_3[1] - *param_3 >> 3) * 0x34f72c234f72c235)) {
              uVar62 = *(ulong *)(param_1[3] + 0x60);
              uVar41 = (uint)*(byte *)param_1[2];
              if (*(byte *)param_1[2] < 2) {
                uVar41 = 1;
              }
              if (0x3ffffff < uVar62) {
                uVar62 = 0x4000000;
              }
              uVar60 = 0;
              if (uVar41 != 0) {
                uVar60 = (uint)uVar62 / (uVar41 << 8);
              }
              uVar62 = (ulong)uVar60;
              puVar2 = (undefined1 *)(uVar28 >> 1 & 0x7f);
              if ((uVar28 & 1) != 0) {
                puVar2 = puVar34;
              }
              if (puVar2 <= uVar62) {
                pvVar3 = (void *)((ulong)pvVar72 >> 1 & 0x7f);
                if (((ulong)pvVar72 & 1) != 0) {
                  pvVar3 = pvVar63;
                }
                if (pvVar3 <= (void *)(uVar62 - (long)puVar2)) {
                  if ((uint)local_388 == 0xc) {
                    if (lVar30 != 0) {
                    /* try { // try from 00645c88 to 00645c93 has its CatchHandler @ 00646c48 */
                      uVar28 = FUN_00632230(local_4a8,uVar62);
                      if (uVar62 < uVar28) goto LAB_00645558;
                      goto LAB_00645ca0;
                    }
                  }
                  else {
LAB_00645ca0:
                    if (((local_4a8[0] == 0xd) && (local_420 != 0)) &&
                       (*(char *)(local_420 + 0x38) == '\x01')) {
                      uVar28 = (ulong)(*(byte *)(local_420 + 0x20) >> 1);
                      if ((*(byte *)(local_420 + 0x20) & 1) != 0) {
                        uVar28 = *(ulong *)(local_420 + 0x28);
                      }
                      if (uVar62 < uVar28) goto LAB_00645558;
                    }
                  }
                  FUN_005db5b4(*param_3 + (ulong)bVar75 * 0xe8,local_4a8);
                  bVar23 = true;
                  FUN_00526810(local_4a8);
                  FUN_00526810(&local_388);
                  goto joined_r0x00645594;
                }
              }
LAB_00645558:
              bVar23 = false;
              FUN_00526810(local_4a8);
              FUN_00526810(&local_388);
            }
            else {
              bVar23 = false;
              FUN_00526810(local_4a8);
              FUN_00526810(&local_388);
            }
joined_r0x00645594:
            if ((local_2a0 & 1) != 0) {
              free(local_290);
            }
            if (bVar23) goto LAB_00644af4;
            goto LAB_006455ac;
          }
          if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_00646aa4;
                    /* try { // try from 00646ad0 to 00646ad7 has its CatchHandler @ 00646dfc */
          FUN_001f3b50(&local_3a0);
        }
        if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_00646aa4;
                    /* try { // try from 00646aec to 00646af3 has its CatchHandler @ 00646df4 */
        FUN_001f3b50(&local_388);
LAB_00646af4:
        if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_00646aa4;
                    /* try { // try from 00646b08 to 00646b0f has its CatchHandler @ 00646dec */
        FUN_001f3b50(&local_a78);
        uVar28 = extraout_x1;
LAB_00646b10:
        uVar37 = FUN_0085b1e0(1,uVar28);
        if (*(long *)(lVar13 + 0x28) == local_88) {
          uVar37 = FUN_0085b3c8(uVar37,&PTR_PTR_0086f068,0);
                    /* catch() { ... } // from try @ 006465f0 with catch @ 00646b3c */
                    /* catch() { ... } // from try @ 0064657c with catch @ 00646cd8 */
          FUN_00526810(&local_388);
          FUN_00526810(local_280);
          if (*(long *)(lVar13 + 0x28) == local_88) {
            uVar37 = FUN_0085cbfc(uVar37);
            puVar38 = (undefined8 *)FUN_00860984(0x100);
            puVar38[1] = 0;
            puVar38[2] = 0;
            *puVar38 = &DAT_0086fbb0;
            uVar28 = FUN_005dad10(puVar38 + 3,uVar37);
            *extraout_x8 = puVar38 + 3;
            extraout_x8[1] = puVar38;
            return uVar28;
          }
        }
        goto LAB_00646aa4;
      }
      uVar41 = param_2[3];
                    /* try { // try from 006447a8 to 006447b3 has its CatchHandler @ 00646e34 */
      FUN_005dad10(auStack_678,local_280);
      puVar71 = (void *)((ulong)local_190 >> 1 & 0x7f);
      if (((ulong)local_190 & 1) != 0) {
        puVar71 = puStack_188;
        puVar29 = local_180;
      }
                    /* try { // try from 006447d0 to 006447db has its CatchHandler @ 00646dd8 */
      FUN_005cb2b8(&local_778,param_1,puVar29,puVar71);
      if (((ulong)local_190 & 1) == 0) {
        pvStack_788 = puStack_188;
        local_790 = local_190;
        local_780 = local_180;
      }
      else {
                    /* try { // try from 00644974 to 0064497b has its CatchHandler @ 00646d1c */
        FUN_0024a7cc(&local_790,local_180,puStack_188);
      }
      local_6a0 = 0xffffffff;
      local_698 = 0xffffffff;
      local_694 = 0xff;
      uStack_718 = 0;
      local_720 = 0;
      uStack_710 = 0;
      uStack_6e0 = 0;
      local_6e8 = 0;
      uStack_6d0 = 0;
      local_6d8 = 0;
      uStack_6c0 = 0;
      local_6c8 = 0;
      uStack_6b0 = 0;
      local_6b8 = 0;
      local_760[0] = 4;
      local_728 = 100;
      local_724 = 1;
      local_6a8 = 0xffffffff;
      local_6f0 = 0;
      uStack_750 = uStack_770;
      local_748 = local_768;
      local_69c = 0;
      local_680 = 0;
      local_690 = 0;
      local_688 = 0;
      local_730 = 0;
      local_738 = 0;
      local_740 = 0;
      local_778 = 0;
      uStack_777 = 0;
      local_700 = pvStack_788;
      pvStack_708 = local_790;
      puStack_6f8 = local_780;
      local_790 = (void *)((ulong)local_790 & 0xffffffffffff0000);
      local_723 = 1;
                    /* try { // try from 00644a20 to 00644a37 has its CatchHandler @ 00646d98 */
      FUN_006022cc(local_590,param_1,auStack_678,local_760,0);
      uVar28 = (ulong)(uVar41 >> 8) & 0xff;
      if (uVar28 < (ulong)((param_3[1] - *param_3 >> 3) * 0x34f72c234f72c235)) {
        uVar62 = *(ulong *)(param_1[3] + 0x60);
        uVar41 = (uint)*(byte *)param_1[2];
        if (*(byte *)param_1[2] < 2) {
          uVar41 = 1;
        }
        if (0x3ffffff < uVar62) {
          uVar62 = 0x4000000;
        }
        uVar60 = 0;
        if (uVar41 != 0) {
          uVar60 = (uint)uVar62 / (uVar41 << 8);
        }
        uVar53 = (ulong)uVar60;
        uVar62 = (ulong)(local_588 >> 1);
        if ((local_588 & 1) != 0) {
          uVar62 = local_580;
        }
        if (uVar53 < uVar62) goto LAB_00644ac4;
        uVar50 = (ulong)(local_538 >> 1);
        if ((local_538 & 1) != 0) {
          uVar50 = local_530;
        }
        if (uVar53 - uVar62 < uVar50) goto LAB_00644ac4;
        if (local_590[0] == 0xc) {
          if (local_518 != 0) {
                    /* try { // try from 00645bc0 to 00645bcb has its CatchHandler @ 00646c58 */
            uVar62 = FUN_00632230(local_590,uVar53);
            if (uVar53 < uVar62) goto LAB_00644ac4;
            goto LAB_00645bd8;
          }
        }
        else {
LAB_00645bd8:
          if (((local_590[0] == 0xd) && (local_508 != 0)) && (*(char *)(local_508 + 0x38) == '\x01')
             ) {
            uVar62 = (ulong)(*(byte *)(local_508 + 0x20) >> 1);
            if ((*(byte *)(local_508 + 0x20) & 1) != 0) {
              uVar62 = *(ulong *)(local_508 + 0x28);
            }
            if (uVar53 < uVar62) goto LAB_00644ac4;
          }
        }
        FUN_005db5b4(*param_3 + uVar28 * 0xe8,local_590);
        uVar17 = true;
        FUN_00526810(local_590);
        FUN_00526810(local_760);
        if (((ulong)local_790 & 1) == 0) goto LAB_00644ae0;
LAB_00645c40:
        free(local_780);
        if ((local_778 & 1) != 0) goto LAB_00645c58;
LAB_00644ae8:
        FUN_00526810(auStack_678);
      }
      else {
LAB_00644ac4:
        uVar17 = false;
        FUN_00526810(local_590);
        FUN_00526810(local_760);
        if (((ulong)local_790 & 1) != 0) goto LAB_00645c40;
LAB_00644ae0:
        if ((local_778 & 1) == 0) goto LAB_00644ae8;
LAB_00645c58:
        free(local_768);
        FUN_00526810(auStack_678);
      }
      if (!(bool)uVar17) {
LAB_006455ac:
        uVar41 = 0;
        FUN_00526810(local_280);
      }
      else {
LAB_00644af4:
        plVar70 = local_208;
        uVar50 = uStack_220;
        uVar53 = local_228;
        uVar62 = uStack_270;
        uVar28 = local_278;
        uVar68 = (param_3[1] - *param_3 >> 3) * 0x34f72c234f72c235;
        if (((ulong)((uint)param_2[3] >> 8) & 0xff) + 1 < uVar68) {
          uStack_868 = uStack_270;
          local_870 = local_278;
          local_860 = local_268;
          uStack_850 = uStack_258;
          local_858 = uStack_260;
          uVar61 = (ulong)(((uint)param_2[3] >> 8) + 1 & 0xff);
          uStack_7e8 = uStack_1f0;
          local_7f0 = local_1f8;
          local_83c = local_244;
          pbStack_830 = pbStack_238;
          local_838 = local_240;
          uStack_7d8 = uStack_1e0;
          local_7e0 = local_1e8;
          local_828 = local_230;
          local_848 = local_250;
          local_808 = local_210;
          uStack_7c8 = uStack_1d0;
          local_7d0 = local_1d8;
          local_840 = local_248;
          uStack_818 = uStack_220;
          local_820 = local_228;
          local_7c0 = local_1c8;
          local_810 = local_218;
          local_878[0] = local_280[0];
          uStack_270 = 0;
          local_278 = 0;
          local_268 = 0;
          uStack_260 = 0;
          uStack_258 = 0;
          local_250 = 0;
          pbStack_238 = (byte *)0x0;
          local_240 = (byte *)0x0;
          local_230 = 0;
          local_228 = 0;
          uStack_220 = 0;
          local_218 = (void *)0x0;
          uStack_7f8 = uStack_200;
          local_800 = local_208;
          uStack_200 = 0;
          local_208 = (long *)0x0;
          uStack_1f0 = 0;
          local_1f8 = 0;
          uStack_1e0 = 0;
          local_1e8 = 0;
          uStack_1d0 = 0;
          local_1d8 = 0;
          local_798 = local_1a0;
          uStack_1a8 = 0;
          local_1b0 = 0;
          local_1a0 = 0;
          if (uVar61 < uVar68) {
            uVar68 = *(ulong *)(param_1[3] + 0x60);
            uVar41 = (uint)*(byte *)param_1[2];
            if (*(byte *)param_1[2] < 2) {
              uVar41 = 1;
            }
            if (0x3ffffff < uVar68) {
              uVar68 = 0x4000000;
            }
            uVar60 = 0;
            if (uVar41 != 0) {
              uVar60 = (uint)uVar68 / (uVar41 << 8);
            }
            uVar66 = (ulong)uVar60;
            uVar68 = uVar28 >> 1 & 0x7f;
            if ((uVar28 & 1) != 0) {
              uVar68 = uVar62;
            }
            if (uVar66 < uVar68) goto LAB_00644ca8;
            uVar28 = uVar53 >> 1 & 0x7f;
            if ((uVar53 & 1) != 0) {
              uVar28 = uVar50;
            }
            if (uVar66 - uVar68 < uVar28) goto LAB_00644ca8;
            if (local_280[0] == 0xc) {
              if (plVar70 != (long *)0x0) {
                    /* try { // try from 00645db0 to 00645dbb has its CatchHandler @ 00646c20 */
                uVar28 = FUN_00632230(local_878,uVar66);
                if (uVar66 < uVar28) goto LAB_00644ca8;
                goto LAB_00645dc8;
              }
            }
            else {
LAB_00645dc8:
              if (((local_878[0] == 0xd) && (local_7f0 != 0)) &&
                 (*(char *)(local_7f0 + 0x38) == '\x01')) {
                uVar28 = (ulong)(*(byte *)(local_7f0 + 0x20) >> 1);
                if ((*(byte *)(local_7f0 + 0x20) & 1) != 0) {
                  uVar28 = *(ulong *)(local_7f0 + 0x28);
                }
                if (uVar66 < uVar28) goto LAB_00644ca8;
              }
            }
            FUN_005db5b4(*param_3 + uVar61 * 0xe8,local_878);
            uVar41 = 1;
          }
          else {
LAB_00644ca8:
            uVar41 = 0;
          }
          FUN_00526810(local_878);
          FUN_00526810(local_280);
        }
        else {
          uVar41 = 1;
          FUN_00526810(local_280);
        }
      }
      if (((ulong)local_190 & 1) != 0) {
        free(local_180);
        if (*(long *)(lVar13 + 0x28) == local_88) goto LAB_00645b84;
        goto LAB_00646aa4;
      }
    }
    else {
      if (iVar27 == 0x15) goto LAB_00643f84;
LAB_006441a4:
      if (iVar27 == 0x35) {
        if ((param_4 & 1) != 0) {
          lVar30 = *param_1;
          uVar28 = (ulong)*(uint *)(param_1 + 4);
          pcVar58 = *(char **)(*(long *)(lVar30 + 8) + 0x80);
          if (((pcVar58 == (char *)0x0) ||
              (sVar12 = *(short *)(lVar30 + 0xda) + -1, *(short *)(lVar30 + 0xda) = sVar12,
              sVar12 != 0)) || (*(undefined2 *)(lVar30 + 0xda) = 0x100, *pcVar58 != '\x01')) {
            if ((*(byte *)(lVar30 + 0xd8) & 1) == 0) {
              uVar53 = *(ulong *)(*(long *)(lVar30 + 8) + 0x60);
              uVar62 = *(ulong *)(lVar30 + 0xd0);
              uVar28 = 0;
              if (uVar62 <= uVar53) {
                uVar28 = uVar53 - uVar62;
              }
              if (0x3f < uVar28) {
                *(ulong *)(lVar30 + 0xd0) = uVar62 + 0x40;
                goto LAB_0064566c;
              }
              FUN_005e8014();
            }
            goto LAB_00645648;
          }
          goto LAB_00646b10;
        }
LAB_0064566c:
        uVar26 = 0;
        uVar40 = 0x79622d32;
        uVar25 = 0x6b206574;
        uVar39 = 0x3320646e;
        uVar44 = 0x4a64e61c;
        uVar45 = 0x3787397;
        iVar27 = 10;
        uVar57 = 0x61707865;
        uVar46 = 10;
        local_8c = 0;
        do {
          uVar26 = uVar26 ^ uVar57 + uVar47;
          uVar44 = uVar44 ^ uVar40 + uVar52;
          uVar45 = uVar45 ^ uVar39 + uVar48;
          uVar8 = uVar26 >> 0x10 | uVar26 << 0x10;
          uVar46 = uVar46 ^ uVar25 + uVar55;
          uVar9 = uVar44 >> 0x10 | uVar44 << 0x10;
          uVar10 = uVar45 >> 0x10 | uVar45 << 0x10;
          uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
          uVar60 = uVar8 + uVar60;
          iVar27 = iVar27 + -1;
          uVar41 = uVar9 + uVar41;
          uVar43 = uVar10 + uVar43;
          uVar26 = uVar60 ^ uVar47;
          uVar44 = uVar41 ^ uVar52;
          uVar56 = uVar46 + uVar56;
          uVar45 = uVar43 ^ uVar48;
          uVar11 = uVar26 >> 0x14 | uVar26 << 0xc;
          uVar26 = uVar56 ^ uVar55;
          uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
          uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
          uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
          uVar57 = uVar11 + uVar57 + uVar47;
          uVar40 = uVar44 + uVar40 + uVar52;
          uVar39 = uVar45 + uVar39 + uVar48;
          uVar25 = uVar26 + uVar25 + uVar55;
          uVar8 = uVar57 ^ uVar8;
          uVar9 = uVar40 ^ uVar9;
          uVar10 = uVar39 ^ uVar10;
          uVar48 = uVar8 >> 0x18 | uVar8 << 8;
          uVar46 = uVar25 ^ uVar46;
          uVar47 = uVar9 >> 0x18 | uVar9 << 8;
          uVar52 = uVar10 >> 0x18 | uVar10 << 8;
          uVar55 = uVar46 >> 0x18 | uVar46 << 8;
          uVar60 = uVar48 + uVar60;
          uVar41 = uVar47 + uVar41;
          uVar43 = uVar52 + uVar43;
          uVar11 = uVar60 ^ uVar11;
          uVar44 = uVar41 ^ uVar44;
          uVar56 = uVar55 + uVar56;
          uVar45 = uVar43 ^ uVar45;
          uVar46 = uVar44 >> 0x19 | uVar44 << 7;
          uVar26 = uVar56 ^ uVar26;
          uVar44 = uVar45 >> 0x19 | uVar45 << 7;
          uVar45 = uVar11 >> 0x19 | uVar11 << 7;
          uVar26 = uVar26 >> 0x19 | uVar26 << 7;
          uVar57 = uVar44 + uVar57;
          uVar39 = uVar46 + uVar39;
          uVar40 = uVar26 + uVar40;
          uVar25 = uVar25 + uVar45;
          uVar55 = uVar55 ^ uVar57;
          uVar48 = uVar39 ^ uVar48;
          uVar52 = uVar40 ^ uVar52;
          uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
          uVar47 = uVar25 ^ uVar47;
          uVar8 = uVar48 >> 0x10 | uVar48 << 0x10;
          uVar48 = uVar52 >> 0x10 | uVar52 << 0x10;
          uVar52 = uVar47 >> 0x10 | uVar47 << 0x10;
          uVar41 = uVar55 + uVar41;
          uVar56 = uVar8 + uVar56;
          uVar60 = uVar48 + uVar60;
          uVar44 = uVar41 ^ uVar44;
          uVar46 = uVar56 ^ uVar46;
          uVar26 = uVar60 ^ uVar26;
          uVar43 = uVar52 + uVar43;
          uVar47 = uVar44 >> 0x14 | uVar44 << 0xc;
          uVar45 = uVar43 ^ uVar45;
          uVar9 = uVar26 >> 0x14 | uVar26 << 0xc;
          uVar10 = uVar46 >> 0x14 | uVar46 << 0xc;
          uVar11 = uVar45 >> 0x14 | uVar45 << 0xc;
          uVar57 = uVar47 + uVar57;
          uVar40 = uVar9 + uVar40;
          uVar39 = uVar10 + uVar39;
          uVar25 = uVar11 + uVar25;
          uVar55 = uVar57 ^ uVar55;
          uVar48 = uVar40 ^ uVar48;
          uVar8 = uVar39 ^ uVar8;
          uVar46 = uVar55 >> 0x18 | uVar55 << 8;
          uVar52 = uVar25 ^ uVar52;
          uVar45 = uVar48 >> 0x18 | uVar48 << 8;
          uVar26 = uVar8 >> 0x18 | uVar8 << 8;
          uVar44 = uVar52 >> 0x18 | uVar52 << 8;
          uVar41 = uVar46 + uVar41;
          uVar60 = uVar45 + uVar60;
          uVar56 = uVar26 + uVar56;
          uVar47 = uVar41 ^ uVar47;
          uVar9 = uVar60 ^ uVar9;
          uVar43 = uVar44 + uVar43;
          uVar10 = uVar56 ^ uVar10;
          uVar11 = uVar43 ^ uVar11;
          uVar48 = uVar47 >> 0x19 | uVar47 << 7;
          uVar52 = uVar10 >> 0x19 | uVar10 << 7;
          uVar55 = uVar9 >> 0x19 | uVar9 << 7;
          uVar47 = uVar11 >> 0x19 | uVar11 << 7;
        } while (iVar27 != 0);
        iVar27 = uVar57 + 0x61707865;
        auVar14[4] = (char)iVar27;
        auVar14._0_4_ = iVar27;
        auVar14[5] = (char)((uint)iVar27 >> 8);
        auVar14[6] = (char)((uint)iVar27 >> 0x10);
        auVar14[7] = (char)((uint)iVar27 >> 0x18);
        auVar14._8_4_ = iVar27;
        auVar14._12_4_ = iVar27;
        auVar76 = NEON_ushl(auVar14,ZEXT816(0xffffffe8fffffff0),4);
        local_90 = CONCAT13(auVar76[4],CONCAT12(auVar76[0],(short)iVar27)) ^ 0xc918e1fb;
        sVar33 = strlen((char *)&local_90);
        if (0xfffffffffffffff7 < sVar33) goto LAB_00646af4;
        if (sVar33 < 0x17) {
          pvVar72 = (void *)((ulong)&local_a78 | 1);
          local_a78 = CONCAT71(local_a78._1_7_,(char)((int)sVar33 << 1));
          if (sVar33 != 0) goto LAB_006458e4;
        }
        else {
          uVar28 = 0x19;
          if ((sVar33 | 7) != 0x17) {
            uVar28 = (sVar33 | 7) + 1;
          }
                    /* try { // try from 006458c8 to 006458cf has its CatchHandler @ 00646dec */
          pvVar72 = (void *)FUN_00860984(uVar28);
          local_a78 = uVar28 | 1;
          uStack_a70 = sVar33;
          local_a68 = pvVar72;
LAB_006458e4:
          memcpy(pvVar72,&local_90,sVar33);
        }
        uStack_1c0 = 0xffffffff;
        uStack_1b8 = 0xffffffff;
        *(undefined1 *)((long)pvVar72 + sVar33) = 0;
        uStack_1b4 = 0xff;
        local_1c8 = 0xffffffff;
        pbStack_238 = (byte *)0x0;
        local_240 = (byte *)0x0;
        local_230 = 0;
        local_210 = 0;
        uStack_200 = 0;
        local_208 = (long *)0x0;
        uStack_1f0 = 0;
        local_1f8 = 0;
        uStack_1e0 = 0;
        local_1e8 = 0;
        uStack_1d0 = 0;
        local_1d8 = 0;
        local_250 = 0;
        uStack_258 = 0;
        uStack_260 = 0;
        local_268 = 0;
        uStack_270 = 0;
        local_278 = 0;
        uStack_220 = uStack_a70;
        local_228 = local_a78;
        uStack_1bc = 0;
        local_1a0 = 0;
        local_1b0 = 0;
        uStack_1a8 = 0;
        local_248 = 100;
        local_280[0] = 0xc;
        local_218 = local_a68;
        local_244 = 0x101;
                    /* try { // try from 00645980 to 00645987 has its CatchHandler @ 00646d24 */
        local_ae0 = (undefined8 *)FUN_00860984(0x58);
        uVar62 = uStack_220;
        uVar28 = local_228;
        local_ae0[2] = 0;
        uVar41 = param_2[3];
        iVar27 = param_2[4];
        local_b60[0] = 0xc;
        *local_ae0 = &PTR_LAB_0086fb60;
        local_ae0[1] = 0;
        local_ae0[10] = 0;
        local_ae0[9] = 0;
        local_ae0[6] = 0;
        local_ae0[5] = 0;
        bVar23 = (uVar41 & 0xff0000) == 0;
        uVar5 = *param_2;
        local_ae0[8] = 0;
        local_ae0[7] = 0;
        local_ae8 = local_ae0 + 3;
        local_ae0[4] = 0;
        *local_ae8 = 0;
        *(bool *)((long)local_ae0 + 0x49) = !bVar23 || iVar27 != 0;
        uVar53 = (ulong)(uVar41 >> 8) & 0xff;
        *(undefined4 *)((long)local_ae0 + 0x4c) = uVar5;
        *(bool *)((long)local_ae0 + 0x51) = bVar23 && iVar27 == 0;
        *(char *)(local_ae0 + 10) = (char)(uVar41 >> 8);
        uStack_a98 = CONCAT24(uStack_1b4,uStack_1b8);
        local_b28 = local_248;
        local_b24 = local_244;
        local_af8 = local_218;
        uStack_b00 = uStack_220;
        local_b08 = local_228;
        uStack_aa0 = CONCAT24(uStack_1bc,uStack_1c0);
        local_af0 = local_210;
        local_b50 = 0;
        local_b58 = 0;
        uStack_270 = 0;
        local_268 = 0;
        local_278 = 0;
        local_b48 = 0;
        local_b40 = 0;
        local_b30 = 0;
        local_b38 = 0;
        uStack_260 = 0;
        uStack_258 = 0;
        local_b18 = 0;
        local_b20 = 0;
        local_240 = (byte *)0x0;
        pbStack_238 = (byte *)0x0;
        local_b10 = 0;
        uStack_220 = 0;
        local_218 = (void *)0x0;
        local_230 = 0;
        local_228 = 0;
        local_208 = (long *)0x0;
        uStack_200 = 0;
        local_ad0 = 0;
        local_ad8 = 0;
        local_250 = 0;
        local_1f8 = 0;
        local_ac0 = 0;
        local_ac8 = 0;
        uStack_1f0 = 0;
        local_1e8 = 0;
        local_ab0 = 0;
        local_ab8 = 0;
        uStack_1d0 = 0;
        uStack_1e0 = 0;
        local_1d8 = 0;
        local_aa8 = local_1c8;
        local_a88 = 0;
        local_a90 = 0;
        local_a80 = 0;
        local_1b0 = 0;
        uStack_1a8 = 0;
        local_1a0 = 0;
        if (uVar53 < (ulong)((param_3[1] - *param_3 >> 3) * 0x34f72c234f72c235)) {
          uVar50 = *(ulong *)(param_1[3] + 0x60);
          uVar41 = (uint)*(byte *)param_1[2];
          if (*(byte *)param_1[2] < 2) {
            uVar41 = 1;
          }
          if (0x3ffffff < uVar50) {
            uVar50 = 0x4000000;
          }
          uVar60 = 0;
          if (uVar41 != 0) {
            uVar60 = (uint)uVar50 / (uVar41 << 8);
          }
          uVar68 = (ulong)uVar60;
          uVar50 = uVar28 >> 1 & 0x7f;
          if ((uVar28 & 1) != 0) {
            uVar50 = uVar62;
          }
                    /* try { // try from 00645b48 to 00645b53 has its CatchHandler @ 00646cc0 */
          if ((uVar68 < uVar50) || (uVar28 = FUN_00632230(local_b60,uVar68), uVar68 < uVar28))
          goto LAB_00645b5c;
          if ((local_b60[0] == 0xd) && ((local_ad8 != 0 && (*(char *)(local_ad8 + 0x38) == '\x01')))
             ) {
            uVar28 = (ulong)(*(byte *)(local_ad8 + 0x20) >> 1);
            if ((*(byte *)(local_ad8 + 0x20) & 1) != 0) {
              uVar28 = *(ulong *)(local_ad8 + 0x28);
            }
            if (uVar68 < uVar28) goto LAB_00645b5c;
          }
          FUN_005db5b4(*param_3 + uVar53 * 0xe8,local_b60);
          uVar41 = 1;
        }
        else {
LAB_00645b5c:
          uVar41 = 0;
        }
        puVar29 = local_b60;
        goto LAB_00645b64;
      }
LAB_00644460:
      uVar26 = 0;
      uVar40 = 0x79622d32;
      uVar25 = 0x6b206574;
      uVar39 = 0x3320646e;
      uVar46 = 0x8b;
      uVar44 = 0x62bf380c;
      uVar45 = 0x3d6591b2;
      iVar59 = 10;
      uVar57 = 0x61707865;
      do {
        uVar26 = uVar26 ^ uVar57 + uVar47;
        uVar44 = uVar44 ^ uVar40 + uVar52;
        uVar45 = uVar45 ^ uVar39 + uVar48;
        uVar8 = uVar26 >> 0x10 | uVar26 << 0x10;
        uVar46 = uVar46 ^ uVar25 + uVar55;
        uVar9 = uVar44 >> 0x10 | uVar44 << 0x10;
        uVar10 = uVar45 >> 0x10 | uVar45 << 0x10;
        uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
        uVar60 = uVar8 + uVar60;
        iVar59 = iVar59 + -1;
        uVar41 = uVar9 + uVar41;
        uVar43 = uVar10 + uVar43;
        uVar26 = uVar60 ^ uVar47;
        uVar44 = uVar41 ^ uVar52;
        uVar56 = uVar46 + uVar56;
        uVar45 = uVar43 ^ uVar48;
        uVar11 = uVar26 >> 0x14 | uVar26 << 0xc;
        uVar26 = uVar56 ^ uVar55;
        uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
        uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
        uVar57 = uVar11 + uVar57 + uVar47;
        uVar40 = uVar44 + uVar40 + uVar52;
        uVar39 = uVar45 + uVar39 + uVar48;
        uVar25 = uVar26 + uVar25 + uVar55;
        uVar8 = uVar57 ^ uVar8;
        uVar9 = uVar40 ^ uVar9;
        uVar10 = uVar39 ^ uVar10;
        uVar52 = uVar8 >> 0x18 | uVar8 << 8;
        uVar46 = uVar25 ^ uVar46;
        uVar47 = uVar9 >> 0x18 | uVar9 << 8;
        uVar48 = uVar10 >> 0x18 | uVar10 << 8;
        uVar55 = uVar46 >> 0x18 | uVar46 << 8;
        uVar60 = uVar52 + uVar60;
        uVar41 = uVar47 + uVar41;
        uVar43 = uVar48 + uVar43;
        uVar11 = uVar60 ^ uVar11;
        uVar44 = uVar41 ^ uVar44;
        uVar56 = uVar55 + uVar56;
        uVar45 = uVar43 ^ uVar45;
        uVar46 = uVar44 >> 0x19 | uVar44 << 7;
        uVar26 = uVar56 ^ uVar26;
        uVar44 = uVar45 >> 0x19 | uVar45 << 7;
        uVar45 = uVar11 >> 0x19 | uVar11 << 7;
        uVar26 = uVar26 >> 0x19 | uVar26 << 7;
        uVar57 = uVar44 + uVar57;
        uVar39 = uVar46 + uVar39;
        uVar40 = uVar26 + uVar40;
        uVar25 = uVar25 + uVar45;
        uVar55 = uVar55 ^ uVar57;
        uVar48 = uVar40 ^ uVar48;
        uVar52 = uVar39 ^ uVar52;
        uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
        uVar47 = uVar25 ^ uVar47;
        uVar48 = uVar48 >> 0x10 | uVar48 << 0x10;
        uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
        uVar47 = uVar47 >> 0x10 | uVar47 << 0x10;
        uVar41 = uVar55 + uVar41;
        uVar60 = uVar48 + uVar60;
        uVar56 = uVar52 + uVar56;
        uVar44 = uVar41 ^ uVar44;
        uVar26 = uVar60 ^ uVar26;
        uVar43 = uVar47 + uVar43;
        uVar46 = uVar56 ^ uVar46;
        uVar8 = uVar44 >> 0x14 | uVar44 << 0xc;
        uVar45 = uVar43 ^ uVar45;
        uVar9 = uVar26 >> 0x14 | uVar26 << 0xc;
        uVar10 = uVar46 >> 0x14 | uVar46 << 0xc;
        uVar11 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar57 = uVar8 + uVar57;
        uVar40 = uVar9 + uVar40;
        uVar39 = uVar10 + uVar39;
        uVar25 = uVar11 + uVar25;
        uVar55 = uVar57 ^ uVar55;
        uVar48 = uVar40 ^ uVar48;
        uVar52 = uVar39 ^ uVar52;
        uVar46 = uVar55 >> 0x18 | uVar55 << 8;
        uVar47 = uVar25 ^ uVar47;
        uVar45 = uVar48 >> 0x18 | uVar48 << 8;
        uVar26 = uVar52 >> 0x18 | uVar52 << 8;
        uVar44 = uVar47 >> 0x18 | uVar47 << 8;
        uVar41 = uVar46 + uVar41;
        uVar60 = uVar45 + uVar60;
        uVar56 = uVar26 + uVar56;
        uVar8 = uVar41 ^ uVar8;
        uVar9 = uVar60 ^ uVar9;
        uVar43 = uVar44 + uVar43;
        uVar10 = uVar56 ^ uVar10;
        uVar11 = uVar43 ^ uVar11;
        uVar48 = uVar8 >> 0x19 | uVar8 << 7;
        uVar52 = uVar10 >> 0x19 | uVar10 << 7;
        uVar55 = uVar9 >> 0x19 | uVar9 << 7;
        uVar47 = uVar11 >> 0x19 | uVar11 << 7;
      } while (iVar59 != 0);
      iVar59 = uVar57 + 0x61707865;
      uVar41 = 0;
      auVar76[4] = (char)iVar59;
      auVar76._0_4_ = iVar59;
      auVar76[5] = (char)((uint)iVar59 >> 8);
      auVar76[6] = (char)((uint)iVar59 >> 0x10);
      auVar76[7] = (char)((uint)iVar59 >> 0x18);
      auVar76._8_4_ = iVar59;
      auVar76._12_4_ = iVar59;
      auVar76 = NEON_ushl(auVar76,ZEXT816(0xffffffe8fffffff0),4);
      local_9c = (ushort)(byte)((char)uVar39 + 0x6eU ^ 0xe);
      local_a0 = CONCAT13(auVar76[4],CONCAT12(auVar76[0],(short)iVar59)) ^ 0xb8b5c66;
      if (0x11 < iVar27) {
        if (iVar27 == 0x12) {
LAB_00644820:
          uVar28 = (ulong)((uint)param_2[3] >> 0x10) & 0xff;
          if (((uVar28 < (ulong)((param_3[1] - *param_3 >> 3) * 0x34f72c234f72c235)) &&
              (((piVar49 = (int *)(*param_3 + uVar28 * 0xe8), *piVar49 == 0xc &&
                (lVar30 = *(long *)(piVar49 + 0x1e), lVar30 != 0)) &&
               ((*(byte *)(lVar30 + 0x30) & 1) == 0)))) && ((*(byte *)(lVar30 + 0x39) & 1) == 0)) {
            FUN_0062f1c0(local_280,param_1,param_3,(uint)param_2[3] >> 8,*param_2);
            local_388 = local_388 & 0xffffffff00000000;
            local_318 = 0;
            uStack_2c4 = 0;
            uStack_2c3 = 0;
            puStack_378 = (undefined1 *)0x0;
            local_380 = 0;
            pvStack_368 = (void *)0x0;
            local_370 = (void *)0x0;
            puStack_358 = (uint *)0x0;
            pvStack_360 = (void *)0x0;
            uStack_308 = 0;
            local_310 = 0;
            uStack_2f8 = 0;
            local_300 = 0;
            plStack_2e8 = (long *)0x0;
            local_2f0 = (undefined8 *)0x0;
            uStack_2d8 = 0;
            local_2e0 = 0;
            lStack_340 = 0;
            local_348 = 0;
            local_350 = 100;
            pvStack_330 = (void *)0x0;
            local_338 = 0;
            local_34c = 0x101;
            puStack_320 = (void *)0x0;
            pvStack_328 = (void *)0x0;
            uStack_2c8 = 0xffffffff;
            uStack_2c0 = 0xffffffff;
            uStack_2bc = 0xff;
            bStack_2bb = 0;
            iVar27 = param_2[2];
            local_2d0 = 0xffffffff;
            uStack_2b0 = 0;
            local_2b8 = 0;
            local_2a8 = 0;
            if (iVar27 == 0x54) {
              uVar41 = (uint)*(ushort *)(param_2 + 4);
LAB_00646094:
                    /* try { // try from 00646094 to 006460c3 has its CatchHandler @ 00646c34 */
              puVar35 = (ulong *)FUN_005cac44(param_1,uVar41);
              if ((*puVar35 & 1) == 0) {
                local_290 = (void *)puVar35[2];
                sStack_298 = puVar35[1];
                local_2a0 = *puVar35;
              }
              else {
                FUN_0024a7cc(&local_2a0,puVar35[2],puVar35[1]);
              }
              if ((local_2a0 & 1) == 0) {
                sVar33 = local_2a0 >> 1 & 0x7f;
                pvVar72 = (void *)((long)&local_2a0 + 1);
              }
              else {
                sVar33 = sStack_298;
                pvVar72 = local_290;
              }
                    /* try { // try from 006460e4 to 006460ef has its CatchHandler @ 00646c04 */
              FUN_005cb2b8(&local_cc0,param_1,pvVar72,sVar33);
              if ((local_2a0 & 1) == 0) {
                sStack_cd8 = sStack_298;
                local_ce0 = local_2a0;
                local_cd0 = local_290;
              }
              else {
                    /* try { // try from 00646114 to 0064611b has its CatchHandler @ 00646b50 */
                FUN_0024a7cc(&local_ce0,local_290,sStack_298);
              }
              local_d0 = 0xffffffff;
              local_c8 = 0xffffffff;
              local_c4 = 0xff;
              uStack_148 = 0;
              local_150 = 0;
              uStack_140 = 0;
              uStack_110 = 0;
              local_118 = 0;
              uStack_100 = 0;
              local_108 = 0;
              uStack_f0 = 0;
              local_f8 = 0;
              uStack_e0 = 0;
              local_e8 = 0;
              local_190 = (uint *)CONCAT44(local_190._4_4_,4);
              local_158 = 100;
              local_178 = local_cb0;
              local_d8 = 0xffffffff;
              puStack_188 = (uint *)CONCAT62(uStack_cbe,CONCAT11(uStack_cbf,local_cc0));
              local_154 = 1;
              local_180 = puStack_cb8;
              local_120 = 0;
              local_cc = 0;
              local_b0 = 0;
              local_c0 = 0;
              local_b8 = 0;
              local_160 = 0;
              local_168 = 0;
              local_170 = 0;
              local_cc0 = 0;
              uStack_cbf = 0;
              local_130 = sStack_cd8;
              uStack_138 = local_ce0;
              pvStack_128 = local_cd0;
              local_ce0 = local_ce0 & 0xffffffffffff0000;
              local_153 = 1;
              FUN_005db5b4(&local_388,&local_190);
              FUN_00526810(&local_190);
              if ((local_ce0 & 1) != 0) {
                free(local_cd0);
              }
              local_c80 = local_290;
              if ((local_cc0 & 1) != 0) {
                free(local_cb0);
                local_c80 = local_290;
              }
              local_290 = local_c80;
              if ((local_2a0 & 1) != 0) {
LAB_00646220:
                free(local_c80);
              }
            }
            else if (iVar27 == 0x12) {
                    /* try { // try from 00645e7c to 00645e87 has its CatchHandler @ 00646b88 */
              FUN_0081d2f4(&local_c90,*(byte *)((long)param_2 + 0xf) + 1);
                    /* try { // try from 00645e88 to 00645e93 has its CatchHandler @ 00646b70 */
              FUN_0029a058(&local_ca8,&local_a0);
              local_d0 = 0xffffffff;
              local_c8 = 0xffffffff;
              local_c4 = 0xff;
              uStack_148 = 0;
              local_150 = 0;
              uStack_140 = 0;
              uStack_110 = 0;
              local_118 = 0;
              uStack_100 = 0;
              local_108 = 0;
              uStack_f0 = 0;
              local_f8 = 0;
              uStack_e0 = 0;
              local_e8 = 0;
              local_190 = (uint *)CONCAT44(local_190._4_4_,3);
              local_158 = 100;
              local_178 = local_c80;
              local_d8 = 0xffffffff;
              puStack_188 = (uint *)CONCAT62(uStack_c8e,CONCAT11(uStack_c8f,local_c90));
              local_154 = 1;
              local_180 = puStack_c88;
              uStack_138 = CONCAT62(uStack_ca6,CONCAT11(uStack_ca7,local_ca8));
              local_120 = 0;
              local_cc = 0;
              local_b0 = 0;
              local_c0 = 0;
              local_b8 = 0;
              local_160 = 0;
              local_168 = 0;
              local_170 = 0;
              local_c90 = 0;
              uStack_c8f = 0;
              local_130 = sStack_ca0;
              pvStack_128 = local_c98;
              local_ca8 = 0;
              uStack_ca7 = 0;
              local_153 = 1;
              FUN_005db5b4(&local_388,&local_190);
              FUN_00526810(&local_190);
              if ((local_ca8 & 1) != 0) {
                free(local_c98);
              }
              if ((local_c90 & 1) != 0) goto LAB_00646220;
            }
            else {
              if (iVar27 != 0xe) {
                uVar41 = param_2[4];
                goto LAB_00646094;
              }
                    /* try { // try from 00644944 to 00644953 has its CatchHandler @ 00646b8c */
              FUN_0062f1c0(&local_190,param_1,param_3,*(undefined1 *)((long)param_2 + 0xf),*param_2)
              ;
              FUN_005db5b4(&local_388,&local_190);
              FUN_00526810(&local_190);
            }
            lVar30 = *param_3 + uVar28 * 0xe8;
            if ((param_4 & 1) == 0) {
LAB_00646318:
              puVar38 = (undefined8 *)(lVar30 + 0x78);
                    /* try { // try from 00646320 to 0064632b has its CatchHandler @ 00646c1c */
              FUN_00657ce4(&local_190,&local_2a0,*puVar38);
              FUN_00601bdc(puVar38,&local_190);
              FUN_005ec240(&local_190);
              plVar70 = *(long **)*puVar38;
              plVar32 = (long *)((long *)*puVar38)[1];
              if ((plVar70 != plVar32) && ((uint)local_388 - 1 < 4)) {
                plVar70 = plVar70 + 2;
                do {
                  puVar29 = (uint *)plVar70[-2];
                  if ((puVar29 != (uint *)0x0) && (*puVar29 == (uint)local_388)) {
                    /* try { // try from 00646394 to 006463a3 has its CatchHandler @ 00646c88 */
                    FUN_0060a64c(&local_190,param_1,puVar29,0);
                    /* try { // try from 006463a4 to 006463b7 has its CatchHandler @ 00646c68 */
                    FUN_0060a64c(&local_2a0,param_1,&local_388,0);
                    uVar28 = FUN_0037ec18(&local_190,&local_2a0);
                    if ((uVar28 & 1) == 0) {
                      bVar24 = 0;
                    }
                    else if (*plVar70 == 0) {
                      bVar24 = 1;
                    }
                    else {
                      bVar24 = *(byte *)(*plVar70 + 0x3c);
                    }
                    if ((local_2a0 & 1) != 0) {
                      free(local_290);
                    }
                    if (((ulong)local_190 & 1) != 0) {
                      free(local_180);
                    }
                    if ((bVar24 & 1) != 0) {
                    /* try { // try from 006465f0 to 006465fb has its CatchHandler @ 00646b3c */
                      if (((param_4 & 1) != 0) &&
                         (uVar28 = FUN_00601cdc(param_1,local_280), (uVar28 & 1) == 0))
                      goto LAB_00646634;
                    /* try { // try from 00646600 to 0064660b has its CatchHandler @ 00646b40 */
                      FUN_00646e9c(&local_190,local_280);
                      FUN_0060207c(plVar70,&local_190);
                      FUN_005ec1f0(&local_190);
                      cVar6 = *(char *)(lVar30 + 0x3c);
                      lVar42 = local_348;
                      lVar18 = lStack_340;
                      uVar19 = local_244;
                      uVar20 = local_210;
                      goto joined_r0x0064662c;
                    }
                  }
                  plVar1 = plVar70 + 3;
                  plVar70 = plVar70 + 5;
                } while (plVar1 != plVar32);
              }
                    /* try { // try from 00646434 to 0064645b has its CatchHandler @ 00646bfc */
              if (((param_4 & 1) != 0) &&
                 (((uVar28 = FUN_006011e4(*param_1,0x28,(int)param_1[4]), (uVar28 & 1) == 0 ||
                   (uVar28 = FUN_00601cdc(param_1,&local_388), (uVar28 & 1) == 0)) ||
                  (uVar28 = FUN_00601cdc(param_1,local_280), (uVar28 & 1) == 0))))
              goto LAB_00646634;
              local_170 = local_170 & 0xffffffffffffff00;
              puStack_188 = (void *)0x0;
              local_190 = (void *)0x0;
              local_178 = (void *)0x0;
              local_180 = (uint *)0x0;
                    /* try { // try from 0064646c to 00646477 has its CatchHandler @ 00646b98 */
              FUN_00646e9c(&local_2a0,&local_388);
              FUN_0060207c(&local_190,&local_2a0);
              FUN_005ec1f0(&local_2a0);
                    /* try { // try from 00646490 to 0064649b has its CatchHandler @ 00646b94 */
              FUN_00646e9c(&local_2a0,local_280);
              FUN_0060207c(&local_180,&local_2a0);
              FUN_005ec1f0(&local_2a0);
                    /* try { // try from 006464b4 to 006464bb has its CatchHandler @ 00646b90 */
              FUN_006020e8(*puVar38,&local_190);
              FUN_00602150(&local_190);
              cVar6 = *(char *)(lVar30 + 0x3c);
              lVar42 = local_348;
              lVar18 = lStack_340;
              uVar19 = local_244;
              uVar20 = local_210;
joined_r0x0064662c:
              local_244._0_1_ = 0;
              if ((cVar6 == '\x01') && (local_244._0_1_ = 0, (local_34c & 1) != 0)) {
                local_244._0_1_ = (byte)uVar19;
              }
              local_244._1_1_ = 0;
              *(byte *)(lVar30 + 0x3c) = (byte)local_244 & 1;
              if (((*(char *)(lVar30 + 0x3d) == '\x01') && ((local_34c & 1) != 0)) &&
                 (((local_34c & 0x100) != 0 && ((uVar19 & 1) != 0)))) {
                local_244._1_1_ = (byte)(uVar19 >> 8);
              }
              *(byte *)(lVar30 + 0x3d) = local_244._1_1_ & 1;
              local_210._1_1_ = (byte)((ushort)uVar20 >> 8);
              bVar24 = 1;
              if (((*(byte *)(lVar30 + 0x71) & 1) == 0) && ((local_318 & 0x100) == 0)) {
                bVar24 = local_210._1_1_;
              }
              *(byte *)(lVar30 + 0x71) = bVar24 & 1;
              bVar24 = 1;
              if (((*(byte *)(*(long *)(lVar30 + 0x78) + 0x3a) & 1) == 0) &&
                 ((local_318 & 0x100) == 0)) {
                bVar24 = local_210._1_1_;
              }
              *(byte *)(*(long *)(lVar30 + 0x78) + 0x3a) = bVar24 & 1;
              local_348 = lVar42;
              lStack_340 = lVar18;
              local_244 = uVar19;
              local_210 = uVar20;
              for (; pbVar64 = pbStack_238, lVar42 != lVar18; lVar42 = lVar42 + 0x18) {
                    /* try { // try from 0064657c to 00646583 has its CatchHandler @ 00646cd8 */
                lVar36 = FUN_006150a8(*(undefined8 *)(lVar30 + 0x40),*(undefined8 *)(lVar30 + 0x48),
                                      lVar42);
                if (*(long *)(lVar30 + 0x48) == lVar36) {
                    /* try { // try from 00646590 to 0064659b has its CatchHandler @ 00646cb0 */
                  FUN_00601c48(lVar30 + 0x40,lVar42);
                }
              }
              for (pbVar74 = local_240; pbVar74 != pbVar64; pbVar74 = pbVar74 + 0x18) {
                    /* try { // try from 006465bc to 006465c3 has its CatchHandler @ 00646cd4 */
                lVar42 = FUN_006150a8(*(undefined8 *)(lVar30 + 0x40),*(undefined8 *)(lVar30 + 0x48),
                                      pbVar74);
                if (*(long *)(lVar30 + 0x48) == lVar42) {
                    /* try { // try from 006465d0 to 006465db has its CatchHandler @ 00646cac */
                  FUN_00601c48(lVar30 + 0x40,pbVar74);
                }
              }
              uVar41 = 1;
            }
            else {
                    /* try { // try from 00646248 to 0064624f has its CatchHandler @ 00646c00 */
              uVar28 = FUN_006011e4(*param_1,0x40,(int)param_1[4]);
                    /* try { // try from 0064628c to 0064628f has its CatchHandler @ 00646b48 */
                    /* try { // try from 006462cc to 006462cf has its CatchHandler @ 00646b44 */
              if ((((uVar28 & 1) != 0) &&
                  (lVar42 = (*(long **)(lVar30 + 0x78))[1] - **(long **)(lVar30 + 0x78),
                  (ulong)((lVar42 >> 3) * -0x3333333333333333) <=
                  *(ulong *)(param_1[3] + 0x60) / 0x28)) &&
                 ((uVar28 = FUN_006011e4(*param_1,lVar42,(int)param_1[4]), (uVar28 & 1) != 0 &&
                  ((lVar42 = *(long *)(*(long *)(lVar30 + 0x78) + 0x20) -
                             *(long *)(*(long *)(lVar30 + 0x78) + 0x18),
                   (ulong)((lVar42 >> 3) * -0x5555555555555555) <=
                   *(ulong *)(param_1[3] + 0x60) / 0x18 &&
                   (uVar28 = FUN_006011e4(*param_1,lVar42,(int)param_1[4]), (uVar28 & 1) != 0))))))
              {
                pbVar74 = *(byte **)(*(long *)(lVar30 + 0x78) + 0x20);
                for (pbVar64 = *(byte **)(*(long *)(lVar30 + 0x78) + 0x18); pbVar64 != pbVar74;
                    pbVar64 = pbVar64 + 0x18) {
                  uVar28 = (ulong)(*pbVar64 >> 1);
                  if ((*pbVar64 & 1) != 0) {
                    uVar28 = *(ulong *)(pbVar64 + 8);
                  }
                    /* try { // try from 00646304 to 00646307 has its CatchHandler @ 00646b4c */
                  uVar28 = FUN_006011e4(*param_1,uVar28,(int)param_1[4]);
                  if ((uVar28 & 1) == 0) goto LAB_00646634;
                }
                goto LAB_00646318;
              }
LAB_00646634:
              uVar41 = 0;
            }
            puVar29 = (uint *)&local_388;
            goto LAB_00645b64;
          }
        }
        else {
          if (iVar27 != 0x37) {
            if (iVar27 != 0x54) goto LAB_00645b70;
            goto LAB_00644820;
          }
          if ((param_2[3] & 0xff000000) != 0) {
            uVar28 = (ulong)((uint)param_2[3] >> 8) & 0xff;
            if ((uVar28 < (ulong)((param_3[1] - *param_3 >> 3) * 0x34f72c234f72c235)) &&
               (piVar49 = (int *)(*param_3 + uVar28 * 0xe8), *piVar49 == 0xc)) {
              plVar70 = (long *)(piVar49 + 0x1e);
              lVar30 = *plVar70;
              if ((lVar30 != 0) && ((*(byte *)(lVar30 + 0x30) & 1) == 0)) {
                if ((param_4 & 1) != 0) {
                  uVar28 = FUN_006011e4(*param_1,0x40,(int)param_1[4]);
                  if (((((uVar28 & 1) == 0) ||
                       (lVar30 = ((long *)*plVar70)[1] - *(long *)*plVar70,
                       *(ulong *)(param_1[3] + 0x60) / 0x28 <
                       (ulong)((lVar30 >> 3) * -0x3333333333333333))) ||
                      (uVar28 = FUN_006011e4(*param_1,lVar30,(int)param_1[4]), (uVar28 & 1) == 0))
                     || ((lVar30 = *(long *)(*plVar70 + 0x20) - *(long *)(*plVar70 + 0x18),
                         *(ulong *)(param_1[3] + 0x60) / 0x18 <
                         (ulong)((lVar30 >> 3) * -0x5555555555555555) ||
                         (uVar28 = FUN_006011e4(*param_1,lVar30,(int)param_1[4]), (uVar28 & 1) == 0)
                         ))) goto LAB_00645648;
                  lVar30 = *plVar70;
                  pbVar64 = *(byte **)(lVar30 + 0x18);
                  pbVar74 = *(byte **)(lVar30 + 0x20);
                  if (pbVar64 != pbVar74) {
                    do {
                      uVar28 = (ulong)(*pbVar64 >> 1);
                      if ((*pbVar64 & 1) != 0) {
                        uVar28 = *(ulong *)(pbVar64 + 8);
                      }
                      uVar28 = FUN_006011e4(*param_1,uVar28,(int)param_1[4]);
                      if ((uVar28 & 1) == 0) goto LAB_00645648;
                      pbVar64 = pbVar64 + 0x18;
                    } while (pbVar64 != pbVar74);
                    lVar30 = *plVar70;
                  }
                }
                FUN_00657ce4(local_280,&local_388,lVar30);
                FUN_00601bdc(plVar70,local_280);
                FUN_005ec240(local_280);
                bVar24 = 1;
                uVar41 = *(byte *)((long)param_2 + 0xf) - 1;
                if (uVar41 == 0) {
                  bVar75 = 1;
                }
                else {
                  uVar60 = param_2[4];
                  uVar28 = 0;
                  bVar24 = 0;
                  bVar75 = 1;
                  do {
                    if ((ulong)((param_3[1] - *param_3 >> 3) * 0x34f72c234f72c235) <=
                        (ulong)((int)uVar28 + ((uint)param_2[3] >> 0x10 & 0xff))) break;
                    FUN_0062f1c0(local_280,param_1,param_3,(int)uVar28 + ((uint)param_2[3] >> 0x10),
                                 *param_2);
                    pbVar64 = pbStack_238;
                    bVar21 = (byte)local_244;
                    bVar22 = local_244._1_1_;
                    *(byte *)((long)piVar49 + 0x71) =
                         (*(byte *)((long)piVar49 + 0x71) | local_210._1_1_) & 1;
                    *(byte *)(*(long *)(piVar49 + 0x1e) + 0x3a) =
                         (*(byte *)(*(long *)(piVar49 + 0x1e) + 0x3a) | local_210._1_1_) & 1;
                    if (local_240 != pbStack_238) {
                      pbVar74 = *(byte **)(piVar49 + 0x12);
                      pbVar73 = local_240;
                      do {
                        pbVar65 = *(byte **)(piVar49 + 0x10);
                        if (pbVar65 != pbVar74) {
                          sVar33 = *(size_t *)(pbVar73 + 8);
                          __s2 = *(byte **)(pbVar73 + 0x10);
                          pbVar69 = pbVar65 + 1;
                          if ((*pbVar73 & 1) == 0) {
                            __s2 = pbVar73 + 1;
                            sVar33 = (ulong)(*pbVar73 >> 1);
                          }
                          do {
                            bVar7 = *pbVar65;
                            uVar62 = (ulong)(bVar7 >> 1);
                            sVar4 = uVar62;
                            if ((bVar7 & 1) != 0) {
                              sVar4 = *(size_t *)(pbVar65 + 8);
                            }
                            if (sVar4 == sVar33) {
                              if ((bVar7 & 1) == 0) {
                                if (bVar7 >> 1 == 0) goto LAB_006467cc;
                                pbVar51 = pbVar69;
                                pbVar54 = __s2;
                                while( true ) {
                                  if (*pbVar51 != *pbVar54) break;
                                  uVar62 = uVar62 - 1;
                                  pbVar51 = pbVar51 + 1;
                                  pbVar54 = pbVar54 + 1;
                                  if (uVar62 == 0) goto LAB_006467cc;
                                }
                              }
                              else {
                                iVar27 = memcmp(*(void **)(pbVar65 + 0x10),__s2,
                                                *(size_t *)(pbVar65 + 8));
                                if (iVar27 == 0) {
LAB_006467cc:
                                  if (pbVar65 != pbVar74) goto joined_r0x00646738;
                                  break;
                                }
                              }
                            }
                            pbVar65 = pbVar65 + 0x18;
                            pbVar69 = pbVar69 + 0x18;
                          } while (pbVar65 != pbVar74);
                        }
                        if (pbVar74 < *(byte **)(piVar49 + 0x14)) {
                          if ((*pbVar73 & 1) == 0) {
                            uVar15 = *(undefined8 *)(pbVar73 + 8);
                            uVar37 = *(undefined8 *)pbVar73;
                            *(undefined8 *)(pbVar74 + 0x10) = *(undefined8 *)(pbVar73 + 0x10);
                            *(undefined8 *)(pbVar74 + 8) = uVar15;
                            *(undefined8 *)pbVar74 = uVar37;
                          }
                          else {
                    /* try { // try from 00646828 to 0064682f has its CatchHandler @ 00646cb4 */
                            FUN_0024a7cc(pbVar74,*(undefined8 *)(pbVar73 + 0x10),
                                         *(undefined8 *)(pbVar73 + 8));
                          }
                          pbVar74 = pbVar74 + 0x18;
                          *(byte **)(piVar49 + 0x12) = pbVar74;
                          *(byte **)(piVar49 + 0x12) = pbVar74;
                        }
                        else {
                    /* try { // try from 006467fc to 00646807 has its CatchHandler @ 00646ccc */
                          pbVar74 = (byte *)FUN_002edbfc(piVar49 + 0x10,pbVar73);
                          *(byte **)(piVar49 + 0x12) = pbVar74;
                        }
joined_r0x00646738:
                        pbVar73 = pbVar73 + 0x18;
                      } while (pbVar73 != pbVar64);
                    }
                    puStack_188 = (void *)0x0;
                    local_190 = (void *)0x0;
                    local_178 = (void *)0x0;
                    local_180 = (uint *)0x0;
                    bVar23 = uVar28 + uVar60 ==
                             (((long *)*plVar70)[1] - *(long *)*plVar70 >> 3) * -0x3333333333333333
                             + 1;
                    local_170 = CONCAT71((int7)(local_170 >> 8),bVar23);
                    if (!bVar23) {
                    /* try { // try from 00646898 to 006468a7 has its CatchHandler @ 00646bf8 */
                      FUN_0081d3b8(&local_c60,uVar28 + uVar60);
                    /* try { // try from 006468a8 to 006468b3 has its CatchHandler @ 00646bd8 */
                      FUN_0029a058(&local_c78,&local_a0);
                      uStack_2c8 = 0xffffffff;
                      uStack_2c0 = 0xffffffff;
                      uStack_2bc = 0xff;
                      bStack_2bb = 0;
                      local_350 = 100;
                      local_388 = CONCAT44(local_388._4_4_,3);
                      lStack_340 = 0;
                      local_348 = 0;
                      local_338 = 0;
                      uStack_308 = 0;
                      local_310 = 0;
                      uStack_2f8 = 0;
                      local_300 = 0;
                      plStack_2e8 = (long *)0x0;
                      local_2f0 = (undefined8 *)0x0;
                      uStack_2d8 = 0;
                      local_2e0 = 0;
                      local_380 = CONCAT62(uStack_c5e,CONCAT11(uStack_c5f,local_c60));
                      local_370 = local_c50;
                      pvStack_368 = (void *)0x0;
                      puStack_378 = puStack_c58;
                      pvStack_330 = (void *)CONCAT62(uStack_c76,CONCAT11(uStack_c77,local_c78));
                      local_318 = 0;
                      local_2d0 = 0xffffffff;
                      uStack_2c4 = 0;
                      uStack_2c3 = 0;
                      uStack_2b0 = 0;
                      local_2a8 = 0;
                      local_2b8 = 0;
                      pvStack_360 = (void *)0x0;
                      puStack_358 = (uint *)0x0;
                      local_c60 = 0;
                      uStack_c5f = 0;
                      pvStack_328 = (void *)uStack_c70;
                      puStack_320 = local_c68;
                      local_c78 = 0;
                      uStack_c77 = 0;
                      local_34c = 0x101;
                    /* try { // try from 0064694c to 00646957 has its CatchHandler @ 00646bb0 */
                      FUN_00601f70(&local_2a0,&local_388);
                      FUN_0060207c(&local_190,&local_2a0);
                      FUN_005ec1f0(&local_2a0);
                      FUN_00526810(&local_388);
                      if ((local_c78 & 1) != 0) {
                        free(local_c68);
                      }
                      if ((local_c60 & 1) != 0) {
                        free(local_c50);
                      }
                    }
                    /* try { // try from 006469cc to 006469f7 has its CatchHandler @ 00646c94 */
                    if (((param_4 & 1) != 0) &&
                       (((uVar62 = FUN_006011e4(*param_1,0x28,(int)param_1[4]), (uVar62 & 1) == 0 ||
                         ((local_190 != (void *)0x0 &&
                          (uVar62 = FUN_00601cdc(param_1), (uVar62 & 1) == 0)))) ||
                        (uVar62 = FUN_00601cdc(param_1,local_280), (uVar62 & 1) == 0)))) {
                      FUN_00602150(&local_190);
                      FUN_00526810(local_280);
                      goto LAB_00645648;
                    }
                    /* try { // try from 006469fc to 00646a07 has its CatchHandler @ 00646c30 */
                    FUN_00601f70(&local_388,local_280);
                    FUN_0060207c(&local_180,&local_388);
                    FUN_005ec1f0(&local_388);
                    /* try { // try from 00646a24 to 00646a2b has its CatchHandler @ 00646c94 */
                    FUN_006020e8(*plVar70,&local_190);
                    bVar75 = bVar75 & bVar21;
                    bVar24 = bVar24 | bVar21 ^ 1 | bVar22 ^ 1;
                    FUN_00602150(&local_190);
                    FUN_00526810(local_280);
                    uVar28 = uVar28 + 1;
                  } while (uVar28 != uVar41);
                  bVar24 = bVar24 ^ 1;
                }
                *(byte *)(piVar49 + 0xf) = *(byte *)(piVar49 + 0xf) & bVar75;
                *(byte *)((long)piVar49 + 0x3d) = *(byte *)((long)piVar49 + 0x3d) & bVar24;
                uVar41 = 1;
                if (*(long *)(lVar13 + 0x28) == local_88) goto LAB_00645b84;
                goto LAB_00646aa4;
              }
            }
          }
        }
LAB_00645648:
        uVar41 = 0;
        if (*(long *)(lVar13 + 0x28) == local_88) goto LAB_00645b84;
        goto LAB_00646aa4;
      }
      if ((iVar27 == 0xe) || (iVar27 == 0x10)) goto LAB_00644820;
    }
  }
  else {
    if (iVar27 == 0x57) {
LAB_00643f84:
      uVar57 = param_2[3];
      if (((uVar57 & 0xff0000) == 0) || ((uVar57 & 0xff000000) != 0x2000000)) {
        if (iVar27 != 0x36) goto LAB_006441a4;
        goto LAB_00644218;
      }
      FUN_0062f1c0(local_280,param_1,param_3,uVar57 >> 8,*param_2);
      uVar56 = local_280[0];
      puStack_188 = (uint *)0x0;
      local_190 = (uint *)0x0;
      local_180 = (uint *)0x0;
      uVar41 = (uint)param_2[3] >> 0x10 & 0xff;
      uVar60 = uVar41 - 1;
      uVar41 = uVar41 - 2;
      if (local_280[0] != 0xb || uVar60 == 0) {
        uVar41 = uVar60;
      }
      uVar28 = (ulong)uVar41;
      iVar27 = 1;
      if (local_280[0] == 0xb && uVar60 != 0) {
        iVar27 = 2;
      }
      if (uVar41 == 0) {
        local_968 = (uint *)0x0;
        puVar71 = (uint *)0x0;
        puVar29 = (uint *)0x0;
      }
      else {
        uVar41 = iVar27 + ((uint)param_2[3] >> 8 & 0xff);
        do {
          if ((ulong)((param_3[1] - *param_3 >> 3) * 0x34f72c234f72c235) <= (ulong)uVar41) break;
                    /* try { // try from 00644134 to 00644147 has its CatchHandler @ 00646e6c */
          FUN_0062f1c0(&local_388,param_1,param_3,uVar41,*param_2);
          if (puStack_188 < local_180) {
            puStack_188[0x10] = 0;
            puStack_188[0x11] = 0;
            puStack_188[0x12] = 0;
            puStack_188[0x13] = 0;
            puVar29 = puStack_188 + 0x3a;
            puStack_188[0x14] = 0;
            puStack_188[0x15] = 0;
            *puStack_188 = (uint)local_388;
            puStack_188[0x34] = 0;
            puStack_188[0x35] = 0;
            puStack_188[0x36] = 0;
            puStack_188[0x37] = 0;
            puStack_188[0x38] = 0;
            puStack_188[0x39] = 0;
            *(void **)(puStack_188 + 6) = local_370;
            *(undefined1 **)(puStack_188 + 4) = puStack_378;
            *(ulong *)(puStack_188 + 2) = local_380;
            local_380 = 0;
            puStack_378 = (undefined1 *)0x0;
            *(void **)(puStack_188 + 10) = pvStack_360;
            *(void **)(puStack_188 + 8) = pvStack_368;
            *(uint **)(puStack_188 + 0xc) = puStack_358;
            local_370 = (void *)0x0;
            pvStack_368 = (void *)0x0;
            pvStack_360 = (void *)0x0;
            puStack_358 = (uint *)0x0;
            *(ushort *)(puStack_188 + 0xf) = local_34c;
            puStack_188[0xe] = local_350;
            *(long *)(puStack_188 + 0x12) = lStack_340;
            *(long *)(puStack_188 + 0x10) = local_348;
            local_348 = 0;
            lStack_340 = 0;
            *(undefined8 *)(puStack_188 + 0x14) = local_338;
            *(uint **)(puStack_188 + 0x1a) = puStack_320;
            *(void **)(puStack_188 + 0x18) = pvStack_328;
            *(void **)(puStack_188 + 0x16) = pvStack_330;
            local_338 = 0;
            pvStack_330 = (void *)0x0;
            pvStack_328 = (void *)0x0;
            puStack_320 = (void *)0x0;
            *(ushort *)(puStack_188 + 0x1c) = local_318;
            *(undefined8 *)(puStack_188 + 0x20) = uStack_308;
            *(long *)(puStack_188 + 0x1e) = local_310;
            local_310 = 0;
            uStack_308 = 0;
            *(undefined8 *)(puStack_188 + 0x24) = uStack_2f8;
            *(long *)(puStack_188 + 0x22) = local_300;
            local_300 = 0;
            uStack_2f8 = 0;
            *(long **)(puStack_188 + 0x28) = plStack_2e8;
            *(undefined8 **)(puStack_188 + 0x26) = local_2f0;
            local_2f0 = (undefined8 *)0x0;
            plStack_2e8 = (long *)0x0;
            *(undefined8 *)(puStack_188 + 0x2c) = uStack_2d8;
            *(undefined8 *)(puStack_188 + 0x2a) = local_2e0;
            local_2e0 = 0;
            uStack_2d8 = 0;
            *(ulong *)((long)puStack_188 + 0xc6) =
                 CONCAT17(bStack_2bb,CONCAT16(uStack_2bc,CONCAT42(uStack_2c0,uStack_2c2)));
            *(ulong *)(puStack_188 + 0x30) =
                 CONCAT26(uStack_2c2,CONCAT15(uStack_2c3,CONCAT14(uStack_2c4,uStack_2c8)));
            *(undefined8 *)(puStack_188 + 0x2e) = local_2d0;
            *(undefined8 *)(puStack_188 + 0x36) = uStack_2b0;
            *(undefined8 *)(puStack_188 + 0x34) = local_2b8;
            local_2b8 = 0;
            uStack_2b0 = 0;
            *(undefined8 *)(puStack_188 + 0x38) = local_2a8;
            local_2a8 = 0;
          }
          else {
                    /* try { // try from 00644158 to 00644163 has its CatchHandler @ 00646e5c */
            puVar29 = (uint *)FUN_00655d70(&local_190,&local_388);
          }
          puStack_188 = puVar29;
          FUN_00526810(&local_388);
          uVar28 = uVar28 - 1;
          uVar41 = uVar41 + 1;
        } while (uVar28 != 0);
        puVar29 = local_190;
        local_968 = local_180;
        puVar71 = puStack_188;
      }
      uStack_950 = uStack_270;
      local_958 = local_278;
      local_948 = local_268;
      uStack_938 = uStack_258;
      local_940 = uStack_260;
      local_924 = local_244;
      pbStack_918 = pbStack_238;
      local_920 = local_240;
      local_910 = local_230;
      uStack_900 = uStack_220;
      local_908 = local_228;
      local_930 = local_250;
      uStack_8e0 = uStack_200;
      local_8e8 = local_208;
      local_8f0 = local_210;
      uStack_8d0 = uStack_1f0;
      local_8d8 = local_1f8;
      local_928 = local_248;
      uStack_8c0 = uStack_1e0;
      local_8c8 = local_1e8;
      uStack_8b0 = uStack_1d0;
      local_8b8 = local_1d8;
      uStack_270 = 0;
      local_8a8 = local_1c8;
      local_278 = 0;
      local_268 = 0;
      uStack_260 = 0;
      uStack_258 = 0;
      local_250 = 0;
      pbStack_238 = (byte *)0x0;
      local_240 = (byte *)0x0;
      local_8f8 = local_218;
      local_230 = 0;
      local_228 = 0;
      uStack_220 = 0;
      local_218 = (void *)0x0;
      uStack_200 = 0;
      local_208 = (long *)0x0;
      uStack_1f0 = 0;
      local_1f8 = 0;
      uStack_1e0 = 0;
      local_1e8 = 0;
      uStack_1d0 = 0;
      local_1d8 = 0;
      uStack_888 = uStack_1a8;
      local_890 = local_1b0;
      local_880 = local_1a0;
      uStack_1a8 = 0;
      local_1b0 = 0;
      local_1a0 = 0;
      puStack_188 = (void *)0x0;
      local_190 = (void *)0x0;
      local_180 = (uint *)0x0;
                    /* try { // try from 006450d8 to 006450eb has its CatchHandler @ 00646d44 */
      local_978 = puVar29;
      local_970 = puVar71;
      FUN_006151f8(&local_388,param_1,local_960,&local_978,uVar56 == 0xb);
      if (puVar29 != (uint *)0x0) {
        puVar31 = puVar29;
        if (puVar29 != puVar71) {
          do {
            puVar71 = puVar71 + -0x3a;
            FUN_00526810(puVar71);
          } while (puVar71 != puVar29);
          puVar31 = local_978;
        }
        local_970 = puVar29;
        free(puVar31);
      }
      FUN_00526810(local_960);
      lVar30 = local_310;
      pvVar63 = pvStack_328;
      pvVar72 = pvStack_330;
      puVar34 = puStack_378;
      uVar28 = local_380;
      if ((uint)param_2[3] >> 0x18 == 2) {
        uStack_2c4 = 1;
      }
      puStack_a50 = puStack_378;
      local_a58 = local_380;
      local_a48 = local_370;
      local_a30 = puStack_358;
      local_a24 = local_34c;
      local_a28 = local_350;
      uStack_a38 = pvStack_360;
      local_a40 = pvStack_368;
      local_a10 = local_338;
      local_9f8 = puStack_320;
      local_9f0 = local_318;
      uStack_9d0 = uStack_2f8;
      local_9d8 = local_300;
      lStack_a18 = lStack_340;
      local_a20 = local_348;
      uStack_9c0 = plStack_2e8;
      local_9c8 = local_2f0;
      uStack_9b0 = uStack_2d8;
      local_9b8 = local_2e0;
      uStack_9a0 = CONCAT15(uStack_2c3,CONCAT14(uStack_2c4,uStack_2c8));
      uStack_a00 = (ulong)pvStack_328;
      local_a08 = (ulong)pvStack_330;
      local_9a8 = local_2d0;
      uStack_9e0 = uStack_308;
      local_9e8 = local_310;
      uStack_988 = uStack_2b0;
      local_990 = local_2b8;
      uVar62 = (ulong)((uint)param_2[3] >> 8) & 0xff;
      puStack_378 = (undefined1 *)0x0;
      local_a60[0] = (uint)local_388;
      local_380 = 0;
      local_370 = (void *)0x0;
      pvStack_368 = (void *)0x0;
      pvStack_360 = (void *)0x0;
      puStack_358 = (uint *)0x0;
      lStack_340 = 0;
      local_348 = 0;
      local_338 = 0;
      pvStack_330 = (void *)0x0;
      pvStack_328 = (void *)0x0;
      puStack_320 = (void *)0x0;
      uStack_308 = 0;
      local_310 = 0;
      uStack_2f8 = 0;
      local_300 = 0;
      plStack_2e8 = (long *)0x0;
      local_2f0 = (undefined8 *)0x0;
      uStack_2d8 = 0;
      local_2e0 = 0;
      local_980 = local_2a8;
      uStack_2b0 = 0;
      local_2b8 = 0;
      local_2a8 = 0;
      if (uVar62 < (ulong)((param_3[1] - *param_3 >> 3) * 0x34f72c234f72c235)) {
        uVar53 = *(ulong *)(param_1[3] + 0x60);
        uVar41 = (uint)*(byte *)param_1[2];
        if (*(byte *)param_1[2] < 2) {
          uVar41 = 1;
        }
        if (0x3ffffff < uVar53) {
          uVar53 = 0x4000000;
        }
        uVar60 = 0;
        if (uVar41 != 0) {
          uVar60 = (uint)uVar53 / (uVar41 << 8);
        }
        puVar67 = (undefined1 *)(ulong)uVar60;
        puVar2 = (undefined1 *)(uVar28 >> 1 & 0x7f);
        if ((uVar28 & 1) != 0) {
          puVar2 = puVar34;
        }
        if (puVar67 < puVar2) goto LAB_006452d8;
        pvVar3 = (void *)((ulong)pvVar72 >> 1 & 0x7f);
        if (((ulong)pvVar72 & 1) != 0) {
          pvVar3 = pvVar63;
        }
        if ((ulong)((long)puVar67 - (long)puVar2) < pvVar3) goto LAB_006452d8;
        if ((uint)local_388 == 0xc) {
          if (lVar30 != 0) {
                    /* try { // try from 00645d1c to 00645d27 has its CatchHandler @ 00646c38 */
            puVar34 = (undefined1 *)FUN_00632230(local_a60,puVar67);
            if (puVar67 < puVar34) goto LAB_006452d8;
            goto LAB_00645d34;
          }
        }
        else {
LAB_00645d34:
          if (((local_a60[0] == 0xd) && (local_9d8 != 0)) && (*(char *)(local_9d8 + 0x38) == '\x01')
             ) {
            puVar34 = (undefined1 *)(ulong)(*(byte *)(local_9d8 + 0x20) >> 1);
            if ((*(byte *)(local_9d8 + 0x20) & 1) != 0) {
              puVar34 = *(undefined1 **)(local_9d8 + 0x28);
            }
            if (puVar67 < puVar34) goto LAB_006452d8;
          }
        }
        FUN_005db5b4(*param_3 + uVar62 * 0xe8,local_a60);
        uVar60 = 1;
        uVar41 = 1;
        FUN_00526810(local_a60);
        FUN_00526810(&local_388);
        pvVar72 = local_190;
      }
      else {
LAB_006452d8:
        uVar60 = 0;
        uVar41 = 0;
        FUN_00526810(local_a60);
        FUN_00526810(&local_388);
        pvVar72 = local_190;
      }
      local_190 = pvVar72;
      if (pvVar72 != (void *)0x0) {
        pvVar63 = puStack_188;
        while (pvVar72 != pvVar63) {
          pvVar63 = (void *)((long)pvVar63 - 0xe8);
          FUN_00526810(pvVar63);
        }
        puStack_188 = pvVar72;
        free(local_190);
        uVar41 = uVar60;
      }
    }
    else {
      if (iVar27 == 0x55) goto LAB_00644168;
      if (iVar27 != 0x36) goto LAB_00644460;
      uVar57 = param_2[3];
LAB_00644218:
      FUN_005fc7b8(local_280,param_1,(int)uVar57 >> 0x10);
      if ((local_280[0] == 0xc) && (local_208 != (long *)0x0)) {
        if ((param_4 & 1) != 0) {
                    /* try { // try from 00644250 to 00644257 has its CatchHandler @ 00646ce4 */
          uVar28 = FUN_006011e4(*param_1,0x40,(int)param_1[4]);
                    /* try { // try from 00644294 to 00644297 has its CatchHandler @ 00646c8c */
                    /* try { // try from 006442d4 to 006442d7 has its CatchHandler @ 00646ba8 */
          if (((((uVar28 & 1) == 0) ||
               (*(ulong *)(param_1[3] + 0x60) / 0x28 <
                (ulong)((local_208[1] - *local_208 >> 3) * -0x3333333333333333))) ||
              (uVar28 = FUN_006011e4(*param_1,local_208[1] - *local_208,(int)param_1[4]),
              (uVar28 & 1) == 0)) ||
             ((*(ulong *)(param_1[3] + 0x60) / 0x18 <
               (ulong)((local_208[4] - local_208[3] >> 3) * -0x5555555555555555) ||
              (uVar28 = FUN_006011e4(*param_1,local_208[4] - local_208[3],(int)param_1[4]),
              (uVar28 & 1) == 0)))) goto LAB_006446b4;
          pbVar74 = (byte *)local_208[4];
          for (pbVar64 = (byte *)local_208[3]; pbVar64 != pbVar74; pbVar64 = pbVar64 + 0x18) {
            uVar28 = (ulong)(*pbVar64 >> 1);
            if ((*pbVar64 & 1) != 0) {
              uVar28 = *(ulong *)(pbVar64 + 8);
            }
                    /* try { // try from 00644308 to 0064430b has its CatchHandler @ 00646ca4 */
            uVar28 = FUN_006011e4(*param_1,uVar28,(int)param_1[4]);
            if ((uVar28 & 1) == 0) goto LAB_006446b4;
          }
        }
                    /* try { // try from 00644320 to 0064432b has its CatchHandler @ 00646cfc */
        FUN_00657ce4(&local_388,&local_190,local_208);
        FUN_00601bdc(&local_208,&local_388);
        FUN_005ec240(&local_388);
        local_c40 = local_278;
        local_278 = 0;
        local_c48[0] = local_280[0];
        uStack_c38 = uStack_270;
        local_c30 = local_268;
        local_c18 = local_250;
        uStack_c20 = uStack_258;
        local_c28 = uStack_260;
        local_c0c = local_244;
        pbStack_c00 = pbStack_238;
        local_c08 = local_240;
        local_c10 = local_248;
        uStack_be8 = uStack_220;
        local_bf0 = local_228;
        local_bf8 = local_230;
        uStack_bc8 = uStack_200;
        local_bd0 = local_208;
        uStack_bb8 = uStack_1f0;
        lStack_bc0 = local_1f8;
        local_bd8 = local_210;
        uStack_ba8 = uStack_1e0;
        local_bb0 = local_1e8;
        local_b90 = local_1c8;
        local_be0 = local_218;
        uStack_b70 = uStack_1a8;
        local_b78 = local_1b0;
        uStack_270 = 0;
        local_250 = 0;
        uStack_258 = 0;
        local_268 = 0;
        uStack_260 = 0;
        pbStack_238 = (byte *)0x0;
        local_240 = (byte *)0x0;
        local_230 = 0;
        local_228 = 0;
        uStack_220 = 0;
        local_218 = (void *)0x0;
        local_208 = (long *)0x0;
        uStack_200 = 0;
        uStack_1f0 = 0;
        local_1f8 = 0;
        uStack_1e0 = 0;
        local_1e8 = 0;
        uStack_1d0 = 0;
        local_1d8 = 0;
        local_b68 = local_1a0;
        uStack_1a8 = 0;
        local_1b0 = 0;
        local_1a0 = 0;
                    /* try { // try from 00644444 to 00644453 has its CatchHandler @ 00646cec */
        uVar41 = FUN_00646f18(param_3,param_1,(uint)param_2[3] >> 8,local_c48);
        puVar29 = local_c48;
LAB_00645b64:
        FUN_00526810(puVar29);
      }
      else {
LAB_006446b4:
        uVar41 = 0;
      }
    }
    FUN_00526810(local_280);
  }
LAB_00645b70:
  if (*(long *)(lVar13 + 0x28) == local_88) {
LAB_00645b84:
    return (ulong)(uVar41 & 1);
  }
LAB_00646aa4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

