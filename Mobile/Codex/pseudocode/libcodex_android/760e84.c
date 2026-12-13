// function: FUN_00760e84
// address: 0x760e84
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

uint FUN_00760e84(uint *param_1,uint *param_2,int param_3,long *param_4,undefined8 param_5)

{
  undefined *puVar1;
  undefined4 uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  bool bVar11;
  long *plVar12;
  byte *pbVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  ulong uVar23;
  uint *puVar24;
  void *pvVar25;
  int *piVar26;
  undefined8 uVar27;
  int *piVar28;
  ulong uVar29;
  byte *pbVar30;
  uint uVar31;
  long lVar32;
  ulong extraout_x1;
  uint uVar33;
  uint uVar34;
  undefined4 *puVar35;
  undefined8 *puVar36;
  undefined1 uVar37;
  uint uVar38;
  undefined1 uVar39;
  uint uVar40;
  long lVar41;
  ulong uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  uint *puVar53;
  bool bVar54;
  void *pvVar55;
  void *pvVar56;
  uint *puVar57;
  uint *puVar58;
  undefined4 *puVar59;
  uint uVar60;
  uint uVar61;
  uint uVar62;
  undefined1 auVar63 [16];
  int local_3154;
  uint *local_3150;
  uint *local_3148;
  uint *local_3138;
  uint local_2ed0 [2];
  undefined8 local_2ec8;
  long lStack_2ec0;
  undefined8 local_2eb8;
  undefined8 local_2eb0;
  undefined8 uStack_2ea8;
  undefined8 local_2ea0;
  undefined4 local_2e98;
  ushort local_2e94;
  undefined8 local_2e90;
  undefined8 uStack_2e88;
  undefined8 local_2e80;
  undefined8 local_2e78;
  undefined8 uStack_2e70;
  undefined8 local_2e68;
  undefined2 local_2e60;
  undefined8 local_2e58;
  undefined8 uStack_2e50;
  undefined8 local_2e48;
  undefined8 uStack_2e40;
  undefined8 local_2e38;
  undefined8 uStack_2e30;
  undefined8 local_2e28;
  undefined8 uStack_2e20;
  undefined8 local_2e18;
  undefined6 uStack_2e10;
  undefined6 uStack_2e08;
  undefined8 local_2e00;
  undefined8 uStack_2df8;
  undefined8 local_2df0;
  undefined1 auStack_2de8 [232];
  undefined4 local_2d00 [2];
  undefined8 local_2cf8;
  undefined8 uStack_2cf0;
  undefined8 local_2ce8;
  undefined8 local_2ce0;
  undefined8 uStack_2cd8;
  undefined8 local_2cd0;
  undefined4 local_2cc8;
  undefined2 local_2cc4;
  undefined8 local_2cc0;
  undefined8 uStack_2cb8;
  undefined8 local_2cb0;
  undefined8 local_2ca8;
  undefined8 uStack_2ca0;
  undefined8 local_2c98;
  undefined2 local_2c90;
  undefined8 local_2c88;
  undefined8 uStack_2c80;
  undefined8 local_2c78;
  undefined8 uStack_2c70;
  undefined8 local_2c68;
  undefined8 uStack_2c60;
  undefined8 local_2c58;
  undefined8 uStack_2c50;
  undefined8 local_2c48;
  undefined6 uStack_2c40;
  undefined6 uStack_2c38;
  undefined8 local_2c30;
  undefined8 uStack_2c28;
  undefined8 local_2c20;
  undefined1 auStack_2c18 [232];
  byte local_2b30 [16];
  void *local_2b20;
  undefined1 auStack_2b18 [232];
  byte local_2a30 [16];
  void *local_2a20;
  undefined4 local_2a18 [2];
  uint *local_2a10;
  int *piStack_2a08;
  long *local_2a00;
  uint **local_29f8;
  uint **ppuStack_29f0;
  uint **local_29e8;
  undefined4 local_29e0;
  undefined2 local_29dc;
  undefined8 local_29d8;
  undefined8 uStack_29d0;
  undefined8 local_29c8;
  undefined8 local_29c0;
  undefined8 uStack_29b8;
  undefined8 local_29b0;
  undefined2 local_29a8;
  undefined8 local_29a0;
  undefined8 uStack_2998;
  undefined8 local_2990;
  undefined8 uStack_2988;
  undefined8 local_2980;
  undefined8 uStack_2978;
  undefined8 local_2970;
  undefined8 uStack_2968;
  undefined8 local_2960;
  undefined8 local_2948;
  undefined8 uStack_2940;
  undefined8 local_2938;
  undefined1 auStack_2930 [232];
  undefined1 auStack_2848 [232];
  undefined1 auStack_2760 [232];
  byte local_2678 [16];
  void *local_2668;
  undefined1 auStack_2660 [232];
  byte local_2578 [16];
  void *local_2568;
  undefined4 local_2560 [2];
  uint *local_2558;
  int *piStack_2550;
  long *local_2548;
  uint **local_2540;
  uint **ppuStack_2538;
  uint **local_2530;
  undefined4 local_2528;
  undefined2 local_2524;
  undefined8 local_2520;
  undefined8 uStack_2518;
  undefined8 local_2510;
  undefined8 local_2508;
  undefined8 uStack_2500;
  undefined8 local_24f8;
  undefined2 local_24f0;
  undefined8 local_24e8;
  undefined8 uStack_24e0;
  undefined8 local_24d8;
  undefined8 uStack_24d0;
  undefined8 local_24c8;
  undefined8 uStack_24c0;
  undefined8 local_24b8;
  undefined8 uStack_24b0;
  undefined8 local_24a8;
  undefined8 local_2490;
  undefined8 uStack_2488;
  undefined8 local_2480;
  undefined1 auStack_2478 [232];
  undefined1 auStack_2390 [232];
  undefined1 auStack_22a8 [32];
  undefined8 local_2288;
  undefined8 local_2280;
  undefined8 local_2278;
  undefined8 local_2270;
  undefined4 local_2268 [2];
  byte *local_2260;
  void *pvStack_2258;
  undefined8 local_2250;
  undefined8 local_2248;
  undefined8 uStack_2240;
  undefined8 local_2238;
  undefined4 local_2230;
  undefined2 local_222c;
  undefined8 local_2228;
  undefined8 uStack_2220;
  undefined8 local_2218;
  undefined8 local_2210;
  undefined8 uStack_2208;
  undefined8 local_2200;
  undefined2 local_21f8;
  undefined8 local_21f0;
  undefined8 uStack_21e8;
  undefined8 local_21e0;
  undefined8 uStack_21d8;
  undefined8 local_21d0;
  undefined8 uStack_21c8;
  undefined8 local_21c0;
  undefined8 uStack_21b8;
  undefined8 local_21b0;
  undefined8 local_2198;
  undefined8 uStack_2190;
  undefined8 local_2188;
  undefined1 auStack_2180 [232];
  byte local_2098 [16];
  void *local_2088;
  uint local_2080 [2];
  ulong local_2078;
  void *pvStack_2070;
  undefined8 local_2068;
  undefined8 local_2060;
  undefined8 uStack_2058;
  undefined8 local_2050;
  undefined4 local_2048;
  undefined2 local_2044;
  undefined8 local_2040;
  undefined8 uStack_2038;
  undefined8 local_2030;
  undefined8 local_2028;
  undefined8 uStack_2020;
  undefined8 local_2018;
  undefined2 local_2010;
  undefined8 local_2008;
  undefined8 uStack_2000;
  undefined8 local_1ff8;
  undefined8 uStack_1ff0;
  undefined8 local_1fe8;
  undefined8 uStack_1fe0;
  undefined8 local_1fd8;
  undefined8 uStack_1fd0;
  undefined8 local_1fc8;
  undefined8 local_1fb0;
  undefined8 uStack_1fa8;
  undefined8 local_1fa0;
  byte local_1f98 [16];
  void *local_1f88;
  undefined4 local_1f80 [2];
  byte *local_1f78;
  void *pvStack_1f70;
  undefined8 local_1f68;
  undefined8 local_1f60;
  undefined8 uStack_1f58;
  undefined8 local_1f50;
  undefined4 local_1f48;
  undefined2 local_1f44;
  undefined8 local_1f40;
  undefined8 uStack_1f38;
  undefined8 local_1f30;
  undefined8 local_1f28;
  undefined8 uStack_1f20;
  undefined8 local_1f18;
  undefined2 local_1f10;
  undefined8 local_1f08;
  undefined8 uStack_1f00;
  undefined8 local_1ef8;
  undefined8 uStack_1ef0;
  undefined8 local_1ee8;
  undefined8 uStack_1ee0;
  undefined8 local_1ed8;
  undefined8 uStack_1ed0;
  undefined8 local_1ec8;
  undefined8 local_1eb0;
  undefined8 uStack_1ea8;
  undefined8 local_1ea0;
  undefined1 auStack_1e98 [232];
  undefined1 auStack_1db0 [232];
  byte local_1cc8 [16];
  void *local_1cb8;
  undefined1 auStack_1cb0 [232];
  undefined1 auStack_1bc8 [232];
  undefined1 auStack_1ae0 [32];
  undefined8 local_1ac0;
  undefined8 local_1ab8;
  undefined8 local_1ab0;
  undefined8 local_1aa8;
  undefined8 local_1aa0;
  undefined8 local_1a98;
  undefined8 local_1a90;
  undefined8 local_1a88;
  uint local_1a80 [2];
  undefined8 local_1a78;
  void *pvStack_1a70;
  undefined8 local_1a68;
  undefined8 local_1a60;
  undefined8 uStack_1a58;
  undefined8 local_1a50;
  undefined4 local_1a48;
  ushort local_1a44;
  undefined8 local_1a40;
  undefined8 uStack_1a38;
  undefined8 local_1a30;
  undefined8 local_1a28;
  undefined8 uStack_1a20;
  undefined8 local_1a18;
  undefined2 local_1a10;
  undefined8 local_1a08;
  undefined8 uStack_1a00;
  undefined8 local_19f8;
  undefined8 uStack_19f0;
  undefined8 local_19e8;
  undefined8 uStack_19e0;
  undefined8 local_19d8;
  undefined8 uStack_19d0;
  undefined8 local_19c8;
  undefined8 local_19b0;
  undefined8 uStack_19a8;
  undefined8 local_19a0;
  undefined1 auStack_1998 [232];
  byte local_18b0 [16];
  void *local_18a0;
  undefined1 auStack_1898 [232];
  void *local_17b0;
  void *local_17a8;
  undefined8 local_17a0;
  long local_1798;
  uint local_1790 [2];
  undefined8 local_1788;
  void *pvStack_1780;
  undefined8 local_1778;
  undefined8 local_1770;
  undefined8 uStack_1768;
  undefined8 local_1760;
  undefined4 local_1758;
  ushort local_1754;
  undefined8 local_1750;
  undefined8 uStack_1748;
  undefined8 local_1740;
  undefined8 local_1738;
  undefined8 uStack_1730;
  undefined8 local_1728;
  undefined2 local_1720;
  undefined8 local_1718;
  undefined8 uStack_1710;
  undefined8 local_1708;
  undefined8 uStack_1700;
  undefined8 local_16f8;
  undefined8 uStack_16f0;
  undefined8 local_16e8;
  undefined8 uStack_16e0;
  undefined8 local_16d8;
  undefined8 local_16c0;
  undefined8 uStack_16b8;
  undefined8 local_16b0;
  uint local_16a8 [2];
  undefined8 local_16a0;
  void *pvStack_1698;
  undefined8 local_1690;
  undefined8 local_1688;
  undefined8 uStack_1680;
  undefined8 local_1678;
  undefined4 local_1670;
  ushort local_166c;
  undefined8 local_1668;
  undefined8 uStack_1660;
  undefined8 local_1658;
  undefined8 local_1650;
  undefined8 uStack_1648;
  undefined8 local_1640;
  undefined2 local_1638;
  long *local_1630;
  undefined8 uStack_1628;
  undefined8 local_1620;
  undefined8 uStack_1618;
  undefined8 local_1610;
  undefined8 uStack_1608;
  undefined8 local_1600;
  undefined8 uStack_15f8;
  undefined8 local_15f0;
  undefined8 local_15d8;
  undefined8 uStack_15d0;
  undefined8 local_15c8;
  byte local_15c0 [16];
  void *local_15b0;
  undefined1 auStack_15a8 [232];
  void *local_14c0;
  void *local_14b8;
  undefined8 local_14b0;
  long local_14a8;
  uint *local_14a0;
  uint **local_1498;
  uint **local_1490;
  long *local_1488;
  uint *local_1480;
  uint *local_1478;
  int *local_1470;
  uint **local_1468;
  undefined8 local_1460;
  uint *local_1458;
  uint *local_1450;
  uint **local_1448;
  uint *local_1440;
  uint *local_1438;
  undefined4 *local_1430;
  undefined4 local_1428;
  uint local_1424;
  uint *local_1420;
  int local_1418 [2];
  uint local_1410 [2];
  ulong local_1408;
  void *pvStack_1400;
  undefined8 local_13f8;
  undefined8 local_13f0;
  undefined8 uStack_13e8;
  undefined8 local_13e0;
  undefined4 local_13d8;
  undefined2 local_13d4;
  undefined8 local_13d0;
  undefined8 uStack_13c8;
  undefined8 local_13c0;
  undefined8 local_13b8;
  undefined8 uStack_13b0;
  undefined8 local_13a8;
  undefined2 local_13a0;
  undefined8 local_1398;
  undefined8 uStack_1390;
  undefined8 local_1388;
  undefined8 uStack_1380;
  undefined8 local_1378;
  undefined8 uStack_1370;
  undefined8 local_1368;
  undefined8 uStack_1360;
  undefined8 local_1358;
  undefined8 local_1340;
  undefined8 uStack_1338;
  undefined8 local_1330;
  uint local_1328 [2];
  uint *local_1320;
  int *piStack_1318;
  long *local_1310;
  uint **local_1308;
  uint **ppuStack_1300;
  uint **local_12f8;
  undefined4 local_12f0;
  undefined2 local_12ec;
  undefined8 local_12e8;
  undefined8 uStack_12e0;
  undefined8 local_12d8;
  undefined8 local_12d0;
  undefined8 uStack_12c8;
  undefined8 local_12c0;
  undefined2 local_12b8;
  undefined8 local_12b0;
  undefined8 uStack_12a8;
  undefined8 local_1290;
  undefined8 uStack_1288;
  undefined8 local_1280;
  undefined8 uStack_1278;
  undefined8 local_1270;
  undefined8 local_1258;
  undefined8 uStack_1250;
  undefined8 local_1248;
  byte local_1240 [16];
  void *local_1230;
  byte local_1228 [16];
  void *local_1218;
  byte local_1140 [16];
  void *local_1130;
  undefined4 local_1128;
  undefined4 uStack_1124;
  byte *local_1120;
  void *pvStack_1118;
  undefined8 local_1110;
  undefined8 local_1108;
  undefined8 uStack_1100;
  undefined8 local_10f8;
  undefined4 local_10f0;
  undefined2 local_10ec;
  undefined8 local_10e8;
  undefined8 uStack_10e0;
  undefined8 local_10d8;
  undefined8 local_10d0;
  undefined8 uStack_10c8;
  undefined8 local_10c0;
  undefined2 local_10b8;
  undefined8 local_10b0;
  undefined8 uStack_10a8;
  undefined8 local_10a0;
  undefined8 uStack_1098;
  undefined8 local_1090;
  undefined8 uStack_1088;
  undefined8 local_1080;
  undefined8 uStack_1078;
  undefined8 local_1070;
  undefined8 local_1058;
  undefined8 uStack_1050;
  undefined8 local_1048;
  uint local_1040 [2];
  int *local_1038;
  void *pvStack_1030;
  undefined8 local_1028;
  undefined8 local_1020;
  undefined8 uStack_1018;
  undefined8 local_1010;
  undefined4 local_1008;
  undefined2 local_1004;
  undefined8 local_1000;
  undefined8 uStack_ff8;
  undefined8 local_ff0;
  undefined8 local_fe8;
  undefined8 uStack_fe0;
  undefined8 local_fd8;
  undefined2 local_fd0;
  undefined8 local_fc8;
  undefined8 uStack_fc0;
  undefined8 local_fb8;
  undefined8 uStack_fb0;
  undefined8 local_fa8;
  undefined8 uStack_fa0;
  undefined8 local_f98;
  undefined8 uStack_f90;
  undefined8 local_f88;
  undefined8 local_f70;
  undefined8 uStack_f68;
  undefined8 local_f60;
  byte local_f58 [16];
  void *local_f48;
  undefined8 local_e70;
  undefined8 uStack_e68;
  undefined8 local_e60;
  uint local_e58 [2];
  byte *local_e50;
  void *pvStack_e48;
  undefined8 local_e40;
  undefined8 local_e38;
  undefined8 uStack_e30;
  undefined8 local_e28;
  undefined4 local_e20;
  undefined2 local_e1c;
  undefined8 local_e18;
  undefined8 uStack_e10;
  undefined8 local_e08;
  undefined8 local_e00;
  undefined8 uStack_df8;
  undefined8 local_df0;
  undefined2 local_de8;
  undefined8 local_de0;
  undefined8 uStack_dd8;
  undefined8 local_dd0;
  undefined8 uStack_dc8;
  undefined8 local_dc0;
  undefined8 uStack_db8;
  undefined8 local_db0;
  undefined8 uStack_da8;
  undefined8 local_da0;
  undefined8 local_d88;
  undefined8 uStack_d80;
  undefined8 local_d78;
  byte local_d70 [16];
  void *local_d60;
  byte local_c88 [16];
  void *local_c78;
  byte local_c70 [16];
  void *local_c60;
  byte local_b88 [16];
  void *local_b78;
  uint local_b70 [2];
  byte *local_b68;
  void *pvStack_b60;
  undefined8 local_b58;
  undefined8 local_b50;
  undefined8 uStack_b48;
  undefined8 local_b40;
  undefined4 local_b38;
  undefined2 local_b34;
  undefined8 local_b30;
  undefined8 uStack_b28;
  undefined8 local_b20;
  undefined8 local_b18;
  undefined8 uStack_b10;
  undefined8 local_b08;
  undefined2 local_b00;
  undefined8 local_af8;
  undefined8 uStack_af0;
  undefined8 local_ae8;
  undefined8 uStack_ae0;
  undefined8 local_ad8;
  undefined8 uStack_ad0;
  undefined8 local_ac8;
  undefined8 uStack_ac0;
  undefined8 local_ab8;
  undefined8 local_aa0;
  undefined8 uStack_a98;
  undefined8 local_a90;
  byte local_a88 [16];
  void *local_a78;
  uint local_9a0;
  undefined4 uStack_99c;
  int *local_998;
  void *pvStack_990;
  undefined8 local_988;
  undefined8 local_980;
  undefined8 uStack_978;
  undefined8 local_970;
  undefined4 local_968;
  undefined2 local_964;
  undefined8 local_960;
  undefined8 uStack_958;
  undefined8 local_950;
  undefined8 local_948;
  undefined8 uStack_940;
  undefined8 local_938;
  undefined2 local_930;
  undefined8 local_928;
  undefined8 uStack_920;
  undefined8 local_918;
  undefined8 uStack_910;
  undefined8 local_908;
  undefined8 uStack_900;
  undefined8 local_8f8;
  undefined8 uStack_8f0;
  undefined8 local_8e8;
  undefined8 local_8d0;
  undefined8 uStack_8c8;
  undefined8 local_8c0;
  undefined2 local_8b8;
  undefined6 uStack_8b6;
  long lStack_8b0;
  undefined8 local_8a8;
  undefined8 local_8a0;
  byte *local_7d0;
  byte *local_7c8;
  void *pvStack_7c0;
  undefined8 local_7b8;
  undefined8 local_7b0;
  undefined8 uStack_7a8;
  undefined8 local_7a0;
  undefined4 local_798;
  undefined2 local_794;
  undefined8 local_790;
  undefined8 uStack_788;
  undefined8 local_780;
  undefined8 local_778;
  undefined8 uStack_770;
  undefined8 local_768;
  undefined2 local_760;
  undefined8 local_758;
  undefined8 uStack_750;
  undefined8 local_748;
  undefined8 uStack_740;
  undefined8 local_738;
  undefined8 uStack_730;
  undefined8 local_728;
  undefined8 uStack_720;
  undefined8 local_718;
  undefined8 local_700;
  undefined8 uStack_6f8;
  undefined8 local_6f0;
  long local_6e8;
  undefined8 local_6e0;
  undefined8 local_6d8;
  undefined8 local_6d0;
  undefined4 *local_6c8;
  byte local_6bc [4];
  undefined4 *local_6b8;
  undefined4 *local_6b0;
  uint *local_6a8;
  undefined8 local_6a0;
  undefined8 uStack_698;
  undefined8 local_690;
  void *local_688;
  void *local_680;
  undefined8 local_678;
  long local_670;
  undefined8 *local_668;
  undefined8 *local_660;
  long local_650;
  long local_648;
  undefined8 local_638;
  byte local_62c [4];
  uint local_628 [2];
  ulong local_620;
  void *pvStack_618;
  void *local_610;
  undefined8 uStack_608;
  undefined8 uStack_600;
  undefined8 uStack_5f8;
  undefined4 local_5f0;
  ushort local_5ec;
  undefined8 local_5e8;
  undefined8 uStack_5e0;
  undefined8 local_5d8;
  undefined8 local_5d0;
  undefined8 uStack_5c8;
  undefined8 local_5c0;
  undefined2 local_5b8;
  undefined8 local_5b0;
  undefined8 uStack_5a8;
  undefined8 local_5a0;
  undefined8 uStack_598;
  undefined8 local_590;
  undefined8 uStack_588;
  undefined8 local_580;
  undefined8 uStack_578;
  undefined8 local_570;
  undefined4 uStack_568;
  undefined2 uStack_564;
  undefined4 uStack_560;
  undefined2 uStack_55c;
  undefined8 local_558;
  undefined8 uStack_550;
  undefined8 local_548;
  byte local_540;
  byte local_520;
  uint local_518 [2];
  undefined8 local_510;
  void *pvStack_508;
  undefined8 local_500;
  undefined8 local_4f8;
  undefined8 uStack_4f0;
  undefined8 local_4e8;
  undefined4 local_4e0;
  ushort local_4dc;
  undefined8 local_4d8;
  undefined8 uStack_4d0;
  undefined8 local_4c8;
  undefined8 local_4c0;
  undefined8 uStack_4b8;
  undefined8 local_4b0;
  undefined2 local_4a8;
  long *local_4a0;
  undefined8 uStack_498;
  undefined8 local_490;
  undefined8 uStack_488;
  undefined8 local_480;
  undefined8 uStack_478;
  undefined8 local_470;
  undefined8 uStack_468;
  undefined8 local_460;
  uint uStack_458;
  undefined8 local_448;
  undefined8 uStack_440;
  undefined8 local_438;
  byte local_430;
  undefined7 uStack_42f;
  void *local_428;
  uint local_410;
  uint local_40c;
  char local_408;
  uint uStack_400;
  byte bStack_3fc;
  byte bStack_3fb;
  undefined1 uStack_3fa;
  uint uStack_3f0;
  byte bStack_3ec;
  byte bStack_3eb;
  undefined1 uStack_3ea;
  uint local_3e0;
  ushort local_3dc;
  uint local_3d0;
  undefined4 uStack_3cc;
  ulong local_3c8;
  void *pvStack_3c0;
  undefined8 local_3b8;
  undefined8 local_3b0;
  undefined8 uStack_3a8;
  undefined8 local_3a0;
  undefined4 local_398;
  undefined2 local_394;
  undefined8 local_390;
  undefined8 uStack_388;
  undefined8 local_380;
  undefined8 local_378;
  undefined8 uStack_370;
  undefined8 local_368;
  undefined2 local_360;
  undefined8 local_358;
  undefined8 uStack_350;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined8 local_318;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  char local_2e8;
  ulong local_2e0;
  byte *local_2d8;
  void *pvStack_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined4 local_2a8;
  undefined2 local_2a4;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined2 local_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined4 uStack_220;
  undefined2 uStack_21c;
  undefined4 uStack_218;
  undefined2 uStack_214;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  char local_1f8;
  uint *local_1f0;
  uint *puStack_1e8;
  undefined4 *local_1e0;
  undefined4 local_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  uint uStack_1c8;
  ulong local_1c0;
  undefined8 uStack_1b8;
  long *local_1b0;
  undefined8 uStack_1a8;
  undefined4 local_1a0;
  uint *local_198;
  uint *local_190;
  int *piStack_188;
  long *local_180;
  uint **local_178;
  uint **ppuStack_170;
  uint **local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined2 local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  byte local_b0;
  byte local_90;
  long local_88;
  
  lVar8 = tpidr_el0;
  local_88 = *(long *)(lVar8 + 0x28);
  local_1418[0] = param_3;
  if (((((ulong)(*(long *)(param_1 + 0x2c) - *(long *)(param_1 + 0x2a) >> 2) <= (ulong)*param_2) ||
       (uVar19 = *(uint *)(*(long *)(param_1 + 0x2a) + (ulong)*param_2 * 4), uVar19 == 0xffffffff))
      || (local_1420 = (uint *)(*(long *)(param_1 + 0x24) + (ulong)uVar19 * 0x18),
         *(long *)(param_1 + 0x24) == 0)) ||
     (uVar23 = FUN_007e21dc(local_1420[2]), (uVar23 & 1) == 0)) {
    uVar19 = 0;
    goto LAB_00761364;
  }
  uVar14 = FUN_005780d4(local_1420[3],*local_1420);
  uVar19 = 0;
  if (((int)uVar14 <= (int)local_1420[1]) || (local_1418[0] <= (int)uVar14)) goto LAB_00761364;
  if (*(long *)(param_1 + 0x24) == *(long *)(param_1 + 0x26)) {
    local_1428 = 0;
  }
  else {
    local_1428 = *(undefined4 *)(*(long *)(param_1 + 0x26) + -0x14);
  }
  local_1430 = &local_1428;
  local_1490 = &local_1420;
  local_1468 = &local_1438;
  local_1478 = &local_1424;
  local_1470 = local_1418;
  local_1488 = param_4;
  local_1480 = param_1;
  local_1460 = param_5;
  local_1458 = param_2;
  local_1450 = param_1;
  local_1448 = &local_1440;
  local_1440 = param_1;
  local_1438 = param_1;
  local_1424 = uVar14;
  uVar23 = FUN_00768010(&local_1490);
  uVar19 = local_1424;
  if ((uVar23 & 1) == 0) {
    uVar14 = local_1420[2];
    local_14a0 = param_1;
    local_1498 = &local_1440;
    if (uVar14 == 0x19) {
      lVar32 = *param_4;
      uVar23 = (ulong)(local_1420[3] >> 8) & 0xff;
      if (*(int *)(lVar32 + uVar23 * 0xe8) != 0) {
        uVar14 = local_1420[1];
        local_14b0 = 0;
        uVar22 = local_1420[3] >> 8;
        local_14c0 = (void *)0x0;
        local_14b8 = (void *)0x0;
        FUN_00654dd0(&local_14c0,lVar32,param_4[1],(param_4[1] - lVar32 >> 3) * 0x34f72c234f72c235);
        local_14a8 = param_4[3];
                    /* try { // try from 007614c8 to 007614ff has its CatchHandler @ 00767fbc */
        FUN_0076b234(local_518,&local_14a0,&local_14a0,uVar14,uVar19,uVar22,&local_14c0,0);
        pvVar56 = local_14c0;
        pvVar25 = local_14b8;
        if (local_14c0 != (void *)0x0) {
          for (; pvVar56 != pvVar25; pvVar25 = (void *)((long)pvVar25 + -0xe8)) {
            FUN_00526810((void *)((long)pvVar25 + -0xe8));
          }
          local_14b8 = pvVar56;
          free(local_14c0);
        }
        if (local_408 == '\x01') {
          if ((3 < local_410) && (2 < local_40c)) {
                    /* try { // try from 00761594 to 0076159f has its CatchHandler @ 00767ea4 */
            FUN_005dad10(auStack_15a8,*param_4 + uVar23 * 0xe8);
                    /* try { // try from 007615a4 to 007615b7 has its CatchHandler @ 00767e8c */
            FUN_0029a058(local_15c0,&DAT_00151b0d);
            local_16a8[0] = local_518[0];
            local_1690 = local_500;
            pvStack_1698 = pvStack_508;
            local_16a0 = local_510;
            pvStack_508 = (void *)0x0;
            local_1678 = local_4e8;
            uStack_1680 = uStack_4f0;
            local_1688 = local_4f8;
            local_166c = local_4dc;
            local_1670 = local_4e0;
            local_510 = 0;
            local_1640 = local_4b0;
            uStack_1660 = uStack_4d0;
            local_1668 = local_4d8;
            local_500 = 0;
            uStack_1648 = uStack_4b8;
            local_1650 = local_4c0;
            local_1658 = local_4c8;
            uStack_1628 = uStack_498;
            local_1630 = local_4a0;
            local_1638 = local_4a8;
            uStack_1618 = uStack_488;
            local_1620 = local_490;
            uStack_1608 = uStack_478;
            local_1610 = local_480;
            local_4f8 = 0;
            uStack_15f8 = uStack_468;
            local_1600 = local_470;
            uStack_4f0 = 0;
            local_15f0 = local_460;
            local_4e8 = 0;
            uStack_4d0 = 0;
            local_4d8 = 0;
            local_4c8 = 0;
            local_4c0 = 0;
            uStack_4b8 = 0;
            local_4b0 = 0;
            uStack_498 = 0;
            local_4a0 = (long *)0x0;
            uStack_488 = 0;
            local_490 = 0;
            uStack_478 = 0;
            local_480 = 0;
            uStack_468 = 0;
            local_470 = 0;
            uStack_15d0 = uStack_440;
            local_15d8 = local_448;
            local_15c8 = local_438;
            uStack_440 = 0;
            local_448 = 0;
            local_438 = 0;
                    /* try { // try from 007616fc to 00761723 has its CatchHandler @ 00767e5c */
            FUN_00611318(local_628,param_1,auStack_15a8,local_15c0,local_16a8);
            FUN_00526810(local_16a8);
            if ((local_15c0[0] & 1) != 0) {
              free(local_15b0);
            }
            FUN_00526810(auStack_15a8);
                    /* try { // try from 00761758 to 0076175f has its CatchHandler @ 00767e48 */
            puVar24 = (uint *)FUN_005cb1d8(param_1,local_1424);
            pvStack_1780 = pvStack_618;
            local_1790[0] = local_628[0];
            pvStack_618 = (void *)0x0;
            local_1778 = local_610;
            local_1788 = local_620;
            local_1754 = local_5ec;
            uStack_1768 = uStack_600;
            local_1770 = uStack_608;
            local_1760 = uStack_5f8;
            local_620 = 0;
            uStack_1748 = uStack_5e0;
            local_1750 = local_5e8;
            local_1740 = local_5d8;
            uStack_1730 = uStack_5c8;
            local_1738 = local_5d0;
            local_1720 = local_5b8;
            uStack_1710 = uStack_5a8;
            local_1718 = local_5b0;
            uStack_1700 = uStack_598;
            local_1708 = local_5a0;
            local_1758 = local_5f0;
            uStack_16f0 = uStack_588;
            local_16f8 = local_590;
            local_610 = (void *)0x0;
            uStack_16e0 = uStack_578;
            local_16e8 = local_580;
            uStack_608 = 0;
            local_16d8 = local_570;
            uStack_600 = 0;
            local_16b0 = local_548;
            uStack_5f8 = 0;
            uStack_5e0 = 0;
            puVar58 = local_1420;
            if (puVar24 != (uint *)0x0) {
              puVar58 = puVar24;
            }
            local_5e8 = 0;
            local_1728 = local_5c0;
            local_5d8 = 0;
            local_5d0 = 0;
            uStack_5c8 = 0;
            local_5c0 = 0;
            uStack_5a8 = 0;
            local_5b0 = 0;
            uStack_598 = 0;
            local_5a0 = 0;
            uStack_588 = 0;
            local_590 = 0;
            uStack_578 = 0;
            local_580 = 0;
            uStack_16b8 = uStack_550;
            local_16c0 = local_558;
            uStack_550 = 0;
            local_558 = 0;
            local_548 = 0;
                    /* try { // try from 0076188c to 007618ab has its CatchHandler @ 00767e30 */
            FUN_0063263c(param_1,param_4,param_5,uVar22,local_1790,*puVar58,1);
            FUN_00526810(local_1790);
            *param_2 = local_1424;
            FUN_00526810(local_628);
            FUN_0076c4fc(local_518);
            uVar19 = 1;
            goto LAB_00761364;
          }
          pvVar25 = (void *)CONCAT71(uStack_42f,local_430);
          if (pvVar25 != (void *)0x0) {
            pvVar56 = pvVar25;
            pvVar55 = local_428;
            if (pvVar25 != local_428) {
              do {
                pvVar55 = (void *)((long)pvVar55 + -0xe8);
                FUN_00526810(pvVar55);
              } while (pvVar55 != pvVar25);
              pvVar56 = (void *)CONCAT71(uStack_42f,local_430);
            }
            local_428 = pvVar25;
            free(pvVar56);
          }
          FUN_00526810(local_518);
        }
        uVar14 = local_1420[2];
        goto LAB_0076193c;
      }
LAB_00761948:
      uVar21 = local_1424;
      uVar19 = local_1420[1];
      local_17b0 = (void *)0x0;
      uVar14 = local_1420[3];
      local_17a0 = 0;
      local_17a8 = (void *)0x0;
      uVar22 = uVar14 >> 8;
      FUN_00654dd0(&local_17b0,*param_4,param_4[1],(param_4[1] - *param_4 >> 3) * 0x34f72c234f72c235
                  );
      local_1798 = param_4[3];
                    /* try { // try from 0076199c to 007619d3 has its CatchHandler @ 00767fd4 */
      FUN_0076c580(local_518,&local_1450,&local_1450,uVar19,uVar21,uVar22,&local_17b0,0);
      pvVar56 = local_17b0;
      pvVar25 = local_17a8;
      if (local_17b0 != (void *)0x0) {
        for (; pvVar56 != pvVar25; pvVar25 = (void *)((long)pvVar25 + -0xe8)) {
          FUN_00526810((void *)((long)pvVar25 + -0xe8));
        }
        local_17a8 = pvVar56;
        free(local_17b0);
      }
      if ((char)local_410 == '\x01') {
        if (*(int *)(*param_4 + ((ulong)(uVar14 >> 8) & 0xff) * 0xe8) != 0) {
                    /* try { // try from 00761a48 to 00761a53 has its CatchHandler @ 00767fac */
          FUN_005dad10(auStack_1898);
          puVar1 = &DAT_00154253;
          if (local_1420[2] != 0x1a) {
            puVar1 = &DAT_00151b0d;
          }
                    /* try { // try from 00761a74 to 00761a7f has its CatchHandler @ 00767f74 */
          FUN_0029a058(local_18b0,puVar1);
                    /* try { // try from 00761a80 to 00761a9b has its CatchHandler @ 00767f50 */
          FUN_005dad10(auStack_1998,local_518);
                    /* try { // try from 00761a9c to 00761ac3 has its CatchHandler @ 00767f38 */
          FUN_00611318(local_628,param_1,auStack_1898,local_18b0,auStack_1998);
          FUN_00526810(auStack_1998);
          if ((local_18b0[0] & 1) != 0) {
            free(local_18a0);
          }
          FUN_00526810(auStack_1898);
                    /* try { // try from 00761af8 to 00761aff has its CatchHandler @ 00767f24 */
          puVar24 = (uint *)FUN_005cb1d8(param_1,local_1424);
          pvStack_1a70 = pvStack_618;
          local_1a80[0] = local_628[0];
          pvStack_618 = (void *)0x0;
          local_1a68 = local_610;
          local_1a78 = local_620;
          local_1a44 = local_5ec;
          uStack_1a58 = uStack_600;
          local_1a60 = uStack_608;
          local_1a50 = uStack_5f8;
          local_620 = 0;
          uStack_1a38 = uStack_5e0;
          local_1a40 = local_5e8;
          local_1a30 = local_5d8;
          uStack_1a20 = uStack_5c8;
          local_1a28 = local_5d0;
          local_1a10 = local_5b8;
          uStack_1a00 = uStack_5a8;
          local_1a08 = local_5b0;
          uStack_19f0 = uStack_598;
          local_19f8 = local_5a0;
          local_1a48 = local_5f0;
          uStack_19e0 = uStack_588;
          local_19e8 = local_590;
          local_610 = (void *)0x0;
          uStack_19d0 = uStack_578;
          local_19d8 = local_580;
          uStack_608 = 0;
          local_19c8 = local_570;
          uStack_600 = 0;
          local_19a0 = local_548;
          uStack_5f8 = 0;
          uStack_5e0 = 0;
          puVar58 = local_1420;
          if (puVar24 != (uint *)0x0) {
            puVar58 = puVar24;
          }
          local_5e8 = 0;
          local_1a18 = local_5c0;
          local_5d8 = 0;
          local_5d0 = 0;
          uStack_5c8 = 0;
          local_5c0 = 0;
          uStack_5a8 = 0;
          local_5b0 = 0;
          uStack_598 = 0;
          local_5a0 = 0;
          uStack_588 = 0;
          local_590 = 0;
          uStack_578 = 0;
          local_580 = 0;
          uStack_19a8 = uStack_550;
          local_19b0 = local_558;
          uStack_550 = 0;
          local_558 = 0;
          local_548 = 0;
                    /* try { // try from 00761c2c to 00761c4b has its CatchHandler @ 00767f0c */
          FUN_0063263c(param_1,param_4,param_5,uVar22,local_1a80,*puVar58,1);
          FUN_00526810(local_1a80);
          *param_2 = local_1424;
          FUN_00526810(local_628);
          FUN_0076d7b4(local_518);
          uVar19 = 1;
          goto LAB_00761364;
        }
        pvVar25 = (void *)CONCAT71(uStack_42f,local_430);
        if (pvVar25 != (void *)0x0) {
          pvVar56 = local_428;
          if (pvVar25 != local_428) {
            do {
              pvVar56 = (void *)((long)pvVar56 + -0xe8);
              FUN_00526810(pvVar56);
            } while (pvVar56 != pvVar25);
            pvVar25 = (void *)CONCAT71(uStack_42f,local_430);
          }
          free(pvVar25);
        }
        FUN_00526810(local_518);
      }
      uVar14 = local_1420[2];
    }
    else {
LAB_0076193c:
      if (uVar14 - 0x19 < 2) goto LAB_00761948;
    }
    if ((((uVar14 == 0x50) && ((int)local_1420[4] < 0)) &&
        (piVar26 = (int *)FUN_005cac08(param_1,local_1420[4] & 0xffffff), piVar26 != (int *)0x0)) &&
       (*piVar26 == 3)) {
      local_1f0 = param_1;
      uVar14 = FUN_005780d4(local_1420[3],*local_1420);
      lVar32 = *(long *)(param_1 + 0x2a);
      uVar19 = local_1420[1];
      uVar23 = *(long *)(param_1 + 0x2c) - lVar32 >> 2;
      if (((uVar19 < uVar23) &&
          (uVar22 = *(uint *)(lVar32 + (ulong)uVar19 * 4), uVar22 != 0xffffffff)) &&
         (lVar41 = *(long *)(param_1 + 0x24), lVar41 != 0)) {
        puVar58 = (uint *)(lVar41 + (ulong)uVar22 * 0x18);
        if ((puVar58[1] < uVar23) &&
           (uVar22 = *(uint *)(lVar32 + (ulong)puVar58[1] * 4), uVar22 != 0xffffffff)) {
          puVar24 = (uint *)(lVar41 + (ulong)uVar22 * 0x18);
        }
        else {
          puVar24 = (uint *)0x0;
        }
        bVar54 = true;
      }
      else {
        bVar54 = false;
        puVar58 = (uint *)0x0;
        puVar24 = (uint *)0x0;
      }
      if (((-1 < (int)uVar14) && (uVar14 < uVar23)) &&
         (uVar22 = *(uint *)(lVar32 + (ulong)uVar14 * 4), uVar22 != 0xffffffff)) {
        bVar11 = false;
        if (puVar24 != (uint *)0x0 && *(long *)(param_1 + 0x24) != 0) {
          bVar11 = bVar54;
        }
        if ((((int)uVar19 < (int)uVar14) && (bVar11)) && (puVar24[2] == 0x19)) {
          uVar19 = puVar24[3];
          if ((((uVar19 >> 8 & 0xff) == (puVar58[3] >> 8 & 0xff)) &&
              (puVar57 = (uint *)(*(long *)(param_1 + 0x24) + (ulong)uVar22 * 0x18),
              puVar24[1] == *puVar57)) &&
             ((puVar57[2] == 3 &&
              ((puVar57[3] >> 0x10 == 0 &&
               (uVar14 = uVar19 >> 8, (puVar57[3] >> 8 & 0xff) == (uVar14 & 0xff))))))) {
            piVar26 = (int *)(*param_4 + ((ulong)(puVar58[3] >> 8) & 0xff) * 0xe8);
            local_1c0 = CONCAT71(local_1c0._1_7_,(char)(uVar19 >> 8));
            iVar15 = *piVar26;
            if (((uint)*(byte *)((long)local_1420 + 0xd) != (uVar14 & 0xff)) &&
               ((((iVar15 == 5 && piVar26[0x30] != -1 || iVar15 == 0 &&
                  (FUN_005d58d4(param_1,uVar14,*local_1420,0), (extraout_x1 & 1) == 0)) &&
                 (lVar32 = FUN_005d707c(param_1 + 0xba,&local_1c0), lVar32 == 0)) &&
                ((lVar32 = FUN_005d707c(param_1 + 0xc4,&local_1c0), lVar32 == 0 &&
                 (lVar32 = FUN_005d707c(param_1 + 0xec,&local_1c0), lVar32 == 0)))))) {
              FUN_007786a0(local_518,param_1,local_1420[3] >> 8,*local_1420,*param_4);
                    /* try { // try from 00764ef4 to 00764f13 has its CatchHandler @ 0076778c */
              FUN_00778aec(local_628,&local_1f0,param_1,puVar58,local_1c0 & 0xff,param_4);
              if ((local_430 == 1) && ((local_540 & 1) != 0)) {
                    /* try { // try from 00764f38 to 00764f47 has its CatchHandler @ 00767784 */
                FUN_00635a80(&local_1128,param_4);
                    /* try { // try from 00764f48 to 00764f5f has its CatchHandler @ 00767774 */
                uVar23 = FUN_00635ad8(param_1,puVar57,&local_1128,1);
                if ((uVar23 & 1) == 0) {
LAB_0076617c:
                  bVar54 = false;
                }
                else {
                  lVar32 = *(long *)(param_1 + 0x2a);
                  uVar23 = *(long *)(param_1 + 0x2c) - lVar32 >> 2;
                  if (((uVar23 <= puVar57[1]) ||
                      (uVar19 = *(uint *)(lVar32 + (ulong)puVar57[1] * 4), uVar19 == 0xffffffff)) ||
                     (lVar41 = *(long *)(param_1 + 0x24), lVar41 == 0)) goto LAB_0076617c;
                  puVar53 = (uint *)(lVar41 + (ulong)uVar19 * 0x18);
                  if (puVar53[2] != 0x50) {
                    if (((puVar53[1] < uVar23) &&
                        (uVar19 = *(uint *)(lVar32 + (ulong)puVar53[1] * 4), uVar19 != 0xffffffff))
                       && ((uint)*(byte *)((long)local_1420 + 0xd) == (puVar53[3] >> 8 & 0xff))) {
                      local_198 = (uint *)((ulong)local_198 & 0xffffffffffffff00);
                      local_b0 = 0;
                      if (puVar53[2] == 6) {
                        if ((puVar53[3] >> 0x10 & 0xff) != (puVar53[3] >> 8 & 0xff)) {
                    /* try { // try from 00765d80 to 00765d8f has its CatchHandler @ 00767490 */
                          FUN_007786a0(&local_2e0,param_1,puVar53[3] >> 0x10,*puVar53,
                                       CONCAT44(uStack_1124,local_1128));
                    /* try { // try from 00765d90 to 00765da3 has its CatchHandler @ 0076748c */
                          FUN_00778e1c(&local_198,&local_2e0);
                          if (local_1f8 == '\x01') {
                            FUN_00526810(&local_2e0);
                          }
LAB_00765dc4:
                          if (local_b0 == 1) {
                            uVar23 = FUN_00778d24(local_518,&local_198);
                            if ((uVar23 & 1) == 0) goto LAB_00766170;
                    /* try { // try from 00765df0 to 00765e07 has its CatchHandler @ 00767488 */
                            uVar23 = FUN_00635ad8(param_1,puVar53,&local_1128,1);
                            bVar3 = local_b0;
                            if ((uVar23 & 1) == 0) goto joined_r0x00766208;
                            local_3148 = (uint *)(lVar41 + (ulong)uVar19 * 0x18);
                            if (local_b0 != 0) {
                              FUN_00526810(&local_198);
                            }
                            local_3150 = puVar53;
                            if (local_3148[2] == 0x50) goto LAB_00764fb0;
                          }
                        }
                      }
                      else if (((puVar53[2] == 9) && (uStack_458 != 0xffffffff)) &&
                              (uStack_458 == *(byte *)((long)puVar53 + 0xe))) {
                        local_2d8 = (byte *)0x0;
                        local_2e0 = 0;
                        pvStack_2d0 = (void *)0x0;
                    /* try { // try from 00765b64 to 00765b6f has its CatchHandler @ 007674ac */
                        FUN_00654dd0(&local_2e0,CONCAT44(uStack_1124,local_1128),local_1120,
                                     ((long)local_1120 - CONCAT44(uStack_1124,local_1128) >> 3) *
                                     0x34f72c234f72c235);
                        local_2c8 = local_1110;
                    /* try { // try from 00765b78 to 00765bb7 has its CatchHandler @ 00767498 */
                        uVar23 = FUN_00635ad8(param_1,puVar53,&local_2e0,1);
                        if ((uVar23 & 1) != 0) {
                          FUN_00778cd8(&local_198,
                                       local_2e0 + (ulong)*(byte *)((long)local_1420 + 0xd) * 0xe8);
                          FUN_006395cc(&local_2e0);
                          goto LAB_00765dc4;
                        }
                        FUN_006395cc(&local_2e0);
                        bVar3 = local_b0 & 1;
joined_r0x00766208:
                        if (bVar3 != 0) {
LAB_00766170:
                          FUN_00526810(&local_198);
                        }
                      }
                    }
                    goto LAB_0076617c;
                  }
                  local_3150 = (uint *)0x0;
                  local_3148 = puVar53;
LAB_00764fb0:
                    /* try { // try from 00764fbc to 00764fc7 has its CatchHandler @ 007676a8 */
                  if (((-1 < (int)local_3148[4]) ||
                      (piVar26 = (int *)FUN_005cac08(param_1,local_3148[4] & 0xffffff),
                      piVar26 == (int *)0x0)) ||
                     ((*piVar26 != 3 ||
                      ((uint)*(byte *)((long)local_1420 + 0xd) != (local_3148[3] >> 8 & 0xff)))))
                  goto LAB_0076617c;
                    /* try { // try from 00764ffc to 00764fff has its CatchHandler @ 007676a4 */
                  uVar14 = FUN_005780d4(local_3148[3],*local_3148);
                  uVar19 = local_3148[1];
                  if (((ulong)uVar19 <
                       (ulong)(*(long *)(param_1 + 0x2c) - *(long *)(param_1 + 0x2a) >> 2)) &&
                     (uVar22 = *(uint *)(*(long *)(param_1 + 0x2a) + (ulong)uVar19 * 4),
                     uVar22 != 0xffffffff)) {
                    puVar53 = (uint *)(*(long *)(param_1 + 0x24) + (ulong)uVar22 * 0x18);
                  }
                  else {
                    puVar53 = (uint *)0x0;
                  }
                  if ((int)uVar14 <= (int)uVar19) goto LAB_0076617c;
                  bVar54 = false;
                  if ((puVar53 != (uint *)0x0) && ((int)uVar14 <= local_1418[0])) {
                    /* try { // try from 00765e84 to 00765e87 has its CatchHandler @ 00767484 */
                    /* try { // try from 00765e9c to 00765ebf has its CatchHandler @ 00767480 */
                    if ((puVar53[1] != uVar14) ||
                       ((uVar19 = FUN_005780d4(puVar24[3],*puVar24), uVar19 != uVar14 ||
                        (FUN_00778aec(&local_198,&local_1f0,param_1,puVar53,local_1c0 & 0xff,
                                      &local_1128), (local_b0 & 1) == 0)))) goto LAB_0076617c;
                    lVar32 = *(long *)(param_1 + 0x12a);
                    if (local_1420 == (uint *)0x0) {
                      uVar23 = *(long *)(param_1 + 300) - lVar32;
LAB_007668dc:
                      if (((((*puVar58 < uVar23) && (*(char *)(lVar32 + (ulong)*puVar58) != '\0'))
                           || ((*puVar24 < uVar23 && (*(char *)(lVar32 + (ulong)*puVar24) != '\0')))
                           ) || ((*puVar57 < uVar23 && (*(char *)(lVar32 + (ulong)*puVar57) != '\0')
                                 ))) ||
                         ((((local_3150 != (uint *)0x0 && (*local_3150 < uVar23)) &&
                           (*(char *)(lVar32 + (ulong)*local_3150) != '\0')) ||
                          (((*local_3148 < uVar23 &&
                            (*(char *)(lVar32 + (ulong)*local_3148) != '\0')) ||
                           ((*puVar53 < uVar23 && (*(char *)(lVar32 + (ulong)*puVar53) != '\0'))))))
                         )) goto LAB_00766b54;
                      lVar32 = *(long *)(param_1 + 0x66);
                      if (lVar32 != *(long *)(param_1 + 0x68)) {
                        do {
                          if (((((*(byte *)(lVar32 + 0x40) & 1) == 0) &&
                               ((*(byte *)(lVar32 + 0x41) & 1) == 0)) &&
                              ((uVar19 = *(uint *)(lVar32 + 0x18), uVar19 <= uVar14 &&
                               (*local_1420 < uVar19)))) &&
                             ((bVar54 = false, uVar19 != uVar14 ||
                              (*(char *)(lVar32 + 0x20) != (char)local_1c0)))) goto LAB_00766b58;
                          lVar32 = lVar32 + 0x48;
                        } while (lVar32 != *(long *)(param_1 + 0x68));
                      }
                    /* try { // try from 00766a00 to 00766a03 has its CatchHandler @ 00767334 */
                      uVar23 = FUN_00521fd4(*(undefined8 *)param_1,
                                            (*(long *)(param_1 + 0x26) - *(long *)(param_1 + 0x24)
                                            >> 3) * -0x5555555555555555 + 0x10,param_1[8]);
                      if ((uVar23 & 1) == 0) goto LAB_00766b54;
                      local_3138 = *(uint **)(param_1 + 0x24);
                      puVar58 = *(uint **)(param_1 + 0x26);
                      if (local_3138 == puVar58) goto LAB_00766b54;
                      local_3154 = 0;
                      iVar15 = 0;
                      do {
                    /* try { // try from 00766a64 to 00766a77 has its CatchHandler @ 00767330 */
                        uVar23 = FUN_007e21dc(local_3138[2]);
                        if (((uVar23 & 1) == 0) &&
                           (uVar23 = FUN_007e21fc(local_3138[2]), (uVar23 & 1) == 0)) {
                          uVar19 = local_3138[2];
                          if (uVar19 < 0x3e) {
                            if ((1L << ((ulong)uVar19 & 0x3f) & 0x3f00000001800000U) != 0)
                            goto LAB_00766ae0;
                            if ((ulong)uVar19 != 3) goto LAB_00766abc;
                            if (*(char *)((long)local_3138 + 0xf) != '\0') goto LAB_00766ae0;
                          }
                          else {
LAB_00766abc:
                            if ((uVar19 - 0x43 < 0x1a) &&
                               ((1 << (ulong)(uVar19 - 0x43 & 0x1f) & 0x24003c3U) != 0))
                            goto LAB_00766ae0;
                          }
                        }
                        else {
LAB_00766ae0:
                    /* try { // try from 00766aec to 00766aef has its CatchHandler @ 0076732c */
                          uVar19 = FUN_005780d4(local_3138[3],*local_3138);
                          if (-1 < (int)uVar19) {
                            if (uVar19 == *puVar57) {
                              if (*local_3138 != *local_1420) goto LAB_00766b54;
                              iVar15 = iVar15 + 1;
                            }
                            else if (uVar19 == uVar14) {
                              local_3154 = local_3154 + 1;
                              if ((*local_3138 != *puVar24) && (*local_3138 != *local_3148))
                              goto LAB_00766b54;
                            }
                            else if ((uVar19 < uVar14) && (*local_1420 < uVar19)) goto LAB_00766b54;
                          }
                        }
                        local_3138 = local_3138 + 6;
                      } while (local_3138 != puVar58);
                      bVar54 = false;
                      if ((iVar15 == 1) && (local_3154 == 2)) {
                    /* try { // try from 00766b9c to 00766bb3 has its CatchHandler @ 00767328 */
                        FUN_006407ac(&local_3d0,param_1,local_1420,param_4,0);
                    /* try { // try from 00766bb4 to 00766bcb has its CatchHandler @ 00767314 */
                        FUN_0062ee40(&local_2e0,param_1,&local_3d0);
                        FUN_00526810(&local_3d0);
                    /* try { // try from 00766bd8 to 00766bf7 has its CatchHandler @ 00767300 */
                        FUN_006407ac(&local_8b8,param_1,local_3148,&local_1128,0);
                    /* try { // try from 00766bf8 to 00766c0f has its CatchHandler @ 007672ec */
                        FUN_0062ee40(&local_7d0,param_1,&local_8b8);
                        FUN_00526810(&local_8b8);
                        local_b70[0] = (uint)local_2e0;
                        local_b40 = uStack_2b0;
                        pvStack_b60 = pvStack_2d0;
                        local_b68 = local_2d8;
                        local_b58 = local_2c8;
                        uStack_b48 = local_2b8;
                        local_b50 = uStack_2c0;
                        local_b34 = local_2a4;
                        uStack_b28 = uStack_298;
                        local_b30 = local_2a0;
                        local_b20 = local_290;
                        uStack_b10 = uStack_280;
                        local_b18 = local_288;
                        local_b00 = local_270;
                        uStack_af0 = uStack_260;
                        local_af8 = local_268;
                        local_b38 = local_2a8;
                        uStack_ae0 = uStack_250;
                        local_ae8 = local_258;
                        uStack_ad0 = uStack_240;
                        local_ad8 = local_248;
                        local_2d8 = (byte *)0x0;
                        uStack_ac0 = uStack_230;
                        local_ac8 = local_238;
                        pvStack_2d0 = (void *)0x0;
                        local_ab8 = local_228;
                        local_2c8 = 0;
                        uStack_2c0 = 0;
                        local_2b8 = 0;
                        uStack_2b0 = 0;
                        uStack_298 = 0;
                        local_2a0 = 0;
                        local_b08 = uStack_278;
                        local_290 = 0;
                        local_288 = 0;
                        uStack_280 = 0;
                        uStack_278 = 0;
                        uStack_260 = 0;
                        local_268 = 0;
                        uStack_250 = 0;
                        local_258 = 0;
                        uStack_240 = 0;
                        local_248 = 0;
                        uStack_230 = 0;
                        local_238 = 0;
                        uStack_a98 = uStack_208;
                        local_aa0 = local_210;
                        local_a90 = local_200;
                        uStack_208 = 0;
                        local_210 = 0;
                        local_200 = 0;
                    /* try { // try from 00766d28 to 00766d3b has its CatchHandler @ 007672cc */
                        FUN_0029a058(local_1228,&DAT_00154253);
                    /* try { // try from 00766d3c to 00766d4f has its CatchHandler @ 007672a4 */
                        FUN_005dad10(local_c70,local_628);
                    /* try { // try from 00766d50 to 00766d77 has its CatchHandler @ 00767290 */
                        FUN_00611318(local_a88,param_1,local_b70,local_1228,local_c70);
                    /* try { // try from 00766d78 to 00766d8b has its CatchHandler @ 0076727c */
                        FUN_0029a058(local_1328,&DAT_00151b0d);
                        local_e58[0] = (uint)local_7d0;
                        local_e40 = local_7b8;
                        pvStack_e48 = pvStack_7c0;
                        local_e50 = local_7c8;
                        local_e28 = local_7a0;
                        uStack_e30 = uStack_7a8;
                        local_e38 = local_7b0;
                        local_e1c = local_794;
                        local_e20 = local_798;
                        uStack_e10 = uStack_788;
                        local_e18 = local_790;
                        local_df0 = local_768;
                        uStack_df8 = uStack_770;
                        local_e00 = local_778;
                        local_e08 = local_780;
                        uStack_dd8 = uStack_750;
                        local_de0 = local_758;
                        local_de8 = local_760;
                        uStack_dc8 = uStack_740;
                        local_dd0 = local_748;
                        uStack_db8 = uStack_730;
                        local_dc0 = local_738;
                        pvStack_7c0 = (void *)0x0;
                        uStack_da8 = uStack_720;
                        local_db0 = local_728;
                        local_7c8 = (byte *)0x0;
                        local_da0 = local_718;
                        local_7b8 = 0;
                        local_7b0 = 0;
                        uStack_7a8 = 0;
                        local_7a0 = 0;
                        uStack_788 = 0;
                        local_790 = 0;
                        local_780 = 0;
                        local_778 = 0;
                        uStack_770 = 0;
                        local_768 = 0;
                        uStack_750 = 0;
                        local_758 = 0;
                        uStack_740 = 0;
                        local_748 = 0;
                        uStack_730 = 0;
                        local_738 = 0;
                        uStack_720 = 0;
                        local_728 = 0;
                        uStack_d80 = uStack_6f8;
                        local_d88 = local_700;
                        local_d78 = local_6f0;
                        uStack_6f8 = 0;
                        local_700 = 0;
                        local_6f0 = 0;
                    /* try { // try from 00766eb8 to 00766ecb has its CatchHandler @ 00767248 */
                        FUN_0029a058(local_1410,&DAT_00154253);
                    /* try { // try from 00766ecc to 00766edf has its CatchHandler @ 00767220 */
                        FUN_005dad10(local_f58,&local_198);
                    /* try { // try from 00766ee0 to 00766f07 has its CatchHandler @ 0076720c */
                        FUN_00611318(local_d70,param_1,local_e58,local_1410,local_f58);
                    /* try { // try from 00766f08 to 00766f2f has its CatchHandler @ 007671f8 */
                        FUN_00611318(&local_9a0,param_1,local_a88,local_1328,local_d70);
                        FUN_00526810(local_d70);
                        FUN_00526810(local_f58);
                        if ((local_1410[0] & 1) != 0) {
                          free(pvStack_1400);
                        }
                        FUN_00526810(local_e58);
                        if ((local_1328[0] & 1) != 0) {
                          free(piStack_1318);
                        }
                        FUN_00526810(local_a88);
                        FUN_00526810(local_c70);
                        if ((local_1228[0] & 1) != 0) {
                          free(local_1218);
                        }
                        FUN_00526810(local_b70);
                    /* try { // try from 00766ff4 to 00767033 has its CatchHandler @ 007671e8 */
                        if (((((ulong)local_998 & 1) == 0) || (pvStack_990 < (void *)0x4001)) &&
                           (uVar23 = FUN_00632108(param_1,&local_9a0), (uVar23 & 1) == 0)) {
                          pvVar25 = (void *)((ulong)local_998 >> 1 & 0x7f);
                          if (((ulong)local_998 & 1) != 0) {
                            pvVar25 = pvStack_990;
                          }
                          uVar23 = FUN_006011e4(*(undefined8 *)param_1,pvVar25,param_1[8]);
                          uVar27 = local_988;
                          pvVar25 = pvStack_990;
                          piVar26 = local_998;
                          if ((uVar23 & 1) == 0) goto LAB_007671a8;
                          local_998 = (int *)0x0;
                          pvStack_990 = (void *)0x0;
                          local_1040[0] = local_9a0;
                          pvStack_1030 = pvVar25;
                          local_1038 = piVar26;
                          local_988 = 0;
                          local_1028 = uVar27;
                          local_1010 = local_970;
                          uStack_1018 = uStack_978;
                          local_1020 = local_980;
                          local_1004 = local_964;
                          uStack_ff8 = uStack_958;
                          local_1000 = local_960;
                          local_1008 = local_968;
                          uStack_fe0 = uStack_940;
                          local_fe8 = local_948;
                          local_ff0 = local_950;
                          uStack_fc0 = uStack_920;
                          local_fc8 = local_928;
                          local_fd8 = local_938;
                          uStack_fb0 = uStack_910;
                          local_fb8 = local_918;
                          local_fd0 = local_930;
                          uStack_fa0 = uStack_900;
                          local_fa8 = local_908;
                          uStack_f90 = uStack_8f0;
                          local_f98 = local_8f8;
                          local_f60 = local_8c0;
                          local_f88 = local_8e8;
                          uStack_978 = 0;
                          local_980 = 0;
                          local_970 = 0;
                          local_960 = 0;
                          uStack_958 = 0;
                          local_950 = 0;
                          uStack_940 = 0;
                          local_948 = 0;
                          local_938 = 0;
                          local_928 = 0;
                          uStack_920 = 0;
                          local_918 = 0;
                          uStack_910 = 0;
                          local_908 = 0;
                          uStack_900 = 0;
                          local_8f8 = 0;
                          uStack_f68 = uStack_8c8;
                          local_f70 = local_8d0;
                          uStack_8f0 = 0;
                          local_8d0 = 0;
                          uStack_8c8 = 0;
                          local_8c0 = 0;
                    /* try { // try from 00767170 to 00767187 has its CatchHandler @ 007671d4 */
                          FUN_0063263c(param_1,param_4,param_5,local_1c0 & 0xff,local_1040,*puVar53,
                                       1);
                          FUN_00526810(local_1040);
                          *param_2 = uVar14;
                          bVar54 = true;
                        }
                        else {
LAB_007671a8:
                          bVar54 = false;
                        }
                        FUN_00526810(&local_9a0);
                        FUN_00526810(&local_7d0);
                        FUN_00526810(&local_2e0);
                      }
                    }
                    else {
                      uVar23 = *(long *)(param_1 + 300) - lVar32;
                      if ((uVar23 <= *local_1420) ||
                         (*(char *)(lVar32 + (ulong)*local_1420) == '\0')) goto LAB_007668dc;
LAB_00766b54:
                      bVar54 = false;
                    }
LAB_00766b58:
                    if (local_b0 == 1) {
                      FUN_00526810(&local_198);
                    }
                  }
                }
                FUN_006395cc(&local_1128);
              }
              else {
                bVar54 = false;
              }
              if (local_540 == 1) {
                FUN_00526810(local_628);
              }
              if (local_430 == 1) {
                FUN_00526810(local_518);
              }
              if (bVar54) goto LAB_00761420;
            }
          }
        }
      }
    }
    if ((local_1420[2] == 0x50) && ((int)local_1420[4] < 0)) {
      piVar26 = (int *)FUN_005cac08(param_1,local_1420[4] & 0xffffff);
      if ((piVar26 == (int *)0x0) || (*piVar26 != 3)) goto LAB_00761d14;
      FUN_00778f50(local_518,param_1,local_1420[3] >> 8,*local_1420,*param_4);
      lVar32 = *(long *)(param_1 + 0x2a);
      uVar23 = *(long *)(param_1 + 0x2c) - lVar32 >> 2;
      if (((local_1420[1] < uVar23) &&
          (uVar19 = *(uint *)(lVar32 + (ulong)local_1420[1] * 4), uVar19 != 0xffffffff)) &&
         (lVar41 = *(long *)(param_1 + 0x24), lVar41 != 0)) {
        puVar58 = (uint *)(lVar41 + (ulong)uVar19 * 0x18);
        if ((puVar58[1] < uVar23) &&
           (uVar19 = *(uint *)(lVar32 + (ulong)puVar58[1] * 4), uVar19 != 0xffffffff)) {
          piVar26 = (int *)(lVar41 + (ulong)uVar19 * 0x18);
        }
        else {
          piVar26 = (int *)0x0;
        }
        bVar54 = true;
      }
      else {
        bVar54 = false;
        puVar58 = (uint *)0x0;
        piVar26 = (int *)0x0;
      }
                    /* try { // try from 00762ce4 to 00762ce7 has its CatchHandler @ 00767dc4 */
      uVar19 = FUN_005780d4(local_1420[3],*local_1420);
      bVar11 = false;
      if (piVar26 != (int *)0x0 && -1 < (int)uVar19) {
        bVar11 = bVar54;
      }
      if ((!bVar11) || (local_430 == 0)) {
        if (local_430 != 0) goto LAB_00763978;
        goto LAB_00761d14;
      }
      if ((puVar58[2] != 6) || (piVar26[2] != 0x19)) {
LAB_00763978:
        FUN_00526810(local_518);
        goto LAB_00761d14;
      }
      uVar14 = piVar26[3];
      if (((uVar14 >> 8 & 0xff) != (puVar58[3] >> 8 & 0xff)) || (piVar26[1] != uVar19))
      goto LAB_00763978;
      uVar22 = uVar14 >> 8;
      bVar54 = false;
      local_62c[0] = (byte)(uVar14 >> 8);
      if (((puVar58[3] >> 0x10 & 0xff) != (uVar22 & 0xff)) &&
         ((uVar22 & 0xff) != (local_1420[3] >> 8 & 0xff))) {
                    /* try { // try from 00762d8c to 00762d93 has its CatchHandler @ 007679dc */
        uVar23 = FUN_0077939c(param_1,uVar22,*local_1420);
        if ((uVar23 & 1) == 0) {
          bVar54 = false;
          goto LAB_00764e60;
        }
                    /* try { // try from 00762da8 to 00762db7 has its CatchHandler @ 007679d8 */
        FUN_00778f50(local_628,param_1,*(undefined2 *)((long)puVar58 + 0xe),*puVar58,*param_4);
        if ((local_540 & 1) != 0) {
                    /* try { // try from 00762dd0 to 00762dd7 has its CatchHandler @ 00767914 */
          uVar14 = FUN_005780d4(piVar26[3],*piVar26);
          bVar54 = false;
          if (((int)uVar14 <= (int)uVar19) || (local_1418[0] < (int)uVar14)) goto LAB_00764e40;
                    /* try { // try from 00762dfc to 00762e0b has its CatchHandler @ 007677d4 */
          FUN_00635a80(&local_650,param_4);
          local_198 = local_1420;
                    /* try { // try from 00762e1c to 00762e33 has its CatchHandler @ 007677c0 */
          local_190 = puVar58;
          piStack_188 = piVar26;
          FUN_00779594(&local_668,&local_198,3);
          local_1a0 = 0x3f800000;
          uStack_1b8 = 0;
          local_1c0 = 0;
          uStack_1a8 = 0;
          local_1b0 = (long *)0x0;
                    /* try { // try from 00762e4c to 00762e67 has its CatchHandler @ 00767794 */
          FUN_005f8274(&local_1c0,local_62c,local_62c);
          if (((ulong)uVar19 < (ulong)(*(long *)(param_1 + 0x2c) - *(long *)(param_1 + 0x2a) >> 2))
             && ((((uVar22 = *(uint *)(*(long *)(param_1 + 0x2a) + (ulong)uVar19 * 4),
                   uVar22 != 0xffffffff &&
                   (local_670 = *(long *)(param_1 + 0x24) + (ulong)uVar22 * 0x18,
                   *(long *)(param_1 + 0x24) != 0)) && (local_62c[0] == *(byte *)(local_670 + 0xd)))
                 && ((*(int *)(local_670 + 8) == 0xc || (*(int *)(local_670 + 8) == 9)))))) {
                    /* try { // try from 00762ed8 to 00762f03 has its CatchHandler @ 00767790 */
            uVar23 = FUN_00635ad8(param_1,local_670,&local_650,1);
            if ((uVar23 & 1) == 0) goto LAB_0076303c;
            FUN_0067a298(&local_668,&local_670);
            uVar23 = (ulong)*(uint *)(local_670 + 4);
            if (*(int *)(local_670 + 8) == 9) {
              if (((uVar23 < (ulong)(*(long *)(param_1 + 0x2c) - *(long *)(param_1 + 0x2a) >> 2)) &&
                  (uVar22 = *(uint *)(*(long *)(param_1 + 0x2a) + uVar23 * 4), uVar22 != 0xffffffff)
                  ) && ((local_198 = (uint *)(*(long *)(param_1 + 0x24) + (ulong)uVar22 * 0x18),
                        *(long *)(param_1 + 0x24) != 0 && (local_198[2] == 0xf)))) {
                if (((uint)local_62c[0] == (local_198[3] >> 8 & 0xff)) &&
                   ((uint)local_62c[0] == (local_198[3] >> 0x10 & 0xff))) {
                    /* try { // try from 00762f8c to 00762fd3 has its CatchHandler @ 007676f8 */
                  uVar27 = FUN_005cac44(param_1,local_198[4]);
                  uVar23 = FUN_00244bc8(uVar27,&DAT_0015484c);
                  if ((uVar23 & 1) != 0) {
                    uVar23 = FUN_00635ad8(param_1,local_198,&local_650,1);
                    if ((uVar23 & 1) != 0) {
                      FUN_0067a298(&local_668,&local_198);
                      uVar23 = (ulong)local_198[1];
                      goto LAB_00762fdc;
                    }
                  }
                }
              }
              goto LAB_0076303c;
            }
LAB_00762fdc:
            piVar28 = (int *)(local_650 + (ulong)local_62c[0] * 0xe8);
            if ((*piVar28 != 9) && (*piVar28 != 6)) goto LAB_0076303c;
            bVar3 = *(byte *)(piVar28 + 0x16);
            uVar42 = (ulong)(bVar3 >> 1);
            if ((bVar3 & 1) != 0) {
              uVar42 = *(ulong *)(piVar28 + 0x18);
            }
            if (uVar42 < 3) goto LAB_0076303c;
                    /* try { // try from 00763028 to 00763037 has its CatchHandler @ 00767788 */
            iVar15 = FUN_0081c6c4(piVar28 + 0x16,uVar42 - 3,3,&DAT_0014c7f1);
            if (iVar15 != 0) goto LAB_0076303c;
            uVar42 = 0;
            local_680 = (void *)0x0;
            local_688 = (void *)0x0;
            local_678 = 0;
            uStack_698 = 0;
            local_6a0 = 0;
            local_690 = 0;
            do {
              local_3148 = local_680;
              pvVar25 = local_688;
                    /* try { // try from 0076507c to 00765083 has its CatchHandler @ 0076774c */
              uVar29 = FUN_00521fd4(*(undefined8 *)param_1,8,param_1[8]);
              if ((uVar29 & 1) == 0) goto LAB_00765c3c;
              lVar32 = *(long *)(param_1 + 0x2a);
              uVar29 = *(long *)(param_1 + 0x2c) - lVar32 >> 2;
              if (((uVar29 <= uVar23) ||
                  (uVar22 = *(uint *)(lVar32 + uVar23 * 4), uVar22 == 0xffffffff)) ||
                 (local_6a8 = (uint *)(*(long *)(param_1 + 0x24) + (ulong)uVar22 * 0x18),
                 *(long *)(param_1 + 0x24) == 0)) goto LAB_00765c3c;
              uVar22 = local_6a8[2];
              if ((uVar22 == 0x15) || (uVar22 == 0x57)) goto LAB_00765c00;
              uStack_1cc = 0;
              uStack_1c8 = 0;
              uStack_1d0 = 0;
              uVar42 = uVar42 + local_62c[0];
              puStack_1e8 = (uint *)0x0;
              local_1f0 = (uint *)0x0;
              local_1d8 = 0;
              uStack_1d4 = 0;
              local_1e0 = (undefined4 *)0x0;
              uVar29 = uVar42 + 1;
              if ((ulong)**(byte **)(param_1 + 4) <= uVar42 + 1) goto LAB_00765c3c;
              if (uVar22 == 9) {
                uVar22 = local_6a8[3] >> 8;
                if (((uVar22 & 0xff) < (uint)local_62c[0]) ||
                   (uVar42 < ((ulong)(local_6a8[3] >> 8) & 0xff))) {
                    /* try { // try from 00765148 to 0076514f has its CatchHandler @ 00767718 */
                  uVar42 = FUN_0077939c(param_1,uVar22,*local_6a8);
                  if ((uVar42 & 1) != 0) {
                    local_2d8 = (byte *)0x0;
                    local_2e0 = 0;
                    pvStack_2d0 = (void *)0x0;
                    /* try { // try from 00765184 to 0076518f has its CatchHandler @ 00767714 */
                    FUN_00654dd0(&local_2e0,local_650,local_648,
                                 (local_648 - local_650 >> 3) * 0x34f72c234f72c235);
                    local_2c8 = local_638;
                    /* try { // try from 0076519c to 007651af has its CatchHandler @ 00767700 */
                    uVar42 = FUN_00635ad8(param_1,local_6a8,&local_2e0,1);
                    if ((uVar42 & 1) != 0) {
                    /* try { // try from 007651c8 to 007651d7 has its CatchHandler @ 007676fc */
                      FUN_00778f50(&local_198,param_1,local_6a8[3] >> 8,*local_6a8,local_2e0);
                      if ((local_b0 & 1) != 0) {
                        uVar42 = FUN_0077963c(local_518,&local_198);
                        if ((uVar42 & 1) == 0) {
LAB_007652c0:
                          FUN_00526810(&local_198);
                          FUN_006395cc(&local_2e0);
                          if ((uVar42 & 1) == 0) goto LAB_00765c3c;
                        }
                        else {
                          FUN_00685ef0(&local_650,&local_2e0);
                          local_1f0 = local_6a8;
                          local_3d0 = CONCAT31(local_3d0._1_3_,(char)(local_6a8[3] >> 8));
                    /* try { // try from 00765234 to 0076524f has its CatchHandler @ 007676d0 */
                          FUN_0067efb4(&local_1c0,&local_3d0,&local_3d0);
                    /* try { // try from 00765250 to 00765263 has its CatchHandler @ 007676cc */
                          FUN_0067a298(&local_668,&local_6a8);
                          uVar23 = (ulong)local_6a8[1];
                          if ((uVar23 < (ulong)(*(long *)(param_1 + 0x2c) -
                                                *(long *)(param_1 + 0x2a) >> 2)) &&
                             (uVar22 = *(uint *)(*(long *)(param_1 + 0x2a) + uVar23 * 4),
                             uVar22 != 0xffffffff)) {
                            local_6a8 = (uint *)(*(long *)(param_1 + 0x24) + (ulong)uVar22 * 0x18);
                          }
                          else {
                            local_6a8 = (uint *)0x0;
                          }
                          if ((local_b0 & 1) != 0) goto LAB_007652c0;
                          FUN_006395cc(&local_2e0);
                        }
                        if (local_6a8 != (uint *)0x0) {
                          uVar22 = local_6a8[2];
                          goto LAB_007652f8;
                        }
                        goto LAB_00765c3c;
                      }
                    }
                    FUN_006395cc(&local_2e0);
                  }
                }
                goto LAB_00765c3c;
              }
LAB_007652f8:
              if ((uVar22 != 0x50) || (-1 < (int)local_6a8[4])) goto LAB_00765c3c;
                    /* try { // try from 00765308 to 00765313 has its CatchHandler @ 00767748 */
              piVar28 = (int *)FUN_005cac08(param_1,local_6a8[4] & 0xffffff);
                    /* try { // try from 0076532c to 0076533b has its CatchHandler @ 00767744 */
              FUN_00778f50(&local_198,param_1,local_6a8[3] >> 8,*local_6a8,local_650);
              if ((piVar28 == (int *)0x0) || ((*piVar28 != 3 || (local_b0 == 0)))) {
                if ((local_b0 & 1) != 0) {
LAB_00765bcc:
                  FUN_00526810(&local_198);
                }
                goto LAB_00765c3c;
              }
              uVar42 = FUN_0077963c(local_518,&local_198);
              if (((uVar42 & 1) == 0) ||
                 ((uVar22 = local_6a8[3], (uint)local_62c[0] <= (uVar22 >> 8 & 0xff) &&
                  (((ulong)(uVar22 >> 8) & 0xff) <= uVar29)))) goto LAB_00765bcc;
              puStack_1e8 = local_6a8;
              lVar32 = *(long *)(param_1 + 0x2a);
              uVar42 = *(long *)(param_1 + 0x2c) - lVar32 >> 2;
              if ((local_6a8[1] < uVar42) &&
                 (uVar21 = *(uint *)(lVar32 + (ulong)local_6a8[1] * 4), uVar21 != 0xffffffff)) {
                lVar41 = *(long *)(param_1 + 0x24);
                local_6b0 = (undefined4 *)(lVar41 + (ulong)uVar21 * 0x18);
                if ((lVar41 == 0) ||
                   ((uVar42 <= (uint)local_6b0[1] ||
                    (uVar21 = *(uint *)(lVar32 + (ulong)(uint)local_6b0[1] * 4),
                    uVar21 == 0xffffffff)))) {
                  local_6b8 = (undefined4 *)0x0;
                }
                else {
                  local_6b8 = (undefined4 *)(lVar41 + (ulong)uVar21 * 0x18);
                }
              }
              else {
                local_6b8 = (undefined4 *)0x0;
                local_6b0 = (undefined4 *)0x0;
              }
                    /* try { // try from 00765424 to 0076542b has its CatchHandler @ 0076771c */
              uVar21 = FUN_005780d4(uVar22,*local_6a8);
              uVar22 = 0;
              uVar20 = (uint)uVar29;
              local_6bc[0] = (byte)uVar29;
              if (((-1 < (int)uVar21) && (local_6b0 != (undefined4 *)0x0)) &&
                 (local_6b8 != (undefined4 *)0x0)) {
                if (local_6b0[2] == 6) {
                  uVar22 = 0;
                  if ((((uint)local_6b0[3] >> 8 & 0xff) == (uVar20 & 0xff)) &&
                     (((uint)local_6b0[3] >> 0x10 & 0xff) != (uVar20 & 0xff))) {
                    /* try { // try from 007654b0 to 007654bb has its CatchHandler @ 00767688 */
                    /* try { // try from 007654d0 to 007654df has its CatchHandler @ 0076766c */
                    if ((((local_6b8[2] != 0x19) ||
                         (((uint)*(byte *)((long)local_6b8 + 0xd) != (uVar20 & 0xff) ||
                          (local_6b8[1] != uVar21)))) ||
                        (uVar42 = FUN_0077939c(param_1,uVar29 & 0xffffffff,*local_6b0),
                        (uVar42 & 1) == 0)) ||
                       (FUN_00778f50(&local_2e0,param_1,*(undefined2 *)((long)local_6b0 + 0xe),
                                     *local_6b0,local_650), local_1f8 != '\x01')) goto LAB_0076554c;
                    uVar42 = FUN_0077963c(local_628,&local_2e0);
                    if ((uVar42 & 1) == 0) {
                      uVar22 = 0;
                    }
                    else {
                      if (((ulong)uVar21 <
                           (ulong)(*(long *)(param_1 + 0x2c) - *(long *)(param_1 + 0x2a) >> 2)) &&
                         (uVar22 = *(uint *)(*(long *)(param_1 + 0x2a) + (ulong)uVar21 * 4),
                         uVar22 != 0xffffffff)) {
                        local_6c8 = (undefined4 *)(*(long *)(param_1 + 0x24) + (ulong)uVar22 * 0x18)
                        ;
                      }
                      else {
                        local_6c8 = (undefined4 *)0x0;
                      }
                    /* try { // try from 007655bc to 007655c3 has its CatchHandler @ 0076763c */
                      uVar20 = FUN_005780d4(local_6b8[3],*local_6b8);
                      if ((local_6c8 == (undefined4 *)0x0) || (local_6c8[2] != 0xf)) {
LAB_0076564c:
                        uVar22 = 0;
                      }
                      else {
                        uVar22 = 0;
                        if (((int)uVar20 < (int)uVar14) &&
                           (((int)uVar21 < (int)uVar20 &&
                            (uVar21 = local_6c8[3], (uint)local_6bc[0] == (uVar21 >> 8 & 0xff))))) {
                          if ((local_6c8[1] != uVar20) ||
                             ((uVar22 = uVar21 >> 0x10, (uVar22 & 0xff) <= (uVar21 >> 8 & 0xff) &&
                              ((uint)local_62c[0] <= (uVar22 & 0xff))))) goto LAB_0076564c;
                    /* try { // try from 0076567c to 0076568b has its CatchHandler @ 00767620 */
                          FUN_00778f50(&local_3d0,param_1,uVar22,*local_6c8,local_650);
                          if (local_2e8 == '\x01') {
                    /* try { // try from 007656a8 to 007656af has its CatchHandler @ 007675ac */
                            pbVar30 = (byte *)FUN_005cac44(param_1,local_6c8[4]);
                            uVar42 = (ulong)(*pbVar30 >> 1);
                            if ((*pbVar30 & 1) != 0) {
                              uVar42 = *(ulong *)(pbVar30 + 8);
                            }
                            if (uVar42 == 0) goto LAB_00765a88;
                            local_6e0 = 0;
                            local_6e8 = 0;
                            local_6d8 = 0;
                    /* try { // try from 007656f8 to 00765703 has its CatchHandler @ 007675a8 */
                            FUN_00654dd0(&local_6e8,local_650,local_648,
                                         (local_648 - local_650 >> 3) * 0x34f72c234f72c235);
                            local_6d0 = local_638;
                    /* try { // try from 00765710 to 00765723 has its CatchHandler @ 00767594 */
                            uVar42 = FUN_00635ad8(param_1,local_6c8,&local_6e8,1);
                            if ((uVar42 & 1) == 0) {
                              uVar22 = 0;
                            }
                            else {
                    /* try { // try from 0076572c to 00765747 has its CatchHandler @ 00767590 */
                              FUN_006407ac(&local_8b8,param_1,local_6a8,&local_650,0);
                    /* try { // try from 00765748 to 0076575f has its CatchHandler @ 0076757c */
                              FUN_0062ee40(&local_7d0,param_1,&local_8b8);
                              FUN_00526810(&local_8b8);
                              local_b20 = local_780;
                              pvStack_b60 = pvStack_7c0;
                              local_b68 = local_7c8;
                              local_7c8 = (byte *)0x0;
                              pvStack_7c0 = (void *)0x0;
                              local_b70[0] = (uint)local_7d0;
                              uStack_b48 = uStack_7a8;
                              local_b50 = local_7b0;
                              local_b40 = local_7a0;
                              uStack_b28 = uStack_788;
                              local_b30 = local_790;
                              local_b58 = local_7b8;
                              uStack_b10 = uStack_770;
                              local_b18 = local_778;
                              local_b38 = local_798;
                              uStack_af0 = uStack_750;
                              local_af8 = local_758;
                              local_b34 = local_794;
                              uStack_ae0 = uStack_740;
                              local_ae8 = local_748;
                              local_b08 = local_768;
                              uStack_ad0 = uStack_730;
                              local_ad8 = local_738;
                              local_b00 = local_760;
                              uStack_ac0 = uStack_720;
                              local_ac8 = local_728;
                              local_ab8 = local_718;
                              local_7b8 = 0;
                              local_7b0 = 0;
                              uStack_7a8 = 0;
                              local_7a0 = 0;
                              local_790 = 0;
                              uStack_788 = 0;
                              local_780 = 0;
                              local_778 = 0;
                              uStack_770 = 0;
                              local_768 = 0;
                              local_758 = 0;
                              uStack_750 = 0;
                              local_748 = 0;
                              uStack_740 = 0;
                              local_738 = 0;
                              uStack_730 = 0;
                              local_728 = 0;
                              uStack_720 = 0;
                              uStack_a98 = uStack_6f8;
                              local_aa0 = local_700;
                              local_a90 = local_6f0;
                              local_700 = 0;
                              uStack_6f8 = 0;
                              local_6f0 = 0;
                    /* try { // try from 0076585c to 0076586f has its CatchHandler @ 00767560 */
                              FUN_0029a058(local_b88,&DAT_00154253);
                    /* try { // try from 00765870 to 00765883 has its CatchHandler @ 00767540 */
                              FUN_005dad10(local_c70,&local_2e0);
                    /* try { // try from 00765884 to 007658ab has its CatchHandler @ 0076752c */
                              FUN_00611318(local_a88,param_1,local_b70,local_b88,local_c70);
                    /* try { // try from 007658ac to 007658bf has its CatchHandler @ 00767518 */
                              FUN_0029a058(local_c88,&DAT_00151b0d);
                    /* try { // try from 007658dc to 007658e7 has its CatchHandler @ 007674f8 */
                              FUN_005dad10(local_d70,local_6e8 + (ulong)local_6bc[0] * 0xe8);
                    /* try { // try from 007658e8 to 0076590f has its CatchHandler @ 007674e4 */
                              FUN_00611318(&local_9a0,param_1,local_a88,local_c88,local_d70);
                              FUN_00526810(local_d70);
                              if ((local_c88[0] & 1) != 0) {
                                free(local_c78);
                              }
                              FUN_00526810(local_a88);
                              FUN_00526810(local_c70);
                              if ((local_b88[0] & 1) != 0) {
                                free(local_b78);
                              }
                              FUN_00526810(local_b70);
                    /* try { // try from 00765970 to 00765a63 has its CatchHandler @ 007674d4 */
                              uVar22 = FUN_00632108(param_1,&local_9a0);
                              if ((uVar22 & 1) == 0) {
                                FUN_005f20e4(local_650 + (ulong)local_6bc[0] * 0xe8,&local_9a0);
                                FUN_0067a168(&local_6a0,&local_9a0);
                                FUN_005f8274(&local_1c0,local_6bc,local_6bc);
                                local_1e0 = local_6b0;
                                local_1d8 = SUB84(local_6b8,0);
                                uStack_1d4 = (undefined4)((ulong)local_6b8 >> 0x20);
                                uStack_1d0 = SUB84(local_6c8,0);
                                uStack_1cc = (undefined4)((ulong)local_6c8 >> 0x20);
                                uStack_1c8 = uVar20;
                                FUN_0067a298(&local_668,&local_6a8);
                                FUN_0067a298(&local_668,&local_6b0);
                                FUN_0067a298(&local_668,&local_6b8);
                                FUN_0067a298(&local_668,&local_6c8);
                                FUN_00779734(&local_688,&local_1f0);
                                uVar23 = (ulong)uVar20;
                              }
                              uVar22 = uVar22 ^ 1;
                              FUN_00526810(&local_9a0);
                              FUN_00526810(&local_7d0);
                            }
                            FUN_006395cc(&local_6e8);
                          }
                          else {
LAB_00765a88:
                            uVar22 = 0;
                          }
                          if (local_2e8 == '\x01') {
                            FUN_00526810(&local_3d0);
                          }
                        }
                      }
                      if (local_1f8 != '\x01') goto LAB_00765550;
                    }
                    FUN_00526810(&local_2e0);
                  }
                }
                else {
LAB_0076554c:
                  uVar22 = 0;
                }
              }
LAB_00765550:
              if ((local_b0 & 1) != 0) {
                FUN_00526810(&local_198);
              }
              if ((uVar22 & 1) == 0) goto LAB_00765c3c;
              local_3148 = local_680;
              uVar42 = ((long)local_680 - (long)local_688 >> 4) * -0x5555555555555555;
            } while (uVar42 < 5);
            lVar32 = *(long *)(param_1 + 0x2a);
            uVar29 = *(long *)(param_1 + 0x2c) - lVar32 >> 2;
            pvVar25 = local_688;
LAB_00765c00:
            if ((uVar23 < uVar29) && (uVar22 = *(uint *)(lVar32 + uVar23 * 4), uVar22 != 0xffffffff)
               ) {
              local_1f0 = (uint *)(*(long *)(param_1 + 0x24) + (ulong)uVar22 * 0x18);
            }
            else {
              local_1f0 = (uint *)0x0;
            }
            if (1 < uVar42) {
              bVar54 = false;
              if ((5 < uVar42) || (local_1f0 == (uint *)0x0)) goto LAB_00765c40;
              if (((local_1f0[2] != 0x57) && (local_1f0[2] != 0x15)) ||
                 (uVar22 = local_1f0[3], (uint)local_62c[0] != (uVar22 >> 8 & 0xff)))
              goto LAB_00765c3c;
              bVar54 = false;
              if ((uVar22 >> 0x18 != 2) || (uVar42 + 1 != ((ulong)(uVar22 >> 0x10) & 0xff)))
              goto LAB_00765c40;
              if (local_1f0[1] != uVar14) goto LAB_00765c3c;
                    /* try { // try from 00765cd4 to 00765ce7 has its CatchHandler @ 00767494 */
              FUN_0067a298(&local_668,&local_1f0);
              for (lVar32 = *(long *)(param_1 + 0x66); lVar32 != *(long *)(param_1 + 0x68);
                  lVar32 = lVar32 + 0x48) {
                if ((((((*(byte *)(lVar32 + 0x40) & 1) == 0) &&
                      ((*(byte *)(lVar32 + 0x41) & 1) == 0)) &&
                     (uVar22 = *(uint *)(lVar32 + 0x18), uVar22 <= uVar14)) &&
                    (*local_1420 < uVar22)) &&
                   ((bVar54 = false, uVar22 != uVar14 || (*(byte *)(lVar32 + 0x20) != local_62c[0]))
                   )) goto LAB_00765c40;
              }
              if (local_668 != local_660) {
                puVar36 = local_668;
                do {
                  if (((uint *)*puVar36 == (uint *)0x0) ||
                     ((uVar23 = (ulong)*(uint *)*puVar36,
                      uVar23 < (ulong)(*(long *)(param_1 + 300) - *(long *)(param_1 + 0x12a)) &&
                      (*(char *)(*(long *)(param_1 + 0x12a) + uVar23) != '\0')))) goto LAB_00765c3c;
                  puVar36 = puVar36 + 1;
                } while (puVar36 != local_660);
              }
              local_198 = (uint *)CONCAT44(uVar19,*local_1420);
              local_190 = (uint *)CONCAT44(uVar14,*piVar26);
                    /* try { // try from 00765f74 to 00765f8b has its CatchHandler @ 0076747c */
              FUN_0077984c(&local_7d0,&local_198,2);
              if (pvVar25 != local_3148) {
                lVar32 = (long)pvVar25 + 0x28;
                do {
                    /* try { // try from 00765fa4 to 00765fc3 has its CatchHandler @ 007676ac */
                  FUN_0077995c(&local_7d0,*(undefined8 *)(lVar32 + -0x20),
                               *(undefined8 *)(lVar32 + -8));
                  FUN_0077995c(&local_7d0,*(undefined8 *)(lVar32 + -0x10),lVar32);
                  pvVar25 = (void *)(lVar32 + 8);
                  lVar32 = lVar32 + 0x30;
                } while (pvVar25 != local_3148);
              }
              local_198 = (uint *)((ulong)local_198 & 0xffffffff00000000);
                    /* try { // try from 00765fec to 00765fff has its CatchHandler @ 00767478 */
              FUN_005125b0(&local_9a0,(long)local_7c8 - (long)local_7d0 >> 3,&local_198);
                    /* try { // try from 00766034 to 00766037 has its CatchHandler @ 00767458 */
              uVar23 = FUN_00521fd4(*(undefined8 *)param_1,
                                    (*(long *)(param_1 + 0x26) - *(long *)(param_1 + 0x24) >> 3) *
                                    -0x5555555555555555 + ((long)local_7c8 - (long)local_7d0 >> 3),
                                    param_1[8]);
              if ((uVar23 & 1) != 0) {
                piVar28 = *(int **)(param_1 + 0x26);
                for (piVar26 = *(int **)(param_1 + 0x24); piVar26 != piVar28; piVar26 = piVar26 + 6)
                {
                    /* try { // try from 00766074 to 00766083 has its CatchHandler @ 00767454 */
                  uVar23 = FUN_007e21dc(piVar26[2]);
                  if (((uVar23 & 1) == 0) && (uVar23 = FUN_007e21fc(piVar26[2]), (uVar23 & 1) == 0))
                  {
                    uVar19 = piVar26[2];
                    if (uVar19 < 0x3e) {
                      if ((1L << ((ulong)uVar19 & 0x3f) & 0x3f00000001800000U) != 0)
                      goto LAB_007660cc;
                      if ((ulong)uVar19 != 3) goto LAB_007660b4;
                      if (*(char *)((long)piVar26 + 0xf) != '\0') goto LAB_007660cc;
                    }
                    else {
LAB_007660b4:
                      if ((uVar19 - 0x43 < 0x1a) &&
                         ((1 << (ulong)(uVar19 - 0x43 & 0x1f) & 0x24003c3U) != 0))
                      goto LAB_007660cc;
                    }
                  }
                  else {
LAB_007660cc:
                    /* try { // try from 007660d4 to 007660d7 has its CatchHandler @ 00767450 */
                    iVar15 = FUN_005780d4(piVar26[3],*piVar26);
                    if ((iVar15 <= (int)uVar14) && ((int)*local_1420 < iVar15)) {
                      if ((long)local_7c8 - (long)local_7d0 == 0) goto LAB_0076686c;
                      lVar32 = 0;
                      pbVar30 = local_7d0 + 4;
                      while ((*piVar26 != *(int *)(pbVar30 + -4) || (iVar15 != *(int *)pbVar30))) {
                        lVar32 = lVar32 + 1;
                        pbVar30 = pbVar30 + 8;
                        if ((long)local_7c8 - (long)local_7d0 >> 3 == lVar32) goto LAB_0076686c;
                      }
                      *(int *)(CONCAT44(uStack_99c,local_9a0) + lVar32 * 4) =
                           *(int *)(CONCAT44(uStack_99c,local_9a0) + lVar32 * 4) + 1;
                    }
                  }
                }
                piVar26 = (int *)CONCAT44(uStack_99c,local_9a0);
                do {
                  plVar12 = local_1b0;
                  if (piVar26 == local_998) goto joined_r0x00766238;
                  iVar15 = *piVar26;
                  piVar26 = piVar26 + 1;
                } while (iVar15 == 1);
              }
LAB_0076686c:
              bVar54 = false;
              piVar28 = (int *)CONCAT44(uStack_99c,local_9a0);
              piVar26 = local_998;
              goto joined_r0x007668d0;
            }
LAB_00765c3c:
            bVar54 = false;
            goto LAB_00765c40;
          }
LAB_0076303c:
          bVar54 = false;
          goto LAB_00763040;
        }
        bVar54 = false;
        goto LAB_00764e40;
      }
      goto LAB_00764e60;
    }
    goto LAB_00761d14;
  }
LAB_00761420:
  uVar19 = 1;
  goto LAB_00761364;
joined_r0x00766238:
  if (plVar12 == (long *)0x0) goto LAB_0076623c;
  if (*(byte *)(plVar12 + 2) != local_62c[0]) {
                    /* try { // try from 00766858 to 00766867 has its CatchHandler @ 00767338 */
    uVar23 = FUN_00773c9c(&local_1438,*(byte *)(plVar12 + 2),uVar14);
    if ((uVar23 & 1) != 0) goto LAB_0076686c;
  }
  plVar12 = (long *)*plVar12;
  goto joined_r0x00766238;
LAB_0076623c:
                    /* try { // try from 00766258 to 00766263 has its CatchHandler @ 0076744c */
  FUN_005dad10(local_e58,local_650 + (ulong)local_62c[0] * 0xe8);
  local_e60 = local_690;
  uStack_e68 = uStack_698;
  local_690 = 0;
  uStack_698 = 0;
  local_e70 = local_6a0;
  local_6a0 = 0;
                    /* try { // try from 00766290 to 007662b3 has its CatchHandler @ 0076742c */
  FUN_006151f8(&local_198,param_1,local_e58,&local_e70,0);
  FUN_00647064(&local_e70);
  FUN_00526810(local_e58);
                    /* try { // try from 007662d0 to 007662e7 has its CatchHandler @ 00767418 */
  FUN_006407ac(local_f58,param_1,local_1420,param_4,0);
                    /* try { // try from 007662e8 to 007662ff has its CatchHandler @ 00767404 */
  FUN_0062ee40(&local_2e0,param_1,local_f58);
  FUN_00526810(local_f58);
  local_1128 = (uint)local_2e0;
  local_1110 = local_2c8;
  pvStack_1118 = pvStack_2d0;
  local_1120 = local_2d8;
  local_10f8 = uStack_2b0;
  uStack_1100 = local_2b8;
  local_1108 = uStack_2c0;
  local_10ec = local_2a4;
  local_10f0 = local_2a8;
  uStack_10e0 = uStack_298;
  local_10e8 = local_2a0;
  local_10c0 = uStack_278;
  uStack_10c8 = uStack_280;
  local_10d0 = local_288;
  local_10d8 = local_290;
  uStack_10a8 = uStack_260;
  local_10b0 = local_268;
  local_10b8 = local_270;
  uStack_1098 = uStack_250;
  local_10a0 = local_258;
  uStack_1088 = uStack_240;
  local_1090 = local_248;
  local_2d8 = (byte *)0x0;
  uStack_1078 = uStack_230;
  local_1080 = local_238;
  pvStack_2d0 = (void *)0x0;
  local_1070 = local_228;
  local_2c8 = 0;
  uStack_2c0 = 0;
  local_2b8 = 0;
  uStack_2b0 = 0;
  uStack_298 = 0;
  local_2a0 = 0;
  local_290 = 0;
  local_288 = 0;
  uStack_280 = 0;
  uStack_278 = 0;
  uStack_260 = 0;
  local_268 = 0;
  uStack_250 = 0;
  local_258 = 0;
  uStack_240 = 0;
  local_248 = 0;
  uStack_230 = 0;
  local_238 = 0;
  uStack_1050 = uStack_208;
  local_1058 = local_210;
  local_1048 = local_200;
  uStack_208 = 0;
  local_210 = 0;
  local_200 = 0;
                    /* try { // try from 00766438 to 0076644b has its CatchHandler @ 007673e4 */
  FUN_0029a058(local_1140,&DAT_00154253);
                    /* try { // try from 0076644c to 0076645f has its CatchHandler @ 007673bc */
  FUN_005dad10(local_1228,local_628);
                    /* try { // try from 00766460 to 00766487 has its CatchHandler @ 007673a8 */
  FUN_00611318(local_1040,param_1,&local_1128,local_1140,local_1228);
                    /* try { // try from 00766488 to 0076649b has its CatchHandler @ 00767394 */
  FUN_0029a058(local_1240,&DAT_00151b0d);
  local_1310 = local_180;
  piStack_1318 = piStack_188;
  local_1320 = local_190;
  piStack_188 = (int *)0x0;
  local_12f0 = (undefined4)local_160;
  local_190 = (uint *)0x0;
  ppuStack_1300 = ppuStack_170;
  local_1308 = local_178;
  local_12c0 = local_130;
  uStack_12e0 = uStack_150;
  local_12e8 = local_158;
  uStack_12c8 = uStack_138;
  local_12d0 = local_140;
  local_1328[0] = (uint)local_198;
  local_180 = (long *)0x0;
  local_12f8 = local_168;
  uStack_12a8 = uStack_118;
  local_12b0 = local_120;
  local_12ec = local_160._4_2_;
  uStack_1288 = uStack_f8;
  local_1290 = local_100;
  local_12d8 = local_148;
  uStack_1278 = uStack_e8;
  local_1280 = local_f0;
  local_12b8 = local_128;
  local_178 = (uint **)0x0;
  local_1270 = local_e0;
  ppuStack_170 = (uint **)0x0;
  local_168 = (uint **)0x0;
  uStack_150 = 0;
  local_158 = 0;
  local_148 = 0;
  local_140 = 0;
  uStack_138 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  local_f0 = 0;
  uStack_1250 = uStack_c0;
  local_1258 = local_c8;
  local_1248 = local_b8;
  uStack_c0 = 0;
  local_c8 = 0;
  local_b8 = 0;
                    /* try { // try from 007665e4 to 0076660b has its CatchHandler @ 00767360 */
  FUN_00611318(&local_3d0,param_1,local_1040,local_1240,local_1328);
  FUN_00526810(local_1328);
  if ((local_1240[0] & 1) != 0) {
    free(local_1230);
  }
  FUN_00526810(local_1040);
  FUN_00526810(local_1228);
  if ((local_1140[0] & 1) != 0) {
    free(local_1130);
  }
  FUN_00526810(&local_1128);
                    /* try { // try from 00766698 to 007666d7 has its CatchHandler @ 00767350 */
  if ((((local_3c8 & 1) == 0) || (pvStack_3c0 < (void *)0x4001)) &&
     (uVar23 = FUN_00632108(param_1,&local_3d0), (uVar23 & 1) == 0)) {
    pvVar25 = (void *)(local_3c8 >> 1 & 0x7f);
    if ((local_3c8 & 1) != 0) {
      pvVar25 = pvStack_3c0;
    }
    uVar42 = FUN_006011e4(*(undefined8 *)param_1,pvVar25,param_1[8]);
    uVar27 = local_3b8;
    pvVar25 = pvStack_3c0;
    uVar23 = local_3c8;
    if ((uVar42 & 1) == 0) goto LAB_007668a4;
    local_3c8 = 0;
    pvStack_3c0 = (void *)0x0;
    pvStack_1400 = pvVar25;
    local_1408 = uVar23;
    local_1410[0] = local_3d0;
    uStack_13e8 = uStack_3a8;
    local_13f0 = local_3b0;
    local_3b8 = 0;
    uStack_13c8 = uStack_388;
    local_13d0 = local_390;
    local_13e0 = local_3a0;
    uStack_13b0 = uStack_370;
    local_13b8 = local_378;
    local_13d4 = local_394;
    uStack_1390 = uStack_350;
    local_1398 = local_358;
    local_13c0 = local_380;
    uStack_1380 = uStack_340;
    local_1388 = local_348;
    local_13f8 = uVar27;
    uStack_1370 = uStack_330;
    local_1378 = local_338;
    local_13a0 = local_360;
    uStack_1360 = uStack_320;
    local_1368 = local_328;
    local_13d8 = local_398;
    local_1358 = local_318;
    local_13a8 = local_368;
    local_1330 = local_2f0;
    uStack_3a8 = 0;
    local_3b0 = 0;
    local_3a0 = 0;
    local_390 = 0;
    uStack_388 = 0;
    local_380 = 0;
    uStack_370 = 0;
    local_378 = 0;
    local_368 = 0;
    local_358 = 0;
    uStack_350 = 0;
    local_348 = 0;
    uStack_340 = 0;
    local_338 = 0;
    uStack_330 = 0;
    local_328 = 0;
    uStack_1338 = uStack_2f8;
    local_1340 = local_300;
    uStack_320 = 0;
    local_300 = 0;
    uStack_2f8 = 0;
    local_2f0 = 0;
                    /* try { // try from 00766800 to 00766817 has its CatchHandler @ 0076733c */
    FUN_0063263c(param_1,param_4,param_5,local_62c[0],local_1410,*local_1f0,1);
    FUN_00526810(local_1410);
    bVar54 = true;
    *param_2 = uVar14;
  }
  else {
LAB_007668a4:
    bVar54 = false;
  }
  FUN_00526810(&local_3d0);
  FUN_00526810(&local_2e0);
  FUN_00526810(&local_198);
  piVar28 = (int *)CONCAT44(uStack_99c,local_9a0);
  piVar26 = local_998;
joined_r0x007668d0:
  local_998 = piVar28;
  if (local_998 != (int *)0x0) {
    free(local_998);
    piVar26 = local_998;
  }
  local_998 = piVar26;
  if (local_7d0 != (byte *)0x0) {
    local_7c8 = local_7d0;
    free(local_7d0);
  }
LAB_00765c40:
  FUN_00647064(&local_6a0);
  if (local_688 != (void *)0x0) {
    free(local_688);
  }
LAB_00763040:
  FUN_005ca754(&local_1c0);
  if (local_668 != (undefined8 *)0x0) {
    local_660 = local_668;
    free(local_668);
  }
  FUN_006395cc(&local_650);
LAB_00764e40:
  if (local_540 == 1) {
    FUN_00526810(local_628);
  }
LAB_00764e60:
  if ((local_430 & 1) != 0) {
    FUN_00526810(local_518);
  }
  if (bVar54) {
    uVar19 = 1;
    goto LAB_00761364;
  }
LAB_00761d14:
  uVar61 = 0xbbe22926;
  uVar62 = 0x93ad20e9;
  uVar22 = 0xc25665ba;
  uVar21 = 0x7b03ee4a;
  uVar60 = 0x1238e50e;
  uVar19 = 0x754a8186;
  uVar14 = 0xf4dac623;
  uVar33 = 0x4bee3988;
  FUN_00635a80(&local_8b8,param_4);
  uVar20 = local_1420[1];
  if ((uVar20 < local_1424) && (*(long *)(param_1 + 0x24) != 0)) {
    puVar35 = (undefined4 *)0x0;
    uVar47 = uVar20;
    uVar16 = 0;
    do {
      while( true ) {
        if ((ulong)(*(long *)(param_1 + 0x2c) - *(long *)(param_1 + 0x2a) >> 2) <= (ulong)uVar47)
        goto LAB_007627c0;
        uVar47 = *(uint *)(*(long *)(param_1 + 0x2a) + (ulong)uVar47 * 4);
        if (uVar47 == 0xffffffff) goto LAB_007627c0;
        puVar59 = (undefined4 *)(*(long *)(param_1 + 0x24) + (ulong)uVar47 * 0x18);
        if (1 < puVar59[2] - 0x19) break;
        if (puVar35 != (undefined4 *)0x0) {
          if (((puVar35[2] != 0x19) || (puVar59[2] != 0x19)) ||
             (((uint)*(byte *)((long)puVar59 + 0xd) != ((uint)puVar35[3] >> 8 & 0xff) ||
              ((puVar35[1] != uVar16 || (puVar59[1] != local_1424)))))) goto LAB_007627c4;
                    /* try { // try from 007630b8 to 007630f7 has its CatchHandler @ 00767efc */
          iVar15 = FUN_005780d4(puVar35[3],*puVar35);
          iVar17 = FUN_005780d4(puVar59[3],*puVar59);
          if ((iVar15 != iVar17) ||
             ((iVar15 = FUN_005780d4(puVar59[3],*puVar59), iVar15 <= (int)local_1424 ||
              (iVar15 = FUN_005780d4(puVar59[3],*puVar59), local_1418[0] < iVar15))))
          goto LAB_007627c4;
                    /* try { // try from 0076310c to 00763113 has its CatchHandler @ 007679d4 */
          uVar18 = FUN_005780d4(puVar59[3],*puVar59);
          uVar47 = puVar35[3];
          uVar2 = *puVar35;
          local_1a98 = 0;
          local_1aa0 = 0;
          local_1a90 = 0;
                    /* try { // try from 00763154 to 0076315f has its CatchHandler @ 007679d0 */
          FUN_00654dd0(&local_1aa0,CONCAT62(uStack_8b6,local_8b8),lStack_8b0,
                       (lStack_8b0 - CONCAT62(uStack_8b6,local_8b8) >> 3) * 0x34f72c234f72c235);
          uVar47 = uVar47 >> 8;
          local_1a88 = local_8a0;
                    /* try { // try from 0076316c to 00763193 has its CatchHandler @ 007679bc */
          FUN_0076d838(local_518,&local_1440,uVar20,uVar2,uVar47,&local_1aa0);
          FUN_006395cc(&local_1aa0);
          uVar2 = *puVar59;
          local_1ab8 = 0;
          local_1ac0 = 0;
          local_1ab0 = 0;
                    /* try { // try from 007631c4 to 007631cf has its CatchHandler @ 007679b4 */
          FUN_00654dd0(&local_1ac0,CONCAT62(uStack_8b6,local_8b8),lStack_8b0,
                       (lStack_8b0 - CONCAT62(uStack_8b6,local_8b8) >> 3) * 0x34f72c234f72c235);
          local_1aa8 = local_8a0;
                    /* try { // try from 007631d8 to 007631ff has its CatchHandler @ 007679a0 */
          FUN_0076d838(local_628,&local_1440,uVar16,uVar2,uVar47,&local_1ac0);
          FUN_006395cc(&local_1ac0);
          uVar16 = local_1424;
                    /* try { // try from 00763210 to 0076321f has its CatchHandler @ 0076799c */
          FUN_00635a80(auStack_1ae0,param_4);
                    /* try { // try from 00763220 to 00763247 has its CatchHandler @ 00767988 */
          FUN_0076d838(&local_198,&local_1440,uVar16,uVar18,uVar47,auStack_1ae0);
          FUN_006395cc(auStack_1ae0);
          if (((char)local_410 != '\x01') || (((local_520 & 1) == 0 || ((local_90 & 1) == 0)))) {
            FUN_0076d7b4(&local_198);
            FUN_0076d7b4(local_628);
            FUN_0076d7b4(local_518);
            goto LAB_007627c4;
          }
                    /* try { // try from 0076328c to 007632a3 has its CatchHandler @ 0076790c */
          FUN_006407ac(auStack_1bc8,param_1,local_1420,param_4,0);
                    /* try { // try from 007632a4 to 007632bb has its CatchHandler @ 007678fc */
          FUN_0062ee40(&local_2e0,param_1,auStack_1bc8);
          FUN_00526810(auStack_1bc8);
                    /* try { // try from 007632c8 to 007632db has its CatchHandler @ 007678f4 */
          FUN_005dad10(auStack_1cb0,local_518);
                    /* try { // try from 007632dc to 007632ef has its CatchHandler @ 007678c8 */
          FUN_0029a058(local_1cc8,&DAT_00151b0d);
                    /* try { // try from 007632f0 to 00763303 has its CatchHandler @ 007678a0 */
          FUN_005dad10(auStack_1db0,local_628);
                    /* try { // try from 00763304 to 0076332b has its CatchHandler @ 0076788c */
          FUN_00611318(&local_3d0,param_1,auStack_1cb0,local_1cc8,auStack_1db0);
          FUN_00526810(auStack_1db0);
          if ((local_1cc8[0] & 1) != 0) {
            free(local_1cb8);
          }
          FUN_00526810(auStack_1cb0);
          local_1f80[0] = (uint)local_2e0;
          local_1f50 = uStack_2b0;
          pvStack_1f70 = pvStack_2d0;
          local_1f78 = local_2d8;
          local_1f68 = local_2c8;
          uStack_1f58 = local_2b8;
          local_1f60 = uStack_2c0;
          local_1f44 = local_2a4;
          uStack_1f38 = uStack_298;
          local_1f40 = local_2a0;
          local_1f30 = local_290;
          uStack_1f20 = uStack_280;
          local_1f28 = local_288;
          local_1f10 = local_270;
          uStack_1f00 = uStack_260;
          local_1f08 = local_268;
          local_1f48 = local_2a8;
          uStack_1ef0 = uStack_250;
          local_1ef8 = local_258;
          uStack_1ee0 = uStack_240;
          local_1ee8 = local_248;
          local_2d8 = (byte *)0x0;
          uStack_1ed0 = uStack_230;
          local_1ed8 = local_238;
          pvStack_2d0 = (void *)0x0;
          local_1ec8 = local_228;
          local_2c8 = 0;
          uStack_2c0 = 0;
          local_2b8 = 0;
          uStack_2b0 = 0;
          uStack_298 = 0;
          local_2a0 = 0;
          local_1f18 = uStack_278;
          local_290 = 0;
          local_288 = 0;
          uStack_280 = 0;
          uStack_278 = 0;
          uStack_260 = 0;
          local_268 = 0;
          uStack_250 = 0;
          local_258 = 0;
          uStack_240 = 0;
          local_248 = 0;
          uStack_230 = 0;
          local_238 = 0;
          uStack_1ea8 = uStack_208;
          local_1eb0 = local_210;
          local_1ea0 = local_200;
          uStack_208 = 0;
          local_210 = 0;
          local_200 = 0;
                    /* try { // try from 00763470 to 00763483 has its CatchHandler @ 00767870 */
          FUN_0029a058(local_1f98,&DAT_00154253);
          local_2080[0] = local_3d0;
          local_2050 = local_3a0;
          pvStack_2070 = pvStack_3c0;
          local_2078 = local_3c8;
          local_2068 = local_3b8;
          uStack_2058 = uStack_3a8;
          local_2060 = local_3b0;
          local_2044 = local_394;
          uStack_2038 = uStack_388;
          local_2040 = local_390;
          local_2030 = local_380;
          uStack_2020 = uStack_370;
          local_2028 = local_378;
          local_2010 = local_360;
          uStack_2000 = uStack_350;
          local_2008 = local_358;
          local_2048 = local_398;
          uStack_1ff0 = uStack_340;
          local_1ff8 = local_348;
          uStack_1fe0 = uStack_330;
          local_1fe8 = local_338;
          pvStack_3c0 = (void *)0x0;
          uStack_1fd0 = uStack_320;
          local_1fd8 = local_328;
          local_3c8 = 0;
          local_1fc8 = local_318;
          local_3b8 = 0;
          local_3b0 = 0;
          uStack_3a8 = 0;
          local_3a0 = 0;
          uStack_388 = 0;
          local_390 = 0;
          local_2018 = local_368;
          local_380 = 0;
          local_378 = 0;
          uStack_370 = 0;
          local_368 = 0;
          uStack_350 = 0;
          local_358 = 0;
          uStack_340 = 0;
          local_348 = 0;
          uStack_330 = 0;
          local_338 = 0;
          uStack_320 = 0;
          local_328 = 0;
          uStack_1fa8 = uStack_2f8;
          local_1fb0 = local_300;
          local_1fa0 = local_2f0;
          uStack_2f8 = 0;
          local_300 = 0;
          local_2f0 = 0;
                    /* try { // try from 00763590 to 007635b7 has its CatchHandler @ 00767840 */
          FUN_00611318(auStack_1e98,param_1,local_1f80,local_1f98,local_2080);
                    /* try { // try from 007635b8 to 007635cb has its CatchHandler @ 0076782c */
          FUN_0029a058(local_2098,&DAT_00151b0d);
                    /* try { // try from 007635cc to 007635db has its CatchHandler @ 00767808 */
          FUN_005dad10(auStack_2180,&local_198);
                    /* try { // try from 007635dc to 007635ff has its CatchHandler @ 007677f8 */
          FUN_00611318(&local_7d0,param_1,auStack_1e98,local_2098,auStack_2180);
          FUN_00526810(auStack_2180);
          if ((local_2098[0] & 1) != 0) {
            free(local_2088);
          }
          FUN_00526810(auStack_1e98);
          FUN_00526810(local_2080);
          if ((local_1f98[0] & 1) != 0) {
            free(local_1f88);
          }
          FUN_00526810(local_1f80);
                    /* try { // try from 00763664 to 0076366f has its CatchHandler @ 007677e8 */
          puVar35 = (undefined4 *)FUN_005cb1d8(param_1,uVar18);
          local_2268[0] = (uint)local_7d0;
          local_2250 = local_7b8;
          pvStack_2258 = pvStack_7c0;
          local_2260 = local_7c8;
          local_2238 = local_7a0;
          uStack_2240 = uStack_7a8;
          local_2248 = local_7b0;
          local_222c = local_794;
          uStack_2220 = uStack_788;
          local_2228 = local_790;
          local_2230 = local_798;
          uStack_2208 = uStack_770;
          local_2210 = local_778;
          local_2218 = local_780;
          uStack_21e8 = uStack_750;
          local_21f0 = local_758;
          local_21f8 = local_760;
          uStack_21d8 = uStack_740;
          local_21e0 = local_748;
          uStack_21c8 = uStack_730;
          local_21d0 = local_738;
          local_2200 = local_768;
          uStack_21b8 = uStack_720;
          local_21c0 = local_728;
          pvStack_7c0 = (void *)0x0;
          local_21b0 = local_718;
          local_7c8 = (byte *)0x0;
          local_7b8 = 0;
          local_7b0 = 0;
          uStack_7a8 = 0;
          local_7a0 = 0;
          uStack_788 = 0;
          local_790 = 0;
          local_780 = 0;
          local_778 = 0;
          uStack_770 = 0;
          local_768 = 0;
          uStack_750 = 0;
          local_758 = 0;
          uStack_740 = 0;
          local_748 = 0;
          uStack_730 = 0;
          local_738 = 0;
          uStack_720 = 0;
          local_728 = 0;
          uStack_2190 = uStack_6f8;
          local_2198 = local_700;
          local_2188 = local_6f0;
          if (puVar35 != (undefined4 *)0x0) {
            puVar59 = puVar35;
          }
          uStack_6f8 = 0;
          local_700 = 0;
          local_6f0 = 0;
                    /* try { // try from 00763790 to 007637a7 has its CatchHandler @ 007677d8 */
          FUN_0063263c(param_1,param_4,param_5,uVar47,local_2268,*puVar59,1);
          FUN_00526810(local_2268);
          *param_2 = uVar18;
          FUN_00526810(&local_7d0);
          FUN_00526810(&local_3d0);
          FUN_00526810(&local_2e0);
          FUN_0076d7b4(&local_198);
          FUN_0076d7b4(local_628);
          FUN_0076d7b4(local_518);
          goto LAB_00764368;
        }
        uVar47 = puVar59[1];
        puVar35 = puVar59;
        uVar16 = uVar47;
        if (local_1424 <= uVar47) goto LAB_007627c0;
      }
      uVar47 = puVar59[1];
    } while (uVar47 < local_1424);
LAB_007627c0:
    if (puVar35 != (undefined4 *)0x0) {
LAB_007627c4:
                    /* try { // try from 007627dc to 007627fb has its CatchHandler @ 00767efc */
      if (((puVar35[1] == local_1424) &&
          (iVar15 = FUN_005780d4(puVar35[3],*puVar35), (int)local_1424 < iVar15)) &&
         (iVar15 = FUN_005780d4(puVar35[3],*puVar35), iVar15 <= local_1418[0])) {
                    /* try { // try from 00762814 to 0076281b has its CatchHandler @ 00767ba0 */
        uVar16 = FUN_005780d4(puVar35[3],*puVar35);
        uVar47 = puVar35[3];
        uVar2 = *puVar35;
        local_2280 = 0;
        local_2288 = 0;
        local_2278 = 0;
                    /* try { // try from 00762854 to 0076285b has its CatchHandler @ 00767b9c */
        FUN_00654dd0(&local_2288,CONCAT62(uStack_8b6,local_8b8),lStack_8b0,
                     (lStack_8b0 - CONCAT62(uStack_8b6,local_8b8) >> 3) * 0x34f72c234f72c235);
        uVar47 = uVar47 >> 8;
        local_2270 = local_8a0;
                    /* try { // try from 00762868 to 0076288f has its CatchHandler @ 00767b8c */
        FUN_0076d838(local_518,&local_1440,uVar20,uVar2,uVar47,&local_2288);
        FUN_006395cc(&local_2288);
        uVar20 = local_1424;
                    /* try { // try from 0076289c to 007628a7 has its CatchHandler @ 00767b84 */
        FUN_00635a80(auStack_22a8,param_4);
                    /* try { // try from 007628ac to 007628db has its CatchHandler @ 00767b74 */
        FUN_0076c580(local_628,&local_1450,&local_1450,uVar20,uVar16,uVar47,auStack_22a8,0);
        FUN_006395cc(auStack_22a8);
        if (((char)local_410 == '\x01') && ((local_520 & 1) != 0)) {
                    /* try { // try from 0076290c to 0076291f has its CatchHandler @ 00767b6c */
          FUN_006407ac(auStack_2390,param_1,local_1420,param_4,0);
                    /* try { // try from 00762920 to 0076293b has its CatchHandler @ 00767b60 */
          FUN_0062ee40(&local_198,param_1,auStack_2390);
          FUN_00526810(auStack_2390);
          piVar26 = piStack_188;
          puVar58 = local_190;
          local_2a8 = 100;
          local_2a4 = 0x101;
          uStack_220 = 0xffffffff;
          pvStack_2d0 = (void *)0x0;
          local_2d8 = (byte *)0x0;
          uStack_2c0 = 0;
          local_2c8 = 0;
          uStack_2b0 = 0;
          local_2b8 = 0;
          uStack_298 = 0;
          local_2a0 = 0;
          local_288 = 0;
          local_290 = 0;
          uStack_278 = 0;
          uStack_280 = 0;
          uStack_260 = 0;
          local_268 = 0;
          uStack_250 = 0;
          local_258 = 0;
          uStack_240 = 0;
          local_248 = 0;
          uStack_230 = 0;
          local_238 = 0;
          uStack_218 = 0xffffffff;
          local_270 = 0;
          uStack_21c = 0;
          local_228 = 0xffffffff;
          uStack_214 = 0xff;
          uStack_208 = 0;
          local_210 = 0;
          local_200 = 0;
          local_2e0 = local_2e0 & 0xffffffff00000000;
          if (puVar35[2] == 0x19) {
            local_190 = (uint *)0x0;
            piStack_188 = (int *)0x0;
            local_2560[0] = (uint)local_198;
            piStack_2550 = piVar26;
            local_2558 = puVar58;
            local_2548 = local_180;
            local_2530 = local_168;
            local_2524 = local_160._4_2_;
            ppuStack_2538 = ppuStack_170;
            local_2540 = local_178;
            local_2528 = (undefined4)local_160;
            local_180 = (long *)0x0;
            local_178 = (uint **)0x0;
            uStack_2518 = uStack_150;
            local_2520 = local_158;
            local_24f8 = local_130;
            uStack_2500 = uStack_138;
            local_2508 = local_140;
            local_2510 = local_148;
            ppuStack_170 = (uint **)0x0;
            local_168 = (uint **)0x0;
            uStack_24e0 = uStack_118;
            local_24e8 = local_120;
            local_24f0 = local_128;
            uStack_24d0 = uStack_108;
            local_24d8 = local_110;
            uStack_24c0 = uStack_f8;
            local_24c8 = local_100;
            local_158 = 0;
            uStack_150 = 0;
            uStack_24b0 = uStack_e8;
            local_24b8 = local_f0;
            local_148 = 0;
            local_140 = 0;
            local_24a8 = local_e0;
            uStack_138 = 0;
            local_130 = 0;
            uStack_118 = 0;
            local_120 = 0;
            uStack_108 = 0;
            local_110 = 0;
            uStack_f8 = 0;
            local_100 = 0;
            uStack_e8 = 0;
            local_f0 = 0;
            uStack_2488 = uStack_c0;
            local_2490 = local_c8;
            local_2480 = local_b8;
            uStack_c0 = 0;
            local_c8 = 0;
            local_b8 = 0;
                    /* try { // try from 00762ac4 to 00762ad3 has its CatchHandler @ 00767b00 */
            FUN_0029a058(local_2578,&DAT_00154253);
                    /* try { // try from 00762ad4 to 00762ae3 has its CatchHandler @ 00767ad0 */
            FUN_005dad10(auStack_2660,local_518);
                    /* try { // try from 00762ae4 to 00762afb has its CatchHandler @ 00767aac */
            FUN_00611318(auStack_2478,param_1,local_2560,local_2578,auStack_2660);
                    /* try { // try from 00762afc to 00762b0b has its CatchHandler @ 00767a7c */
            FUN_0029a058(local_2678,&DAT_00151b0d);
                    /* try { // try from 00762b0c to 00762b1b has its CatchHandler @ 00767a4c */
            FUN_005dad10(auStack_2760,local_628);
                    /* try { // try from 00762b1c to 00762b37 has its CatchHandler @ 00767a2c */
            FUN_00611318(&local_3d0,param_1,auStack_2478,local_2678,auStack_2760);
            FUN_005db5b4(&local_2e0,&local_3d0);
            FUN_00526810(&local_3d0);
            FUN_00526810(auStack_2760);
            if ((local_2678[0] & 1) != 0) {
              free(local_2668);
            }
            FUN_00526810(auStack_2478);
            FUN_00526810(auStack_2660);
            if ((local_2578[0] & 1) != 0) {
              free(local_2568);
            }
            puVar59 = local_2560;
          }
          else {
            local_190 = (uint *)0x0;
            piStack_188 = (int *)0x0;
            local_2a18[0] = (uint)local_198;
            piStack_2a08 = piVar26;
            local_2a10 = puVar58;
            local_29e8 = local_168;
            local_2a00 = local_180;
            ppuStack_29f0 = ppuStack_170;
            local_29f8 = local_178;
            local_29dc = local_160._4_2_;
            local_29e0 = (undefined4)local_160;
            local_180 = (long *)0x0;
            local_178 = (uint **)0x0;
            local_29b0 = local_130;
            uStack_29d0 = uStack_150;
            local_29d8 = local_158;
            ppuStack_170 = (uint **)0x0;
            local_168 = (uint **)0x0;
            uStack_29b8 = uStack_138;
            local_29c0 = local_140;
            local_29c8 = local_148;
            uStack_2998 = uStack_118;
            local_29a0 = local_120;
            local_29a8 = local_128;
            uStack_2988 = uStack_108;
            local_2990 = local_110;
            uStack_2978 = uStack_f8;
            local_2980 = local_100;
            local_158 = 0;
            uStack_150 = 0;
            uStack_2968 = uStack_e8;
            local_2970 = local_f0;
            local_148 = 0;
            local_140 = 0;
            local_2960 = local_e0;
            uStack_138 = 0;
            local_130 = 0;
            uStack_118 = 0;
            local_120 = 0;
            uStack_108 = 0;
            local_110 = 0;
            uStack_f8 = 0;
            local_100 = 0;
            uStack_e8 = 0;
            local_f0 = 0;
            uStack_2940 = uStack_c0;
            local_2948 = local_c8;
            local_2938 = local_b8;
            uStack_c0 = 0;
            local_c8 = 0;
            local_b8 = 0;
                    /* try { // try from 00763e48 to 00763e57 has its CatchHandler @ 00767af4 */
            FUN_0062ee40(auStack_2930,param_1,local_2a18);
                    /* try { // try from 00763e58 to 00763e67 has its CatchHandler @ 00767abc */
            FUN_0029a058(local_2a30,&DAT_00151b0d);
                    /* try { // try from 00763e68 to 00763e77 has its CatchHandler @ 00767a8c */
            FUN_005dad10(auStack_2b18,local_518);
                    /* try { // try from 00763e78 to 00763e8f has its CatchHandler @ 00767a6c */
            FUN_00611318(auStack_2848,param_1,auStack_2930,local_2a30,auStack_2b18);
                    /* try { // try from 00763e90 to 00763e9f has its CatchHandler @ 00767a3c */
            FUN_0029a058(local_2b30,&DAT_00154253);
                    /* try { // try from 00763ea0 to 00763eaf has its CatchHandler @ 00767a0c */
            FUN_005dad10(auStack_2c18,local_628);
                    /* try { // try from 00763eb0 to 00763ecb has its CatchHandler @ 007679fc */
            FUN_00611318(&local_3d0,param_1,auStack_2848,local_2b30,auStack_2c18);
            FUN_005db5b4(&local_2e0,&local_3d0);
            FUN_00526810(&local_3d0);
            FUN_00526810(auStack_2c18);
            if ((local_2b30[0] & 1) != 0) {
              free(local_2b20);
            }
            FUN_00526810(auStack_2848);
            FUN_00526810(auStack_2b18);
            if ((local_2a30[0] & 1) != 0) {
              free(local_2a20);
            }
            FUN_00526810(auStack_2930);
            puVar59 = local_2a18;
          }
          FUN_00526810(puVar59);
          if ((local_518[0] == 0xc) && (local_4a0 != (long *)0x0)) {
            for (lVar32 = *local_4a0; lVar32 != local_4a0[1]; lVar32 = lVar32 + 0x28) {
              if ((*(byte *)(lVar32 + 0x20) & 1) == 0) goto LAB_007641f0;
            }
            uVar45 = 0;
            uVar40 = 0;
            uVar48 = 0x79622d32;
            uVar43 = 0x6b206574;
            uVar18 = 0x3320646e;
            uVar49 = 0x2a30ffd4;
            uVar51 = 0x58ec388f;
            iVar15 = 10;
            uVar20 = 0x61707865;
            do {
              uVar45 = uVar45 ^ uVar20 + uVar61;
              uVar51 = uVar51 ^ uVar18 + uVar33;
              uVar49 = uVar49 ^ uVar48 + uVar60;
              uVar38 = uVar45 >> 0x10 | uVar45 << 0x10;
              uVar40 = uVar40 ^ uVar43 + uVar62;
              uVar46 = uVar51 >> 0x10 | uVar51 << 0x10;
              uVar44 = uVar49 >> 0x10 | uVar49 << 0x10;
              uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
              uVar22 = uVar38 + uVar22;
              iVar15 = iVar15 + -1;
              uVar21 = uVar46 + uVar21;
              uVar19 = uVar44 + uVar19;
              uVar45 = uVar22 ^ uVar61;
              uVar51 = uVar21 ^ uVar33;
              uVar49 = uVar19 ^ uVar60;
              uVar14 = uVar40 + uVar14;
              uVar31 = uVar45 >> 0x14 | uVar45 << 0xc;
              uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
              uVar45 = uVar14 ^ uVar62;
              uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
              uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
              uVar18 = uVar51 + uVar18 + uVar33;
              uVar20 = uVar31 + uVar20 + uVar61;
              uVar48 = uVar49 + uVar48 + uVar60;
              uVar43 = uVar45 + uVar43 + uVar62;
              uVar46 = uVar18 ^ uVar46;
              uVar44 = uVar48 ^ uVar44;
              uVar38 = uVar20 ^ uVar38;
              uVar40 = uVar43 ^ uVar40;
              uVar61 = uVar46 >> 0x18 | uVar46 << 8;
              uVar62 = uVar44 >> 0x18 | uVar44 << 8;
              uVar60 = uVar38 >> 0x18 | uVar38 << 8;
              uVar33 = uVar40 >> 0x18 | uVar40 << 8;
              uVar21 = uVar61 + uVar21;
              uVar19 = uVar62 + uVar19;
              uVar22 = uVar60 + uVar22;
              uVar51 = uVar21 ^ uVar51;
              uVar49 = uVar19 ^ uVar49;
              uVar14 = uVar33 + uVar14;
              uVar31 = uVar22 ^ uVar31;
              uVar51 = uVar51 >> 0x19 | uVar51 << 7;
              uVar49 = uVar49 >> 0x19 | uVar49 << 7;
              uVar45 = uVar14 ^ uVar45;
              uVar40 = uVar31 >> 0x19 | uVar31 << 7;
              uVar45 = uVar45 >> 0x19 | uVar45 << 7;
              uVar20 = uVar51 + uVar20;
              uVar18 = uVar49 + uVar18;
              uVar43 = uVar43 + uVar40;
              uVar33 = uVar33 ^ uVar20;
              uVar60 = uVar18 ^ uVar60;
              uVar48 = uVar45 + uVar48;
              uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
              uVar62 = uVar43 ^ uVar62;
              uVar61 = uVar48 ^ uVar61;
              uVar60 = uVar60 >> 0x10 | uVar60 << 0x10;
              uVar46 = uVar62 >> 0x10 | uVar62 << 0x10;
              uVar62 = uVar61 >> 0x10 | uVar61 << 0x10;
              uVar19 = uVar33 + uVar19;
              uVar14 = uVar60 + uVar14;
              uVar22 = uVar62 + uVar22;
              uVar51 = uVar19 ^ uVar51;
              uVar49 = uVar14 ^ uVar49;
              uVar21 = uVar46 + uVar21;
              uVar45 = uVar22 ^ uVar45;
              uVar61 = uVar51 >> 0x14 | uVar51 << 0xc;
              uVar44 = uVar49 >> 0x14 | uVar49 << 0xc;
              uVar40 = uVar21 ^ uVar40;
              uVar38 = uVar45 >> 0x14 | uVar45 << 0xc;
              uVar31 = uVar40 >> 0x14 | uVar40 << 0xc;
              uVar20 = uVar61 + uVar20;
              uVar18 = uVar44 + uVar18;
              uVar48 = uVar38 + uVar48;
              uVar33 = uVar20 ^ uVar33;
              uVar43 = uVar31 + uVar43;
              uVar60 = uVar18 ^ uVar60;
              uVar62 = uVar48 ^ uVar62;
              uVar40 = uVar33 >> 0x18 | uVar33 << 8;
              uVar46 = uVar43 ^ uVar46;
              uVar45 = uVar60 >> 0x18 | uVar60 << 8;
              uVar51 = uVar62 >> 0x18 | uVar62 << 8;
              uVar49 = uVar46 >> 0x18 | uVar46 << 8;
              uVar19 = uVar40 + uVar19;
              uVar14 = uVar45 + uVar14;
              uVar22 = uVar51 + uVar22;
              uVar61 = uVar19 ^ uVar61;
              uVar44 = uVar14 ^ uVar44;
              uVar21 = uVar49 + uVar21;
              uVar38 = uVar22 ^ uVar38;
              uVar33 = uVar61 >> 0x19 | uVar61 << 7;
              uVar31 = uVar21 ^ uVar31;
              uVar60 = uVar44 >> 0x19 | uVar44 << 7;
              uVar62 = uVar38 >> 0x19 | uVar38 << 7;
              uVar61 = uVar31 >> 0x19 | uVar31 << 7;
            } while (iVar15 != 0);
            iVar15 = uVar20 + 0x61707865;
            auVar63[4] = (char)iVar15;
            auVar63._0_4_ = iVar15;
            auVar63[5] = (char)((uint)iVar15 >> 8);
            auVar63[6] = (char)((uint)iVar15 >> 0x10);
            auVar63[7] = (char)((uint)iVar15 >> 0x18);
            auVar63._8_4_ = iVar15;
            auVar63._12_4_ = iVar15;
            auVar63 = NEON_ushl(auVar63,ZEXT816(0xffffffe8fffffff0),4);
            local_3dc = (ushort)(byte)((char)uVar18 + 0x6eU ^ 0x1c);
            local_3e0 = CONCAT13(auVar63[4],CONCAT12(auVar63[0],(short)iVar15)) ^ 0xcf4333bf;
                    /* try { // try from 007641d0 to 007641e3 has its CatchHandler @ 007679f4 */
            FUN_0024480c(&local_288,&local_3e0);
          }
LAB_007641f0:
                    /* try { // try from 007641f0 to 007641fb has its CatchHandler @ 00767b58 */
          puVar59 = (undefined4 *)FUN_005cb1d8(param_1,uVar16);
          local_2cb0 = local_290;
          local_2d00[0] = (uint)local_2e0;
          uStack_2cf0 = pvStack_2d0;
          local_2cf8 = local_2d8;
          local_2ce8 = local_2c8;
          uStack_2cd8 = local_2b8;
          local_2ce0 = uStack_2c0;
          local_2cc4 = local_2a4;
          uStack_2cb8 = uStack_298;
          local_2cc0 = local_2a0;
          local_2c98 = uStack_278;
          uStack_2ca0 = uStack_280;
          local_2ca8 = local_288;
          local_2cd0 = uStack_2b0;
          uStack_2c80 = uStack_260;
          local_2c88 = local_268;
          local_2c90 = local_270;
          uStack_2c38 = CONCAT24(uStack_214,uStack_218);
          uStack_2c70 = uStack_250;
          local_2c78 = local_258;
          local_2cc8 = local_2a8;
          uStack_2c60 = uStack_240;
          local_2c68 = local_248;
          if (puVar59 != (undefined4 *)0x0) {
            puVar35 = puVar59;
          }
          uStack_2c50 = uStack_230;
          local_2c58 = local_238;
          uStack_2c40 = CONCAT24(uStack_21c,uStack_220);
          local_2d8 = (byte *)0x0;
          pvStack_2d0 = (void *)0x0;
          local_2c48 = local_228;
          local_2c8 = 0;
          local_2b8 = 0;
          uStack_2c0 = 0;
          local_2a0 = 0;
          uStack_298 = 0;
          local_290 = 0;
          uStack_2b0 = 0;
          local_288 = 0;
          uStack_280 = 0;
          uStack_278 = 0;
          local_268 = 0;
          uStack_260 = 0;
          uStack_250 = 0;
          local_258 = 0;
          uStack_240 = 0;
          local_248 = 0;
          uStack_230 = 0;
          local_238 = 0;
          uStack_2c28 = uStack_208;
          local_2c30 = local_210;
          local_2c20 = local_200;
          local_210 = 0;
          uStack_208 = 0;
          local_200 = 0;
                    /* try { // try from 00764308 to 00764323 has its CatchHandler @ 00767b18 */
          FUN_0063263c(param_1,param_4,param_5,uVar47,local_2d00,*puVar35,1);
          FUN_00526810(local_2d00);
          *param_2 = uVar16;
          FUN_00526810(&local_2e0);
          FUN_00526810(&local_198);
          FUN_0076d7b4(local_628);
          FUN_0076d7b4(local_518);
LAB_00764368:
          FUN_006395cc(&local_8b8);
          goto LAB_00761420;
        }
        FUN_0076d7b4(local_628);
        FUN_0076d7b4(local_518);
      }
    }
  }
  FUN_006395cc(&local_8b8);
  ppuStack_170 = &local_1438;
  piStack_188 = local_1418;
  local_178 = &local_1440;
  local_168 = &local_1450;
  local_198 = param_1;
  local_190 = param_2;
  local_180 = param_4;
  local_160 = param_5;
  FUN_00635a80(&local_2e0,param_4);
  puVar58 = local_1420;
  do {
    uVar23 = (ulong)puVar58[1];
    lVar32 = *(long *)(param_1 + 0x2a);
    uVar42 = *(long *)(param_1 + 0x2c) - lVar32 >> 2;
    if (local_1424 <= puVar58[1]) {
LAB_00763a90:
      if ((uVar23 < uVar42) &&
         ((uVar20 = *(uint *)(lVar32 + uVar23 * 4), uVar20 != 0xffffffff &&
          (*(long *)(param_1 + 0x24) != 0)))) {
        puVar35 = (undefined4 *)(*(long *)(param_1 + 0x24) + (ulong)uVar20 * 0x18);
        if ((puVar35[2] == 0x17) || (puVar35[2] == 0x43)) {
                    /* try { // try from 00763ad4 to 00763ad7 has its CatchHandler @ 00767e24 */
          uVar20 = FUN_005780d4(puVar35[3],*puVar35);
          if (((int)local_1424 < (int)uVar20) && ((int)uVar20 <= local_1418[0])) {
                    /* try { // try from 00763af4 to 00763b03 has its CatchHandler @ 00767ba4 */
            FUN_00635a80(&local_3d0,param_4);
            uVar47 = local_1424;
            goto joined_r0x00763b10;
          }
                    /* try { // try from 00763ce8 to 00763cf3 has its CatchHandler @ 00767e24 */
          uVar19 = FUN_00770ac4(&local_198);
          goto LAB_00763bc8;
        }
      }
                    /* try { // try from 00763bb8 to 00763bc3 has its CatchHandler @ 00767fb8 */
      uVar19 = FUN_00770ac4(&local_198);
      goto LAB_00763bc8;
    }
    if (((uVar42 <= uVar23) || (uVar20 = *(uint *)(lVar32 + uVar23 * 4), uVar20 == 0xffffffff)) ||
       (*(long *)(param_1 + 0x24) == 0)) break;
    puVar58 = (uint *)(*(long *)(param_1 + 0x24) + (ulong)uVar20 * 0x18);
    if ((puVar58[2] == 0x17) || (puVar58[2] == 0x43)) goto LAB_00763a90;
                    /* try { // try from 00763a64 to 00763a7b has its CatchHandler @ 00767fe8 */
    uVar23 = FUN_006431e8(param_1,puVar58,&local_2e0,1);
  } while ((uVar23 & 1) != 0);
                    /* try { // try from 00763a80 to 00763a8b has its CatchHandler @ 00767fd0 */
  uVar19 = FUN_00770ac4(&local_198);
  goto LAB_00763bc8;
joined_r0x00763b10:
  if (uVar20 <= uVar47) goto LAB_00763b74;
  if ((((ulong)(*(long *)(param_1 + 0x2c) - *(long *)(param_1 + 0x2a) >> 2) <= (ulong)uVar47) ||
      (uVar47 = *(uint *)(*(long *)(param_1 + 0x2a) + (ulong)uVar47 * 4), uVar47 == 0xffffffff)) ||
     (*(long *)(param_1 + 0x24) == 0)) {
LAB_00763cf8:
                    /* try { // try from 00763cf8 to 00763d03 has its CatchHandler @ 00767b14 */
    uVar19 = FUN_00770ac4(&local_198);
    goto LAB_00764e24;
  }
                    /* try { // try from 00763b44 to 00763b5f has its CatchHandler @ 00767e28 */
  lVar32 = *(long *)(param_1 + 0x24) + (ulong)uVar47 * 0x18;
  uVar23 = FUN_006431e8(param_1,lVar32,&local_3d0,1);
  if ((uVar23 & 1) == 0) goto LAB_00763cf8;
  uVar47 = *(uint *)(lVar32 + 4);
  goto joined_r0x00763b10;
LAB_00763b74:
  if (uVar47 == uVar20) {
    local_7c8 = (byte *)0x0;
    local_7d0 = (byte *)0x0;
    pvStack_7c0 = (void *)0x0;
    if (param_4[1] != *param_4) {
      uVar23 = 0;
      do {
        lVar32 = uVar23 * 0xe8;
        if (*(int *)(local_2e0 + lVar32) == *(int *)(CONCAT44(uStack_3cc,local_3d0) + lVar32)) {
                    /* try { // try from 00763c34 to 00763c4f has its CatchHandler @ 00767df8 */
          FUN_0060a64c(local_518,param_1,local_2e0 + lVar32,0);
                    /* try { // try from 00763c5c to 00763c6f has its CatchHandler @ 00767dfc */
          FUN_0060a64c(local_628,param_1,CONCAT44(uStack_3cc,local_3d0) + uVar23 * 0xe8,0);
          uVar42 = FUN_0037ec18(local_518,local_628);
          if ((local_628[0] & 1) != 0) {
            free(pvStack_618);
          }
          if ((local_518[0] & 1) != 0) {
            free(pvStack_508);
          }
          if ((uVar42 & 1) == 0) goto LAB_00763bd8;
        }
        else {
LAB_00763bd8:
          local_518[0] = CONCAT31(local_518[0]._1_3_,(char)uVar23);
                    /* try { // try from 00763be4 to 00763bf7 has its CatchHandler @ 00767ed0 */
          FUN_00545164(&local_7d0,local_518);
        }
        uVar23 = (ulong)((int)uVar23 + 1);
      } while (uVar23 < (ulong)((param_4[1] - *param_4 >> 3) * 0x34f72c234f72c235));
    }
    if ((long)local_7c8 - (long)local_7d0 == 1) {
                    /* try { // try from 0076439c to 007643ab has its CatchHandler @ 00767b0c */
      uVar23 = FUN_00773c9c(&local_1438,*local_7d0,uVar20);
      if ((uVar23 & 1) == 0) {
        uVar19 = 0;
      }
      else {
                    /* try { // try from 007643b4 to 007643c7 has its CatchHandler @ 007679f0 */
        FUN_006407ac(auStack_2de8,param_1,local_1420,param_4,0);
                    /* try { // try from 007643c8 to 007643db has its CatchHandler @ 007679e0 */
        FUN_0062ee40(local_518,param_1,auStack_2de8);
        FUN_00526810(auStack_2de8);
        pbVar13 = local_7c8;
        for (pbVar30 = local_7d0; pbVar30 != pbVar13; pbVar30 = pbVar30 + 1) {
          uVar23 = (ulong)*pbVar30;
          local_5b8 = 0;
          uStack_568 = 0xffffffff;
          uStack_560 = 0xffffffff;
          uStack_564 = 0;
          uStack_55c = 0xff;
          uStack_5f8 = 0;
          uStack_600 = 0;
          uStack_608 = 0;
          local_610 = (void *)0x0;
          pvStack_618 = (void *)0x0;
          local_620 = 0;
          uStack_5e0 = 0;
          local_5e8 = 0;
          local_5d0 = 0;
          local_5d8 = 0;
          local_5c0 = 0;
          uStack_5c8 = 0;
          uStack_5a8 = 0;
          local_5b0 = 0;
          uStack_598 = 0;
          local_5a0 = 0;
          uStack_588 = 0;
          local_590 = 0;
          uStack_578 = 0;
          local_580 = 0;
          local_570 = 0xffffffff;
          local_558 = 0;
          uStack_550 = 0;
          local_548 = 0;
          local_628[0] = 8;
          local_5f0 = 0;
          if (((char)local_4dc == '\x01') && (*(char *)(local_2e0 + uVar23 * 0xe8 + 0x3c) == '\x01')
             ) {
            uVar37 = *(undefined1 *)(CONCAT44(uStack_3cc,local_3d0) + uVar23 * 0xe8 + 0x3c);
          }
          else {
            uVar37 = 0;
          }
          if (((local_4dc & 0x100) == 0) || (*(char *)(local_2e0 + uVar23 * 0xe8 + 0x3d) != '\x01'))
          {
            uVar39 = 0;
          }
          else {
            uVar39 = *(undefined1 *)(CONCAT44(uStack_3cc,local_3d0) + uVar23 * 0xe8 + 0x3d);
          }
          lVar32 = local_2e0 + uVar23 * 0xe8;
          local_5ec = CONCAT11(uVar39,uVar37) & 0x101;
          uVar42 = (ulong)(*(byte *)(lVar32 + 0x58) >> 1);
          if ((*(byte *)(lVar32 + 0x58) & 1) != 0) {
            uVar42 = *(ulong *)(lVar32 + 0x60);
          }
          lVar41 = CONCAT44(uStack_3cc,local_3d0) + uVar23 * 0xe8;
          if (uVar42 != 0) {
            lVar41 = lVar32;
          }
                    /* try { // try from 00764544 to 0076454f has its CatchHandler @ 00767ba8 */
          FUN_0081c768(&local_5d0,lVar41 + 0x58);
                    /* try { // try from 00764550 to 0076456b has its CatchHandler @ 00767c10 */
          FUN_0060a64c(local_d70,param_1,local_518,0);
                    /* try { // try from 0076456c to 0076458b has its CatchHandler @ 00767bf8 */
          FUN_00406950(local_c70,&DAT_0014ff34,local_d70);
          uStack_3ea = 0;
          uVar40 = 0;
          uVar38 = 1;
          uVar44 = 0x110f801d;
          uVar46 = 0x28ec5339;
          iVar15 = 10;
          uVar45 = 0x61707865;
          uVar43 = 0x3320646e;
          uVar51 = 0x79622d32;
          uVar49 = 0x6b206574;
          uVar18 = uVar22;
          uVar50 = uVar33;
          uVar47 = uVar19;
          uVar16 = uVar14;
          uVar52 = uVar61;
          uVar31 = uVar60;
          uVar48 = uVar21;
          uVar34 = uVar62;
          do {
            uVar40 = uVar40 ^ uVar45 + uVar52;
            uVar46 = uVar46 ^ uVar43 + uVar50;
            uVar44 = uVar44 ^ uVar51 + uVar31;
            uVar4 = uVar40 >> 0x10 | uVar40 << 0x10;
            uVar38 = uVar38 ^ uVar49 + uVar34;
            uVar5 = uVar46 >> 0x10 | uVar46 << 0x10;
            uVar6 = uVar44 >> 0x10 | uVar44 << 0x10;
            uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
            uVar18 = uVar4 + uVar18;
            iVar15 = iVar15 + -1;
            uVar48 = uVar5 + uVar48;
            uVar47 = uVar6 + uVar47;
            uVar40 = uVar18 ^ uVar52;
            uVar16 = uVar38 + uVar16;
            uVar46 = uVar48 ^ uVar50;
            uVar44 = uVar47 ^ uVar31;
            uVar7 = uVar40 >> 0x14 | uVar40 << 0xc;
            uVar40 = uVar16 ^ uVar34;
            uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
            uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
            uVar40 = uVar40 >> 0x14 | uVar40 << 0xc;
            uVar45 = uVar7 + uVar45 + uVar52;
            uVar43 = uVar46 + uVar43 + uVar50;
            uVar51 = uVar44 + uVar51 + uVar31;
            uVar49 = uVar40 + uVar49 + uVar34;
            uVar4 = uVar45 ^ uVar4;
            uVar5 = uVar43 ^ uVar5;
            uVar6 = uVar51 ^ uVar6;
            uVar38 = uVar49 ^ uVar38;
            uVar31 = uVar4 >> 0x18 | uVar4 << 8;
            uVar50 = uVar5 >> 0x18 | uVar5 << 8;
            uVar34 = uVar6 >> 0x18 | uVar6 << 8;
            uVar38 = uVar38 >> 0x18 | uVar38 << 8;
            uVar18 = uVar31 + uVar18;
            uVar48 = uVar50 + uVar48;
            uVar47 = uVar34 + uVar47;
            uVar16 = uVar38 + uVar16;
            uVar7 = uVar18 ^ uVar7;
            uVar46 = uVar48 ^ uVar46;
            uVar44 = uVar47 ^ uVar44;
            uVar40 = uVar16 ^ uVar40;
            uVar46 = uVar46 >> 0x19 | uVar46 << 7;
            uVar44 = uVar44 >> 0x19 | uVar44 << 7;
            uVar40 = uVar40 >> 0x19 | uVar40 << 7;
            uVar52 = uVar7 >> 0x19 | uVar7 << 7;
            uVar45 = uVar46 + uVar45;
            uVar43 = uVar44 + uVar43;
            uVar51 = uVar40 + uVar51;
            uVar49 = uVar49 + uVar52;
            uVar38 = uVar38 ^ uVar45;
            uVar31 = uVar43 ^ uVar31;
            uVar50 = uVar51 ^ uVar50;
            uVar4 = uVar38 >> 0x10 | uVar38 << 0x10;
            uVar34 = uVar49 ^ uVar34;
            uVar38 = uVar31 >> 0x10 | uVar31 << 0x10;
            uVar31 = uVar50 >> 0x10 | uVar50 << 0x10;
            uVar50 = uVar34 >> 0x10 | uVar34 << 0x10;
            uVar47 = uVar4 + uVar47;
            uVar16 = uVar38 + uVar16;
            uVar18 = uVar31 + uVar18;
            uVar46 = uVar47 ^ uVar46;
            uVar44 = uVar16 ^ uVar44;
            uVar40 = uVar18 ^ uVar40;
            uVar48 = uVar50 + uVar48;
            uVar34 = uVar44 >> 0x14 | uVar44 << 0xc;
            uVar52 = uVar48 ^ uVar52;
            uVar5 = uVar46 >> 0x14 | uVar46 << 0xc;
            uVar6 = uVar40 >> 0x14 | uVar40 << 0xc;
            uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
            uVar43 = uVar34 + uVar43;
            uVar45 = uVar5 + uVar45;
            uVar51 = uVar6 + uVar51;
            uVar38 = uVar43 ^ uVar38;
            uVar49 = uVar52 + uVar49;
            uVar4 = uVar45 ^ uVar4;
            uVar31 = uVar51 ^ uVar31;
            uVar50 = uVar49 ^ uVar50;
            uVar40 = uVar38 >> 0x18 | uVar38 << 8;
            uVar38 = uVar4 >> 0x18 | uVar4 << 8;
            uVar46 = uVar31 >> 0x18 | uVar31 << 8;
            uVar44 = uVar50 >> 0x18 | uVar50 << 8;
            uVar16 = uVar40 + uVar16;
            uVar47 = uVar38 + uVar47;
            uVar18 = uVar46 + uVar18;
            uVar34 = uVar16 ^ uVar34;
            uVar48 = uVar44 + uVar48;
            uVar5 = uVar47 ^ uVar5;
            uVar6 = uVar18 ^ uVar6;
            uVar31 = uVar34 >> 0x19 | uVar34 << 7;
            uVar52 = uVar48 ^ uVar52;
            uVar50 = uVar5 >> 0x19 | uVar5 << 7;
            uVar34 = uVar6 >> 0x19 | uVar6 << 7;
            uVar52 = uVar52 >> 0x19 | uVar52 << 7;
          } while (iVar15 != 0);
          iVar15 = uVar45 + 0x61707865;
          auVar9[4] = (char)iVar15;
          auVar9._0_4_ = iVar15;
          auVar9[5] = (char)((uint)iVar15 >> 8);
          auVar9[6] = (char)((uint)iVar15 >> 0x10);
          auVar9[7] = (char)((uint)iVar15 >> 0x18);
          auVar9._8_4_ = iVar15;
          auVar9._12_4_ = iVar15;
          auVar63 = NEON_ushl(auVar9,ZEXT816(0xffffffe8fffffff0),4);
          bStack_3ec = (byte)(uVar43 + 0x646e) ^ 0xca;
          bStack_3eb = (byte)(uVar43 + 0x646e >> 8) ^ 0x78;
          uStack_3f0 = CONCAT13(auVar63[4],CONCAT12(auVar63[0],(short)iVar15)) ^ 0xe3afc6a5;
                    /* try { // try from 007647fc to 00764817 has its CatchHandler @ 00767be0 */
          FUN_00311508(local_b70,local_c70,&uStack_3f0);
                    /* try { // try from 00764828 to 0076483b has its CatchHandler @ 00767bc8 */
          FUN_0060a64c(local_e58,param_1,local_2e0 + uVar23 * 0xe8,0);
                    /* try { // try from 0076483c to 00764857 has its CatchHandler @ 00767bb0 */
          FUN_00601b8c(local_a88,local_b70,local_e58);
          uStack_3fa = 0;
          uVar40 = 0;
          uVar38 = 2;
          uVar44 = 0x3656f5f0;
          uVar46 = 0x8ab22d50;
          iVar15 = 10;
          uVar45 = 0x61707865;
          uVar43 = 0x3320646e;
          uVar51 = 0x79622d32;
          uVar49 = 0x6b206574;
          uVar18 = uVar22;
          uVar50 = uVar33;
          uVar47 = uVar19;
          uVar16 = uVar14;
          uVar52 = uVar61;
          uVar31 = uVar60;
          uVar48 = uVar21;
          uVar34 = uVar62;
          do {
            uVar40 = uVar40 ^ uVar45 + uVar52;
            uVar46 = uVar46 ^ uVar43 + uVar50;
            uVar44 = uVar44 ^ uVar51 + uVar31;
            uVar4 = uVar40 >> 0x10 | uVar40 << 0x10;
            uVar38 = uVar38 ^ uVar49 + uVar34;
            uVar5 = uVar46 >> 0x10 | uVar46 << 0x10;
            uVar6 = uVar44 >> 0x10 | uVar44 << 0x10;
            uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
            uVar18 = uVar4 + uVar18;
            iVar15 = iVar15 + -1;
            uVar48 = uVar5 + uVar48;
            uVar47 = uVar6 + uVar47;
            uVar40 = uVar18 ^ uVar52;
            uVar16 = uVar38 + uVar16;
            uVar46 = uVar48 ^ uVar50;
            uVar44 = uVar47 ^ uVar31;
            uVar7 = uVar40 >> 0x14 | uVar40 << 0xc;
            uVar40 = uVar16 ^ uVar34;
            uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
            uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
            uVar40 = uVar40 >> 0x14 | uVar40 << 0xc;
            uVar45 = uVar7 + uVar45 + uVar52;
            uVar43 = uVar46 + uVar43 + uVar50;
            uVar51 = uVar44 + uVar51 + uVar31;
            uVar49 = uVar40 + uVar49 + uVar34;
            uVar4 = uVar45 ^ uVar4;
            uVar5 = uVar43 ^ uVar5;
            uVar6 = uVar51 ^ uVar6;
            uVar38 = uVar49 ^ uVar38;
            uVar31 = uVar4 >> 0x18 | uVar4 << 8;
            uVar50 = uVar5 >> 0x18 | uVar5 << 8;
            uVar34 = uVar6 >> 0x18 | uVar6 << 8;
            uVar38 = uVar38 >> 0x18 | uVar38 << 8;
            uVar18 = uVar31 + uVar18;
            uVar48 = uVar50 + uVar48;
            uVar47 = uVar34 + uVar47;
            uVar16 = uVar38 + uVar16;
            uVar7 = uVar18 ^ uVar7;
            uVar46 = uVar48 ^ uVar46;
            uVar44 = uVar47 ^ uVar44;
            uVar40 = uVar16 ^ uVar40;
            uVar46 = uVar46 >> 0x19 | uVar46 << 7;
            uVar44 = uVar44 >> 0x19 | uVar44 << 7;
            uVar40 = uVar40 >> 0x19 | uVar40 << 7;
            uVar52 = uVar7 >> 0x19 | uVar7 << 7;
            uVar45 = uVar46 + uVar45;
            uVar43 = uVar44 + uVar43;
            uVar51 = uVar40 + uVar51;
            uVar49 = uVar49 + uVar52;
            uVar38 = uVar38 ^ uVar45;
            uVar31 = uVar43 ^ uVar31;
            uVar50 = uVar51 ^ uVar50;
            uVar4 = uVar38 >> 0x10 | uVar38 << 0x10;
            uVar34 = uVar49 ^ uVar34;
            uVar38 = uVar31 >> 0x10 | uVar31 << 0x10;
            uVar31 = uVar50 >> 0x10 | uVar50 << 0x10;
            uVar50 = uVar34 >> 0x10 | uVar34 << 0x10;
            uVar47 = uVar4 + uVar47;
            uVar16 = uVar38 + uVar16;
            uVar18 = uVar31 + uVar18;
            uVar46 = uVar47 ^ uVar46;
            uVar44 = uVar16 ^ uVar44;
            uVar40 = uVar18 ^ uVar40;
            uVar48 = uVar50 + uVar48;
            uVar34 = uVar44 >> 0x14 | uVar44 << 0xc;
            uVar52 = uVar48 ^ uVar52;
            uVar5 = uVar46 >> 0x14 | uVar46 << 0xc;
            uVar6 = uVar40 >> 0x14 | uVar40 << 0xc;
            uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
            uVar43 = uVar34 + uVar43;
            uVar45 = uVar5 + uVar45;
            uVar51 = uVar6 + uVar51;
            uVar38 = uVar43 ^ uVar38;
            uVar49 = uVar52 + uVar49;
            uVar4 = uVar45 ^ uVar4;
            uVar31 = uVar51 ^ uVar31;
            uVar50 = uVar49 ^ uVar50;
            uVar40 = uVar38 >> 0x18 | uVar38 << 8;
            uVar38 = uVar4 >> 0x18 | uVar4 << 8;
            uVar46 = uVar31 >> 0x18 | uVar31 << 8;
            uVar44 = uVar50 >> 0x18 | uVar50 << 8;
            uVar16 = uVar40 + uVar16;
            uVar47 = uVar38 + uVar47;
            uVar18 = uVar46 + uVar18;
            uVar34 = uVar16 ^ uVar34;
            uVar48 = uVar44 + uVar48;
            uVar5 = uVar47 ^ uVar5;
            uVar6 = uVar18 ^ uVar6;
            uVar31 = uVar34 >> 0x19 | uVar34 << 7;
            uVar52 = uVar48 ^ uVar52;
            uVar50 = uVar5 >> 0x19 | uVar5 << 7;
            uVar34 = uVar6 >> 0x19 | uVar6 << 7;
            uVar52 = uVar52 >> 0x19 | uVar52 << 7;
          } while (iVar15 != 0);
          iVar15 = uVar45 + 0x61707865;
          auVar10[4] = (char)iVar15;
          auVar10._0_4_ = iVar15;
          auVar10[5] = (char)((uint)iVar15 >> 8);
          auVar10[6] = (char)((uint)iVar15 >> 0x10);
          auVar10[7] = (char)((uint)iVar15 >> 0x18);
          auVar10._8_4_ = iVar15;
          auVar10._12_4_ = iVar15;
          auVar63 = NEON_ushl(auVar10,ZEXT816(0xffffffe8fffffff0),4);
          bStack_3fc = (byte)(uVar43 + 0x646e) ^ 0xea;
          bStack_3fb = (byte)(uVar43 + 0x646e >> 8) ^ 0x9a;
          uStack_400 = CONCAT13(auVar63[4],CONCAT12(auVar63[0],(short)iVar15)) ^ 0x8c077d02;
                    /* try { // try from 00764ab8 to 00764ad3 has its CatchHandler @ 00767d2c */
          FUN_00311508(&local_9a0,local_a88,&uStack_400);
                    /* try { // try from 00764ae4 to 00764b03 has its CatchHandler @ 00767cf4 */
          FUN_0060a64c(local_f58,param_1,CONCAT44(uStack_3cc,local_3d0) + uVar23 * 0xe8,0);
                    /* try { // try from 00764b08 to 00764b23 has its CatchHandler @ 00767c30 */
          FUN_00601b8c(&local_8b8,&local_9a0,local_f58);
          if ((local_620 & 1) != 0) {
            free(local_610);
          }
          local_620 = CONCAT62(uStack_8b6,local_8b8);
          local_610 = (void *)local_8a8;
          pvStack_618 = (void *)lStack_8b0;
          local_8b8 = 0;
          if ((local_f58[0] & 1) != 0) {
            free(local_f48);
          }
          if ((local_9a0 & 1) != 0) {
            free(pvStack_990);
          }
          if ((local_a88[0] & 1) != 0) {
            free(local_a78);
          }
          if ((local_e58[0] & 1) != 0) {
            free(pvStack_e48);
          }
          if ((local_b70[0] & 1) != 0) {
            free(pvStack_b60);
          }
          if ((local_c70[0] & 1) != 0) {
            free(local_c60);
          }
          if ((local_d70[0] & 1) != 0) {
            free(local_d60);
          }
                    /* try { // try from 00764bd0 to 00764bdb has its CatchHandler @ 00767c28 */
          puVar24 = (uint *)FUN_005cb1d8(param_1,uVar20);
          local_2ed0[0] = local_628[0];
          lStack_2ec0 = (long)pvStack_618;
          local_2ec8 = local_620;
          local_2ea0 = uStack_5f8;
          local_2eb8 = local_610;
          local_2e94 = local_5ec;
          uStack_2ea8 = uStack_600;
          local_2eb0 = uStack_608;
          local_2e98 = local_5f0;
          local_620 = 0;
          pvStack_618 = (void *)0x0;
          uStack_2e88 = uStack_5e0;
          local_2e90 = local_5e8;
          local_2e80 = local_5d8;
          uStack_2e70 = uStack_5c8;
          local_2e78 = local_5d0;
          local_2e68 = local_5c0;
          uStack_2e50 = uStack_5a8;
          local_2e58 = local_5b0;
          local_2e60 = local_5b8;
          uStack_2e08 = CONCAT24(uStack_55c,uStack_560);
          uStack_2e40 = uStack_598;
          local_2e48 = local_5a0;
          uStack_2e30 = uStack_588;
          local_2e38 = local_590;
          local_610 = (void *)0x0;
          uStack_608 = 0;
          uStack_2e20 = uStack_578;
          local_2e28 = local_580;
          uStack_2e10 = CONCAT24(uStack_564,uStack_568);
          uStack_600 = 0;
          uStack_5f8 = 0;
          local_2e18 = local_570;
          local_5e8 = 0;
          uStack_5e0 = 0;
          local_2df0 = local_548;
          local_5d8 = 0;
          local_5d0 = 0;
          uStack_5c8 = 0;
          local_5c0 = 0;
          puVar58 = local_1420;
          if (puVar24 != (uint *)0x0) {
            puVar58 = puVar24;
          }
          local_5b0 = 0;
          uStack_5a8 = 0;
          local_5a0 = 0;
          uStack_598 = 0;
          local_590 = 0;
          uStack_588 = 0;
          local_580 = 0;
          uStack_578 = 0;
          uStack_2df8 = uStack_550;
          local_2e00 = local_558;
          local_558 = 0;
          uStack_550 = 0;
          local_548 = 0;
                    /* try { // try from 00764cdc to 00764cf7 has its CatchHandler @ 00767c18 */
          FUN_0063263c(param_1,param_4,param_5,uVar23,local_2ed0,*puVar58,1);
          FUN_00526810(local_2ed0);
          FUN_00526810(local_628);
        }
        *param_2 = uVar20;
        FUN_00526810(local_518);
        uVar19 = 1;
      }
    }
    else {
                    /* try { // try from 00764dd0 to 00764ddb has its CatchHandler @ 00767b0c */
      uVar19 = FUN_00770ac4(&local_198);
    }
    if (local_7d0 != (byte *)0x0) {
      local_7c8 = local_7d0;
      free(local_7d0);
    }
  }
  else {
                    /* try { // try from 00763d08 to 00763d13 has its CatchHandler @ 00767b10 */
    uVar19 = FUN_00770ac4(&local_198);
  }
LAB_00764e24:
  FUN_006395cc(&local_3d0);
LAB_00763bc8:
  FUN_006395cc(&local_2e0);
LAB_00761364:
  if (*(long *)(lVar8 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar19 & 1;
}

