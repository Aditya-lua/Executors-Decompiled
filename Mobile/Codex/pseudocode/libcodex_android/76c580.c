// function: FUN_0076c580
// address: 0x76c580
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x0076d1bc) */
/* WARNING: Removing unreachable block (ram,0x0076d1d0) */
/* WARNING: Removing unreachable block (ram,0x0076d1ac) */
/* WARNING: Removing unreachable block (ram,0x0076d1d4) */

void FUN_0076c580(undefined4 *param_1,undefined8 *param_2,undefined8 param_3,uint param_4,
                 uint param_5,uint param_6,long *param_7,uint param_8)

{
  size_t __n;
  undefined *__src;
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  void *pvVar4;
  void *pvVar5;
  undefined8 uVar6;
  byte bVar7;
  bool bVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 uVar13;
  void *pvVar14;
  undefined8 *puVar15;
  ulong uVar16;
  undefined4 *puVar17;
  uint *puVar18;
  undefined4 *puVar19;
  int iVar20;
  void *local_1090;
  void *pvStack_1088;
  long local_1080;
  long lStack_1078;
  undefined4 local_1068 [2];
  undefined8 local_1060;
  undefined8 uStack_1058;
  undefined8 local_1050;
  undefined8 local_1048;
  undefined8 uStack_1040;
  undefined8 local_1038;
  undefined4 local_1030;
  undefined2 local_102c;
  undefined8 local_1028;
  undefined8 uStack_1020;
  undefined8 local_1018;
  undefined8 local_1010;
  undefined8 uStack_1008;
  undefined8 local_1000;
  undefined2 local_ff8;
  undefined8 local_ff0;
  undefined8 uStack_fe8;
  undefined8 local_fe0;
  undefined8 uStack_fd8;
  undefined8 local_fd0;
  undefined8 uStack_fc8;
  undefined8 local_fc0;
  undefined8 uStack_fb8;
  undefined8 local_fb0;
  undefined8 local_f98;
  undefined8 uStack_f90;
  undefined8 local_f88;
  byte local_f80 [16];
  void *local_f70;
  undefined1 auStack_f68 [232];
  void *local_e80;
  void *local_e78;
  undefined8 local_e70;
  undefined8 local_e68;
  void *local_e60;
  void *local_e58;
  undefined8 local_e50;
  long local_e48;
  undefined4 local_e40 [2];
  undefined8 local_e38;
  undefined8 uStack_e30;
  undefined8 local_e28;
  undefined8 local_e20;
  undefined8 uStack_e18;
  undefined8 local_e10;
  undefined4 local_e08;
  undefined2 local_e04;
  undefined8 local_e00;
  undefined8 uStack_df8;
  undefined8 local_df0;
  undefined8 local_de8;
  undefined8 uStack_de0;
  undefined8 local_dd8;
  undefined2 local_dd0;
  undefined8 local_dc8;
  undefined8 uStack_dc0;
  undefined8 local_db8;
  undefined8 uStack_db0;
  undefined8 local_da8;
  undefined8 uStack_da0;
  undefined8 local_d98;
  undefined8 uStack_d90;
  undefined8 local_d88;
  undefined8 local_d70;
  undefined8 uStack_d68;
  undefined8 local_d60;
  byte local_d58 [16];
  void *local_d48;
  undefined1 auStack_d40 [232];
  byte local_c58 [16];
  void *local_c48;
  undefined4 local_c40 [2];
  undefined8 local_c38;
  undefined8 uStack_c30;
  undefined8 local_c28;
  undefined8 local_c20;
  undefined8 uStack_c18;
  undefined8 local_c10;
  undefined4 local_c08;
  undefined2 local_c04;
  undefined8 local_c00;
  undefined8 uStack_bf8;
  undefined8 local_bf0;
  undefined8 local_be8;
  undefined8 uStack_be0;
  undefined8 local_bd8;
  undefined2 local_bd0;
  undefined8 local_bc8;
  undefined8 uStack_bc0;
  undefined8 local_bb8;
  undefined8 uStack_bb0;
  undefined8 local_ba8;
  undefined8 uStack_ba0;
  undefined8 local_b98;
  undefined8 uStack_b90;
  undefined8 local_b88;
  undefined8 local_b70;
  undefined8 uStack_b68;
  undefined8 local_b60;
  undefined1 auStack_b58 [232];
  undefined1 auStack_a70 [232];
  undefined4 local_988 [2];
  undefined8 local_980;
  undefined8 uStack_978;
  undefined8 local_970;
  undefined8 local_968;
  undefined8 uStack_960;
  undefined8 local_958;
  undefined4 local_950;
  undefined2 local_94c;
  undefined8 local_948;
  undefined8 uStack_940;
  undefined8 local_938;
  undefined8 local_930;
  undefined8 uStack_928;
  undefined8 local_920;
  undefined2 local_918;
  undefined8 local_910;
  undefined8 uStack_908;
  undefined8 local_900;
  undefined8 uStack_8f8;
  undefined8 local_8f0;
  undefined8 uStack_8e8;
  undefined8 local_8e0;
  undefined8 uStack_8d8;
  undefined8 local_8d0;
  undefined8 local_8b8;
  undefined8 uStack_8b0;
  undefined8 local_8a8;
  byte local_8a0 [16];
  void *local_890;
  undefined1 auStack_888 [232];
  byte local_7a0 [16];
  void *local_790;
  undefined4 local_788 [2];
  undefined8 local_780;
  undefined8 uStack_778;
  undefined8 local_770;
  undefined8 local_768;
  undefined8 uStack_760;
  undefined8 local_758;
  undefined4 local_750;
  undefined2 local_74c;
  undefined8 local_748;
  undefined8 uStack_740;
  undefined8 local_738;
  undefined8 local_730;
  undefined8 uStack_728;
  undefined8 local_720;
  undefined2 local_718;
  undefined8 local_710;
  undefined8 uStack_708;
  undefined8 local_700;
  undefined8 uStack_6f8;
  undefined8 local_6f0;
  undefined8 uStack_6e8;
  undefined8 local_6e0;
  undefined8 uStack_6d8;
  undefined8 local_6d0;
  undefined8 local_6b8;
  undefined8 uStack_6b0;
  undefined8 local_6a8;
  undefined1 auStack_6a0 [232];
  undefined8 *local_5b8;
  byte *local_5b0;
  uint *local_5a8;
  long *local_5a0;
  undefined1 auStack_4d0 [232];
  undefined4 local_3e8 [2];
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 local_3d0;
  undefined8 local_3c8;
  undefined8 uStack_3c0;
  undefined8 local_3b8;
  undefined4 local_3b0;
  undefined2 local_3ac;
  undefined8 local_3a8;
  undefined8 uStack_3a0;
  undefined8 local_398;
  undefined8 local_390;
  undefined8 uStack_388;
  undefined8 local_380;
  undefined2 local_378;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 local_330;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  long local_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 local_2e8;
  long local_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 local_2c8;
  undefined1 auStack_2c0 [32];
  byte local_2a0 [4];
  uint local_29c;
  undefined4 local_298 [2];
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined4 local_260;
  undefined2 local_25c;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined2 local_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined6 uStack_1d8;
  undefined2 uStack_1d2;
  undefined6 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  long local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  byte local_190;
  void *local_188;
  void *local_180;
  undefined8 local_178;
  long local_170;
  void *local_a0;
  void *local_98;
  undefined8 local_88;
  byte local_80;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  local_2a0[0] = (byte)param_6;
  local_29c = param_5;
  if ((param_4 <= param_5) && (param_8 < 0x11)) {
    puVar15 = (undefined8 *)*param_2;
    uVar16 = (ulong)param_4;
    if (((ulong)param_4 < (ulong)((long)(puVar15[0x16] - puVar15[0x15]) >> 2)) &&
       ((uVar10 = *(uint *)(puVar15[0x15] + (ulong)param_4 * 4), uVar10 != 0xffffffff &&
        (puVar15[0x12] != 0)))) {
      puVar17 = (undefined4 *)(puVar15[0x12] + (ulong)uVar10 * 0x18);
      uVar11 = FUN_007e21dc(puVar17[2]);
      if ((uVar11 & 1) != 0) {
        uVar9 = FUN_005780d4(puVar17[3],*puVar17);
        uVar10 = puVar17[1];
        if ((((int)uVar10 < (int)uVar9) && ((int)uVar9 < (int)param_5)) && (uVar10 < uVar9)) {
          iVar20 = 0x41;
          while (iVar20 = iVar20 + -1, iVar20 != 0) {
            uVar11 = FUN_00521fd4(*puVar15,1,*(undefined4 *)(puVar15 + 4));
            if ((uVar11 & 1) == 0) goto LAB_0076d1f4;
            if ((((ulong)((long)(puVar15[0x16] - puVar15[0x15]) >> 2) <= (ulong)uVar10) ||
                (uVar10 = *(uint *)(puVar15[0x15] + (ulong)uVar10 * 4), uVar10 == 0xffffffff)) ||
               (puVar15[0x12] == 0)) goto LAB_0076d1f4;
            puVar19 = (undefined4 *)(puVar15[0x12] + (ulong)uVar10 * 0x18);
            if (puVar19[2] - 0x19 < 2) {
              if ((((param_6 & 0xff) == ((uint)puVar19[3] >> 8 & 0xff)) && (puVar19[1] == uVar9)) &&
                 (uVar10 = FUN_005780d4(puVar19[3],*puVar19), uVar10 == param_5)) {
                uVar13 = param_2[1];
                uVar1 = puVar17[1];
                uVar2 = *puVar19;
                FUN_00635a80(param_6,auStack_2c0,param_7);
                    /* try { // try from 0076c770 to 0076c78b has its CatchHandler @ 0076d700 */
                FUN_0076d838(&local_188,uVar13,uVar1,uVar2,param_6,auStack_2c0);
                FUN_006395cc(auStack_2c0);
                    /* try { // try from 0076c794 to 0076c7a3 has its CatchHandler @ 0076d6fc */
                FUN_00635a80(&local_2e0,param_7);
                    /* try { // try from 0076c7a4 to 0076c7ab has its CatchHandler @ 0076d6f4 */
                FUN_005f2448(local_298);
                FUN_005db5b4(local_2e0 + (ulong)local_2a0[0] * 0xe8,local_298);
                FUN_00526810(local_298);
                local_2f0 = local_2d0;
                uStack_2f8 = uStack_2d8;
                local_300 = local_2e0;
                local_2e0 = 0;
                uStack_2d8 = 0;
                local_2d0 = 0;
                local_2e8 = local_2c8;
                    /* try { // try from 0076c7fc to 0076c81b has its CatchHandler @ 0076d6e4 */
                FUN_0076c580(local_298,param_3,param_3,uVar9,local_29c,local_2a0[0],&local_300,
                             param_8 + 1);
                FUN_006395cc(&local_300);
                if ((local_80 == 1) && ((local_190 & 1) != 0)) {
                    /* try { // try from 0076c838 to 0076c84f has its CatchHandler @ 0076d6dc */
                  FUN_006407ac(auStack_4d0,puVar15,puVar17,param_7,0);
                    /* try { // try from 0076c850 to 0076c863 has its CatchHandler @ 0076d6d0 */
                  FUN_0062ee40(local_3e8,puVar15,auStack_4d0);
                  FUN_00526810(auStack_4d0);
                  uVar6 = uStack_3d8;
                  uVar13 = local_3e0;
                  if (puVar19[2] == 0x19) {
                    local_3e0 = 0;
                    uStack_3d8 = 0;
                    uStack_778 = uVar6;
                    local_780 = uVar13;
                    local_758 = local_3b8;
                    uStack_760 = uStack_3c0;
                    local_768 = local_3c8;
                    local_750 = local_3b0;
                    uStack_740 = uStack_3a0;
                    local_748 = local_3a8;
                    local_720 = local_380;
                    local_788[0] = local_3e8[0];
                    uStack_728 = uStack_388;
                    local_730 = local_390;
                    local_770 = local_3d0;
                    uStack_708 = uStack_368;
                    local_710 = local_370;
                    local_74c = local_3ac;
                    uStack_6f8 = uStack_358;
                    local_700 = local_360;
                    local_738 = local_398;
                    uStack_6e8 = uStack_348;
                    local_6f0 = local_350;
                    local_718 = local_378;
                    uStack_6d8 = uStack_338;
                    local_6e0 = local_340;
                    local_6d0 = local_330;
                    local_3d0 = 0;
                    local_3c8 = 0;
                    uStack_3c0 = 0;
                    local_3b8 = 0;
                    local_3a8 = 0;
                    uStack_3a0 = 0;
                    local_398 = 0;
                    local_390 = 0;
                    uStack_388 = 0;
                    local_380 = 0;
                    uStack_368 = 0;
                    local_370 = 0;
                    uStack_358 = 0;
                    local_360 = 0;
                    uStack_348 = 0;
                    local_350 = 0;
                    uStack_338 = 0;
                    local_340 = 0;
                    uStack_6b0 = uStack_310;
                    local_6b8 = local_318;
                    local_6a8 = local_308;
                    uStack_310 = 0;
                    local_318 = 0;
                    local_308 = 0;
                    /* try { // try from 0076c964 to 0076c973 has its CatchHandler @ 0076d6a4 */
                    FUN_0029a058(local_7a0,&DAT_00154253);
                    /* try { // try from 0076c974 to 0076c97f has its CatchHandler @ 0076d684 */
                    FUN_005dad10(auStack_888,&local_188);
                    /* try { // try from 0076c980 to 0076c997 has its CatchHandler @ 0076d654 */
                    FUN_00611318(auStack_6a0,puVar15,local_788,local_7a0,auStack_888);
                    /* try { // try from 0076c998 to 0076c9a7 has its CatchHandler @ 0076d624 */
                    FUN_0029a058(local_8a0,&DAT_00151b0d);
                    uStack_978 = uStack_288;
                    uStack_288 = 0;
                    local_988[0] = local_298[0];
                    local_980 = local_290;
                    local_970 = local_280;
                    uStack_960 = uStack_270;
                    local_968 = local_278;
                    local_94c = local_25c;
                    uStack_940 = uStack_250;
                    local_948 = local_258;
                    local_938 = local_248;
                    uStack_928 = uStack_238;
                    local_930 = local_240;
                    local_958 = local_268;
                    uStack_908 = uStack_218;
                    local_910 = local_220;
                    local_918 = local_228;
                    uStack_8f8 = uStack_208;
                    local_900 = local_210;
                    local_950 = local_260;
                    uStack_8e8 = uStack_1f8;
                    local_8f0 = local_200;
                    uStack_8d8 = uStack_1e8;
                    local_8e0 = local_1f0;
                    local_290 = 0;
                    local_8d0 = local_1e0;
                    local_280 = 0;
                    local_278 = 0;
                    uStack_270 = 0;
                    local_268 = 0;
                    uStack_250 = 0;
                    local_258 = 0;
                    local_920 = local_230;
                    local_248 = 0;
                    local_240 = 0;
                    uStack_238 = 0;
                    local_230 = 0;
                    uStack_218 = 0;
                    local_220 = 0;
                    uStack_208 = 0;
                    local_210 = 0;
                    uStack_1f8 = 0;
                    local_200 = 0;
                    uStack_1e8 = 0;
                    local_1f0 = 0;
                    uStack_8b0 = uStack_1c0;
                    local_8b8 = local_1c8;
                    local_8a8 = local_1b8;
                    uStack_1c0 = 0;
                    local_1c8 = 0;
                    local_1b8 = 0;
                    /* try { // try from 0076caac to 0076cac3 has its CatchHandler @ 0076d5fc */
                    FUN_00611318(&local_5b8,puVar15,auStack_6a0,local_8a0,local_988);
                    FUN_005db5b4(local_298,&local_5b8);
                    FUN_00526810(&local_5b8);
                    FUN_00526810(local_988);
                    if ((local_8a0[0] & 1) != 0) {
                      free(local_890);
                    }
                    FUN_00526810(auStack_6a0);
                    FUN_00526810(auStack_888);
                    if ((local_7a0[0] & 1) != 0) {
                      free(local_790);
                    }
                    puVar17 = local_788;
                  }
                  else {
                    local_3e0 = 0;
                    uStack_3d8 = 0;
                    uStack_c30 = uVar6;
                    local_c38 = uVar13;
                    local_c40[0] = local_3e8[0];
                    uStack_c18 = uStack_3c0;
                    local_c20 = local_3c8;
                    local_c10 = local_3b8;
                    uStack_bf8 = uStack_3a0;
                    local_c00 = local_3a8;
                    local_c04 = local_3ac;
                    uStack_be0 = uStack_388;
                    local_be8 = local_390;
                    local_bf0 = local_398;
                    uStack_bc0 = uStack_368;
                    local_bc8 = local_370;
                    local_c28 = local_3d0;
                    uStack_bb0 = uStack_358;
                    local_bb8 = local_360;
                    local_bd0 = local_378;
                    uStack_ba0 = uStack_348;
                    local_ba8 = local_350;
                    local_c08 = local_3b0;
                    uStack_b90 = uStack_338;
                    local_b98 = local_340;
                    local_b88 = local_330;
                    local_3d0 = 0;
                    local_3c8 = 0;
                    uStack_3c0 = 0;
                    local_3b8 = 0;
                    local_3a8 = 0;
                    uStack_3a0 = 0;
                    local_bd8 = local_380;
                    local_398 = 0;
                    local_390 = 0;
                    uStack_388 = 0;
                    local_380 = 0;
                    uStack_368 = 0;
                    local_370 = 0;
                    uStack_358 = 0;
                    local_360 = 0;
                    uStack_348 = 0;
                    local_350 = 0;
                    uStack_338 = 0;
                    local_340 = 0;
                    uStack_b68 = uStack_310;
                    local_b70 = local_318;
                    local_b60 = local_308;
                    uStack_310 = 0;
                    local_318 = 0;
                    local_308 = 0;
                    /* try { // try from 0076d388 to 0076d397 has its CatchHandler @ 0076d67c */
                    FUN_0062ee40(auStack_b58,puVar15,local_c40);
                    /* try { // try from 0076d398 to 0076d3a7 has its CatchHandler @ 0076d664 */
                    FUN_0029a058(local_c58,&DAT_00151b0d);
                    /* try { // try from 0076d3a8 to 0076d3b3 has its CatchHandler @ 0076d634 */
                    FUN_005dad10(auStack_d40,&local_188);
                    /* try { // try from 0076d3b4 to 0076d3cb has its CatchHandler @ 0076d5ec */
                    FUN_00611318(auStack_a70,puVar15,auStack_b58,local_c58,auStack_d40);
                    /* try { // try from 0076d3cc to 0076d3db has its CatchHandler @ 0076d5dc */
                    FUN_0029a058(local_d58,&DAT_00154253);
                    uStack_e30 = uStack_288;
                    uStack_288 = 0;
                    local_e40[0] = local_298[0];
                    local_e38 = local_290;
                    local_e10 = local_268;
                    uStack_e18 = uStack_270;
                    local_e20 = local_278;
                    local_e04 = local_25c;
                    uStack_df8 = uStack_250;
                    local_e00 = local_258;
                    local_df0 = local_248;
                    uStack_de0 = uStack_238;
                    local_de8 = local_240;
                    local_e28 = local_280;
                    uStack_dc0 = uStack_218;
                    local_dc8 = local_220;
                    local_dd0 = local_228;
                    uStack_db0 = uStack_208;
                    local_db8 = local_210;
                    local_e08 = local_260;
                    uStack_da0 = uStack_1f8;
                    local_da8 = local_200;
                    uStack_d90 = uStack_1e8;
                    local_d98 = local_1f0;
                    local_290 = 0;
                    local_d88 = local_1e0;
                    local_280 = 0;
                    local_278 = 0;
                    uStack_270 = 0;
                    local_268 = 0;
                    uStack_250 = 0;
                    local_258 = 0;
                    local_dd8 = local_230;
                    local_248 = 0;
                    local_240 = 0;
                    uStack_238 = 0;
                    local_230 = 0;
                    uStack_218 = 0;
                    local_220 = 0;
                    uStack_208 = 0;
                    local_210 = 0;
                    uStack_1f8 = 0;
                    local_200 = 0;
                    uStack_1e8 = 0;
                    local_1f0 = 0;
                    uStack_d68 = uStack_1c0;
                    local_d70 = local_1c8;
                    local_d60 = local_1b8;
                    uStack_1c0 = 0;
                    local_1c8 = 0;
                    local_1b8 = 0;
                    /* try { // try from 0076d4e0 to 0076d4f7 has its CatchHandler @ 0076d5b4 */
                    FUN_00611318(&local_5b8,puVar15,auStack_a70,local_d58,local_e40);
                    FUN_005db5b4(local_298,&local_5b8);
                    FUN_00526810(&local_5b8);
                    FUN_00526810(local_e40);
                    if ((local_d58[0] & 1) != 0) {
                      free(local_d48);
                    }
                    FUN_00526810(auStack_a70);
                    FUN_00526810(auStack_d40);
                    if ((local_c58[0] & 1) != 0) {
                      free(local_c48);
                    }
                    FUN_00526810(auStack_b58);
                    puVar17 = local_c40;
                  }
                  FUN_00526810(puVar17);
                    /* try { // try from 0076d57c to 0076d583 has its CatchHandler @ 0076d6b4 */
                  FUN_005f20e4(local_1b0 + (ulong)local_2a0[0] * 0xe8,local_298);
                  FUN_0077cde8(param_1,local_298);
                  FUN_00526810(local_3e8);
                }
                else {
                  *(undefined1 *)param_1 = 0;
                  *(undefined1 *)(param_1 + 0x42) = 0;
                }
                FUN_0076d7b4(local_298);
                FUN_006395cc(&local_2e0);
                FUN_0076d7b4(&local_188);
                goto LAB_0076d1fc;
              }
              break;
            }
            uVar11 = FUN_007e21dc();
            if ((((uVar11 & 1) != 0) || (uVar11 = FUN_007e21fc(puVar19[2]), (uVar11 & 1) != 0)) ||
               ((puVar19[2] - 0x17 < 0x2d &&
                ((1L << ((ulong)(puVar19[2] - 0x17) & 0x3f) & 0x100000000003U) != 0))))
            goto LAB_0076d1f4;
            uVar10 = puVar19[1];
            if (uVar9 <= uVar10) break;
          }
        }
      }
    }
    local_5b0 = local_2a0;
    local_5a8 = &local_29c;
    uVar10 = param_4;
    local_5b8 = puVar15;
    local_5a0 = param_7;
    if (param_4 < param_5) {
      uVar11 = uVar16;
      iVar20 = 0x3f;
LAB_0076cb64:
      uVar12 = FUN_00521fd4(*puVar15,1,*(undefined4 *)(puVar15 + 4));
      if (((((uVar12 & 1) == 0) || ((ulong)((long)(puVar15[0x16] - puVar15[0x15]) >> 2) <= uVar11))
          || (uVar10 = *(uint *)(puVar15[0x15] + uVar11 * 4), uVar10 == 0xffffffff)) ||
         (puVar15[0x12] == 0)) goto LAB_0076d1f4;
      puVar18 = (uint *)(puVar15[0x12] + (ulong)uVar10 * 0x18);
      uVar10 = *puVar18;
      if ((((ulong)uVar10 < (ulong)(puVar15[0x19] - puVar15[0x18])) && (uVar10 != param_4)) &&
         (*(char *)(puVar15[0x18] + (ulong)uVar10) != '\0')) goto LAB_0076d1f4;
      uVar10 = puVar18[2];
      if ((uVar10 - 0x19 < 2) && ((uint)local_2a0[0] == (puVar18[3] >> 8 & 0xff))) {
        uVar10 = FUN_005780d4(puVar18[3]);
        bVar7 = local_2a0[0];
        if (uVar10 != local_29c) {
          uVar10 = puVar18[2];
          goto LAB_0076cc08;
        }
        uVar10 = *puVar18;
        uVar13 = param_2[1];
        local_e50 = 0;
        local_e60 = (void *)0x0;
        local_e58 = (void *)0x0;
        FUN_00654dd0(&local_e60,*param_7,param_7[1],
                     (param_7[1] - *param_7 >> 3) * 0x34f72c234f72c235);
        local_e48 = param_7[3];
                    /* try { // try from 0076cdbc to 0076cdd7 has its CatchHandler @ 0076d770 */
        FUN_0076d838(&local_188,uVar13,uVar16,uVar10,bVar7,&local_e60);
        pvVar14 = local_e60;
        pvVar4 = local_e58;
        if (local_e60 != (void *)0x0) {
          for (; pvVar14 != pvVar4; pvVar4 = (void *)((long)pvVar4 + -0xe8)) {
            FUN_00526810((void *)((long)pvVar4 + -0xe8));
          }
          local_e58 = pvVar14;
          free(local_e60);
        }
        uVar10 = local_29c;
        bVar7 = local_2a0[0];
        if ((local_80 & 1) != 0) {
          uVar9 = puVar18[1];
          local_e70 = 0;
          local_e80 = (void *)0x0;
          local_e78 = (void *)0x0;
                    /* try { // try from 0076ce50 to 0076ce57 has its CatchHandler @ 0076d760 */
          FUN_00654dd0(&local_e80,local_a0,local_98,
                       ((long)local_98 - (long)local_a0 >> 3) * 0x34f72c234f72c235);
          local_e68 = local_88;
                    /* try { // try from 0076ce60 to 0076ce87 has its CatchHandler @ 0076d750 */
          FUN_0076c580(local_298,param_3,param_3,uVar9,uVar10,bVar7,&local_e80,param_8 + 1);
          pvVar14 = local_e80;
          pvVar4 = local_e78;
          if (local_e80 != (void *)0x0) {
            for (; pvVar14 != pvVar4; pvVar4 = (void *)((long)pvVar4 + -0xe8)) {
              FUN_00526810((void *)((long)pvVar4 + -0xe8));
            }
            local_e78 = pvVar14;
            free(local_e80);
          }
          if ((local_190 & 1) == 0) {
            *(undefined1 *)param_1 = 0;
            *(undefined1 *)(param_1 + 0x42) = 0;
          }
          else {
                    /* try { // try from 0076ced4 to 0076cedf has its CatchHandler @ 0076d740 */
            FUN_005dad10(auStack_f68,&local_188);
            bVar8 = puVar18[2] != 0x19;
            __n = 2;
            if (bVar8) {
              __n = 3;
            }
            __src = &DAT_00151b0d;
            if (bVar8) {
              __src = &DAT_00154253;
            }
            uVar16 = 3;
            if (bVar8) {
              uVar16 = 4;
            }
            local_f80[0] = (byte)((int)__n << 1);
            memcpy((void *)((ulong)local_f80 | 1),__src,__n);
            *(undefined1 *)((ulong)local_f80 | uVar16) = 0;
            local_1068[0] = local_298[0];
            uStack_1058 = uStack_288;
            local_1060 = local_290;
            local_1038 = local_268;
            uStack_1040 = uStack_270;
            local_1048 = local_278;
            local_1030 = local_260;
            uStack_1020 = uStack_250;
            local_1028 = local_258;
            local_1000 = local_230;
            uStack_1008 = uStack_238;
            local_1010 = local_240;
            local_1050 = local_280;
            uStack_fe8 = uStack_218;
            local_ff0 = local_220;
            local_102c = local_25c;
            uStack_fd8 = uStack_208;
            local_fe0 = local_210;
            local_1018 = local_248;
            uStack_fc8 = uStack_1f8;
            local_fd0 = local_200;
            local_ff8 = local_228;
            uStack_fb8 = uStack_1e8;
            local_fc0 = local_1f0;
            local_fb0 = local_1e0;
            local_290 = 0;
            uStack_288 = 0;
            local_280 = 0;
            local_278 = 0;
            uStack_270 = 0;
            local_268 = 0;
            uStack_250 = 0;
            local_258 = 0;
            local_248 = 0;
            local_240 = 0;
            uStack_238 = 0;
            local_230 = 0;
            uStack_218 = 0;
            local_220 = 0;
            uStack_208 = 0;
            local_210 = 0;
            uStack_1f8 = 0;
            local_200 = 0;
            uStack_1e8 = 0;
            local_1f0 = 0;
            uStack_f90 = uStack_1c0;
            local_f98 = local_1c8;
            local_f88 = local_1b8;
            uStack_1c0 = 0;
            local_1c8 = 0;
            local_1b8 = 0;
                    /* try { // try from 0076d028 to 0076d03f has its CatchHandler @ 0076d710 */
            FUN_00611318(local_3e8,puVar15,auStack_f68,local_f80,local_1068);
            FUN_005db5b4(local_298,local_3e8);
            FUN_00526810(local_3e8);
            FUN_00526810(local_1068);
            if ((local_f80[0] & 1) != 0) {
              free(local_f70);
            }
            FUN_00526810(auStack_f68);
                    /* try { // try from 0076d094 to 0076d09b has its CatchHandler @ 0076d70c */
            FUN_005f20e4(local_1b0 + (ulong)local_2a0[0] * 0xe8,local_298);
            *(undefined1 *)param_1 = 0;
            *(undefined1 *)(param_1 + 0x42) = 0;
            if ((local_190 & 1) != 0) {
              *param_1 = local_298[0];
              *(undefined8 *)(param_1 + 4) = uStack_288;
              *(undefined8 *)(param_1 + 2) = local_290;
              *(undefined8 *)(param_1 + 0xc) = local_268;
              *(undefined8 *)(param_1 + 0x12) = uStack_250;
              *(undefined8 *)(param_1 + 0x10) = local_258;
              *(undefined2 *)(param_1 + 0xf) = local_25c;
              *(undefined8 *)(param_1 + 0x18) = uStack_238;
              *(undefined8 *)(param_1 + 0x16) = local_240;
              *(undefined8 *)(param_1 + 0x14) = local_248;
              *(undefined8 *)(param_1 + 0x20) = uStack_218;
              *(undefined8 *)(param_1 + 0x1e) = local_220;
              *(undefined8 *)(param_1 + 6) = local_280;
              *(undefined8 *)(param_1 + 0x24) = uStack_208;
              *(undefined8 *)(param_1 + 0x22) = local_210;
              *(undefined8 *)(param_1 + 0x1a) = local_230;
              *(undefined8 *)(param_1 + 0x28) = uStack_1f8;
              *(undefined8 *)(param_1 + 0x26) = local_200;
              param_1[0xe] = local_260;
              *(undefined8 *)(param_1 + 0x2c) = uStack_1e8;
              *(undefined8 *)(param_1 + 0x2a) = local_1f0;
              *(ulong *)((long)param_1 + 0xc6) = CONCAT62(uStack_1d0,uStack_1d2);
              *(ulong *)(param_1 + 0x30) = CONCAT26(uStack_1d2,uStack_1d8);
              *(undefined8 *)(param_1 + 0x2e) = local_1e0;
              *(undefined2 *)(param_1 + 0x1c) = local_228;
              *(undefined8 *)(param_1 + 0x36) = uStack_1c0;
              *(undefined8 *)(param_1 + 0x34) = local_1c8;
              *(undefined8 *)(param_1 + 10) = uStack_270;
              *(undefined8 *)(param_1 + 8) = local_278;
              *(undefined8 *)(param_1 + 0x38) = local_1b8;
              *(undefined8 *)(param_1 + 0x3c) = uStack_1a8;
              *(long *)(param_1 + 0x3a) = local_1b0;
              *(undefined8 *)(param_1 + 0x3e) = local_1a0;
              *(undefined8 *)(param_1 + 0x40) = local_198;
              *(undefined1 *)(param_1 + 0x42) = 1;
              local_1a0 = 0;
              uStack_1a8 = 0;
              local_1b0 = 0;
              local_1b8 = 0;
              uStack_1c0 = 0;
              local_1c8 = 0;
              uStack_1e8 = 0;
              local_1f0 = 0;
              uStack_1f8 = 0;
              local_200 = 0;
              uStack_208 = 0;
              local_210 = 0;
              uStack_218 = 0;
              local_220 = 0;
              local_230 = 0;
              uStack_238 = 0;
              local_240 = 0;
              local_248 = 0;
              uStack_250 = 0;
              local_258 = 0;
              local_268 = 0;
              uStack_270 = 0;
              local_278 = 0;
              local_280 = 0;
              uStack_288 = 0;
              local_290 = 0;
              FUN_00526810(local_298);
            }
          }
          pvVar4 = local_a0;
          if (local_80 == 1) {
            if (local_a0 != (void *)0x0) {
              pvVar14 = local_98;
              if (local_a0 != local_98) {
                do {
                  pvVar14 = (void *)((long)pvVar14 + -0xe8);
                  FUN_00526810(pvVar14);
                } while (pvVar14 != pvVar4);
              }
              local_98 = pvVar4;
              free(local_a0);
            }
            FUN_00526810(&local_188);
          }
          goto LAB_0076d1fc;
        }
        goto LAB_0076d1f4;
      }
LAB_0076cc08:
      uVar11 = FUN_007e21dc(uVar10);
      if ((uVar11 & 1) == 0) {
        uVar11 = FUN_007e21fc(puVar18[2]);
        if (((uVar11 & 1) == 0) &&
           ((0x2c < puVar18[2] - 0x17 ||
            ((1L << ((ulong)(puVar18[2] - 0x17) & 0x3f) & 0x100000000003U) == 0))))
        goto LAB_0076cc38;
        goto LAB_0076d1f4;
      }
      local_180 = (void *)0x0;
      local_188 = (void *)0x0;
      local_178 = 0;
      FUN_00654dd0(&local_188,*param_7,param_7[1],(param_7[1] - *param_7 >> 3) * 0x34f72c234f72c235)
      ;
      local_170 = param_7[3];
                    /* try { // try from 0076cd0c to 0076cd23 has its CatchHandler @ 0076d77c */
      FUN_0077cf18(param_1,&local_5b8,uVar16,puVar18,&local_188);
      pvVar4 = local_188;
      if ((*(byte *)(param_1 + 0x42) & 1) == 0) {
        *(undefined1 *)param_1 = 0;
        *(undefined1 *)(param_1 + 0x42) = 0;
      }
      pvVar14 = local_188;
      pvVar5 = local_180;
      if (local_188 != (void *)0x0) goto joined_r0x0076cd4c;
      goto LAB_0076d1fc;
    }
LAB_0076cc50:
    if (uVar10 == param_5) {
      local_1080 = param_7[2];
      lStack_1078 = param_7[3];
      uVar13 = param_2[1];
      pvStack_1088 = (void *)param_7[1];
      local_1090 = (void *)*param_7;
      param_7[1] = 0;
      param_7[2] = 0;
      *param_7 = 0;
                    /* try { // try from 0076cc78 to 0076cc8b has its CatchHandler @ 0076d788 */
      FUN_0076d838(param_1,uVar13,uVar16,uVar10,local_2a0[0],&local_1090);
      pvVar5 = local_1090;
      pvVar14 = local_1090;
      pvVar4 = pvStack_1088;
      if (local_1090 == (void *)0x0) goto LAB_0076d1fc;
      for (; local_1090 = pvVar14, pvVar5 != pvVar4; pvVar4 = (void *)((long)pvVar4 + -0xe8)) {
        FUN_00526810((void *)((long)pvVar4 + -0xe8));
        pvVar14 = local_1090;
      }
      pvStack_1088 = pvVar5;
      goto LAB_0076ccc4;
    }
  }
LAB_0076d1f4:
  *(undefined1 *)param_1 = 0;
  *(undefined1 *)(param_1 + 0x42) = 0;
  goto LAB_0076d1fc;
LAB_0076cc38:
  uVar10 = puVar18[1];
  uVar11 = (ulong)uVar10;
  param_5 = local_29c;
  if ((local_29c <= uVar10) || (bVar8 = iVar20 == 0, iVar20 = iVar20 + -1, bVar8))
  goto LAB_0076cc50;
  goto LAB_0076cb64;
joined_r0x0076cd4c:
  for (; local_188 = pvVar14, pvVar4 != pvVar5; pvVar5 = (void *)((long)pvVar5 + -0xe8)) {
    FUN_00526810((void *)((long)pvVar5 + -0xe8));
    pvVar14 = local_188;
  }
  local_180 = pvVar4;
LAB_0076ccc4:
  free(pvVar14);
LAB_0076d1fc:
  if (*(long *)(lVar3 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

