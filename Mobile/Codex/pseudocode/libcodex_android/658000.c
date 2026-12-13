// function: FUN_00658000
// address: 0x658000
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

void FUN_00658000(undefined8 *param_1,uint param_2,uint param_3,long *param_4,long *param_5,
                 uint *param_6,byte param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined8 uVar18;
  undefined1 auVar19 [16];
  uint5 uVar20;
  int *piVar21;
  bool bVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  size_t sVar28;
  ulong *puVar29;
  ulong uVar30;
  ulong extraout_x1;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  ulong uVar38;
  undefined4 *puVar39;
  uint uVar40;
  int *piVar41;
  uint uVar42;
  undefined8 uVar43;
  undefined8 *puVar44;
  long *plVar45;
  uint *puVar46;
  uint uVar47;
  ulong uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  int iVar52;
  undefined1 (*pauVar53) [16];
  undefined8 *puVar54;
  uint uVar55;
  uint uVar56;
  uint uVar57;
  uint uVar58;
  long lVar59;
  uint *puVar60;
  uint uVar61;
  void *pvVar62;
  uint uVar63;
  long lVar64;
  ulong uVar65;
  uint uVar66;
  uint uVar67;
  uint uVar68;
  uint uVar69;
  uint uVar70;
  byte bVar71;
  undefined1 uVar72;
  undefined1 uVar73;
  undefined1 uVar74;
  undefined1 uVar75;
  undefined8 uVar76;
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined8 uVar80;
  undefined8 uVar81;
  long lVar82;
  ulong local_bc0;
  ulong local_bb8;
  ulong local_bb0;
  ulong local_b88;
  ulong local_aa8;
  size_t local_aa0;
  void *local_a98;
  undefined4 local_a90 [2];
  undefined8 local_a88;
  void *pvStack_a80;
  undefined8 local_a78;
  undefined8 local_a70;
  undefined8 uStack_a68;
  undefined8 local_a60;
  undefined4 local_a58;
  undefined2 local_a54;
  undefined8 local_a50;
  undefined8 uStack_a48;
  undefined8 local_a40;
  undefined8 local_a38;
  undefined8 uStack_a30;
  undefined8 local_a28;
  undefined2 local_a20;
  undefined8 local_a18;
  undefined8 uStack_a10;
  undefined8 local_a08;
  undefined8 uStack_a00;
  undefined8 local_9f8;
  undefined8 uStack_9f0;
  undefined8 local_9e8;
  undefined8 uStack_9e0;
  undefined8 local_9d8;
  undefined6 uStack_9d0;
  undefined8 local_9c0;
  undefined8 uStack_9b8;
  undefined8 local_9b0;
  undefined1 auStack_9a8 [24];
  undefined4 local_990 [2];
  size_t local_988;
  void *pvStack_980;
  undefined8 local_978;
  ulong local_970;
  long lStack_968;
  long local_960;
  int local_958;
  undefined2 local_954;
  undefined8 local_950;
  undefined8 uStack_948;
  undefined8 local_940;
  undefined8 local_938;
  undefined8 uStack_930;
  undefined8 local_928;
  undefined2 local_920;
  undefined8 local_918;
  undefined8 uStack_910;
  undefined8 local_908;
  undefined8 uStack_900;
  undefined8 local_8f8;
  undefined8 uStack_8f0;
  undefined8 local_8e8;
  undefined8 uStack_8e0;
  undefined8 local_8d8;
  undefined8 local_8c0;
  undefined8 uStack_8b8;
  undefined8 local_8b0;
  undefined4 local_8a8 [2];
  undefined8 local_8a0;
  void *pvStack_898;
  undefined8 local_890;
  undefined8 local_888;
  undefined8 uStack_880;
  undefined8 local_878;
  undefined4 local_870;
  undefined2 local_86c;
  undefined8 local_868;
  undefined8 uStack_860;
  undefined8 local_858;
  undefined8 local_850;
  undefined8 uStack_848;
  undefined8 local_840;
  undefined2 local_838;
  undefined8 local_830;
  undefined8 uStack_828;
  undefined8 local_820;
  undefined8 uStack_818;
  undefined8 local_810;
  undefined8 uStack_808;
  undefined8 local_800;
  undefined8 uStack_7f8;
  int local_7f0;
  undefined4 uStack_7ec;
  undefined4 uStack_7e8;
  undefined1 uStack_7e4;
  undefined1 uStack_7e3;
  undefined8 local_7d8;
  undefined8 uStack_7d0;
  undefined8 local_7c8;
  ulong local_7c0;
  ulong uStack_7b8;
  void *local_7b0;
  undefined8 local_7a8;
  undefined8 local_7a0;
  undefined8 uStack_798;
  undefined8 local_790;
  undefined4 local_788;
  undefined2 local_784;
  undefined8 local_780;
  undefined8 uStack_778;
  undefined8 local_770;
  undefined8 local_768;
  undefined8 uStack_760;
  undefined8 local_758;
  undefined2 local_750;
  undefined8 local_748;
  undefined8 uStack_740;
  undefined8 local_738;
  undefined8 uStack_730;
  undefined8 local_728;
  undefined8 uStack_720;
  undefined8 local_718;
  undefined8 uStack_710;
  undefined8 local_708;
  undefined8 local_6f0;
  undefined8 uStack_6e8;
  undefined8 local_6e0;
  ulong local_6d8;
  undefined8 local_6d0;
  void *local_6c8;
  byte local_6c0 [4];
  undefined1 local_6bc [4];
  byte local_6b8;
  undefined1 uStack_6b7;
  undefined6 uStack_6b6;
  undefined8 uStack_6b0;
  void *local_6a8;
  byte local_6a0;
  undefined1 uStack_69f;
  undefined6 uStack_69e;
  undefined8 uStack_698;
  void *local_690;
  undefined4 local_688 [2];
  undefined8 local_680;
  undefined8 uStack_678;
  void *local_670;
  undefined8 uStack_668;
  undefined8 local_660;
  undefined8 uStack_658;
  undefined4 local_650;
  undefined1 local_64c;
  undefined1 local_64b;
  undefined8 local_648;
  undefined8 uStack_640;
  undefined8 uStack_638;
  undefined8 uStack_630;
  undefined8 local_628;
  void *pvStack_620;
  undefined2 local_618;
  undefined8 local_610;
  undefined8 uStack_608;
  undefined8 local_600;
  undefined8 uStack_5f8;
  undefined8 local_5f0;
  undefined8 uStack_5e8;
  undefined8 local_5e0;
  undefined8 uStack_5d8;
  undefined8 local_5d0;
  undefined4 local_5c8;
  undefined2 local_5c4;
  undefined4 local_5c0;
  undefined2 local_5bc;
  undefined8 local_5b8;
  undefined8 local_5b0;
  undefined8 uStack_5a8;
  ulong local_5a0;
  undefined8 local_598;
  void *local_590;
  ulong local_588;
  size_t local_580;
  void *local_578;
  ulong local_570;
  size_t local_568;
  void *local_560;
  undefined8 *local_558;
  uint *local_550;
  uint *local_548;
  long *local_540;
  long *local_538;
  uint *local_530;
  byte *local_528;
  uint local_51c;
  undefined8 *local_518;
  long *local_510;
  uint *local_508;
  ulong local_500;
  ulong uStack_4f8;
  void *local_4f0;
  byte local_4e4 [4];
  uint local_4e0 [2];
  long local_4d8;
  long local_4d0;
  undefined4 *local_4c8;
  uint local_4c0;
  char local_4b8;
  uint local_4b0;
  ushort local_4ac;
  uint local_4a0;
  undefined1 local_49c;
  uint local_490;
  ushort local_48c;
  uint local_480;
  undefined1 local_47c;
  undefined4 local_478;
  ulong local_470;
  void *pvStack_468;
  undefined8 local_460;
  undefined8 local_458;
  undefined8 uStack_450;
  undefined8 local_448;
  undefined4 local_440;
  undefined2 local_43c;
  undefined8 local_438;
  undefined8 uStack_430;
  undefined8 local_428;
  undefined8 local_420;
  undefined8 uStack_418;
  undefined8 local_410;
  undefined2 local_408;
  undefined8 local_400;
  undefined8 uStack_3f8;
  undefined8 local_3f0;
  undefined8 uStack_3e8;
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 local_3d0;
  undefined8 uStack_3c8;
  undefined8 local_3c0;
  undefined8 local_3a8;
  undefined8 uStack_3a0;
  undefined8 local_398;
  undefined8 local_390;
  undefined8 uStack_388;
  undefined8 local_380;
  undefined8 local_378;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  int local_358;
  int local_354;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined8 local_328;
  undefined2 local_320;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  ulong local_2a0;
  ulong uStack_298;
  ulong local_290;
  ulong uStack_288;
  ulong local_280;
  ulong uStack_278;
  undefined1 local_270;
  ulong local_260;
  ulong uStack_258;
  ulong local_250;
  ulong uStack_248;
  ulong local_240;
  ulong uStack_238;
  uint local_230;
  undefined8 local_220;
  ulong local_210;
  ulong uStack_208;
  ulong local_200;
  byte bStack_1f8;
  byte bStack_1f7;
  byte bStack_1f6;
  byte bStack_1f5;
  byte bStack_1f4;
  byte bStack_1f3;
  byte bStack_1f2;
  byte bStack_1f1;
  byte bStack_1f0;
  byte bStack_1ef;
  undefined1 uStack_1ee;
  ulong local_1e0;
  ulong uStack_1d8;
  ulong local_1d0;
  ulong uStack_1c8;
  ulong local_1c0;
  ulong uStack_1b8;
  ulong local_1b0;
  ulong uStack_1a8;
  ulong local_1a0;
  ulong uStack_198;
  ulong local_190;
  uint7 uStack_188;
  byte bStack_181;
  uint uStack_180;
  byte bStack_17c;
  byte bStack_17b;
  undefined1 uStack_17a;
  undefined7 local_170 [9];
  undefined7 uStack_128;
  undefined1 uStack_121;
  undefined7 uStack_120;
  undefined8 uStack_119;
  ulong local_110;
  ulong uStack_108;
  ulong uStack_100;
  byte bStack_f8;
  byte bStack_f7;
  byte bStack_f6;
  byte bStack_f5;
  byte bStack_f4;
  byte local_f3;
  byte bStack_f2;
  byte bStack_f1;
  uint5 uStack_f0;
  uint3 uStack_eb;
  uint uStack_e8;
  undefined1 uStack_e4;
  ulong local_e0;
  ulong uStack_d8;
  ulong uStack_d0;
  ulong uStack_c8;
  ulong local_c0;
  ulong uStack_b8;
  ulong uStack_b0;
  ulong uStack_a8;
  undefined1 local_a0;
  long local_98;
  
  lVar12 = tpidr_el0;
  local_98 = *(long *)(lVar12 + 0x28);
  uVar36 = 0xbbe22926;
  uVar32 = 0x4bee3988;
  uVar34 = 0x1238e50e;
  uVar58 = 0x93ad20e9;
  uVar61 = 0xc25665ba;
  uVar31 = 0x7b03ee4a;
  uVar67 = 0x754a8186;
  uVar50 = *(uint *)((long)param_1 + 0x594);
  uVar70 = 0xf4dac623;
  *(uint *)((long)param_1 + 0x594) = uVar50 + 1;
  local_4e4[0] = param_7;
  local_4e0[0] = param_3;
  if (uVar50 < 0x100) {
    local_550 = &local_51c;
    local_548 = local_4e0;
    local_528 = local_4e4;
    uVar65 = 0;
    local_51c = param_2;
    local_558 = param_1;
    local_540 = param_5;
    local_538 = param_4;
    local_530 = param_6;
    local_518 = param_1;
    local_510 = param_4;
    local_508 = param_6;
    if (param_2 < param_3) {
LAB_00659254:
      if ((*(byte *)((long)param_1 + 0x59c) & 1) == 0) {
        uVar50 = (int)uVar65 + 1;
        bVar22 = uVar65 < (*(long *)(param_1[2] + 0x70) - *(long *)(param_1[2] + 0x68)) + 0x10U;
        uVar65 = (ulong)uVar50;
        if ((bVar22) &&
           (uVar30 = FUN_00521fd4(*param_1,1,*(undefined4 *)(param_1 + 4)), (uVar30 & 1) != 0)) {
          if (param_1[0xb9] == param_1[0xba]) {
            lVar64 = 0;
            lVar59 = param_1[0x15];
            if ((ulong)local_51c < (ulong)(param_1[0x16] - lVar59 >> 2)) goto LAB_006592e8;
LAB_006597b0:
            FUN_0063c208(param_1,local_51c,param_4,param_5);
LAB_006597c0:
            uVar65 = FUN_00680ee0(param_1,&local_51c,local_4e0[0],param_4,param_5);
            if ((uVar65 & 1) == 0) {
              uVar30 = param_1[0x82];
              uVar65 = (ulong)local_51c;
              if (uVar30 != 0) {
                uVar48 = uVar30 - 1;
                uVar24 = (uint)uVar30;
                if ((uVar30 & uVar48) == 0) {
                  uVar38 = (ulong)(uVar24 - 1 & local_51c);
                  plVar45 = *(long **)(param_1[0x81] + uVar38 * 8);
                }
                else {
                  uVar38 = uVar65;
                  if (uVar30 <= uVar65) {
                    uVar27 = 0;
                    if (uVar24 != 0) {
                      uVar27 = local_51c / uVar24;
                    }
                    uVar38 = (ulong)(local_51c - uVar27 * uVar24);
                  }
                  plVar45 = *(long **)(param_1[0x81] + uVar38 * 8);
                }
                if ((plVar45 != (long *)0x0) && (plVar45 = (long *)*plVar45, plVar45 != (long *)0x0)
                   ) {
                  if ((uVar30 & uVar48) == 0) {
                    do {
                      if (plVar45[1] == uVar65) {
                        if (*(uint *)(plVar45 + 2) == local_51c) goto LAB_00659974;
                      }
                      else if ((plVar45[1] & uVar48) != uVar38) break;
                      plVar45 = (long *)*plVar45;
                    } while (plVar45 != (long *)0x0);
                  }
                  else {
                    do {
                      uVar48 = plVar45[1];
                      if (uVar48 == uVar65) {
                        if (*(uint *)(plVar45 + 2) == local_51c) goto LAB_00659974;
                      }
                      else {
                        if (uVar30 <= uVar48) {
                          uVar11 = 0;
                          if (uVar30 != 0) {
                            uVar11 = uVar48 / uVar30;
                          }
                          uVar48 = uVar48 - uVar11 * uVar30;
                        }
                        if (uVar48 != uVar38) break;
                      }
                      plVar45 = (long *)*plVar45;
                    } while (plVar45 != (long *)0x0);
                  }
                }
              }
              uVar30 = param_1[0x91];
              if (uVar30 != 0) {
                uVar48 = uVar30 - 1;
                uVar24 = (uint)uVar30;
                if ((uVar30 & uVar48) == 0) {
                  uVar38 = (ulong)(uVar24 - 1 & local_51c);
                  plVar45 = *(long **)(param_1[0x90] + uVar38 * 8);
                }
                else {
                  uVar38 = uVar65;
                  if (uVar30 <= uVar65) {
                    uVar27 = 0;
                    if (uVar24 != 0) {
                      uVar27 = local_51c / uVar24;
                    }
                    uVar38 = (ulong)(local_51c - uVar27 * uVar24);
                  }
                  plVar45 = *(long **)(param_1[0x90] + uVar38 * 8);
                }
                if ((plVar45 != (long *)0x0) && (plVar45 = (long *)*plVar45, plVar45 != (long *)0x0)
                   ) {
                  if ((uVar30 & uVar48) == 0) {
                    do {
                      if (plVar45[1] == uVar65) {
                        if (*(uint *)(plVar45 + 2) == local_51c) goto LAB_00659974;
                      }
                      else if ((plVar45[1] & uVar48) != uVar38) break;
                      plVar45 = (long *)*plVar45;
                    } while (plVar45 != (long *)0x0);
                  }
                  else {
                    do {
                      uVar48 = plVar45[1];
                      if (uVar48 == uVar65) {
                        if (*(uint *)(plVar45 + 2) == local_51c) goto LAB_00659974;
                      }
                      else {
                        if (uVar30 <= uVar48) {
                          uVar11 = 0;
                          if (uVar30 != 0) {
                            uVar11 = uVar48 / uVar30;
                          }
                          uVar48 = uVar48 - uVar11 * uVar30;
                        }
                        if (uVar48 != uVar38) break;
                      }
                      plVar45 = (long *)*plVar45;
                    } while (plVar45 != (long *)0x0);
                  }
                }
              }
              goto LAB_006599a0;
            }
            goto LAB_00659244;
          }
          lVar64 = (param_5[1] - *param_5 >> 3) * -0x5555555555555555;
          lVar59 = param_1[0x15];
          if ((ulong)(param_1[0x16] - lVar59 >> 2) <= (ulong)local_51c) goto LAB_006597b0;
LAB_006592e8:
          uVar24 = *(uint *)(lVar59 + (ulong)local_51c * 4);
          if (uVar24 == 0xffffffff) goto LAB_006597b0;
          lVar59 = param_1[0x12];
          FUN_0063c208(param_1,(ulong)local_51c,param_4,param_5);
          if ((lVar59 == 0) ||
             (puVar39 = (undefined4 *)(lVar59 + (ulong)uVar24 * 0x18), puVar39[2] == 0x46))
          goto LAB_006597c0;
          uVar65 = FUN_00639b78(param_1);
          if ((uVar65 & 1) != 0) {
            FUN_00639bdc(param_1,local_51c,param_4,param_5);
          }
          iVar26 = puVar39[2];
          if (iVar26 == 0x5a) {
            uVar65 = FUN_00685f84(param_1,&local_51c,local_4e0[0],param_4,param_5);
            if ((uVar65 & 1) == 0) {
              iVar26 = puVar39[2];
              goto LAB_0065936c;
            }
            goto LAB_00659244;
          }
LAB_0065936c:
          if (iVar26 != 0x58) goto LAB_006597c0;
          iVar26 = 0;
          local_170[5]._0_8_ = 0xc539a56a2398c3a8;
          local_170[4]._0_8_ = 0x93d9834bd1be55fe;
          uVar24 = 0;
          local_170[7]._0_8_ = 0x468e8d75efdc4450;
          local_170[6]._0_8_ = 0xbf806eb22aa0c30c;
          uStack_128 = 0x2007a96e974397;
          local_170[8]._0_8_ = 0x150ce9965180a356;
          uStack_119 = 0x97d08e77e30418;
          uStack_121 = 0xd4;
          uStack_120 = 0xb95c579ed3a4e9;
          uVar43 = *param_1;
          local_170[1]._0_8_ = 0xfd3c3d205d5906ce;
          local_170[0]._0_8_ = 0x4e3ef2d33b7933e5;
          bVar71 = 0;
          bVar22 = true;
          local_170[3]._0_8_ = 0x5336ade008cf4f1e;
          local_170[2]._0_8_ = 0x99d1af7e3aabe003;
          do {
            uVar63 = 0xe9c44538;
            uVar51 = 0xdc389647;
            uVar56 = 2;
            iVar52 = 10;
            uVar23 = 0x61707865;
            uVar49 = 0x3320646e;
            uVar57 = 0x79622d32;
            uVar69 = 0x6b206574;
            uVar40 = uVar32;
            uVar55 = uVar36;
            uVar37 = uVar61;
            uVar35 = uVar31;
            uVar42 = uVar34;
            uVar27 = uVar67;
            uVar66 = uVar58;
            uVar25 = uVar70;
            uVar68 = (uint)bVar71;
            do {
              uVar68 = uVar68 ^ uVar23 + uVar55;
              uVar63 = uVar63 ^ uVar49 + uVar40;
              uVar51 = uVar51 ^ uVar57 + uVar42;
              uVar33 = uVar68 >> 0x10 | uVar68 << 0x10;
              uVar56 = uVar56 ^ uVar69 + uVar66;
              uVar47 = uVar63 >> 0x10 | uVar63 << 0x10;
              uVar7 = uVar51 >> 0x10 | uVar51 << 0x10;
              uVar56 = uVar56 >> 0x10 | uVar56 << 0x10;
              uVar37 = uVar33 + uVar37;
              iVar52 = iVar52 + -1;
              uVar35 = uVar47 + uVar35;
              uVar27 = uVar7 + uVar27;
              uVar68 = uVar37 ^ uVar55;
              uVar63 = uVar35 ^ uVar40;
              uVar51 = uVar27 ^ uVar42;
              uVar25 = uVar56 + uVar25;
              uVar8 = uVar68 >> 0x14 | uVar68 << 0xc;
              uVar63 = uVar63 >> 0x14 | uVar63 << 0xc;
              uVar68 = uVar25 ^ uVar66;
              uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
              uVar68 = uVar68 >> 0x14 | uVar68 << 0xc;
              uVar49 = uVar63 + uVar49 + uVar40;
              uVar23 = uVar8 + uVar23 + uVar55;
              uVar57 = uVar51 + uVar57 + uVar42;
              uVar69 = uVar68 + uVar69 + uVar66;
              uVar47 = uVar49 ^ uVar47;
              uVar33 = uVar23 ^ uVar33;
              uVar7 = uVar57 ^ uVar7;
              uVar56 = uVar69 ^ uVar56;
              uVar42 = uVar47 >> 0x18 | uVar47 << 8;
              uVar40 = uVar33 >> 0x18 | uVar33 << 8;
              uVar66 = uVar7 >> 0x18 | uVar7 << 8;
              uVar56 = uVar56 >> 0x18 | uVar56 << 8;
              uVar35 = uVar42 + uVar35;
              uVar37 = uVar40 + uVar37;
              uVar27 = uVar66 + uVar27;
              uVar63 = uVar35 ^ uVar63;
              uVar25 = uVar56 + uVar25;
              uVar8 = uVar37 ^ uVar8;
              uVar51 = uVar27 ^ uVar51;
              uVar63 = uVar63 >> 0x19 | uVar63 << 7;
              uVar68 = uVar25 ^ uVar68;
              uVar51 = uVar51 >> 0x19 | uVar51 << 7;
              uVar55 = uVar8 >> 0x19 | uVar8 << 7;
              uVar68 = uVar68 >> 0x19 | uVar68 << 7;
              uVar23 = uVar63 + uVar23;
              uVar49 = uVar51 + uVar49;
              uVar57 = uVar68 + uVar57;
              uVar69 = uVar69 + uVar55;
              uVar56 = uVar56 ^ uVar23;
              uVar40 = uVar49 ^ uVar40;
              uVar42 = uVar57 ^ uVar42;
              uVar56 = uVar56 >> 0x10 | uVar56 << 0x10;
              uVar66 = uVar69 ^ uVar66;
              uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
              uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
              uVar66 = uVar66 >> 0x10 | uVar66 << 0x10;
              uVar27 = uVar56 + uVar27;
              uVar25 = uVar40 + uVar25;
              uVar37 = uVar42 + uVar37;
              uVar63 = uVar27 ^ uVar63;
              uVar35 = uVar66 + uVar35;
              uVar51 = uVar25 ^ uVar51;
              uVar68 = uVar37 ^ uVar68;
              uVar47 = uVar63 >> 0x14 | uVar63 << 0xc;
              uVar55 = uVar35 ^ uVar55;
              uVar33 = uVar51 >> 0x14 | uVar51 << 0xc;
              uVar7 = uVar68 >> 0x14 | uVar68 << 0xc;
              uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
              uVar23 = uVar47 + uVar23;
              uVar49 = uVar33 + uVar49;
              uVar57 = uVar7 + uVar57;
              uVar56 = uVar23 ^ uVar56;
              uVar69 = uVar55 + uVar69;
              uVar40 = uVar49 ^ uVar40;
              uVar42 = uVar57 ^ uVar42;
              uVar56 = uVar56 >> 0x18 | uVar56 << 8;
              uVar66 = uVar69 ^ uVar66;
              uVar68 = uVar40 >> 0x18 | uVar40 << 8;
              uVar63 = uVar42 >> 0x18 | uVar42 << 8;
              uVar51 = uVar66 >> 0x18 | uVar66 << 8;
              uVar27 = uVar56 + uVar27;
              uVar25 = uVar68 + uVar25;
              uVar37 = uVar63 + uVar37;
              uVar47 = uVar27 ^ uVar47;
              uVar35 = uVar51 + uVar35;
              uVar33 = uVar25 ^ uVar33;
              uVar7 = uVar37 ^ uVar7;
              uVar40 = uVar47 >> 0x19 | uVar47 << 7;
              uVar55 = uVar35 ^ uVar55;
              uVar42 = uVar33 >> 0x19 | uVar33 << 7;
              uVar66 = uVar7 >> 0x19 | uVar7 << 7;
              uVar55 = uVar55 >> 0x19 | uVar55 << 7;
            } while (iVar52 != 0);
            uVar47 = 0x5e - uVar24;
            uStack_360 = CONCAT44(uVar63 + 0xe9c44538,bVar71 + uVar68);
            local_354 = uVar56 + 2;
            uVar65 = (ulong)uVar24;
            local_390 = CONCAT44(uVar49 + 0x3320646e,uVar23 + 0x61707865);
            uStack_388 = CONCAT44(uVar69 + 0x6b206574,uVar57 + 0x79622d32);
            local_380 = (void *)CONCAT44(uVar40 + 0x4bee3988,uVar55 + 0xbbe22926);
            local_378._4_4_ = uVar66 + 0x93ad20e9;
            local_378._0_4_ = uVar42 + 0x1238e50e;
            local_370 = CONCAT44(uVar35 + 0x7b03ee4a,uVar37 + 0xc25665ba);
            uVar24 = iVar26 * -0x40 + 0x5e;
            uStack_368 = CONCAT44(uVar25 + 0xf4dac623,uVar27 + 0x754a8186);
            local_358 = uVar51 + 0xdc389647;
            if (0x3f < uVar24) {
              uVar24 = 0x40;
            }
            uVar30 = (ulong)uVar24;
            if (0x3f < uVar47) {
              uVar47 = 0x40;
            }
            if (bVar22) {
              uVar38 = uVar30 & 0x40;
              puVar44 = (undefined8 *)((long)local_170 + uVar65 + 0x10);
              uVar48 = uVar30 & 0x40;
              pauVar53 = (undefined1 (*) [16])&local_380;
              do {
                uVar81 = puVar44[1];
                uVar80 = *puVar44;
                uVar48 = uVar48 - 0x20;
                uVar76 = *(undefined8 *)(pauVar53[-1] + 8);
                uVar18 = *(undefined8 *)pauVar53[-1];
                auVar79 = *pauVar53;
                pauVar53 = pauVar53 + 2;
                *(byte *)(puVar44 + -1) = *(byte *)(puVar44 + -1) ^ (byte)uVar76;
                *(byte *)((long)puVar44 + -7) =
                     *(byte *)((long)puVar44 + -7) ^ (byte)((ulong)uVar76 >> 8);
                *(byte *)((long)puVar44 + -6) =
                     *(byte *)((long)puVar44 + -6) ^ (byte)((ulong)uVar76 >> 0x10);
                *(byte *)((long)puVar44 + -5) =
                     *(byte *)((long)puVar44 + -5) ^ (byte)((ulong)uVar76 >> 0x18);
                *(byte *)((long)puVar44 + -4) =
                     *(byte *)((long)puVar44 + -4) ^ (byte)((ulong)uVar76 >> 0x20);
                *(byte *)((long)puVar44 + -3) =
                     *(byte *)((long)puVar44 + -3) ^ (byte)((ulong)uVar76 >> 0x28);
                *(byte *)((long)puVar44 + -2) =
                     *(byte *)((long)puVar44 + -2) ^ (byte)((ulong)uVar76 >> 0x30);
                *(byte *)((long)puVar44 + -1) =
                     *(byte *)((long)puVar44 + -1) ^ (byte)((ulong)uVar76 >> 0x38);
                *(byte *)(puVar44 + -2) = *(byte *)(puVar44 + -2) ^ (byte)uVar18;
                *(byte *)((long)puVar44 + -0xf) =
                     *(byte *)((long)puVar44 + -0xf) ^ (byte)((ulong)uVar18 >> 8);
                *(byte *)((long)puVar44 + -0xe) =
                     *(byte *)((long)puVar44 + -0xe) ^ (byte)((ulong)uVar18 >> 0x10);
                *(byte *)((long)puVar44 + -0xd) =
                     *(byte *)((long)puVar44 + -0xd) ^ (byte)((ulong)uVar18 >> 0x18);
                *(byte *)((long)puVar44 + -0xc) =
                     *(byte *)((long)puVar44 + -0xc) ^ (byte)((ulong)uVar18 >> 0x20);
                *(byte *)((long)puVar44 + -0xb) =
                     *(byte *)((long)puVar44 + -0xb) ^ (byte)((ulong)uVar18 >> 0x28);
                *(byte *)((long)puVar44 + -10) =
                     *(byte *)((long)puVar44 + -10) ^ (byte)((ulong)uVar18 >> 0x30);
                *(byte *)((long)puVar44 + -9) =
                     *(byte *)((long)puVar44 + -9) ^ (byte)((ulong)uVar18 >> 0x38);
                puVar44[1] = CONCAT17((byte)((ulong)uVar81 >> 0x38) ^ auVar79[0xf],
                                      CONCAT16((byte)((ulong)uVar81 >> 0x30) ^ auVar79[0xe],
                                               CONCAT15((byte)((ulong)uVar81 >> 0x28) ^ auVar79[0xd]
                                                        ,CONCAT14((byte)((ulong)uVar81 >> 0x20) ^
                                                                  auVar79[0xc],
                                                                  CONCAT13((byte)((ulong)uVar81 >>
                                                                                 0x18) ^
                                                                           auVar79[0xb],
                                                                           CONCAT12((byte)((ulong)
                                                  uVar81 >> 0x10) ^ auVar79[10],
                                                  CONCAT11((byte)((ulong)uVar81 >> 8) ^ auVar79[9],
                                                           (byte)uVar81 ^ auVar79[8])))))));
                *puVar44 = CONCAT17((byte)((ulong)uVar80 >> 0x38) ^ auVar79[7],
                                    CONCAT16((byte)((ulong)uVar80 >> 0x30) ^ auVar79[6],
                                             CONCAT15((byte)((ulong)uVar80 >> 0x28) ^ auVar79[5],
                                                      CONCAT14((byte)((ulong)uVar80 >> 0x20) ^
                                                               auVar79[4],
                                                               CONCAT13((byte)((ulong)uVar80 >> 0x18
                                                                              ) ^ auVar79[3],
                                                                        CONCAT12((byte)((ulong)
                                                  uVar80 >> 0x10) ^ auVar79[2],
                                                  CONCAT11((byte)((ulong)uVar80 >> 8) ^ auVar79[1],
                                                           (byte)uVar80 ^ auVar79[0])))))));
                puVar44 = puVar44 + 4;
              } while (uVar48 != 0);
              if (uVar38 != uVar30) {
                uVar48 = uVar38;
                if ((uVar24 & 0x18) != 0) goto LAB_00659748;
                goto LAB_00659788;
              }
            }
            else {
              uVar48 = 0;
LAB_00659748:
              uVar38 = uVar30 & 0x58;
              lVar59 = uVar48 - uVar38;
              puVar44 = (undefined8 *)((long)&local_390 + uVar48);
              puVar54 = (undefined8 *)((long)local_170 + uVar48 + uVar65);
              do {
                uVar76 = *puVar44;
                uVar18 = *puVar54;
                lVar59 = lVar59 + 8;
                *puVar54 = CONCAT17((byte)((ulong)uVar18 >> 0x38) ^ (byte)((ulong)uVar76 >> 0x38),
                                    CONCAT16((byte)((ulong)uVar18 >> 0x30) ^
                                             (byte)((ulong)uVar76 >> 0x30),
                                             CONCAT15((byte)((ulong)uVar18 >> 0x28) ^
                                                      (byte)((ulong)uVar76 >> 0x28),
                                                      CONCAT14((byte)((ulong)uVar18 >> 0x20) ^
                                                               (byte)((ulong)uVar76 >> 0x20),
                                                               CONCAT13((byte)((ulong)uVar18 >> 0x18
                                                                              ) ^ (byte)((ulong)
                                                  uVar76 >> 0x18),
                                                  CONCAT12((byte)((ulong)uVar18 >> 0x10) ^
                                                           (byte)((ulong)uVar76 >> 0x10),
                                                           CONCAT11((byte)((ulong)uVar18 >> 8) ^
                                                                    (byte)((ulong)uVar76 >> 8),
                                                                    (byte)uVar18 ^ (byte)uVar76)))))
                                            ));
                puVar44 = puVar44 + 1;
                puVar54 = puVar54 + 1;
              } while (lVar59 != 0);
              if (uVar38 != uVar30) {
LAB_00659788:
                do {
                  *(byte *)((long)local_170 + uVar38 + (uVar65 - 0x170) + 0x170) =
                       *(byte *)((long)local_170 + uVar38 + (uVar65 - 0x170) + 0x170) ^
                       *(byte *)((long)&local_390 + uVar38);
                  uVar38 = uVar38 + 1;
                } while (uVar38 < uVar47);
              }
            }
            iVar52 = iVar26 + 1;
            bVar22 = false;
            uVar24 = 0x40;
            bVar71 = (byte)iVar52;
            iVar26 = 1;
          } while (iVar52 != 2);
          sVar28 = strlen((char *)local_170);
          if (sVar28 < 0xfffffffffffffff8) {
            if (sVar28 < 0x17) {
              local_570 = CONCAT71(local_570._1_7_,(char)((int)sVar28 << 1));
              pvVar62 = (void *)((ulong)&local_570 | 1);
              if (sVar28 != 0) goto LAB_00659b88;
            }
            else {
              uVar65 = 0x19;
              if ((sVar28 | 7) != 0x17) {
                uVar65 = (sVar28 | 7) + 1;
              }
              pvVar62 = (void *)FUN_00860984(uVar65);
              local_570 = uVar65 | 1;
              local_568 = sVar28;
              local_560 = pvVar62;
LAB_00659b88:
              memcpy(pvVar62,local_170,sVar28);
            }
            *(undefined1 *)((long)pvVar62 + sVar28) = 0;
                    /* try { // try from 00659ba8 to 00659bb3 has its CatchHandler @ 0065cb64 */
            FUN_005231d8(uVar43,2,&local_570,*(undefined4 *)(param_1 + 4),*puVar39);
            if ((local_570 & 1) != 0) {
              free(local_560);
            }
            uStack_17a = 0;
            uVar69 = 0;
            uVar51 = 3;
            uVar63 = 0x7aff9825;
            iVar26 = 10;
            uVar68 = 0x66393e64;
            uVar57 = 0x6b206574;
            uVar49 = 0x79622d32;
            uVar23 = 0x3320646e;
            uVar35 = 0x61707865;
            uVar66 = uVar36;
            uVar56 = uVar32;
            uVar37 = uVar31;
            uVar40 = uVar34;
            uVar24 = uVar67;
            uVar25 = uVar61;
            uVar42 = uVar58;
            uVar27 = uVar70;
            do {
              uVar69 = uVar69 ^ uVar35 + uVar66;
              uVar68 = uVar68 ^ uVar23 + uVar56;
              uVar63 = uVar63 ^ uVar49 + uVar40;
              uVar55 = uVar69 >> 0x10 | uVar69 << 0x10;
              uVar51 = uVar51 ^ uVar57 + uVar42;
              uVar47 = uVar68 >> 0x10 | uVar68 << 0x10;
              uVar33 = uVar63 >> 0x10 | uVar63 << 0x10;
              uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
              uVar25 = uVar55 + uVar25;
              iVar26 = iVar26 + -1;
              uVar37 = uVar47 + uVar37;
              uVar24 = uVar33 + uVar24;
              uVar69 = uVar25 ^ uVar66;
              uVar27 = uVar51 + uVar27;
              uVar68 = uVar37 ^ uVar56;
              uVar63 = uVar24 ^ uVar40;
              uVar7 = uVar69 >> 0x14 | uVar69 << 0xc;
              uVar69 = uVar27 ^ uVar42;
              uVar68 = uVar68 >> 0x14 | uVar68 << 0xc;
              uVar63 = uVar63 >> 0x14 | uVar63 << 0xc;
              uVar69 = uVar69 >> 0x14 | uVar69 << 0xc;
              uVar35 = uVar7 + uVar35 + uVar66;
              uVar23 = uVar68 + uVar23 + uVar56;
              uVar49 = uVar63 + uVar49 + uVar40;
              uVar57 = uVar69 + uVar57 + uVar42;
              uVar55 = uVar35 ^ uVar55;
              uVar47 = uVar23 ^ uVar47;
              uVar33 = uVar49 ^ uVar33;
              uVar56 = uVar55 >> 0x18 | uVar55 << 8;
              uVar51 = uVar57 ^ uVar51;
              uVar40 = uVar47 >> 0x18 | uVar47 << 8;
              uVar42 = uVar33 >> 0x18 | uVar33 << 8;
              uVar51 = uVar51 >> 0x18 | uVar51 << 8;
              uVar25 = uVar56 + uVar25;
              uVar37 = uVar40 + uVar37;
              uVar24 = uVar42 + uVar24;
              uVar7 = uVar25 ^ uVar7;
              uVar27 = uVar51 + uVar27;
              uVar68 = uVar37 ^ uVar68;
              uVar63 = uVar24 ^ uVar63;
              uVar69 = uVar27 ^ uVar69;
              uVar68 = uVar68 >> 0x19 | uVar68 << 7;
              uVar63 = uVar63 >> 0x19 | uVar63 << 7;
              uVar69 = uVar69 >> 0x19 | uVar69 << 7;
              uVar66 = uVar7 >> 0x19 | uVar7 << 7;
              uVar35 = uVar68 + uVar35;
              uVar23 = uVar63 + uVar23;
              uVar49 = uVar69 + uVar49;
              uVar57 = uVar57 + uVar66;
              uVar51 = uVar51 ^ uVar35;
              uVar56 = uVar23 ^ uVar56;
              uVar40 = uVar49 ^ uVar40;
              uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
              uVar42 = uVar57 ^ uVar42;
              uVar56 = uVar56 >> 0x10 | uVar56 << 0x10;
              uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
              uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
              uVar24 = uVar51 + uVar24;
              uVar27 = uVar56 + uVar27;
              uVar25 = uVar40 + uVar25;
              uVar68 = uVar24 ^ uVar68;
              uVar63 = uVar27 ^ uVar63;
              uVar69 = uVar25 ^ uVar69;
              uVar37 = uVar42 + uVar37;
              uVar66 = uVar37 ^ uVar66;
              uVar55 = uVar68 >> 0x14 | uVar68 << 0xc;
              uVar47 = uVar63 >> 0x14 | uVar63 << 0xc;
              uVar33 = uVar69 >> 0x14 | uVar69 << 0xc;
              uVar66 = uVar66 >> 0x14 | uVar66 << 0xc;
              uVar35 = uVar55 + uVar35;
              uVar23 = uVar47 + uVar23;
              uVar49 = uVar33 + uVar49;
              uVar57 = uVar66 + uVar57;
              uVar51 = uVar35 ^ uVar51;
              uVar56 = uVar23 ^ uVar56;
              uVar40 = uVar49 ^ uVar40;
              uVar42 = uVar57 ^ uVar42;
              uVar51 = uVar51 >> 0x18 | uVar51 << 8;
              uVar69 = uVar56 >> 0x18 | uVar56 << 8;
              uVar68 = uVar40 >> 0x18 | uVar40 << 8;
              uVar63 = uVar42 >> 0x18 | uVar42 << 8;
              uVar24 = uVar51 + uVar24;
              uVar27 = uVar69 + uVar27;
              uVar25 = uVar68 + uVar25;
              uVar37 = uVar63 + uVar37;
              uVar55 = uVar24 ^ uVar55;
              uVar47 = uVar27 ^ uVar47;
              uVar33 = uVar25 ^ uVar33;
              uVar66 = uVar37 ^ uVar66;
              uVar56 = uVar55 >> 0x19 | uVar55 << 7;
              uVar40 = uVar47 >> 0x19 | uVar47 << 7;
              uVar42 = uVar33 >> 0x19 | uVar33 << 7;
              uVar66 = uVar66 >> 0x19 | uVar66 << 7;
            } while (iVar26 != 0);
            auVar77._4_4_ = uVar69;
            auVar77._0_4_ = uVar69;
            auVar77._8_4_ = uVar69;
            auVar77._12_4_ = uVar69;
            iVar26 = uVar23 + 0x3320646e;
            iVar52 = uVar56 + 0x4bee3988;
            auVar19._8_8_ = 0xffffffe8fffffff0;
            auVar19._0_8_ = 0xfffffff800000000;
            auVar79 = NEON_ushl(auVar77,auVar19,4);
            iVar1 = uVar57 + 0x6b206574;
            iVar2 = uVar27 + 0xf4dac623;
            iVar3 = uVar37 + 0x7b03ee4a;
            iVar4 = uVar42 + 0x93ad20e9;
            local_190 = CONCAT17((char)((uint)iVar3 >> 0x18),
                                 CONCAT16((char)((uint)iVar3 >> 0x10),
                                          CONCAT15((char)((uint)iVar3 >> 8),
                                                   CONCAT14((char)iVar3,uVar25 + 0xc25665ba)))) ^
                        0x3db312930db1838c;
            bStack_17c = (byte)(uVar68 + 0x3e64) ^ 0xc0;
            uStack_188 = CONCAT16((char)((uint)iVar2 >> 0x10),
                                  CONCAT15((char)((uint)iVar2 >> 8),
                                           CONCAT14((char)iVar2,uVar24 + 0x754a8186))) ^
                         0x3d358127b631bf;
            bStack_181 = (byte)((uint)iVar2 >> 0x18) ^ 0xc2;
            uStack_180 = CONCAT13(auVar79[0xc],CONCAT12(auVar79[8],CONCAT11(auVar79[4],auVar79[0])))
                         ^ 0xe9e5c4c3;
            bStack_17b = (byte)(uVar68 + 0x3e64 >> 8) ^ 0xff;
            uStack_1a8 = CONCAT17((char)((uint)iVar1 >> 0x18),
                                  CONCAT16((char)((uint)iVar1 >> 0x10),
                                           CONCAT15((char)((uint)iVar1 >> 8),
                                                    CONCAT14((char)iVar1,uVar49 + 0x79622d32)))) ^
                         0x82a3eab739b4958f;
            local_1b0 = CONCAT17((char)((uint)iVar26 >> 0x18),
                                 CONCAT16((char)((uint)iVar26 >> 0x10),
                                          CONCAT15((char)((uint)iVar26 >> 8),
                                                   CONCAT14((char)iVar26,uVar35 + 0x61707865)))) ^
                        0x7ecb9653d87bd0ff;
            uStack_198 = CONCAT17((char)((uint)iVar4 >> 0x18),
                                  CONCAT16((char)((uint)iVar4 >> 0x10),
                                           CONCAT15((char)((uint)iVar4 >> 8),
                                                    CONCAT14((char)iVar4,uVar40 + 0x1238e50e)))) ^
                         0x1b3c9601be0bfc47;
            local_1a0 = CONCAT17((char)((uint)iVar52 >> 0x18),
                                 CONCAT16((char)((uint)iVar52 >> 0x10),
                                          CONCAT15((char)((uint)iVar52 >> 8),
                                                   CONCAT14((char)iVar52,uVar66 + 0xbbe22926)))) ^
                        0xfc1e23a3f000a744;
            sVar28 = strlen((char *)&local_1b0);
            if (sVar28 < 0xfffffffffffffff8) {
              if (sVar28 < 0x17) {
                pvVar62 = (void *)((ulong)&local_390 | 1);
                local_390 = CONCAT71(local_390._1_7_,(char)((int)sVar28 << 1));
                if (sVar28 != 0) goto LAB_00659f5c;
              }
              else {
                uVar65 = 0x19;
                if ((sVar28 | 7) != 0x17) {
                  uVar65 = (sVar28 | 7) + 1;
                }
                pvVar62 = (void *)FUN_00860984(uVar65);
                local_390 = uVar65 | 1;
                uStack_388 = sVar28;
                local_380 = pvVar62;
LAB_00659f5c:
                memcpy(pvVar62,&local_1b0,sVar28);
              }
              *(undefined1 *)((long)pvVar62 + sVar28) = 0;
                    /* try { // try from 00659f70 to 00659f7b has its CatchHandler @ 0065cb60 */
              FUN_005dafcc(param_5,&local_390);
              if ((local_390 & 1) != 0) {
                free(local_380);
              }
              goto LAB_00659f98;
            }
            goto LAB_0065c9c4;
          }
          goto LAB_0065c9fc;
        }
      }
    }
LAB_0065bacc:
    if ((*(byte *)((long)param_1 + 0x59c) & 1) == 0) {
      if (local_51c < local_4e0[0]) {
        uVar48 = 0;
LAB_0065bafc:
        if ((local_4e4[0] & 1) != 0) goto LAB_0065bb04;
      }
      else {
        uVar30 = FUN_00639b78(param_1);
        uVar48 = uVar30 & 0xffffffff;
        if ((uVar30 & 1) == 0) goto LAB_0065bafc;
LAB_0065bb04:
        FUN_0063c208(param_1,local_4e0[0],param_4,param_5);
      }
      if ((uVar48 & 1) != 0) {
        FUN_00639bdc(param_1,local_4e0[0],param_4,param_5);
      }
      if ((*(long *)(param_1[2] + 0x70) - *(long *)(param_1[2] + 0x68)) + 0x10U <= uVar65) {
        uVar43 = *param_1;
        uVar51 = 0;
        uVar68 = 0x79622d32;
        uVar63 = 0x6b206574;
        uVar57 = 0x61707865;
        uVar69 = 0x3320646e;
        uVar42 = 0xb;
        uVar40 = 0x244f9fe4;
        uVar56 = 0x1600d178;
        iVar26 = 10;
        uVar37 = 0x61707865;
        uVar35 = 0x3320646e;
        uVar23 = 0x79622d32;
        uVar49 = 0x6b206574;
        uVar33 = uVar36;
        uVar25 = uVar31;
        uVar27 = uVar61;
        uVar47 = uVar58;
        uVar66 = uVar32;
        uVar55 = uVar34;
        uVar50 = uVar67;
        uVar24 = uVar70;
        do {
          uVar51 = uVar51 ^ uVar37 + uVar33;
          uVar56 = uVar56 ^ uVar35 + uVar66;
          uVar40 = uVar40 ^ uVar23 + uVar55;
          uVar7 = uVar51 >> 0x10 | uVar51 << 0x10;
          uVar42 = uVar42 ^ uVar49 + uVar47;
          uVar8 = uVar56 >> 0x10 | uVar56 << 0x10;
          uVar9 = uVar40 >> 0x10 | uVar40 << 0x10;
          uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
          uVar27 = uVar7 + uVar27;
          iVar26 = iVar26 + -1;
          uVar25 = uVar8 + uVar25;
          uVar50 = uVar9 + uVar50;
          uVar51 = uVar27 ^ uVar33;
          uVar56 = uVar25 ^ uVar66;
          uVar40 = uVar50 ^ uVar55;
          uVar24 = uVar42 + uVar24;
          uVar10 = uVar51 >> 0x14 | uVar51 << 0xc;
          uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
          uVar51 = uVar24 ^ uVar47;
          uVar40 = uVar40 >> 0x14 | uVar40 << 0xc;
          uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
          uVar37 = uVar10 + uVar37 + uVar33;
          uVar35 = uVar56 + uVar35 + uVar66;
          uVar23 = uVar40 + uVar23 + uVar55;
          uVar49 = uVar51 + uVar49 + uVar47;
          uVar7 = uVar37 ^ uVar7;
          uVar8 = uVar35 ^ uVar8;
          uVar9 = uVar23 ^ uVar9;
          uVar66 = uVar7 >> 0x18 | uVar7 << 8;
          uVar42 = uVar49 ^ uVar42;
          uVar55 = uVar8 >> 0x18 | uVar8 << 8;
          uVar47 = uVar9 >> 0x18 | uVar9 << 8;
          uVar42 = uVar42 >> 0x18 | uVar42 << 8;
          uVar27 = uVar66 + uVar27;
          uVar25 = uVar55 + uVar25;
          uVar50 = uVar47 + uVar50;
          uVar10 = uVar27 ^ uVar10;
          uVar56 = uVar25 ^ uVar56;
          uVar40 = uVar50 ^ uVar40;
          uVar24 = uVar42 + uVar24;
          uVar56 = uVar56 >> 0x19 | uVar56 << 7;
          uVar40 = uVar40 >> 0x19 | uVar40 << 7;
          uVar51 = uVar24 ^ uVar51;
          uVar33 = uVar10 >> 0x19 | uVar10 << 7;
          uVar51 = uVar51 >> 0x19 | uVar51 << 7;
          uVar37 = uVar56 + uVar37;
          uVar35 = uVar40 + uVar35;
          uVar23 = uVar51 + uVar23;
          uVar49 = uVar49 + uVar33;
          uVar42 = uVar42 ^ uVar37;
          uVar66 = uVar35 ^ uVar66;
          uVar55 = uVar23 ^ uVar55;
          uVar47 = uVar49 ^ uVar47;
          uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
          uVar7 = uVar66 >> 0x10 | uVar66 << 0x10;
          uVar66 = uVar55 >> 0x10 | uVar55 << 0x10;
          uVar55 = uVar47 >> 0x10 | uVar47 << 0x10;
          uVar50 = uVar42 + uVar50;
          uVar24 = uVar7 + uVar24;
          uVar27 = uVar66 + uVar27;
          uVar25 = uVar55 + uVar25;
          uVar56 = uVar50 ^ uVar56;
          uVar40 = uVar24 ^ uVar40;
          uVar51 = uVar27 ^ uVar51;
          uVar33 = uVar25 ^ uVar33;
          uVar47 = uVar56 >> 0x14 | uVar56 << 0xc;
          uVar8 = uVar40 >> 0x14 | uVar40 << 0xc;
          uVar9 = uVar51 >> 0x14 | uVar51 << 0xc;
          uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
          uVar37 = uVar47 + uVar37;
          uVar35 = uVar8 + uVar35;
          uVar23 = uVar9 + uVar23;
          uVar49 = uVar33 + uVar49;
          uVar42 = uVar37 ^ uVar42;
          uVar7 = uVar35 ^ uVar7;
          uVar66 = uVar23 ^ uVar66;
          uVar55 = uVar49 ^ uVar55;
          uVar42 = uVar42 >> 0x18 | uVar42 << 8;
          uVar51 = uVar7 >> 0x18 | uVar7 << 8;
          uVar56 = uVar66 >> 0x18 | uVar66 << 8;
          uVar40 = uVar55 >> 0x18 | uVar55 << 8;
          uVar50 = uVar42 + uVar50;
          uVar24 = uVar51 + uVar24;
          uVar27 = uVar56 + uVar27;
          uVar25 = uVar40 + uVar25;
          uVar47 = uVar50 ^ uVar47;
          uVar8 = uVar24 ^ uVar8;
          uVar9 = uVar27 ^ uVar9;
          uVar33 = uVar25 ^ uVar33;
          uVar66 = uVar47 >> 0x19 | uVar47 << 7;
          uVar55 = uVar8 >> 0x19 | uVar8 << 7;
          uVar47 = uVar9 >> 0x19 | uVar9 << 7;
          uVar33 = uVar33 >> 0x19 | uVar33 << 7;
        } while (iVar26 != 0);
        iVar26 = uVar35 + 0x3320646e;
        iVar52 = uVar66 + 0x4bee3988;
        iVar1 = uVar49 + 0x6b206574;
        iVar2 = uVar25 + 0x7b03ee4a;
        iVar3 = uVar24 + 0xf4dac623;
        iVar4 = uVar47 + 0x93ad20e9;
        uStack_238 = CONCAT17((char)((uint)iVar3 >> 0x18),
                              CONCAT16((char)((uint)iVar3 >> 0x10),
                                       CONCAT15((char)((uint)iVar3 >> 8),
                                                CONCAT14((char)iVar3,uVar50 + 0x754a8186)))) ^
                     0x498d46baddedec2b;
        local_240 = CONCAT17((char)((uint)iVar2 >> 0x18),
                             CONCAT16((char)((uint)iVar2 >> 0x10),
                                      CONCAT15((char)((uint)iVar2 >> 8),
                                               CONCAT14((char)iVar2,uVar27 + 0xc25665ba)))) ^
                    0xb4ef610a6208137f;
        uStack_258 = CONCAT17((char)((uint)iVar1 >> 0x18),
                              CONCAT16((char)((uint)iVar1 >> 0x10),
                                       CONCAT15((char)((uint)iVar1 >> 8),
                                                CONCAT14((char)iVar1,uVar23 + 0x79622d32)))) ^
                     0xb7199559425bdd36;
        local_260 = CONCAT17((char)((uint)iVar26 >> 0x18),
                             CONCAT16((char)((uint)iVar26 >> 0x10),
                                      CONCAT15((char)((uint)iVar26 >> 8),
                                               CONCAT14((char)iVar26,uVar37 + 0x61707865)))) ^
                    0xb5a48c6ba5105c25;
        uStack_248 = CONCAT17((char)((uint)iVar4 >> 0x18),
                              CONCAT16((char)((uint)iVar4 >> 0x10),
                                       CONCAT15((char)((uint)iVar4 >> 8),
                                                CONCAT14((char)iVar4,uVar55 + 0x1238e50e)))) ^
                     0xfc37b582068e62a5;
        local_250 = CONCAT17((char)((uint)iVar52 >> 0x18),
                             CONCAT16((char)((uint)iVar52 >> 0x10),
                                      CONCAT15((char)((uint)iVar52 >> 8),
                                               CONCAT14((char)iVar52,uVar33 + 0xbbe22926)))) ^
                    0x19a4b5e4ad706970;
        local_230 = CONCAT12((char)(uVar7 >> 8),CONCAT11((char)uVar7,(char)(uVar7 >> 0x18))) ^
                    0xe69863;
        sVar28 = strlen((char *)&local_260);
        if (0xfffffffffffffff7 < sVar28) goto LAB_0065c9e0;
        if (sVar28 < 0x17) {
          pvVar62 = (void *)((ulong)&local_aa8 | 1);
          local_aa8 = CONCAT71(local_aa8._1_7_,(char)((int)sVar28 << 1));
          if (sVar28 != 0) goto LAB_0065bed0;
        }
        else {
          uVar65 = 0x19;
          if ((sVar28 | 7) != 0x17) {
            uVar65 = (sVar28 | 7) + 1;
          }
          pvVar62 = (void *)FUN_00860984(uVar65);
          local_aa8 = uVar65 | 1;
          local_aa0 = sVar28;
          local_a98 = pvVar62;
LAB_0065bed0:
          memcpy(pvVar62,&local_260,sVar28);
        }
        *(undefined1 *)((long)pvVar62 + sVar28) = 0;
                    /* try { // try from 0065beec to 0065befb has its CatchHandler @ 0065cb80 */
        FUN_005231d8(uVar43,2,&local_aa8,*(undefined4 *)(param_1 + 4),local_51c);
        if ((local_aa8 & 1) != 0) {
          free(local_a98);
        }
        uVar50 = 0;
        uVar25 = 0xc;
        uVar27 = 0x3950465d;
        uVar24 = 0xd15235ac;
        iVar26 = 10;
        local_270 = 0;
        do {
          uVar50 = uVar50 ^ uVar57 + uVar36;
          uVar24 = uVar24 ^ uVar69 + uVar32;
          uVar27 = uVar27 ^ uVar68 + uVar34;
          uVar37 = uVar50 >> 0x10 | uVar50 << 0x10;
          uVar25 = uVar25 ^ uVar63 + uVar58;
          uVar35 = uVar24 >> 0x10 | uVar24 << 0x10;
          uVar23 = uVar27 >> 0x10 | uVar27 << 0x10;
          uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
          uVar61 = uVar37 + uVar61;
          iVar26 = iVar26 + -1;
          uVar31 = uVar35 + uVar31;
          uVar67 = uVar23 + uVar67;
          uVar50 = uVar61 ^ uVar36;
          uVar70 = uVar25 + uVar70;
          uVar24 = uVar31 ^ uVar32;
          uVar27 = uVar67 ^ uVar34;
          uVar49 = uVar50 >> 0x14 | uVar50 << 0xc;
          uVar50 = uVar70 ^ uVar58;
          uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
          uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
          uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
          uVar57 = uVar49 + uVar57 + uVar36;
          uVar69 = uVar24 + uVar69 + uVar32;
          uVar68 = uVar27 + uVar68 + uVar34;
          uVar63 = uVar50 + uVar63 + uVar58;
          uVar37 = uVar57 ^ uVar37;
          uVar35 = uVar69 ^ uVar35;
          uVar23 = uVar68 ^ uVar23;
          uVar34 = uVar37 >> 0x18 | uVar37 << 8;
          uVar25 = uVar63 ^ uVar25;
          uVar58 = uVar35 >> 0x18 | uVar35 << 8;
          uVar36 = uVar23 >> 0x18 | uVar23 << 8;
          uVar32 = uVar25 >> 0x18 | uVar25 << 8;
          uVar61 = uVar34 + uVar61;
          uVar31 = uVar58 + uVar31;
          uVar67 = uVar36 + uVar67;
          uVar49 = uVar61 ^ uVar49;
          uVar70 = uVar32 + uVar70;
          uVar24 = uVar31 ^ uVar24;
          uVar27 = uVar67 ^ uVar27;
          uVar50 = uVar70 ^ uVar50;
          uVar24 = uVar24 >> 0x19 | uVar24 << 7;
          uVar27 = uVar27 >> 0x19 | uVar27 << 7;
          uVar50 = uVar50 >> 0x19 | uVar50 << 7;
          uVar25 = uVar49 >> 0x19 | uVar49 << 7;
          uVar57 = uVar24 + uVar57;
          uVar69 = uVar27 + uVar69;
          uVar68 = uVar50 + uVar68;
          uVar63 = uVar63 + uVar25;
          uVar32 = uVar32 ^ uVar57;
          uVar34 = uVar69 ^ uVar34;
          uVar58 = uVar68 ^ uVar58;
          uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
          uVar36 = uVar63 ^ uVar36;
          uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
          uVar58 = uVar58 >> 0x10 | uVar58 << 0x10;
          uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
          uVar67 = uVar32 + uVar67;
          uVar70 = uVar34 + uVar70;
          uVar61 = uVar58 + uVar61;
          uVar24 = uVar67 ^ uVar24;
          uVar27 = uVar70 ^ uVar27;
          uVar50 = uVar61 ^ uVar50;
          uVar31 = uVar36 + uVar31;
          uVar37 = uVar24 >> 0x14 | uVar24 << 0xc;
          uVar25 = uVar31 ^ uVar25;
          uVar35 = uVar27 >> 0x14 | uVar27 << 0xc;
          uVar23 = uVar50 >> 0x14 | uVar50 << 0xc;
          uVar49 = uVar25 >> 0x14 | uVar25 << 0xc;
          uVar57 = uVar37 + uVar57;
          uVar69 = uVar35 + uVar69;
          uVar68 = uVar23 + uVar68;
          uVar63 = uVar49 + uVar63;
          uVar32 = uVar57 ^ uVar32;
          uVar34 = uVar69 ^ uVar34;
          uVar58 = uVar68 ^ uVar58;
          uVar25 = uVar32 >> 0x18 | uVar32 << 8;
          uVar36 = uVar63 ^ uVar36;
          uVar50 = uVar34 >> 0x18 | uVar34 << 8;
          uVar24 = uVar58 >> 0x18 | uVar58 << 8;
          uVar27 = uVar36 >> 0x18 | uVar36 << 8;
          uVar67 = uVar25 + uVar67;
          uVar70 = uVar50 + uVar70;
          uVar61 = uVar24 + uVar61;
          uVar37 = uVar67 ^ uVar37;
          uVar31 = uVar27 + uVar31;
          uVar35 = uVar70 ^ uVar35;
          uVar23 = uVar61 ^ uVar23;
          uVar32 = uVar37 >> 0x19 | uVar37 << 7;
          uVar49 = uVar31 ^ uVar49;
          uVar34 = uVar35 >> 0x19 | uVar35 << 7;
          uVar58 = uVar23 >> 0x19 | uVar23 << 7;
          uVar36 = uVar49 >> 0x19 | uVar49 << 7;
        } while (iVar26 != 0);
        iVar26 = uVar69 + 0x3320646e;
        iVar52 = uVar32 + 0x4bee3988;
        iVar1 = uVar31 + 0x7b03ee4a;
        iVar2 = uVar63 + 0x6b206574;
        iVar3 = uVar58 + 0x93ad20e9;
        iVar4 = uVar70 + 0xf4dac623;
        uStack_278 = CONCAT17((char)((uint)iVar4 >> 0x18),
                              CONCAT16((char)((uint)iVar4 >> 0x10),
                                       CONCAT15((char)((uint)iVar4 >> 8),
                                                CONCAT14((char)iVar4,uVar67 + 0x754a8186)))) ^
                     0x2f4c992d0c8af6a5;
        uStack_298 = CONCAT17((char)((uint)iVar2 >> 0x18),
                              CONCAT16((char)((uint)iVar2 >> 0x10),
                                       CONCAT15((char)((uint)iVar2 >> 8),
                                                CONCAT14((char)iVar2,uVar68 + 0x79622d32)))) ^
                     0x3d9e3275eae775f6;
        local_2a0 = CONCAT17((char)((uint)iVar26 >> 0x18),
                             CONCAT16((char)((uint)iVar26 >> 0x10),
                                      CONCAT15((char)((uint)iVar26 >> 8),
                                               CONCAT14((char)iVar26,uVar57 + 0x61707865)))) ^
                    0x79b0393a7cb169ae;
        uStack_288 = CONCAT17((char)((uint)iVar3 >> 0x18),
                              CONCAT16((char)((uint)iVar3 >> 0x10),
                                       CONCAT15((char)((uint)iVar3 >> 8),
                                                CONCAT14((char)iVar3,uVar34 + 0x1238e50e)))) ^
                     0x7c1e0fead0b4c891;
        local_290 = CONCAT17((char)((uint)iVar52 >> 0x18),
                             CONCAT16((char)((uint)iVar52 >> 0x10),
                                      CONCAT15((char)((uint)iVar52 >> 8),
                                               CONCAT14((char)iVar52,uVar36 + 0xbbe22926)))) ^
                    0x16e1974b34b3a482;
        local_280 = CONCAT17((char)((uint)iVar1 >> 0x18),
                             CONCAT16((char)((uint)iVar1 >> 0x10),
                                      CONCAT15((char)((uint)iVar1 >> 8),
                                               CONCAT14((char)iVar1,uVar61 + 0xc25665ba)))) ^
                    0x1921eca0ebd303c9;
        sVar28 = strlen((char *)&local_2a0);
        if (0xfffffffffffffff7 < sVar28) goto LAB_0065c9c4;
        if (sVar28 < 0x17) {
          pvVar62 = (void *)((ulong)&local_390 | 1);
          local_390 = CONCAT71(local_390._1_7_,(char)((int)sVar28 << 1));
          if (sVar28 != 0) goto LAB_0065c224;
        }
        else {
          uVar65 = 0x19;
          if ((sVar28 | 7) != 0x17) {
            uVar65 = (sVar28 | 7) + 1;
          }
          pvVar62 = (void *)FUN_00860984(uVar65);
          local_390 = uVar65 | 1;
          uStack_388 = sVar28;
          local_380 = pvVar62;
LAB_0065c224:
          memcpy(pvVar62,&local_2a0,sVar28);
        }
        *(undefined1 *)((long)pvVar62 + sVar28) = 0;
                    /* try { // try from 0065c238 to 0065c243 has its CatchHandler @ 0065cb7c */
        FUN_005dafcc(param_5,&local_390);
        if ((local_390 & 1) != 0) {
          free(local_380);
        }
      }
    }
    *(int *)((long)param_1 + 0x594) = *(int *)((long)param_1 + 0x594) + -1;
  }
  else {
    uVar43 = *param_1;
    *(uint *)((long)param_1 + 0x594) = uVar50;
    uVar68 = 0x79622d32;
    uVar63 = 0x6b206574;
    uVar57 = 0x61707865;
    uVar69 = 0x3320646e;
    FUN_0081d2f4(local_8a8,param_2);
    uVar42 = 0;
    uVar40 = 0;
    iVar26 = 10;
    uVar37 = 0x61707865;
    uVar35 = 0x3320646e;
    uVar56 = 0x99fccac;
    uVar23 = 0x79622d32;
    uVar51 = 0x635d907c;
    uVar49 = 0x6b206574;
    local_a0 = 0;
    uVar66 = uVar32;
    uVar47 = uVar58;
    uVar33 = uVar36;
    uVar55 = uVar34;
    uVar27 = uVar61;
    uVar25 = uVar31;
    uVar50 = uVar67;
    uVar24 = uVar70;
    do {
      uVar51 = uVar51 ^ uVar23 + uVar55;
      uVar56 = uVar56 ^ uVar35 + uVar66;
      uVar40 = uVar40 ^ uVar49 + uVar47;
      uVar7 = uVar51 >> 0x10 | uVar51 << 0x10;
      uVar42 = uVar42 ^ uVar37 + uVar33;
      uVar8 = uVar56 >> 0x10 | uVar56 << 0x10;
      uVar9 = uVar40 >> 0x10 | uVar40 << 0x10;
      uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
      uVar50 = uVar7 + uVar50;
      iVar26 = iVar26 + -1;
      uVar25 = uVar8 + uVar25;
      uVar51 = uVar50 ^ uVar55;
      uVar24 = uVar9 + uVar24;
      uVar27 = uVar42 + uVar27;
      uVar56 = uVar25 ^ uVar66;
      uVar40 = uVar24 ^ uVar47;
      uVar10 = uVar51 >> 0x14 | uVar51 << 0xc;
      uVar51 = uVar27 ^ uVar33;
      uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar40 = uVar40 >> 0x14 | uVar40 << 0xc;
      uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
      uVar23 = uVar10 + uVar23 + uVar55;
      uVar35 = uVar56 + uVar35 + uVar66;
      uVar49 = uVar40 + uVar49 + uVar47;
      uVar7 = uVar23 ^ uVar7;
      uVar37 = uVar51 + uVar37 + uVar33;
      uVar8 = uVar35 ^ uVar8;
      uVar9 = uVar49 ^ uVar9;
      uVar47 = uVar7 >> 0x18 | uVar7 << 8;
      uVar42 = uVar37 ^ uVar42;
      uVar55 = uVar8 >> 0x18 | uVar8 << 8;
      uVar66 = uVar9 >> 0x18 | uVar9 << 8;
      uVar42 = uVar42 >> 0x18 | uVar42 << 8;
      uVar50 = uVar47 + uVar50;
      uVar25 = uVar55 + uVar25;
      uVar10 = uVar50 ^ uVar10;
      uVar24 = uVar66 + uVar24;
      uVar27 = uVar42 + uVar27;
      uVar56 = uVar25 ^ uVar56;
      uVar33 = uVar10 >> 0x19 | uVar10 << 7;
      uVar40 = uVar24 ^ uVar40;
      uVar51 = uVar27 ^ uVar51;
      uVar56 = uVar56 >> 0x19 | uVar56 << 7;
      uVar40 = uVar40 >> 0x19 | uVar40 << 7;
      uVar51 = uVar51 >> 0x19 | uVar51 << 7;
      uVar35 = uVar33 + uVar35;
      uVar37 = uVar56 + uVar37;
      uVar42 = uVar35 ^ uVar42;
      uVar23 = uVar40 + uVar23;
      uVar49 = uVar49 + uVar51;
      uVar66 = uVar66 ^ uVar37;
      uVar55 = uVar23 ^ uVar55;
      uVar7 = uVar66 >> 0x10 | uVar66 << 0x10;
      uVar47 = uVar49 ^ uVar47;
      uVar8 = uVar42 >> 0x10 | uVar42 << 0x10;
      uVar66 = uVar55 >> 0x10 | uVar55 << 0x10;
      uVar55 = uVar47 >> 0x10 | uVar47 << 0x10;
      uVar50 = uVar7 + uVar50;
      uVar24 = uVar8 + uVar24;
      uVar27 = uVar66 + uVar27;
      uVar56 = uVar50 ^ uVar56;
      uVar33 = uVar24 ^ uVar33;
      uVar40 = uVar27 ^ uVar40;
      uVar25 = uVar55 + uVar25;
      uVar51 = uVar25 ^ uVar51;
      uVar47 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
      uVar9 = uVar40 >> 0x14 | uVar40 << 0xc;
      uVar10 = uVar51 >> 0x14 | uVar51 << 0xc;
      uVar37 = uVar47 + uVar37;
      uVar35 = uVar33 + uVar35;
      uVar23 = uVar9 + uVar23;
      uVar49 = uVar10 + uVar49;
      uVar7 = uVar37 ^ uVar7;
      uVar8 = uVar35 ^ uVar8;
      uVar66 = uVar23 ^ uVar66;
      uVar55 = uVar49 ^ uVar55;
      uVar40 = uVar7 >> 0x18 | uVar7 << 8;
      uVar42 = uVar8 >> 0x18 | uVar8 << 8;
      uVar56 = uVar66 >> 0x18 | uVar66 << 8;
      uVar51 = uVar55 >> 0x18 | uVar55 << 8;
      uVar50 = uVar40 + uVar50;
      uVar24 = uVar42 + uVar24;
      uVar27 = uVar56 + uVar27;
      uVar25 = uVar51 + uVar25;
      uVar47 = uVar50 ^ uVar47;
      uVar33 = uVar24 ^ uVar33;
      uVar9 = uVar27 ^ uVar9;
      uVar10 = uVar25 ^ uVar10;
      uVar66 = uVar47 >> 0x19 | uVar47 << 7;
      uVar55 = uVar33 >> 0x19 | uVar33 << 7;
      uVar47 = uVar9 >> 0x19 | uVar9 << 7;
      uVar33 = uVar10 >> 0x19 | uVar10 << 7;
    } while (iVar26 != 0);
    iVar26 = uVar35 + 0x3320646e;
    iVar52 = uVar66 + 0x4bee3988;
    iVar1 = uVar25 + 0x7b03ee4a;
    iVar2 = uVar56 + 0x99fccac;
    iVar3 = uVar49 + 0x6b206574;
    iVar4 = uVar47 + 0x93ad20e9;
    iVar5 = uVar24 + 0xf4dac623;
    uStack_d8 = CONCAT17((char)((uint)iVar3 >> 0x18),
                         CONCAT16((char)((uint)iVar3 >> 0x10),
                                  CONCAT15((char)((uint)iVar3 >> 8),
                                           CONCAT14((char)iVar3,uVar23 + 0x79622d32)))) ^
                0x2c3bdf59093043fe;
    local_e0 = CONCAT17((char)((uint)iVar26 >> 0x18),
                        CONCAT16((char)((uint)iVar26 >> 0x10),
                                 CONCAT15((char)((uint)iVar26 >> 8),
                                          CONCAT14((char)iVar26,uVar37 + 0x61707865)))) ^
               0x91b9461046fc7ad9;
    uStack_c8 = CONCAT17((char)((uint)iVar4 >> 0x18),
                         CONCAT16((char)((uint)iVar4 >> 0x10),
                                  CONCAT15((char)((uint)iVar4 >> 8),
                                           CONCAT14((char)iVar4,uVar55 + 0x1238e50e)))) ^
                0xa3a0cdfffcf5e2ea;
    uStack_d0 = CONCAT17((char)((uint)iVar52 >> 0x18),
                         CONCAT16((char)((uint)iVar52 >> 0x10),
                                  CONCAT15((char)((uint)iVar52 >> 8),
                                           CONCAT14((char)iVar52,uVar33 + 0xbbe22926)))) ^
                0x55ab1ffa7eaa3415;
    uStack_b8 = CONCAT17((char)((uint)iVar5 >> 0x18),
                         CONCAT16((char)((uint)iVar5 >> 0x10),
                                  CONCAT15((char)((uint)iVar5 >> 8),
                                           CONCAT14((char)iVar5,uVar50 + 0x754a8186)))) ^
                0xb5a73f8b6c280ca4;
    local_c0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                        CONCAT16((char)((uint)iVar1 >> 0x10),
                                 CONCAT15((char)((uint)iVar1 >> 8),
                                          CONCAT14((char)iVar1,uVar27 + 0xc25665ba)))) ^
               0x9e621caeb890379f;
    uStack_a8 = CONCAT17((char)(uVar7 >> 0x10),
                         CONCAT16((char)(uVar7 >> 8),
                                  CONCAT15((char)uVar7,
                                           CONCAT14((char)(uVar7 >> 0x18),uVar51 + 0x635d907c)))) ^
                0x86b6e43ca4c81b98;
    uStack_b0 = CONCAT17((char)((uint)iVar2 >> 0x18),
                         CONCAT16((char)((uint)iVar2 >> 0x10),
                                  CONCAT15((char)((uint)iVar2 >> 8),
                                           CONCAT14((char)iVar2,
                                                    CONCAT13((char)(uVar8 >> 0x10),
                                                             CONCAT12((char)(uVar8 >> 8),
                                                                      CONCAT11((char)uVar8,
                                                                               (char)(uVar8 >> 0x18)
                                                                              ))))))) ^
                0xc77ae6c2efb2ac5b;
    sVar28 = strlen((char *)&local_e0);
                    /* try { // try from 00658da8 to 00658db7 has its CatchHandler @ 0065cc74 */
    puVar29 = (ulong *)FUN_0081bf60(local_8a8,0,&local_e0,sVar28);
    local_7b0 = (void *)puVar29[2];
    uStack_7b8 = puVar29[1];
    local_7c0 = *puVar29;
    puVar29[1] = 0;
    puVar29[2] = 0;
    *puVar29 = 0;
                    /* try { // try from 00658dd0 to 00658de3 has its CatchHandler @ 0065cc64 */
    puVar29 = (ulong *)FUN_0081c200(&local_7c0,&DAT_001515b9,2);
    local_380 = (void *)puVar29[2];
    uStack_388 = puVar29[1];
    local_390 = *puVar29;
    puVar29[1] = 0;
    puVar29[2] = 0;
    *puVar29 = 0;
                    /* try { // try from 00658e08 to 00658e17 has its CatchHandler @ 0065cc24 */
    FUN_0081d2f4(&local_478,local_4e0[0]);
    if ((local_478 & 1) == 0) {
      uVar65 = (ulong)((byte)local_478 >> 1);
      pvVar62 = (void *)((long)&local_478 + 1);
    }
    else {
      uVar65 = local_470;
      pvVar62 = pvStack_468;
    }
                    /* try { // try from 00658e34 to 00658e3b has its CatchHandler @ 0065cbfc */
    puVar29 = (ulong *)FUN_0081c200(&local_390,pvVar62,uVar65);
    local_4f0 = (void *)puVar29[2];
    uStack_4f8 = puVar29[1];
    local_500 = *puVar29;
    puVar29[1] = 0;
    puVar29[2] = 0;
    *puVar29 = 0;
                    /* try { // try from 00658e68 to 00658e7b has its CatchHandler @ 0065cbb0 */
    FUN_005231d8(uVar43,2,&local_500,*(undefined4 *)(param_1 + 4),param_2);
    if ((local_500 & 1) != 0) {
      free(local_4f0);
    }
    if ((local_478 & 1) != 0) {
      free(pvStack_468);
    }
    if ((local_390 & 1) != 0) {
      free(local_380);
    }
    if ((local_7c0 & 1) != 0) {
      free(local_7b0);
    }
    if (((byte)local_8a8[0] & 1) != 0) {
      free(pvStack_898);
    }
    uVar50 = 0;
    uVar25 = 1;
    uVar27 = 0xf8146c5c;
    uVar24 = 0x4c32721b;
    iVar26 = 10;
    uStack_e4 = 0;
    do {
      uVar50 = uVar50 ^ uVar57 + uVar36;
      uVar24 = uVar24 ^ uVar69 + uVar32;
      uVar27 = uVar27 ^ uVar68 + uVar34;
      uVar37 = uVar50 >> 0x10 | uVar50 << 0x10;
      uVar25 = uVar25 ^ uVar63 + uVar58;
      uVar35 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar23 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar61 = uVar37 + uVar61;
      iVar26 = iVar26 + -1;
      uVar31 = uVar35 + uVar31;
      uVar67 = uVar23 + uVar67;
      uVar50 = uVar61 ^ uVar36;
      uVar70 = uVar25 + uVar70;
      uVar24 = uVar31 ^ uVar32;
      uVar27 = uVar67 ^ uVar34;
      uVar49 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar50 = uVar70 ^ uVar58;
      uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar57 = uVar49 + uVar57 + uVar36;
      uVar69 = uVar24 + uVar69 + uVar32;
      uVar68 = uVar27 + uVar68 + uVar34;
      uVar63 = uVar50 + uVar63 + uVar58;
      uVar37 = uVar57 ^ uVar37;
      uVar35 = uVar69 ^ uVar35;
      uVar23 = uVar68 ^ uVar23;
      uVar34 = uVar37 >> 0x18 | uVar37 << 8;
      uVar25 = uVar63 ^ uVar25;
      uVar58 = uVar35 >> 0x18 | uVar35 << 8;
      uVar36 = uVar23 >> 0x18 | uVar23 << 8;
      uVar32 = uVar25 >> 0x18 | uVar25 << 8;
      uVar61 = uVar34 + uVar61;
      uVar31 = uVar58 + uVar31;
      uVar67 = uVar36 + uVar67;
      uVar49 = uVar61 ^ uVar49;
      uVar70 = uVar32 + uVar70;
      uVar24 = uVar31 ^ uVar24;
      uVar27 = uVar67 ^ uVar27;
      uVar50 = uVar70 ^ uVar50;
      uVar24 = uVar24 >> 0x19 | uVar24 << 7;
      uVar27 = uVar27 >> 0x19 | uVar27 << 7;
      uVar50 = uVar50 >> 0x19 | uVar50 << 7;
      uVar25 = uVar49 >> 0x19 | uVar49 << 7;
      uVar57 = uVar24 + uVar57;
      uVar69 = uVar27 + uVar69;
      uVar68 = uVar50 + uVar68;
      uVar63 = uVar63 + uVar25;
      uVar32 = uVar32 ^ uVar57;
      uVar34 = uVar69 ^ uVar34;
      uVar58 = uVar68 ^ uVar58;
      uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
      uVar36 = uVar63 ^ uVar36;
      uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
      uVar58 = uVar58 >> 0x10 | uVar58 << 0x10;
      uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
      uVar67 = uVar32 + uVar67;
      uVar70 = uVar34 + uVar70;
      uVar61 = uVar58 + uVar61;
      uVar24 = uVar67 ^ uVar24;
      uVar27 = uVar70 ^ uVar27;
      uVar50 = uVar61 ^ uVar50;
      uVar31 = uVar36 + uVar31;
      uVar37 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar25 = uVar31 ^ uVar25;
      uVar35 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar23 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar49 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar57 = uVar37 + uVar57;
      uVar69 = uVar35 + uVar69;
      uVar68 = uVar23 + uVar68;
      uVar63 = uVar49 + uVar63;
      uVar32 = uVar57 ^ uVar32;
      uVar34 = uVar69 ^ uVar34;
      uVar58 = uVar68 ^ uVar58;
      uVar25 = uVar32 >> 0x18 | uVar32 << 8;
      uVar36 = uVar63 ^ uVar36;
      uVar50 = uVar34 >> 0x18 | uVar34 << 8;
      uVar24 = uVar58 >> 0x18 | uVar58 << 8;
      uVar27 = uVar36 >> 0x18 | uVar36 << 8;
      uVar67 = uVar25 + uVar67;
      uVar70 = uVar50 + uVar70;
      uVar61 = uVar24 + uVar61;
      uVar37 = uVar67 ^ uVar37;
      uVar31 = uVar27 + uVar31;
      uVar35 = uVar70 ^ uVar35;
      uVar23 = uVar61 ^ uVar23;
      uVar32 = uVar37 >> 0x19 | uVar37 << 7;
      uVar49 = uVar31 ^ uVar49;
      uVar34 = uVar35 >> 0x19 | uVar35 << 7;
      uVar58 = uVar23 >> 0x19 | uVar23 << 7;
      uVar36 = uVar49 >> 0x19 | uVar49 << 7;
    } while (iVar26 != 0);
    iVar26 = uVar69 + 0x3320646e;
    iVar52 = uVar32 + 0x4bee3988;
    iVar1 = uVar67 + 0x754a8186;
    uVar72 = (undefined1)iVar1;
    uVar73 = (undefined1)((uint)iVar1 >> 8);
    uVar74 = (undefined1)((uint)iVar1 >> 0x10);
    uVar75 = (undefined1)((uint)iVar1 >> 0x18);
    auVar17[4] = uVar72;
    auVar17._0_4_ = iVar1;
    auVar17[5] = uVar73;
    auVar17[6] = uVar74;
    auVar17[7] = uVar75;
    auVar17[8] = uVar72;
    auVar17[9] = uVar73;
    auVar17[10] = uVar74;
    auVar17[0xb] = uVar75;
    auVar17[0xc] = uVar72;
    auVar17[0xd] = uVar73;
    auVar17[0xe] = uVar74;
    auVar17[0xf] = uVar75;
    auVar79 = NEON_ushl(auVar17,ZEXT816(0xffffffe8fffffff0),4);
    iVar2 = uVar34 + 0x1238e50e;
    iVar3 = uVar58 + 0x93ad20e9;
    iVar4 = uVar63 + 0x6b206574;
    iVar5 = uVar31 + 0x7b03ee4a;
    bStack_f8 = (byte)iVar2 ^ 0x38;
    bStack_f7 = (byte)((uint)iVar2 >> 8) ^ 0x40;
    bStack_f6 = (byte)((uint)iVar2 >> 0x10) ^ 9;
    bStack_f5 = (byte)((uint)iVar2 >> 0x18) ^ 0xbe;
    bStack_f4 = (byte)iVar3 ^ 0x9a;
    local_f3 = (byte)((uint)iVar3 >> 8) ^ 0x3c;
    bStack_f2 = (byte)((uint)iVar3 >> 0x10) ^ 0xee;
    bStack_f1 = (byte)((uint)iVar3 >> 0x18) ^ 0x77;
    uVar20 = CONCAT14((char)iVar5,uVar61 + 0xc25665ba);
    uStack_f0 = uVar20 ^ 0xab42ab1d23;
    uStack_eb = (uint3)(CONCAT17((char)((uint)iVar5 >> 0x18),
                                 CONCAT16((char)((uint)iVar5 >> 0x10),
                                          CONCAT15((char)((uint)iVar5 >> 8),uVar20))) >> 0x28) ^
                0x70a5d;
    uStack_108 = CONCAT17((char)((uint)iVar4 >> 0x18),
                          CONCAT16((char)((uint)iVar4 >> 0x10),
                                   CONCAT15((char)((uint)iVar4 >> 8),
                                            CONCAT14((char)iVar4,uVar68 + 0x79622d32)))) ^
                 0x4c123edc8a1f7c14;
    local_110 = CONCAT17((char)((uint)iVar26 >> 0x18),
                         CONCAT16((char)((uint)iVar26 >> 0x10),
                                  CONCAT15((char)((uint)iVar26 >> 8),
                                           CONCAT14((char)iVar26,uVar57 + 0x61707865)))) ^
                0xa0aa658fa03ea283;
    uStack_100 = CONCAT17((char)((uint)iVar52 >> 0x18),
                          CONCAT16((char)((uint)iVar52 >> 0x10),
                                   CONCAT15((char)((uint)iVar52 >> 8),
                                            CONCAT14((char)iVar52,uVar36 + 0xbbe22926)))) ^
                 0x15ab7bb1b37924c9;
    uStack_e8 = CONCAT13(auVar79[4],CONCAT12(auVar79[0],(short)iVar1)) ^ 0xfcb1b801;
    sVar28 = strlen((char *)&local_110);
    if (0xfffffffffffffff7 < sVar28) {
LAB_0065c9c4:
      if (*(long *)(lVar12 + 0x28) != local_98) goto LAB_0065ccac;
      FUN_001f3b50(&local_390);
LAB_0065c9e0:
      if (*(long *)(lVar12 + 0x28) != local_98) goto LAB_0065ccac;
      FUN_001f3b50(&local_aa8);
LAB_0065c9fc:
      if (*(long *)(lVar12 + 0x28) != local_98) goto LAB_0065ccac;
      FUN_001f3b50(&local_570);
      goto LAB_0065ca18;
    }
    if (sVar28 < 0x17) {
      pvVar62 = (void *)((ulong)&local_390 | 1);
      local_390 = CONCAT71(local_390._1_7_,(char)((int)sVar28 << 1));
      if (sVar28 != 0) goto LAB_0065ba8c;
    }
    else {
      uVar65 = 0x19;
      if ((sVar28 | 7) != 0x17) {
        uVar65 = (sVar28 | 7) + 1;
      }
      pvVar62 = (void *)FUN_00860984(uVar65);
      local_390 = uVar65 | 1;
      uStack_388 = sVar28;
      local_380 = pvVar62;
LAB_0065ba8c:
      memcpy(pvVar62,&local_110,sVar28);
    }
    *(undefined1 *)((long)pvVar62 + sVar28) = 0;
                    /* try { // try from 0065baa0 to 0065baab has its CatchHandler @ 0065cb98 */
    FUN_005dafcc(param_5,&local_390);
    if ((local_390 & 1) != 0) {
      free(local_380);
    }
  }
  if (*(long *)(lVar12 + 0x28) == local_98) {
    return;
  }
LAB_0065ccac:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_00659974:
  local_b88 = local_b88 & 0xffffffffffff0000;
  FUN_0065ccb0(param_1,param_4,param_5,uVar65,0,local_b88,1,0,0);
LAB_006599a0:
  uVar65 = FUN_006d57c8(param_1,&local_51c,local_4e0[0],param_4,param_5,param_6);
  if (((uVar65 & 1) != 0) ||
     (uVar65 = FUN_006dbd84(param_1,&local_51c,local_4e0[0],param_4,param_5,param_6),
     (uVar65 & 1) != 0)) {
LAB_00659238:
    FUN_0065eaa0(&local_558,lVar64);
    goto LAB_00659244;
  }
  uVar65 = FUN_006848d8(param_1,&local_51c,local_4e0[0],param_4,param_5);
  if ((uVar65 & 1) != 0) goto LAB_00659244;
  if ((((ulong)local_51c < (ulong)((long)(param_1[0x16] - param_1[0x15]) >> 2)) &&
      (uVar24 = *(uint *)(param_1[0x15] + (ulong)local_51c * 4), uVar24 != 0xffffffff)) &&
     (lVar59 = param_1[0x12], lVar59 != 0)) {
    uVar65 = FUN_0067f2c0(param_1,&local_51c,local_4e0[0],param_4,param_5);
    if ((uVar65 & 1) != 0) goto LAB_00659244;
    puVar60 = (uint *)(lVar59 + (ulong)uVar24 * 0x18);
    if (puVar60[2] - 0x1b < 6) {
      uVar24 = puVar60[3] >> 8;
      if (((uint)(byte)puVar60[4] == (uVar24 & 0xff)) &&
         (4 < *(int *)(*param_4 + ((ulong)(puVar60[3] >> 8) & 0xff) * 0xe8) - 1U)) {
        local_598 = 0;
        local_5a0 = 0;
        local_590 = (void *)0x0;
                    /* try { // try from 00659a9c to 00659aaf has its CatchHandler @ 0065cb2c */
        FUN_005db858(param_1,uVar24,param_4,param_5,*puVar60,&local_5a0);
        if ((local_5a0 & 1) != 0) {
          free(local_590);
        }
      }
    }
    uVar65 = FUN_007e21dc(puVar60[2]);
    if ((uVar65 & 1) != 0) {
      FUN_005de210(param_1,puVar60,param_4,param_5);
    }
    uVar65 = FUN_007e21dc(puVar60[2]);
    if ((uVar65 & 1) != 0) {
      local_bb0 = local_bb0 & 0xffffffffffff0000;
      FUN_0065ccb0(param_1,param_4,param_5,local_51c,0,local_bb0,0,0,0);
    }
    uVar65 = FUN_006e65a0(param_1,&local_51c,local_4e0[0],param_4,param_5);
    if (((uVar65 & 1) != 0) ||
       (uVar65 = FUN_00760e84(param_1,&local_51c,local_4e0[0],param_4,param_5), (uVar65 & 1) != 0))
    {
      goto LAB_00659244;
    }
    uVar65 = FUN_00774450(param_1,&local_51c,local_4e0[0],param_4,param_5);
    if ((uVar65 & 1) != 0) goto LAB_00659244;
    uVar65 = FUN_007e21dc(puVar60[2]);
    if (((uVar65 & 1) != 0) ||
       ((puVar60[2] - 0x17 < 0x36 &&
        ((1L << ((ulong)(puVar60[2] - 0x17) & 0x3f) & 0x20105200000003U) != 0)))) {
      local_bb8 = local_bb8 & 0xffffffffffff0000;
      FUN_0065ccb0(param_1,param_4,param_5,local_51c,0,local_bb8,1,0,0);
    }
    uVar65 = FUN_006cac60(param_1,&local_51c,local_4e0[0],param_4,param_5,param_6);
    if ((((uVar65 & 1) != 0) ||
        (uVar65 = FUN_006ce7b0(param_1,&local_51c,local_4e0[0],param_4,param_5,param_6),
        (uVar65 & 1) != 0)) ||
       ((uVar65 = FUN_007e21dc(puVar60[2]), (uVar65 & 1) != 0 &&
        ((((uVar65 = FUN_006d2f58(param_1,&local_51c,local_4e0[0],param_4,param_5,param_6),
           (uVar65 & 1) != 0 ||
           (uVar65 = FUN_0068e584(param_1,&local_51c,local_4e0[0],param_4,param_5,param_6),
           (uVar65 & 1) != 0)) ||
          (uVar65 = FUN_00692f24(param_1,&local_51c,local_4e0[0],param_4,param_5,param_6),
          (uVar65 & 1) != 0)) ||
         (uVar65 = FUN_006a076c(param_1,&local_51c,local_4e0[0],param_4,param_5,param_6),
         (uVar65 & 1) != 0)))))) goto LAB_00659238;
    if ((puVar60[2] == 3) && ((puVar60[3] & 0xff000000) != 0)) {
      uVar24 = FUN_005780d4(puVar60[3],*puVar60);
      if (((int)*puVar60 < (int)uVar24) && ((int)uVar24 <= (int)local_4e0[0])) {
        if (uVar24 != local_4e0[0]) {
          if ((((ulong)((long)(param_1[0x16] - param_1[0x15]) >> 2) <= (ulong)uVar24) ||
              (*(int *)(param_1[0x15] + (ulong)uVar24 * 4) == -1)) || (param_1[0x12] == 0))
          goto LAB_0065acec;
        }
        uVar42 = puVar60[3];
        uVar63 = 0;
        uVar68 = 0x3320646e;
        uVar40 = 6;
        uVar51 = 0x83f30a60;
        uVar56 = 0xd098da2f;
        iVar26 = 10;
        uVar23 = 0x61707865;
        uVar49 = 0x3320646e;
        uVar57 = 0x79622d32;
        uVar69 = 0x6b206574;
        local_47c = 0;
        uVar25 = uVar70;
        uVar35 = uVar31;
        uVar37 = uVar61;
        uVar47 = uVar58;
        uVar55 = uVar32;
        uVar66 = uVar34;
        uVar27 = uVar67;
        uVar33 = uVar36;
        do {
          uVar63 = uVar63 ^ uVar23 + uVar33;
          uVar51 = uVar51 ^ uVar57 + uVar66;
          uVar56 = uVar56 ^ uVar49 + uVar55;
          uVar7 = uVar63 >> 0x10 | uVar63 << 0x10;
          uVar40 = uVar40 ^ uVar69 + uVar47;
          uVar9 = uVar51 >> 0x10 | uVar51 << 0x10;
          uVar8 = uVar56 >> 0x10 | uVar56 << 0x10;
          uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
          uVar37 = uVar7 + uVar37;
          iVar26 = iVar26 + -1;
          uVar27 = uVar9 + uVar27;
          uVar35 = uVar8 + uVar35;
          uVar63 = uVar37 ^ uVar33;
          uVar51 = uVar27 ^ uVar66;
          uVar25 = uVar40 + uVar25;
          uVar56 = uVar35 ^ uVar55;
          uVar10 = uVar63 >> 0x14 | uVar63 << 0xc;
          uVar63 = uVar25 ^ uVar47;
          uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
          uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
          uVar63 = uVar63 >> 0x14 | uVar63 << 0xc;
          uVar23 = uVar10 + uVar23 + uVar33;
          uVar49 = uVar56 + uVar49 + uVar55;
          uVar57 = uVar51 + uVar57 + uVar66;
          uVar69 = uVar63 + uVar69 + uVar47;
          uVar7 = uVar23 ^ uVar7;
          uVar8 = uVar49 ^ uVar8;
          uVar9 = uVar57 ^ uVar9;
          uVar66 = uVar7 >> 0x18 | uVar7 << 8;
          uVar40 = uVar69 ^ uVar40;
          uVar55 = uVar8 >> 0x18 | uVar8 << 8;
          uVar47 = uVar9 >> 0x18 | uVar9 << 8;
          uVar40 = uVar40 >> 0x18 | uVar40 << 8;
          uVar37 = uVar66 + uVar37;
          uVar35 = uVar55 + uVar35;
          uVar27 = uVar47 + uVar27;
          uVar10 = uVar37 ^ uVar10;
          uVar25 = uVar40 + uVar25;
          uVar56 = uVar35 ^ uVar56;
          uVar51 = uVar27 ^ uVar51;
          uVar63 = uVar25 ^ uVar63;
          uVar56 = uVar56 >> 0x19 | uVar56 << 7;
          uVar51 = uVar51 >> 0x19 | uVar51 << 7;
          uVar63 = uVar63 >> 0x19 | uVar63 << 7;
          uVar33 = uVar10 >> 0x19 | uVar10 << 7;
          uVar23 = uVar56 + uVar23;
          uVar49 = uVar51 + uVar49;
          uVar57 = uVar63 + uVar57;
          uVar69 = uVar69 + uVar33;
          uVar40 = uVar40 ^ uVar23;
          uVar66 = uVar49 ^ uVar66;
          uVar55 = uVar57 ^ uVar55;
          uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
          uVar47 = uVar69 ^ uVar47;
          uVar66 = uVar66 >> 0x10 | uVar66 << 0x10;
          uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
          uVar47 = uVar47 >> 0x10 | uVar47 << 0x10;
          uVar27 = uVar40 + uVar27;
          uVar25 = uVar66 + uVar25;
          uVar37 = uVar55 + uVar37;
          uVar56 = uVar27 ^ uVar56;
          uVar51 = uVar25 ^ uVar51;
          uVar63 = uVar37 ^ uVar63;
          uVar35 = uVar47 + uVar35;
          uVar7 = uVar56 >> 0x14 | uVar56 << 0xc;
          uVar8 = uVar51 >> 0x14 | uVar51 << 0xc;
          uVar33 = uVar35 ^ uVar33;
          uVar9 = uVar63 >> 0x14 | uVar63 << 0xc;
          uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
          uVar23 = uVar7 + uVar23;
          uVar49 = uVar8 + uVar49;
          uVar57 = uVar9 + uVar57;
          uVar69 = uVar33 + uVar69;
          uVar40 = uVar23 ^ uVar40;
          uVar66 = uVar49 ^ uVar66;
          uVar55 = uVar57 ^ uVar55;
          uVar40 = uVar40 >> 0x18 | uVar40 << 8;
          uVar47 = uVar69 ^ uVar47;
          uVar63 = uVar66 >> 0x18 | uVar66 << 8;
          uVar56 = uVar55 >> 0x18 | uVar55 << 8;
          uVar51 = uVar47 >> 0x18 | uVar47 << 8;
          uVar27 = uVar40 + uVar27;
          uVar25 = uVar63 + uVar25;
          uVar37 = uVar56 + uVar37;
          uVar7 = uVar27 ^ uVar7;
          uVar8 = uVar25 ^ uVar8;
          uVar35 = uVar51 + uVar35;
          uVar9 = uVar37 ^ uVar9;
          uVar66 = uVar8 >> 0x19 | uVar8 << 7;
          uVar33 = uVar35 ^ uVar33;
          uVar55 = uVar7 >> 0x19 | uVar7 << 7;
          uVar47 = uVar9 >> 0x19 | uVar9 << 7;
          uVar33 = uVar33 >> 0x19 | uVar33 << 7;
        } while (iVar26 != 0);
        iVar26 = uVar23 + 0x61707865;
        uVar72 = (undefined1)iVar26;
        uVar73 = (undefined1)((uint)iVar26 >> 8);
        uVar74 = (undefined1)((uint)iVar26 >> 0x10);
        uVar75 = (undefined1)((uint)iVar26 >> 0x18);
        auVar79[4] = uVar72;
        auVar79._0_4_ = iVar26;
        auVar79[5] = uVar73;
        auVar79[6] = uVar74;
        auVar79[7] = uVar75;
        auVar79[8] = uVar72;
        auVar79[9] = uVar73;
        auVar79[10] = uVar74;
        auVar79[0xb] = uVar75;
        auVar79[0xc] = uVar72;
        auVar79[0xd] = uVar73;
        auVar79[0xe] = uVar74;
        auVar79[0xf] = uVar75;
        auVar79 = NEON_ushl(auVar79,ZEXT816(0xffffffe8fffffff0),4);
        uVar63 = 0;
        uVar40 = 7;
        uVar56 = 0xa73b7892;
        uVar51 = 0x45ae03e9;
        iVar52 = 10;
        uVar23 = 0x61707865;
        uVar49 = 0x3320646e;
        uVar57 = 0x79622d32;
        uVar69 = 0x6b206574;
        local_480 = CONCAT13(auVar79[4],CONCAT12(auVar79[0],(short)iVar26)) ^ 0x4048dfae;
        uVar37 = uVar61;
        uVar55 = uVar32;
        uVar66 = uVar34;
        uVar27 = uVar67;
        uVar25 = uVar70;
        uVar33 = uVar36;
        uVar35 = uVar31;
        uVar47 = uVar58;
        do {
          uVar63 = uVar63 ^ uVar23 + uVar33;
          uVar51 = uVar51 ^ uVar49 + uVar55;
          uVar56 = uVar56 ^ uVar57 + uVar66;
          uVar7 = uVar63 >> 0x10 | uVar63 << 0x10;
          uVar40 = uVar40 ^ uVar69 + uVar47;
          uVar8 = uVar51 >> 0x10 | uVar51 << 0x10;
          uVar9 = uVar56 >> 0x10 | uVar56 << 0x10;
          uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
          uVar37 = uVar7 + uVar37;
          iVar52 = iVar52 + -1;
          uVar35 = uVar8 + uVar35;
          uVar27 = uVar9 + uVar27;
          uVar63 = uVar37 ^ uVar33;
          uVar51 = uVar35 ^ uVar55;
          uVar56 = uVar27 ^ uVar66;
          uVar25 = uVar40 + uVar25;
          uVar10 = uVar63 >> 0x14 | uVar63 << 0xc;
          uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
          uVar63 = uVar25 ^ uVar47;
          uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
          uVar63 = uVar63 >> 0x14 | uVar63 << 0xc;
          uVar23 = uVar10 + uVar23 + uVar33;
          uVar49 = uVar51 + uVar49 + uVar55;
          uVar57 = uVar56 + uVar57 + uVar66;
          uVar69 = uVar63 + uVar69 + uVar47;
          uVar7 = uVar23 ^ uVar7;
          uVar8 = uVar49 ^ uVar8;
          uVar9 = uVar57 ^ uVar9;
          uVar66 = uVar7 >> 0x18 | uVar7 << 8;
          uVar40 = uVar69 ^ uVar40;
          uVar55 = uVar8 >> 0x18 | uVar8 << 8;
          uVar47 = uVar9 >> 0x18 | uVar9 << 8;
          uVar40 = uVar40 >> 0x18 | uVar40 << 8;
          uVar37 = uVar66 + uVar37;
          uVar35 = uVar55 + uVar35;
          uVar27 = uVar47 + uVar27;
          uVar10 = uVar37 ^ uVar10;
          uVar51 = uVar35 ^ uVar51;
          uVar56 = uVar27 ^ uVar56;
          uVar25 = uVar40 + uVar25;
          uVar51 = uVar51 >> 0x19 | uVar51 << 7;
          uVar56 = uVar56 >> 0x19 | uVar56 << 7;
          uVar63 = uVar25 ^ uVar63;
          uVar33 = uVar10 >> 0x19 | uVar10 << 7;
          uVar63 = uVar63 >> 0x19 | uVar63 << 7;
          uVar23 = uVar51 + uVar23;
          uVar49 = uVar56 + uVar49;
          uVar57 = uVar63 + uVar57;
          uVar69 = uVar69 + uVar33;
          uVar40 = uVar40 ^ uVar23;
          uVar66 = uVar49 ^ uVar66;
          uVar55 = uVar57 ^ uVar55;
          uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
          uVar47 = uVar69 ^ uVar47;
          uVar66 = uVar66 >> 0x10 | uVar66 << 0x10;
          uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
          uVar47 = uVar47 >> 0x10 | uVar47 << 0x10;
          uVar27 = uVar40 + uVar27;
          uVar25 = uVar66 + uVar25;
          uVar37 = uVar55 + uVar37;
          uVar51 = uVar27 ^ uVar51;
          uVar56 = uVar25 ^ uVar56;
          uVar35 = uVar47 + uVar35;
          uVar63 = uVar37 ^ uVar63;
          uVar7 = uVar51 >> 0x14 | uVar51 << 0xc;
          uVar8 = uVar56 >> 0x14 | uVar56 << 0xc;
          uVar33 = uVar35 ^ uVar33;
          uVar9 = uVar63 >> 0x14 | uVar63 << 0xc;
          uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
          uVar23 = uVar7 + uVar23;
          uVar49 = uVar8 + uVar49;
          uVar57 = uVar9 + uVar57;
          uVar69 = uVar33 + uVar69;
          uVar40 = uVar23 ^ uVar40;
          uVar66 = uVar49 ^ uVar66;
          uVar55 = uVar57 ^ uVar55;
          uVar40 = uVar40 >> 0x18 | uVar40 << 8;
          uVar47 = uVar69 ^ uVar47;
          uVar63 = uVar66 >> 0x18 | uVar66 << 8;
          uVar51 = uVar55 >> 0x18 | uVar55 << 8;
          uVar56 = uVar47 >> 0x18 | uVar47 << 8;
          uVar27 = uVar40 + uVar27;
          uVar25 = uVar63 + uVar25;
          uVar37 = uVar51 + uVar37;
          uVar7 = uVar27 ^ uVar7;
          uVar8 = uVar25 ^ uVar8;
          uVar35 = uVar56 + uVar35;
          uVar9 = uVar37 ^ uVar9;
          uVar66 = uVar8 >> 0x19 | uVar8 << 7;
          uVar33 = uVar35 ^ uVar33;
          uVar55 = uVar7 >> 0x19 | uVar7 << 7;
          uVar47 = uVar9 >> 0x19 | uVar9 << 7;
          uVar33 = uVar33 >> 0x19 | uVar33 << 7;
        } while (iVar52 != 0);
        iVar26 = uVar23 + 0x61707865;
        uVar72 = (undefined1)iVar26;
        uVar73 = (undefined1)((uint)iVar26 >> 8);
        uVar74 = (undefined1)((uint)iVar26 >> 0x10);
        uVar75 = (undefined1)((uint)iVar26 >> 0x18);
        auVar15[4] = uVar72;
        auVar15._0_4_ = iVar26;
        auVar15[5] = uVar73;
        auVar15[6] = uVar74;
        auVar15[7] = uVar75;
        auVar15[8] = uVar72;
        auVar15[9] = uVar73;
        auVar15[10] = uVar74;
        auVar15[0xb] = uVar75;
        auVar15[0xc] = uVar72;
        auVar15[0xd] = uVar73;
        auVar15[0xe] = uVar74;
        auVar15[0xf] = uVar75;
        auVar79 = NEON_ushl(auVar15,ZEXT816(0xffffffe8fffffff0),4);
        local_48c = (ushort)(byte)((char)uVar49 + 0x6eU ^ 0x46);
        puVar46 = &local_490;
        if ((uVar42 & 0xff0000) != 0) {
          puVar46 = &local_480;
        }
        local_490 = CONCAT13(auVar79[4],CONCAT12(auVar79[0],(short)iVar26)) ^ 0x4271c8e4;
        FUN_0029a058(&local_6a0,puVar46);
        uVar69 = 0;
        uVar56 = 8;
        uVar63 = 0x656f55c3;
        uVar51 = 0x9126b7ef;
        iVar26 = 10;
        uVar49 = 0x61707865;
        uVar57 = 0x6b206574;
        uVar23 = 0x79622d32;
        local_49c = 0;
        uVar35 = uVar31;
        uVar37 = uVar61;
        uVar66 = uVar32;
        uVar47 = uVar36;
        uVar40 = uVar34;
        uVar27 = uVar67;
        uVar25 = uVar70;
        uVar55 = uVar58;
        do {
          uVar69 = uVar69 ^ uVar49 + uVar47;
          uVar63 = uVar63 ^ uVar23 + uVar40;
          uVar51 = uVar51 ^ uVar68 + uVar66;
          uVar8 = uVar69 >> 0x10 | uVar69 << 0x10;
          uVar56 = uVar56 ^ uVar57 + uVar55;
          uVar33 = uVar63 >> 0x10 | uVar63 << 0x10;
          uVar7 = uVar51 >> 0x10 | uVar51 << 0x10;
          uVar56 = uVar56 >> 0x10 | uVar56 << 0x10;
          uVar37 = uVar8 + uVar37;
          iVar26 = iVar26 + -1;
          uVar27 = uVar33 + uVar27;
          uVar35 = uVar7 + uVar35;
          uVar69 = uVar37 ^ uVar47;
          uVar63 = uVar27 ^ uVar40;
          uVar25 = uVar56 + uVar25;
          uVar51 = uVar35 ^ uVar66;
          uVar9 = uVar69 >> 0x14 | uVar69 << 0xc;
          uVar69 = uVar25 ^ uVar55;
          uVar63 = uVar63 >> 0x14 | uVar63 << 0xc;
          uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
          uVar69 = uVar69 >> 0x14 | uVar69 << 0xc;
          uVar23 = uVar63 + uVar23 + uVar40;
          uVar49 = uVar9 + uVar49 + uVar47;
          uVar68 = uVar51 + uVar68 + uVar66;
          uVar57 = uVar69 + uVar57 + uVar55;
          uVar33 = uVar23 ^ uVar33;
          uVar7 = uVar68 ^ uVar7;
          uVar56 = uVar57 ^ uVar56;
          uVar55 = uVar33 >> 0x18 | uVar33 << 8;
          uVar8 = uVar49 ^ uVar8;
          uVar66 = uVar7 >> 0x18 | uVar7 << 8;
          uVar56 = uVar56 >> 0x18 | uVar56 << 8;
          uVar40 = uVar8 >> 0x18 | uVar8 << 8;
          uVar27 = uVar55 + uVar27;
          uVar35 = uVar66 + uVar35;
          uVar63 = uVar27 ^ uVar63;
          uVar25 = uVar56 + uVar25;
          uVar37 = uVar40 + uVar37;
          uVar51 = uVar35 ^ uVar51;
          uVar69 = uVar25 ^ uVar69;
          uVar9 = uVar37 ^ uVar9;
          uVar51 = uVar51 >> 0x19 | uVar51 << 7;
          uVar63 = uVar63 >> 0x19 | uVar63 << 7;
          uVar69 = uVar69 >> 0x19 | uVar69 << 7;
          uVar47 = uVar9 >> 0x19 | uVar9 << 7;
          uVar49 = uVar51 + uVar49;
          uVar68 = uVar63 + uVar68;
          uVar23 = uVar69 + uVar23;
          uVar57 = uVar57 + uVar47;
          uVar56 = uVar56 ^ uVar49;
          uVar40 = uVar68 ^ uVar40;
          uVar66 = uVar23 ^ uVar66;
          uVar33 = uVar56 >> 0x10 | uVar56 << 0x10;
          uVar55 = uVar57 ^ uVar55;
          uVar56 = uVar40 >> 0x10 | uVar40 << 0x10;
          uVar40 = uVar66 >> 0x10 | uVar66 << 0x10;
          uVar66 = uVar55 >> 0x10 | uVar55 << 0x10;
          uVar27 = uVar33 + uVar27;
          uVar25 = uVar56 + uVar25;
          uVar37 = uVar40 + uVar37;
          uVar51 = uVar27 ^ uVar51;
          uVar63 = uVar25 ^ uVar63;
          uVar69 = uVar37 ^ uVar69;
          uVar35 = uVar66 + uVar35;
          uVar55 = uVar63 >> 0x14 | uVar63 << 0xc;
          uVar47 = uVar35 ^ uVar47;
          uVar7 = uVar69 >> 0x14 | uVar69 << 0xc;
          uVar8 = uVar51 >> 0x14 | uVar51 << 0xc;
          uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
          uVar68 = uVar55 + uVar68;
          uVar23 = uVar7 + uVar23;
          uVar49 = uVar8 + uVar49;
          uVar57 = uVar47 + uVar57;
          uVar56 = uVar68 ^ uVar56;
          uVar40 = uVar23 ^ uVar40;
          uVar33 = uVar49 ^ uVar33;
          uVar66 = uVar57 ^ uVar66;
          uVar69 = uVar56 >> 0x18 | uVar56 << 8;
          uVar51 = uVar40 >> 0x18 | uVar40 << 8;
          uVar56 = uVar33 >> 0x18 | uVar33 << 8;
          uVar63 = uVar66 >> 0x18 | uVar66 << 8;
          uVar25 = uVar69 + uVar25;
          uVar37 = uVar51 + uVar37;
          uVar27 = uVar56 + uVar27;
          uVar55 = uVar25 ^ uVar55;
          uVar7 = uVar37 ^ uVar7;
          uVar35 = uVar63 + uVar35;
          uVar8 = uVar27 ^ uVar8;
          uVar40 = uVar55 >> 0x19 | uVar55 << 7;
          uVar47 = uVar35 ^ uVar47;
          uVar66 = uVar8 >> 0x19 | uVar8 << 7;
          uVar55 = uVar7 >> 0x19 | uVar7 << 7;
          uVar47 = uVar47 >> 0x19 | uVar47 << 7;
        } while (iVar26 != 0);
        iVar26 = uVar49 + 0x61707865;
        uVar72 = (undefined1)iVar26;
        uVar73 = (undefined1)((uint)iVar26 >> 8);
        uVar74 = (undefined1)((uint)iVar26 >> 0x10);
        uVar75 = (undefined1)((uint)iVar26 >> 0x18);
        auVar16[4] = uVar72;
        auVar16._0_4_ = iVar26;
        auVar16[5] = uVar73;
        auVar16[6] = uVar74;
        auVar16[7] = uVar75;
        auVar16[8] = uVar72;
        auVar16[9] = uVar73;
        auVar16[10] = uVar74;
        auVar16[0xb] = uVar75;
        auVar16[0xc] = uVar72;
        auVar16[0xd] = uVar73;
        auVar16[0xe] = uVar74;
        auVar16[0xf] = uVar75;
        auVar79 = NEON_ushl(auVar16,ZEXT816(0xffffffe8fffffff0),4);
        local_4a0 = CONCAT13(auVar79[4],CONCAT12(auVar79[0],(short)iVar26)) ^ 0x24cbfb5c;
                    /* try { // try from 0065a908 to 0065a913 has its CatchHandler @ 0065cb14 */
        FUN_0029a058(&local_6b8,&local_4a0);
        local_5c8 = 0xffffffff;
        local_5c0 = 0xffffffff;
        local_5bc = 0xff;
        local_650 = 100;
        local_688[0] = 2;
        uStack_640 = 0;
        local_648 = 0;
        uStack_638 = 0;
        uStack_608 = 0;
        local_610 = 0;
        uStack_5f8 = 0;
        local_600 = 0;
        uStack_5e8 = 0;
        local_5f0 = 0;
        uStack_5d8 = 0;
        local_5e0 = 0;
        local_680 = CONCAT62(uStack_69e,CONCAT11(uStack_69f,local_6a0));
        local_670 = local_690;
        uStack_668 = 0;
        uStack_678 = uStack_698;
        uStack_630 = CONCAT62(uStack_6b6,CONCAT11(uStack_6b7,local_6b8));
        local_64c = 1;
        local_618 = 0;
        local_5d0 = 0xffffffff;
        local_5c4 = 0;
        local_5b0 = 0;
        uStack_5a8 = 0;
        local_5b8 = 0;
        local_660 = 0;
        uStack_658 = 0;
        local_6a0 = 0;
        uStack_69f = 0;
        local_628 = uStack_6b0;
        pvStack_620 = local_6a8;
        local_6b8 = 0;
        uStack_6b7 = 0;
        local_64b = 1;
                    /* try { // try from 0065a9b4 to 0065a9cb has its CatchHandler @ 0065caec */
        FUN_0063263c(param_1,param_4,param_5,uVar42 >> 8,local_688,*puVar60,1);
        FUN_00526810(local_688);
        if ((local_6b8 & 1) != 0) {
          free(local_6a8);
        }
        if ((local_6a0 & 1) != 0) {
          free(local_690);
        }
        local_51c = uVar24;
      }
      else {
LAB_0065acec:
        *(undefined1 *)((long)param_1 + 0x59c) = 1;
        local_51c = local_4e0[0];
      }
      goto LAB_00659244;
    }
    if (((((char)param_6[0x12] == '\x01') && (uVar24 = puVar60[2] - 0x17, uVar24 < 0x2d)) &&
        ((1L << ((ulong)uVar24 & 0x3f) & 0x100000000003U) != 0)) &&
       (uVar24 = FUN_005780d4(puVar60[3],*puVar60), -1 < (int)uVar24)) {
      uVar27 = param_6[1];
      if (((ulong)uVar27 < (ulong)((long)(param_1[0x16] - param_1[0x15]) >> 2)) &&
         (uVar25 = *(uint *)(param_1[0x15] + (ulong)uVar27 * 4), uVar25 != 0xffffffff)) {
        bVar22 = false;
        if ((param_1[0x12] != 0) && (uVar24 == *param_6)) {
          bVar22 = false;
          puVar39 = (undefined4 *)(param_1[0x12] + (ulong)uVar25 * 0x18);
          if ((puVar39[2] - 0x17 < 0x2d) &&
             ((1L << ((ulong)(puVar39[2] - 0x17) & 0x3f) & 0x100000000003U) != 0)) {
            uVar25 = FUN_005780d4(puVar39[3],*puVar39);
            uVar27 = param_6[1];
            bVar22 = uVar25 == *param_6;
          }
        }
      }
      else {
        bVar22 = false;
      }
      uVar25 = param_6[2];
      if (uVar25 < uVar24) {
        uVar65 = FUN_006c88a4(param_1,uVar24);
        if ((uVar65 & 1) != 0) {
          uVar69 = 0;
          uVar49 = 0x79622d32;
          uVar57 = 0x6b206574;
          uVar23 = 0x3320646e;
          uVar51 = 9;
          uVar63 = 0xc624302f;
          uVar68 = 0x6c01d66b;
          iVar26 = 10;
          uVar35 = 0x61707865;
          uVar25 = uVar61;
          uVar56 = uVar32;
          uVar24 = uVar67;
          uVar37 = uVar31;
          uVar42 = uVar58;
          uVar66 = uVar36;
          uVar40 = uVar34;
          uVar27 = uVar70;
          do {
            uVar69 = uVar69 ^ uVar35 + uVar66;
            uVar68 = uVar68 ^ uVar23 + uVar56;
            uVar63 = uVar63 ^ uVar49 + uVar40;
            uVar55 = uVar69 >> 0x10 | uVar69 << 0x10;
            uVar51 = uVar51 ^ uVar57 + uVar42;
            uVar47 = uVar68 >> 0x10 | uVar68 << 0x10;
            uVar33 = uVar63 >> 0x10 | uVar63 << 0x10;
            uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
            uVar25 = uVar55 + uVar25;
            iVar26 = iVar26 + -1;
            uVar37 = uVar47 + uVar37;
            uVar24 = uVar33 + uVar24;
            uVar69 = uVar25 ^ uVar66;
            uVar68 = uVar37 ^ uVar56;
            uVar63 = uVar24 ^ uVar40;
            uVar27 = uVar51 + uVar27;
            uVar7 = uVar69 >> 0x14 | uVar69 << 0xc;
            uVar68 = uVar68 >> 0x14 | uVar68 << 0xc;
            uVar69 = uVar27 ^ uVar42;
            uVar63 = uVar63 >> 0x14 | uVar63 << 0xc;
            uVar69 = uVar69 >> 0x14 | uVar69 << 0xc;
            uVar35 = uVar7 + uVar35 + uVar66;
            uVar23 = uVar68 + uVar23 + uVar56;
            uVar49 = uVar63 + uVar49 + uVar40;
            uVar57 = uVar69 + uVar57 + uVar42;
            uVar55 = uVar35 ^ uVar55;
            uVar47 = uVar23 ^ uVar47;
            uVar33 = uVar49 ^ uVar33;
            uVar56 = uVar55 >> 0x18 | uVar55 << 8;
            uVar51 = uVar57 ^ uVar51;
            uVar40 = uVar47 >> 0x18 | uVar47 << 8;
            uVar42 = uVar33 >> 0x18 | uVar33 << 8;
            uVar51 = uVar51 >> 0x18 | uVar51 << 8;
            uVar25 = uVar56 + uVar25;
            uVar37 = uVar40 + uVar37;
            uVar24 = uVar42 + uVar24;
            uVar7 = uVar25 ^ uVar7;
            uVar68 = uVar37 ^ uVar68;
            uVar63 = uVar24 ^ uVar63;
            uVar27 = uVar51 + uVar27;
            uVar68 = uVar68 >> 0x19 | uVar68 << 7;
            uVar63 = uVar63 >> 0x19 | uVar63 << 7;
            uVar69 = uVar27 ^ uVar69;
            uVar66 = uVar7 >> 0x19 | uVar7 << 7;
            uVar69 = uVar69 >> 0x19 | uVar69 << 7;
            uVar35 = uVar68 + uVar35;
            uVar23 = uVar63 + uVar23;
            uVar49 = uVar69 + uVar49;
            uVar57 = uVar57 + uVar66;
            uVar51 = uVar51 ^ uVar35;
            uVar56 = uVar23 ^ uVar56;
            uVar40 = uVar49 ^ uVar40;
            uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
            uVar42 = uVar57 ^ uVar42;
            uVar56 = uVar56 >> 0x10 | uVar56 << 0x10;
            uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
            uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
            uVar24 = uVar51 + uVar24;
            uVar27 = uVar56 + uVar27;
            uVar25 = uVar40 + uVar25;
            uVar68 = uVar24 ^ uVar68;
            uVar63 = uVar27 ^ uVar63;
            uVar37 = uVar42 + uVar37;
            uVar69 = uVar25 ^ uVar69;
            uVar66 = uVar37 ^ uVar66;
            uVar55 = uVar68 >> 0x14 | uVar68 << 0xc;
            uVar47 = uVar63 >> 0x14 | uVar63 << 0xc;
            uVar33 = uVar69 >> 0x14 | uVar69 << 0xc;
            uVar66 = uVar66 >> 0x14 | uVar66 << 0xc;
            uVar35 = uVar55 + uVar35;
            uVar23 = uVar47 + uVar23;
            uVar49 = uVar33 + uVar49;
            uVar57 = uVar66 + uVar57;
            uVar51 = uVar35 ^ uVar51;
            uVar56 = uVar23 ^ uVar56;
            uVar40 = uVar49 ^ uVar40;
            uVar42 = uVar57 ^ uVar42;
            uVar51 = uVar51 >> 0x18 | uVar51 << 8;
            uVar69 = uVar56 >> 0x18 | uVar56 << 8;
            uVar68 = uVar40 >> 0x18 | uVar40 << 8;
            uVar63 = uVar42 >> 0x18 | uVar42 << 8;
            uVar24 = uVar51 + uVar24;
            uVar27 = uVar69 + uVar27;
            uVar25 = uVar68 + uVar25;
            uVar37 = uVar63 + uVar37;
            uVar55 = uVar24 ^ uVar55;
            uVar47 = uVar27 ^ uVar47;
            uVar33 = uVar25 ^ uVar33;
            uVar66 = uVar37 ^ uVar66;
            uVar56 = uVar55 >> 0x19 | uVar55 << 7;
            uVar40 = uVar47 >> 0x19 | uVar47 << 7;
            uVar42 = uVar33 >> 0x19 | uVar33 << 7;
            uVar66 = uVar66 >> 0x19 | uVar66 << 7;
          } while (iVar26 != 0);
          iVar26 = uVar35 + 0x61707865;
          uVar72 = (undefined1)iVar26;
          uVar73 = (undefined1)((uint)iVar26 >> 8);
          uVar74 = (undefined1)((uint)iVar26 >> 0x10);
          uVar75 = (undefined1)((uint)iVar26 >> 0x18);
          auVar13[4] = uVar72;
          auVar13._0_4_ = iVar26;
          auVar13[5] = uVar73;
          auVar13[6] = uVar74;
          auVar13[7] = uVar75;
          auVar13[8] = uVar72;
          auVar13[9] = uVar73;
          auVar13[10] = uVar74;
          auVar13[0xb] = uVar75;
          auVar13[0xc] = uVar72;
          auVar13[0xd] = uVar73;
          auVar13[0xe] = uVar74;
          auVar13[0xf] = uVar75;
          auVar79 = NEON_ushl(auVar13,ZEXT816(0xffffffe8fffffff0),4);
          local_4ac = (ushort)(byte)((char)uVar23 + 0x6eU ^ 0xf5);
          local_4b0 = CONCAT13(auVar79[4],CONCAT12(auVar79[0],(short)iVar26)) ^ 0xcc07ab78;
          FUN_0029a058(&local_390,&local_4b0);
                    /* try { // try from 0065ac8c to 0065ac97 has its CatchHandler @ 0065cae8 */
          FUN_005dafcc(param_5,&local_390);
          if ((local_390 & 1) != 0) {
            free(local_380);
          }
LAB_0065b358:
          local_51c = local_4e0[0];
          goto LAB_00659244;
        }
        uVar25 = param_6[2];
      }
      if ((uVar24 != uVar25 && uVar24 != uVar27) && !bVar22) {
        puVar46 = *(uint **)(param_6 + 10);
        do {
          if (puVar46 == *(uint **)(param_6 + 0xc)) goto LAB_0065ad60;
          uVar27 = *puVar46;
          puVar46 = puVar46 + 2;
        } while (uVar27 != uVar24);
      }
      FUN_00660a58(&local_518,puVar60,param_5);
LAB_00659f98:
      local_51c = local_4e0[0];
      goto LAB_00659244;
    }
LAB_0065ad60:
    if (param_1[0xb9] == param_1[0xba]) {
LAB_0065b06c:
      uVar24 = puVar60[2];
    }
    else {
      uVar24 = puVar60[2];
      if ((uVar24 == 0x43) || (uVar24 == 0x17)) {
        iVar26 = FUN_005780d4(puVar60[3],*puVar60);
        if (-1 < iVar26) {
          piVar21 = (int *)param_1[0xba];
          do {
            piVar41 = piVar21;
            if (piVar41 == (int *)param_1[0xb9]) goto LAB_0065b06c;
            piVar21 = piVar41 + -10;
          } while (piVar41[-10] != iVar26);
          if (((char)param_6[0x12] == '\x01') && (*param_6 != piVar41[-2])) {
            *(undefined1 *)((long)param_1 + 0x59c) = 1;
          }
          else {
            uVar69 = 0;
            uVar49 = 0x79622d32;
            uVar57 = 0x6b206574;
            uVar63 = 0x6ebbae04;
            uVar68 = 0x9d85e6d8;
            iVar26 = 10;
            uVar35 = 0x61707865;
            uVar23 = 0x3320646e;
            uVar51 = 10;
            uVar25 = uVar61;
            uVar42 = uVar58;
            uVar56 = uVar32;
            uVar37 = uVar31;
            uVar66 = uVar36;
            uVar40 = uVar34;
            uVar24 = uVar67;
            uVar27 = uVar70;
            do {
              uVar69 = uVar69 ^ uVar35 + uVar66;
              uVar68 = uVar68 ^ uVar23 + uVar56;
              uVar63 = uVar63 ^ uVar49 + uVar40;
              uVar55 = uVar69 >> 0x10 | uVar69 << 0x10;
              uVar51 = uVar51 ^ uVar57 + uVar42;
              uVar47 = uVar68 >> 0x10 | uVar68 << 0x10;
              uVar33 = uVar63 >> 0x10 | uVar63 << 0x10;
              uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
              uVar25 = uVar55 + uVar25;
              iVar26 = iVar26 + -1;
              uVar37 = uVar47 + uVar37;
              uVar24 = uVar33 + uVar24;
              uVar69 = uVar25 ^ uVar66;
              uVar68 = uVar37 ^ uVar56;
              uVar27 = uVar51 + uVar27;
              uVar63 = uVar24 ^ uVar40;
              uVar7 = uVar69 >> 0x14 | uVar69 << 0xc;
              uVar68 = uVar68 >> 0x14 | uVar68 << 0xc;
              uVar69 = uVar27 ^ uVar42;
              uVar63 = uVar63 >> 0x14 | uVar63 << 0xc;
              uVar69 = uVar69 >> 0x14 | uVar69 << 0xc;
              uVar35 = uVar7 + uVar35 + uVar66;
              uVar23 = uVar68 + uVar23 + uVar56;
              uVar49 = uVar63 + uVar49 + uVar40;
              uVar57 = uVar69 + uVar57 + uVar42;
              uVar55 = uVar35 ^ uVar55;
              uVar47 = uVar23 ^ uVar47;
              uVar33 = uVar49 ^ uVar33;
              uVar56 = uVar55 >> 0x18 | uVar55 << 8;
              uVar51 = uVar57 ^ uVar51;
              uVar40 = uVar47 >> 0x18 | uVar47 << 8;
              uVar42 = uVar33 >> 0x18 | uVar33 << 8;
              uVar51 = uVar51 >> 0x18 | uVar51 << 8;
              uVar25 = uVar56 + uVar25;
              uVar37 = uVar40 + uVar37;
              uVar24 = uVar42 + uVar24;
              uVar7 = uVar25 ^ uVar7;
              uVar68 = uVar37 ^ uVar68;
              uVar27 = uVar51 + uVar27;
              uVar63 = uVar24 ^ uVar63;
              uVar68 = uVar68 >> 0x19 | uVar68 << 7;
              uVar69 = uVar27 ^ uVar69;
              uVar63 = uVar63 >> 0x19 | uVar63 << 7;
              uVar66 = uVar7 >> 0x19 | uVar7 << 7;
              uVar69 = uVar69 >> 0x19 | uVar69 << 7;
              uVar35 = uVar68 + uVar35;
              uVar23 = uVar63 + uVar23;
              uVar49 = uVar69 + uVar49;
              uVar57 = uVar57 + uVar66;
              uVar51 = uVar51 ^ uVar35;
              uVar56 = uVar23 ^ uVar56;
              uVar40 = uVar49 ^ uVar40;
              uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
              uVar42 = uVar57 ^ uVar42;
              uVar56 = uVar56 >> 0x10 | uVar56 << 0x10;
              uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
              uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
              uVar24 = uVar51 + uVar24;
              uVar27 = uVar56 + uVar27;
              uVar25 = uVar40 + uVar25;
              uVar68 = uVar24 ^ uVar68;
              uVar37 = uVar42 + uVar37;
              uVar63 = uVar27 ^ uVar63;
              uVar69 = uVar25 ^ uVar69;
              uVar66 = uVar37 ^ uVar66;
              uVar55 = uVar68 >> 0x14 | uVar68 << 0xc;
              uVar47 = uVar63 >> 0x14 | uVar63 << 0xc;
              uVar33 = uVar69 >> 0x14 | uVar69 << 0xc;
              uVar66 = uVar66 >> 0x14 | uVar66 << 0xc;
              uVar35 = uVar55 + uVar35;
              uVar23 = uVar47 + uVar23;
              uVar49 = uVar33 + uVar49;
              uVar57 = uVar66 + uVar57;
              uVar51 = uVar35 ^ uVar51;
              uVar56 = uVar23 ^ uVar56;
              uVar40 = uVar49 ^ uVar40;
              uVar42 = uVar57 ^ uVar42;
              uVar51 = uVar51 >> 0x18 | uVar51 << 8;
              uVar69 = uVar56 >> 0x18 | uVar56 << 8;
              uVar68 = uVar40 >> 0x18 | uVar40 << 8;
              uVar63 = uVar42 >> 0x18 | uVar42 << 8;
              uVar24 = uVar51 + uVar24;
              uVar27 = uVar69 + uVar27;
              uVar25 = uVar68 + uVar25;
              uVar37 = uVar63 + uVar37;
              uVar55 = uVar24 ^ uVar55;
              uVar47 = uVar27 ^ uVar47;
              uVar33 = uVar25 ^ uVar33;
              uVar66 = uVar37 ^ uVar66;
              uVar56 = uVar55 >> 0x19 | uVar55 << 7;
              uVar40 = uVar47 >> 0x19 | uVar47 << 7;
              uVar42 = uVar33 >> 0x19 | uVar33 << 7;
              uVar66 = uVar66 >> 0x19 | uVar66 << 7;
            } while (iVar26 != 0);
            iVar26 = uVar35 + 0x61707865;
            uVar72 = (undefined1)iVar26;
            uVar73 = (undefined1)((uint)iVar26 >> 8);
            uVar74 = (undefined1)((uint)iVar26 >> 0x10);
            uVar75 = (undefined1)((uint)iVar26 >> 0x18);
            iVar52 = uVar23 + 0x3320646e;
            auVar14[4] = uVar72;
            auVar14._0_4_ = iVar26;
            auVar14[5] = uVar73;
            auVar14[6] = uVar74;
            auVar14[7] = uVar75;
            auVar14[8] = uVar72;
            auVar14[9] = uVar73;
            auVar14[10] = uVar74;
            auVar14[0xb] = uVar75;
            auVar14[0xc] = uVar72;
            auVar14[0xd] = uVar73;
            auVar14[0xe] = uVar74;
            auVar14[0xf] = uVar75;
            auVar79 = NEON_ushl(auVar14,ZEXT816(0xffffffe8fffffff0),4);
            local_220._0_6_ = (uint6)(byte)((byte)((uint)iVar52 >> 8) ^ 0x10) << 0x28;
            local_220 = CONCAT26(0x25,(int6)local_220);
            local_220._0_6_ = (uint6)(CONCAT31(local_220._5_3_,(char)iVar52) ^ 0xe5) << 0x20;
            local_220 = (ulong)CONCAT34((int3)(CONCAT16((char)((uint)iVar52 >> 0x10),(int6)local_220
                                                       ) >> 0x20),
                                        CONCAT13(auVar79[4],CONCAT12(auVar79[0],(short)iVar26))) ^
                        0x250000ec984e9c;
            FUN_0037eb18(&local_390,piVar41 + -8,&local_220);
                    /* try { // try from 0065b044 to 0065b04f has its CatchHandler @ 0065cae4 */
            FUN_005dafcc(param_5,&local_390);
            if ((local_390 & 1) != 0) {
              free(local_380);
            }
          }
          goto LAB_0065b358;
        }
        goto LAB_0065b06c;
      }
    }
    bVar22 = false;
    if ((uVar24 - 0x17 < 0x2d) && ((1L << ((ulong)(uVar24 - 0x17) & 0x3f) & 0x100000000003U) != 0))
    {
      uVar27 = FUN_005780d4(puVar60[3],*puVar60);
      uVar24 = puVar60[2];
      bVar22 = uVar27 != puVar60[1];
    }
    if ((uVar24 == 0x43) || (uVar24 == 0x17)) {
      uVar24 = FUN_005780d4(puVar60[3],*puVar60);
      if ((uVar24 == local_4e0[0]) && (puVar60[1] < uVar24)) {
        puVar6 = (uint *)param_1[0x1f];
        for (puVar46 = (uint *)param_1[0x1e]; puVar46 != puVar6; puVar46 = puVar46 + 2) {
          uVar65 = FUN_00521fd4(*param_1,1,*(undefined4 *)(param_1 + 4));
          if (((uVar65 & 1) == 0) ||
             ((((*puVar46 < *puVar60 || (local_4e0[0] <= *puVar46)) && (puVar60[1] <= puVar46[1]))
              && (puVar46[1] < local_4e0[0])))) goto LAB_0065b160;
          uVar24 = local_4e0[0];
        }
        local_51c = uVar24;
        goto LAB_00659244;
      }
LAB_0065b160:
      uVar24 = puVar60[2];
    }
    uVar27 = FUN_007e21dc(uVar24);
    if (((uVar24 - 0x38 < 0x15) && ((1 << (ulong)(uVar24 - 0x38 & 0x1f) & 0x10002fU) != 0)) ||
       ((uVar27 & 1) != 0 || bVar22)) {
      *(undefined1 *)((long)param_1 + 0x59c) = 1;
      local_51c = local_4e0[0];
      goto LAB_00659244;
    }
    if (puVar60[2] == 0x49) {
      FUN_0064d8a8(&local_4d8,param_1,*puVar60,local_4e0[0]);
      if (local_4b8 == '\x01') {
        for (lVar59 = param_1[0x33]; lVar59 != param_1[0x34]; lVar59 = lVar59 + 0x48) {
          if ((((*(byte *)(lVar59 + 0x40) & 1) == 0) && ((*(byte *)(lVar59 + 0x41) & 1) == 0)) &&
             ((*puVar60 < *(uint *)(lVar59 + 0x18) && (*(uint *)(lVar59 + 0x18) < local_4c0)))) {
            bVar22 = false;
            goto LAB_0065b3e0;
          }
        }
        bVar22 = true;
LAB_0065b3e0:
        uVar24 = puVar60[3];
        uVar27 = local_4c8[3];
        local_6bc[0] = (undefined1)(uVar24 >> 0x10);
        local_6c0[0] = (byte)(uVar27 >> 8);
        if (!bVar22) goto LAB_0065b448;
        uVar30 = (param_4[1] - *param_4 >> 3) * 0x34f72c234f72c235;
        uVar65 = (ulong)(uVar24 >> 0x10) & 0xff;
        if (uVar30 <= uVar65 || uVar30 <= ((ulong)(uVar27 >> 8) & 0xff)) goto LAB_0065b448;
        puVar46 = (uint *)(*param_4 + uVar65 * 0xe8);
        uVar25 = *puVar46;
        if (uVar25 == 0xe) goto LAB_0065b448;
        if (((uVar24 >> 0x10 & 0xff) != (uVar27 >> 8 & 0xff)) &&
           (((((uVar25 & 0xfffffffe) == 0xc || ((uVar25 != 0 && ((puVar46[0xf] & 1) == 0)))) &&
             (FUN_005d58d4(param_1,uVar24 >> 0x10,*puVar60,0), (extraout_x1 & 1) == 0)) &&
            ((lVar59 = FUN_005d707c(param_1 + 0x5d,local_6bc), lVar59 == 0 &&
             ((iVar26 = FUN_005fbe7c(param_1,local_6bc[0],*local_4c8), iVar26 != 0 ||
              (uVar65 = FUN_005fc14c(param_1,local_4c8,local_6bc[0]), (uVar65 & 1) != 0)))))))) {
          local_6c8 = (void *)0x0;
          local_6d8 = 0;
          local_6d0 = 0;
                    /* try { // try from 0065b9c4 to 0065b9d7 has its CatchHandler @ 0065ca34 */
          FUN_005db858(param_1,local_6bc[0],param_4,param_5,*puVar60,&local_6d8);
          if ((local_6d8 & 1) != 0) {
            free(local_6c8);
          }
        }
        local_bc0 = local_bc0 & 0xffffffffffff0000;
        FUN_0065ccb0(param_1,param_4,param_5,*puVar60,local_4c8,local_bc0,0,0,0);
        if (local_4d8 != 0) {
          local_7c0 = CONCAT71(local_7c0._1_7_,(char)((uint)*(undefined4 *)(local_4d8 + 0xc) >> 8));
          lVar59 = FUN_005d707c(param_1 + 0x5d,&local_7c0);
          if ((lVar59 != 0) && (lVar59 = FUN_005d707c(param_1 + 0x62,&local_7c0), lVar59 == 0)) {
            FUN_006625c0(param_1 + 0x5d,&local_7c0);
            FUN_006626c0(param_1 + 0x4e,&local_7c0);
          }
          if ((local_7c0 & 0xff) < (ulong)((param_4[1] - *param_4 >> 3) * 0x34f72c234f72c235)) {
            FUN_005f2448(&local_390);
            FUN_005db5b4(*param_4 + (local_7c0 & 0xff) * 0xe8,&local_390);
            FUN_00526810(&local_390);
          }
        }
        FUN_0060128c(&local_390,param_1,*(undefined4 *)(local_4d0 + 0x10));
                    /* try { // try from 0065b5d8 to 0065b5e7 has its CatchHandler @ 0065ca98 */
        FUN_0062f1c0(&local_7c0,param_1,param_4,local_6bc[0],*puVar60);
        local_990[0] = (undefined4)local_390;
        pvStack_980 = local_380;
        local_988 = uStack_388;
        local_978 = local_378;
        lStack_968 = uStack_368;
        local_970 = local_370;
        local_960 = uStack_360;
        uStack_948 = uStack_348;
        local_950 = local_350;
        local_958 = local_358;
        uStack_930 = uStack_330;
        local_938 = local_338;
        local_954 = (undefined2)local_354;
        uStack_910 = uStack_310;
        local_918 = local_318;
        local_940 = local_340;
        uStack_900 = uStack_300;
        local_908 = local_308;
        local_928 = local_328;
        uStack_8f0 = uStack_2f0;
        local_8f8 = local_2f8;
        local_920 = local_320;
        uStack_8e0 = uStack_2e0;
        local_8e8 = local_2e8;
        local_8d8 = local_2d8;
        local_8b0 = local_2b0;
        uStack_8b8 = uStack_2b8;
        local_8c0 = local_2c0;
        uStack_388 = 0;
        local_380 = (void *)0x0;
        local_378 = 0;
        local_370 = 0;
        uStack_368 = 0;
        uStack_360 = 0;
        local_350 = 0;
        uStack_348 = 0;
        local_340 = 0;
        local_338 = 0;
        uStack_330 = 0;
        local_328 = 0;
        local_318 = 0;
        uStack_310 = 0;
        local_308 = 0;
        uStack_300 = 0;
        local_2f8 = 0;
        uStack_2f0 = 0;
        local_2e8 = 0;
        uStack_2e0 = 0;
        local_2c0 = 0;
        uStack_2b8 = 0;
        local_2b0 = 0;
        local_478 = (uint)local_7c0;
        pvStack_468 = local_7b0;
        local_470 = uStack_7b8;
        local_460 = local_7a8;
        uStack_450 = uStack_798;
        local_458 = local_7a0;
        local_448 = local_790;
        uStack_430 = uStack_778;
        local_438 = local_780;
        local_440 = local_788;
        uStack_418 = uStack_760;
        local_420 = local_768;
        local_43c = local_784;
        uStack_3f8 = uStack_740;
        local_400 = local_748;
        local_428 = local_770;
        uStack_3e8 = uStack_730;
        local_3f0 = local_738;
        local_410 = local_758;
        uStack_3d8 = uStack_720;
        local_3e0 = local_728;
        local_408 = local_750;
        uStack_3c8 = uStack_710;
        local_3d0 = local_718;
        local_3c0 = local_708;
        uStack_7b8 = 0;
        local_7b0 = (void *)0x0;
        local_7a8 = 0;
        local_7a0 = 0;
        uStack_798 = 0;
        local_790 = 0;
        local_780 = 0;
        uStack_778 = 0;
        local_770 = 0;
        local_768 = 0;
        uStack_760 = 0;
        local_758 = 0;
        local_748 = 0;
        uStack_740 = 0;
        local_738 = 0;
        uStack_730 = 0;
        local_728 = 0;
        uStack_720 = 0;
        local_718 = 0;
        uStack_710 = 0;
        uStack_3a0 = uStack_6e8;
        local_3a8 = local_6f0;
        local_398 = local_6e0;
        local_6f0 = 0;
        uStack_6e8 = 0;
        local_6e0 = 0;
                    /* try { // try from 0065b7ac to 0065b7bb has its CatchHandler @ 0065ca78 */
        FUN_006627c0(auStack_9a8,&local_478,1);
                    /* try { // try from 0065b7bc to 0065b7d3 has its CatchHandler @ 0065ca68 */
        FUN_006151f8(local_8a8,param_1,local_990,auStack_9a8,0);
        FUN_00647064(auStack_9a8);
        FUN_00526810(&local_478);
        FUN_00526810(local_990);
        local_7f0 = *(int *)((long)param_4 + 0x1c);
        uStack_7e4 = 1;
        uStack_7ec = 0;
        *(int *)((long)param_4 + 0x1c) = local_7f0 + 1;
                    /* try { // try from 0065b804 to 0065b84b has its CatchHandler @ 0065ca5c */
        lVar59 = FUN_005d707c(param_1 + 0x5d,local_6c0);
        if ((lVar59 != 0) && (lVar59 = FUN_005d707c(param_1 + 0x62,local_6c0), lVar59 == 0)) {
          FUN_006625c0(param_1 + 0x5d,local_6c0);
          FUN_006626c0(param_1 + 0x4e,local_6c0);
        }
        local_a90[0] = local_8a8[0];
        pvStack_a80 = pvStack_898;
        local_a88 = local_8a0;
        local_a78 = local_890;
        uStack_a68 = uStack_880;
        local_a70 = local_888;
        local_a60 = local_878;
        uStack_a48 = uStack_860;
        local_a50 = local_868;
        local_a54 = local_86c;
        uStack_a30 = uStack_848;
        local_a38 = local_850;
        local_a58 = local_870;
        uStack_a10 = uStack_828;
        local_a18 = local_830;
        local_a40 = local_858;
        uStack_a00 = uStack_818;
        local_a08 = local_820;
        local_a28 = local_840;
        uStack_9f0 = uStack_808;
        local_9f8 = local_810;
        local_a20 = local_838;
        uStack_9e0 = uStack_7f8;
        local_9e8 = local_800;
        uStack_9d0 = CONCAT15(uStack_7e3,CONCAT14(uStack_7e4,uStack_7e8));
        local_9d8 = CONCAT44(uStack_7ec,local_7f0);
        local_9b0 = local_7c8;
        local_8a0 = 0;
        pvStack_898 = (void *)0x0;
        uStack_880 = 0;
        local_878 = 0;
        local_890 = 0;
        local_888 = 0;
        local_868 = 0;
        uStack_860 = 0;
        local_858 = 0;
        local_850 = 0;
        uStack_848 = 0;
        local_840 = 0;
        local_830 = 0;
        uStack_828 = 0;
        local_820 = 0;
        uStack_818 = 0;
        local_810 = 0;
        uStack_808 = 0;
        local_800 = 0;
        uStack_7f8 = 0;
        uStack_9b8 = uStack_7d0;
        local_9c0 = local_7d8;
        local_7d8 = 0;
        uStack_7d0 = 0;
        local_7c8 = 0;
                    /* try { // try from 0065b938 to 0065b94f has its CatchHandler @ 0065ca4c */
        FUN_0063263c(param_1,param_4,param_5,local_6c0[0],local_a90,*local_4c8,1);
        FUN_00526810(local_a90);
        *(uint *)(param_4 + 3) = (uint)local_6c0[0];
        local_51c = local_4c0;
        FUN_00526810(local_8a8);
        FUN_00526810(&local_7c0);
        FUN_00526810(&local_390);
      }
      else {
LAB_0065b448:
        uVar65 = FUN_00660a58(&local_518,puVar60,param_5);
        if ((uVar65 & 1) == 0) goto LAB_0065b474;
        local_51c = puVar60[1];
      }
    }
    else {
      if ((puVar60[2] != 0x16) || (local_4e0[0] <= puVar60[1])) goto LAB_0065b448;
      puVar6 = (uint *)param_1[0x1f];
      for (puVar46 = (uint *)param_1[0x1e]; puVar46 != puVar6; puVar46 = puVar46 + 2) {
        uVar65 = FUN_00521fd4(*param_1,1,*(undefined4 *)(param_1 + 4));
        if (((uVar65 & 1) == 0) ||
           (((*puVar46 < *puVar60 && (puVar60[1] <= puVar46[1])) && (puVar46[1] < local_4e0[0])))) {
          lVar82 = param_5[3];
          lVar64 = param_5[6];
          lVar59 = param_5[5];
          if (param_5[6] != 0) {
            FUN_0085c940(1,param_5[6] + 8);
          }
          iVar26 = (int)((ulong)lVar82 >> 0x20) + 1;
          uStack_388 = 0;
          local_390 = 0;
          local_380 = (void *)0x0;
          local_378._4_1_ = (char)iVar26;
          local_378._0_4_ = (int)lVar82;
          local_378._5_1_ = (char)((uint)iVar26 >> 8);
          local_378._6_1_ = (char)((uint)iVar26 >> 0x10);
          local_378._7_1_ = (char)((uint)iVar26 >> 0x18);
          local_370 = local_370 & 0xffffffffffffff00;
                    /* try { // try from 0065b2a4 to 0065b2b3 has its CatchHandler @ 0065cab0 */
          uStack_368 = lVar59;
          uStack_360 = lVar64;
          FUN_00660a58(&local_518,puVar60,&local_390);
                    /* try { // try from 0065b2b4 to 0065b2c3 has its CatchHandler @ 0065cad4 */
          FUN_0029a058(&local_7c0,&DAT_00150390);
                    /* try { // try from 0065b2c4 to 0065b2cf has its CatchHandler @ 0065cab4 */
          FUN_005dafcc(param_5,&local_7c0);
          if ((local_7c0 & 1) != 0) {
            free(local_7b0);
          }
                    /* try { // try from 0065b2e8 to 0065b2f3 has its CatchHandler @ 0065cab0 */
          FUN_00662260(param_5,&local_390);
                    /* try { // try from 0065b2f4 to 0065b303 has its CatchHandler @ 0065caac */
          FUN_0029a058(&local_7c0,&DAT_001571f4);
                    /* try { // try from 0065b304 to 0065b30f has its CatchHandler @ 0065caa8 */
          FUN_005dafcc(param_5,&local_7c0);
          if ((local_7c0 & 1) != 0) {
            free(local_7b0);
          }
          local_51c = puVar60[1];
          FUN_006624fc(&local_390);
          goto LAB_0065b47c;
        }
      }
      FUN_00660a58(&local_518,puVar60,param_5);
LAB_0065b474:
      local_51c = local_4e0[0];
    }
LAB_0065b47c:
LAB_00659244:
    uVar65 = (ulong)uVar50;
    if (local_4e0[0] <= local_51c) goto LAB_0065bacc;
    goto LAB_00659254;
  }
  uVar43 = *param_1;
  uVar69 = 0;
  uVar51 = 4;
  uVar63 = 0xa069c141;
  uVar68 = 0xfa9e66b2;
  iVar26 = 10;
  uVar35 = 0x61707865;
  uVar49 = 0x3320646e;
  uVar23 = 0x79622d32;
  uVar57 = 0x6b206574;
  uVar25 = uVar70;
  uVar37 = uVar31;
  uVar27 = uVar61;
  uVar42 = uVar58;
  uVar56 = uVar32;
  uVar66 = uVar36;
  uVar40 = uVar34;
  uVar24 = uVar67;
  do {
    uVar69 = uVar69 ^ uVar35 + uVar66;
    uVar68 = uVar68 ^ uVar49 + uVar56;
    uVar63 = uVar63 ^ uVar23 + uVar40;
    uVar55 = uVar69 >> 0x10 | uVar69 << 0x10;
    uVar51 = uVar51 ^ uVar57 + uVar42;
    uVar47 = uVar68 >> 0x10 | uVar68 << 0x10;
    uVar33 = uVar63 >> 0x10 | uVar63 << 0x10;
    uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
    uVar27 = uVar55 + uVar27;
    iVar26 = iVar26 + -1;
    uVar37 = uVar47 + uVar37;
    uVar24 = uVar33 + uVar24;
    uVar69 = uVar27 ^ uVar66;
    uVar25 = uVar51 + uVar25;
    uVar68 = uVar37 ^ uVar56;
    uVar7 = uVar69 >> 0x14 | uVar69 << 0xc;
    uVar69 = uVar25 ^ uVar42;
    uVar63 = uVar24 ^ uVar40;
    uVar68 = uVar68 >> 0x14 | uVar68 << 0xc;
    uVar69 = uVar69 >> 0x14 | uVar69 << 0xc;
    uVar63 = uVar63 >> 0x14 | uVar63 << 0xc;
    uVar35 = uVar7 + uVar35 + uVar66;
    uVar49 = uVar68 + uVar49 + uVar56;
    uVar55 = uVar35 ^ uVar55;
    uVar57 = uVar69 + uVar57 + uVar42;
    uVar23 = uVar63 + uVar23 + uVar40;
    uVar47 = uVar49 ^ uVar47;
    uVar40 = uVar55 >> 0x18 | uVar55 << 8;
    uVar51 = uVar57 ^ uVar51;
    uVar33 = uVar23 ^ uVar33;
    uVar56 = uVar47 >> 0x18 | uVar47 << 8;
    uVar51 = uVar51 >> 0x18 | uVar51 << 8;
    uVar42 = uVar33 >> 0x18 | uVar33 << 8;
    uVar27 = uVar40 + uVar27;
    uVar37 = uVar56 + uVar37;
    uVar25 = uVar51 + uVar25;
    uVar24 = uVar42 + uVar24;
    uVar68 = uVar37 ^ uVar68;
    uVar69 = uVar25 ^ uVar69;
    uVar7 = uVar27 ^ uVar7;
    uVar63 = uVar24 ^ uVar63;
    uVar68 = uVar68 >> 0x19 | uVar68 << 7;
    uVar69 = uVar69 >> 0x19 | uVar69 << 7;
    uVar63 = uVar63 >> 0x19 | uVar63 << 7;
    uVar66 = uVar7 >> 0x19 | uVar7 << 7;
    uVar35 = uVar68 + uVar35;
    uVar23 = uVar69 + uVar23;
    uVar49 = uVar63 + uVar49;
    uVar57 = uVar57 + uVar66;
    uVar51 = uVar51 ^ uVar35;
    uVar56 = uVar23 ^ uVar56;
    uVar40 = uVar49 ^ uVar40;
    uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
    uVar42 = uVar57 ^ uVar42;
    uVar56 = uVar56 >> 0x10 | uVar56 << 0x10;
    uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
    uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
    uVar24 = uVar51 + uVar24;
    uVar27 = uVar56 + uVar27;
    uVar25 = uVar40 + uVar25;
    uVar68 = uVar24 ^ uVar68;
    uVar69 = uVar27 ^ uVar69;
    uVar37 = uVar42 + uVar37;
    uVar63 = uVar25 ^ uVar63;
    uVar55 = uVar68 >> 0x14 | uVar68 << 0xc;
    uVar66 = uVar37 ^ uVar66;
    uVar47 = uVar69 >> 0x14 | uVar69 << 0xc;
    uVar33 = uVar63 >> 0x14 | uVar63 << 0xc;
    uVar66 = uVar66 >> 0x14 | uVar66 << 0xc;
    uVar35 = uVar55 + uVar35;
    uVar23 = uVar47 + uVar23;
    uVar49 = uVar33 + uVar49;
    uVar57 = uVar66 + uVar57;
    uVar51 = uVar35 ^ uVar51;
    uVar56 = uVar23 ^ uVar56;
    uVar40 = uVar49 ^ uVar40;
    uVar51 = uVar51 >> 0x18 | uVar51 << 8;
    uVar42 = uVar57 ^ uVar42;
    uVar68 = uVar56 >> 0x18 | uVar56 << 8;
    uVar69 = uVar40 >> 0x18 | uVar40 << 8;
    uVar63 = uVar42 >> 0x18 | uVar42 << 8;
    uVar24 = uVar51 + uVar24;
    uVar27 = uVar68 + uVar27;
    uVar25 = uVar69 + uVar25;
    uVar55 = uVar24 ^ uVar55;
    uVar47 = uVar27 ^ uVar47;
    uVar37 = uVar63 + uVar37;
    uVar33 = uVar25 ^ uVar33;
    uVar66 = uVar37 ^ uVar66;
    uVar56 = uVar55 >> 0x19 | uVar55 << 7;
    uVar40 = uVar33 >> 0x19 | uVar33 << 7;
    uVar42 = uVar47 >> 0x19 | uVar47 << 7;
    uVar66 = uVar66 >> 0x19 | uVar66 << 7;
  } while (iVar26 != 0);
  iVar26 = uVar24 + 0x754a8186;
  auVar78._4_4_ = iVar26;
  auVar78._0_4_ = iVar26;
  auVar78._8_4_ = iVar26;
  auVar78._12_4_ = iVar26;
  iVar52 = uVar56 + 0x4bee3988;
  iVar1 = uVar49 + 0x3320646e;
  auVar79 = NEON_ushl(auVar78,ZEXT816(0xffffffe8fffffff0),4);
  iVar2 = uVar37 + 0x7b03ee4a;
  iVar3 = uVar57 + 0x6b206574;
  iVar4 = uVar42 + 0x93ad20e9;
  local_1c0 = CONCAT17((char)((uint)iVar2 >> 0x18),
                       CONCAT16((char)((uint)iVar2 >> 0x10),
                                CONCAT15((char)((uint)iVar2 >> 8),
                                         CONCAT14((char)iVar2,uVar27 + 0xc25665ba)))) ^
              0x6063c5201c8fb5f5;
  uStack_1d8 = CONCAT17((char)((uint)iVar3 >> 0x18),
                        CONCAT16((char)((uint)iVar3 >> 0x10),
                                 CONCAT15((char)((uint)iVar3 >> 8),
                                          CONCAT14((char)iVar3,uVar23 + 0x79622d32)))) ^
               0x990376468db7a474;
  local_1e0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                       CONCAT16((char)((uint)iVar1 >> 0x10),
                                CONCAT15((char)((uint)iVar1 >> 8),
                                         CONCAT14((char)iVar1,uVar35 + 0x61707865)))) ^
              0x4687c6474893a307;
  uStack_1c8 = CONCAT17((char)((uint)iVar4 >> 0x18),
                        CONCAT16((char)((uint)iVar4 >> 0x10),
                                 CONCAT15((char)((uint)iVar4 >> 8),
                                          CONCAT14((char)iVar4,uVar40 + 0x1238e50e)))) ^
               0xd135e904055d418c;
  local_1d0 = CONCAT17((char)((uint)iVar52 >> 0x18),
                       CONCAT16((char)((uint)iVar52 >> 0x10),
                                CONCAT15((char)((uint)iVar52 >> 8),
                                         CONCAT14((char)iVar52,uVar66 + 0xbbe22926)))) ^
              0x7a7111c7458b44b;
  uStack_1b8 = (ulong)(CONCAT34((int3)uVar25 + -0x2539dd,
                                CONCAT13(auVar79[4],CONCAT12(auVar79[0],(short)iVar26))) ^
                      0x18955500000000) ^ 0x7e40c764;
  sVar28 = strlen((char *)&local_1e0);
  if (sVar28 < 0xfffffffffffffff8) {
    if (sVar28 < 0x17) {
      pvVar62 = (void *)((ulong)&local_588 | 1);
      local_588 = CONCAT71(local_588._1_7_,(char)((int)sVar28 << 1));
      if (sVar28 != 0) goto LAB_0065c624;
    }
    else {
      uVar65 = 0x19;
      if ((sVar28 | 7) != 0x17) {
        uVar65 = (sVar28 | 7) + 1;
      }
      pvVar62 = (void *)FUN_00860984(uVar65);
      local_588 = uVar65 | 1;
      local_580 = sVar28;
      local_578 = pvVar62;
LAB_0065c624:
      memcpy(pvVar62,&local_1e0,sVar28);
    }
    *(undefined1 *)((long)pvVar62 + sVar28) = 0;
                    /* try { // try from 0065c640 to 0065c64f has its CatchHandler @ 0065cb48 */
    FUN_005231d8(uVar43,2,&local_588,*(undefined4 *)(param_1 + 4),local_51c);
    if ((local_588 & 1) != 0) {
      free(local_578);
    }
    uStack_1ee = 0;
    uVar69 = 0;
    uVar51 = 5;
    uVar63 = 0x5a957e1f;
    uVar68 = 0x6cb6bc31;
    iVar26 = 10;
    uVar35 = 0x61707865;
    uVar23 = 0x3320646e;
    uVar49 = 0x79622d32;
    uVar57 = 0x6b206574;
    uVar42 = uVar58;
    uVar56 = uVar32;
    uVar66 = uVar36;
    uVar37 = uVar31;
    uVar40 = uVar34;
    uVar24 = uVar67;
    uVar27 = uVar70;
    uVar25 = uVar61;
    do {
      uVar69 = uVar69 ^ uVar35 + uVar66;
      uVar68 = uVar68 ^ uVar23 + uVar56;
      uVar63 = uVar63 ^ uVar49 + uVar40;
      uVar55 = uVar69 >> 0x10 | uVar69 << 0x10;
      uVar51 = uVar51 ^ uVar57 + uVar42;
      uVar47 = uVar68 >> 0x10 | uVar68 << 0x10;
      uVar33 = uVar63 >> 0x10 | uVar63 << 0x10;
      uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
      uVar25 = uVar55 + uVar25;
      iVar26 = iVar26 + -1;
      uVar37 = uVar47 + uVar37;
      uVar24 = uVar33 + uVar24;
      uVar69 = uVar25 ^ uVar66;
      uVar68 = uVar37 ^ uVar56;
      uVar63 = uVar24 ^ uVar40;
      uVar27 = uVar51 + uVar27;
      uVar7 = uVar69 >> 0x14 | uVar69 << 0xc;
      uVar68 = uVar68 >> 0x14 | uVar68 << 0xc;
      uVar69 = uVar27 ^ uVar42;
      uVar63 = uVar63 >> 0x14 | uVar63 << 0xc;
      uVar69 = uVar69 >> 0x14 | uVar69 << 0xc;
      uVar35 = uVar7 + uVar35 + uVar66;
      uVar23 = uVar68 + uVar23 + uVar56;
      uVar49 = uVar63 + uVar49 + uVar40;
      uVar57 = uVar69 + uVar57 + uVar42;
      uVar55 = uVar35 ^ uVar55;
      uVar47 = uVar23 ^ uVar47;
      uVar33 = uVar49 ^ uVar33;
      uVar56 = uVar55 >> 0x18 | uVar55 << 8;
      uVar51 = uVar57 ^ uVar51;
      uVar40 = uVar47 >> 0x18 | uVar47 << 8;
      uVar42 = uVar33 >> 0x18 | uVar33 << 8;
      uVar51 = uVar51 >> 0x18 | uVar51 << 8;
      uVar25 = uVar56 + uVar25;
      uVar37 = uVar40 + uVar37;
      uVar24 = uVar42 + uVar24;
      uVar7 = uVar25 ^ uVar7;
      uVar68 = uVar37 ^ uVar68;
      uVar63 = uVar24 ^ uVar63;
      uVar27 = uVar51 + uVar27;
      uVar68 = uVar68 >> 0x19 | uVar68 << 7;
      uVar63 = uVar63 >> 0x19 | uVar63 << 7;
      uVar69 = uVar27 ^ uVar69;
      uVar66 = uVar7 >> 0x19 | uVar7 << 7;
      uVar69 = uVar69 >> 0x19 | uVar69 << 7;
      uVar35 = uVar68 + uVar35;
      uVar23 = uVar63 + uVar23;
      uVar49 = uVar69 + uVar49;
      uVar57 = uVar57 + uVar66;
      uVar51 = uVar51 ^ uVar35;
      uVar56 = uVar23 ^ uVar56;
      uVar40 = uVar49 ^ uVar40;
      uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
      uVar42 = uVar57 ^ uVar42;
      uVar56 = uVar56 >> 0x10 | uVar56 << 0x10;
      uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
      uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
      uVar24 = uVar51 + uVar24;
      uVar27 = uVar56 + uVar27;
      uVar25 = uVar40 + uVar25;
      uVar68 = uVar24 ^ uVar68;
      uVar63 = uVar27 ^ uVar63;
      uVar37 = uVar42 + uVar37;
      uVar69 = uVar25 ^ uVar69;
      uVar55 = uVar68 >> 0x14 | uVar68 << 0xc;
      uVar47 = uVar63 >> 0x14 | uVar63 << 0xc;
      uVar66 = uVar37 ^ uVar66;
      uVar33 = uVar69 >> 0x14 | uVar69 << 0xc;
      uVar66 = uVar66 >> 0x14 | uVar66 << 0xc;
      uVar35 = uVar55 + uVar35;
      uVar23 = uVar47 + uVar23;
      uVar49 = uVar33 + uVar49;
      uVar57 = uVar66 + uVar57;
      uVar51 = uVar35 ^ uVar51;
      uVar56 = uVar23 ^ uVar56;
      uVar40 = uVar49 ^ uVar40;
      uVar51 = uVar51 >> 0x18 | uVar51 << 8;
      uVar42 = uVar57 ^ uVar42;
      uVar69 = uVar56 >> 0x18 | uVar56 << 8;
      uVar68 = uVar40 >> 0x18 | uVar40 << 8;
      uVar63 = uVar42 >> 0x18 | uVar42 << 8;
      uVar24 = uVar51 + uVar24;
      uVar27 = uVar69 + uVar27;
      uVar25 = uVar68 + uVar25;
      uVar55 = uVar24 ^ uVar55;
      uVar47 = uVar27 ^ uVar47;
      uVar37 = uVar63 + uVar37;
      uVar33 = uVar25 ^ uVar33;
      uVar56 = uVar55 >> 0x19 | uVar55 << 7;
      uVar40 = uVar47 >> 0x19 | uVar47 << 7;
      uVar66 = uVar37 ^ uVar66;
      uVar42 = uVar33 >> 0x19 | uVar33 << 7;
      uVar66 = uVar66 >> 0x19 | uVar66 << 7;
    } while (iVar26 != 0);
    iVar26 = uVar23 + 0x3320646e;
    iVar52 = uVar56 + 0x4bee3988;
    iVar1 = uVar40 + 0x1238e50e;
    iVar2 = uVar57 + 0x6b206574;
    iVar3 = uVar42 + 0x93ad20e9;
    bStack_1f0 = (byte)(uVar25 + 0xc25665ba) ^ 0x1a;
    bStack_1f8 = (byte)iVar1 ^ 0x98;
    bStack_1f7 = (byte)((uint)iVar1 >> 8) ^ 0xeb;
    bStack_1f6 = (byte)((uint)iVar1 >> 0x10) ^ 0x3d;
    bStack_1f5 = (byte)((uint)iVar1 >> 0x18) ^ 0xb5;
    bStack_1f4 = (byte)iVar3 ^ 0x92;
    bStack_1f3 = (byte)((uint)iVar3 >> 8) ^ 0x90;
    bStack_1f2 = (byte)((uint)iVar3 >> 0x10) ^ 0x25;
    bStack_1f1 = (byte)((uint)iVar3 >> 0x18) ^ 199;
    bStack_1ef = (byte)(uVar25 + 0xc25665ba >> 8) ^ 0x78;
    uStack_208 = CONCAT17((char)((uint)iVar2 >> 0x18),
                          CONCAT16((char)((uint)iVar2 >> 0x10),
                                   CONCAT15((char)((uint)iVar2 >> 8),
                                            CONCAT14((char)iVar2,uVar49 + 0x79622d32)))) ^
                 0xfb747fe68548d19;
    local_210 = CONCAT17((char)((uint)iVar26 >> 0x18),
                         CONCAT16((char)((uint)iVar26 >> 0x10),
                                  CONCAT15((char)((uint)iVar26 >> 8),
                                           CONCAT14((char)iVar26,uVar35 + 0x61707865)))) ^
                0x2defc80aa6e41770;
    local_200 = CONCAT17((char)((uint)iVar52 >> 0x18),
                         CONCAT16((char)((uint)iVar52 >> 0x10),
                                  CONCAT15((char)((uint)iVar52 >> 8),
                                           CONCAT14((char)iVar52,uVar66 + 0xbbe22926)))) ^
                0xd294a8f8f8134ce1;
    sVar28 = strlen((char *)&local_210);
    if (0xfffffffffffffff7 < sVar28) goto LAB_0065c9c4;
    uVar65 = (ulong)uVar50;
    if (sVar28 < 0x17) {
      pvVar62 = (void *)((ulong)&local_390 | 1);
      local_390 = CONCAT71(local_390._1_7_,(char)((int)sVar28 << 1));
      if (sVar28 != 0) goto LAB_0065c984;
    }
    else {
      uVar30 = 0x19;
      if ((sVar28 | 7) != 0x17) {
        uVar30 = (sVar28 | 7) + 1;
      }
      pvVar62 = (void *)FUN_00860984(uVar30);
      local_390 = uVar30 | 1;
      uStack_388 = sVar28;
      local_380 = pvVar62;
LAB_0065c984:
      memcpy(pvVar62,&local_210,sVar28);
    }
    *(undefined1 *)((long)pvVar62 + sVar28) = 0;
                    /* try { // try from 0065c998 to 0065c9a3 has its CatchHandler @ 0065cb44 */
    FUN_005dafcc(param_5,&local_390);
    if ((local_390 & 1) != 0) {
      free(local_380);
    }
    goto LAB_0065bacc;
  }
LAB_0065ca18:
  if (*(long *)(lVar12 + 0x28) == local_98) {
    uVar43 = FUN_001f3b50(&local_588);
                    /* catch() { ... } // from try @ 0065b9c4 with catch @ 0065ca34 */
    if ((local_6d8 & 1) != 0) {
      free(local_6c8);
    }
    if (*(long *)(lVar12 + 0x28) == local_98) {
      FUN_0085cbfc(uVar43);
    }
  }
  goto LAB_0065ccac;
}

