// function: FUN_006b18b8
// address: 0x6b18b8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x006b1da8) */
/* WARNING: Type propagation algorithm not settling */

void FUN_006b18b8(undefined1 *param_1,undefined8 *****param_2,uint param_3,uint param_4,
                 long *param_5)

{
  ulong *puVar1;
  ulong *******pppppppuVar2;
  undefined8 ***pppuVar3;
  size_t sVar4;
  undefined1 *puVar5;
  uint *puVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  bool bVar14;
  byte ******ppppppbVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  byte bVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  undefined4 uVar27;
  uint uVar28;
  uint uVar29;
  ulong uVar30;
  long lVar31;
  ulong *puVar32;
  byte *****pppppbVar33;
  long lVar34;
  ulong uVar35;
  undefined8 ******ppppppuVar36;
  undefined8 uVar37;
  uint uVar38;
  ulong extraout_x1;
  ulong extraout_x1_00;
  undefined8 ***pppuVar39;
  undefined4 *puVar40;
  undefined8 *******pppppppuVar41;
  ulong extraout_x1_01;
  ulong extraout_x1_02;
  ulong extraout_x1_03;
  ulong extraout_x1_04;
  ulong extraout_x1_05;
  int *piVar42;
  uint uVar43;
  uint uVar44;
  long lVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  undefined1 uVar49;
  uint uVar50;
  char *pcVar51;
  ulong *******pppppppuVar52;
  undefined1 uVar53;
  undefined8 ***pppuVar54;
  uint *puVar55;
  undefined8 *******pppppppuVar56;
  undefined8 ****ppppuVar57;
  uint *puVar58;
  ulong uVar59;
  uint uVar60;
  undefined8 ****ppppuVar61;
  ulong *******pppppppuVar62;
  uint uVar63;
  byte *__s2;
  undefined8 *****pppppuVar64;
  undefined8 *puVar65;
  undefined8 **ppuVar66;
  long *plVar67;
  uint uVar68;
  undefined8 **ppuVar69;
  undefined8 ****ppppuVar70;
  ulong uVar71;
  uint uVar72;
  undefined8 ****ppppuVar73;
  undefined8 ****ppppuVar74;
  byte *pbVar75;
  byte *******pppppppbVar76;
  byte *******pppppppbVar77;
  undefined8 *puVar78;
  ulong *puVar79;
  undefined1 *puVar81;
  undefined1 *puVar80;
  undefined8 *puVar82;
  long *plVar83;
  void *pvVar84;
  long *plVar85;
  undefined8 *puVar86;
  void *pvVar87;
  undefined8 ****ppppuVar88;
  byte *******pppppppbVar89;
  ulong *******pppppppuVar90;
  undefined8 *******pppppppuVar91;
  byte bVar92;
  size_t sVar93;
  void *pvVar94;
  ulong uVar95;
  long *plVar96;
  ulong ******ppppppuVar97;
  undefined8 ****ppppuVar98;
  undefined8 *puVar99;
  ulong *puVar100;
  long *plVar101;
  undefined1 auVar102 [12];
  ulong local_690;
  uint local_688;
  uint local_680;
  uint local_670;
  uint local_66c;
  undefined4 local_65c;
  uint local_644;
  undefined1 auStack_628 [32];
  undefined8 local_608;
  byte *******local_600 [4];
  void *local_5e0;
  void *pvStack_5d8;
  undefined8 local_5d0;
  long local_5c8;
  void *local_5c0;
  void *pvStack_5b8;
  undefined8 local_5b0;
  long local_5a8;
  undefined8 ****local_598;
  long **local_590;
  undefined8 **local_588;
  undefined8 *****local_580;
  uint *local_578;
  void *local_570;
  void *local_568;
  undefined8 local_560;
  long *local_558;
  long *local_550;
  long *local_548;
  uint local_53c;
  undefined8 *****local_538;
  undefined8 *****local_530;
  long *local_528;
  undefined8 *****local_520;
  undefined8 *****local_518;
  uint *local_510;
  uint local_504;
  ulong *local_500;
  ulong *local_4f8;
  ulong *local_4f0;
  undefined8 *****local_4e8;
  void *local_4e0;
  void *pvStack_4d8;
  void *local_4d0;
  uint local_4c8;
  uint local_4c4;
  byte *******local_4c0;
  byte *******local_4b8;
  byte *local_4b0;
  byte local_4a4 [4];
  byte ******local_4a0;
  undefined8 local_498;
  ulong *******local_490;
  ulong *******local_488;
  void *local_480;
  undefined8 uStack_478;
  undefined8 *local_470;
  undefined8 uStack_468;
  undefined4 local_460;
  void *local_450;
  ulong uStack_448;
  long *local_440;
  undefined8 uStack_438;
  undefined4 local_430;
  byte *******local_420;
  byte *******pppppppbStack_418;
  byte *******local_410;
  byte *local_408;
  ulong local_400;
  ulong uStack_3f8;
  byte ******local_3f0;
  uint local_3e8;
  undefined2 local_3e4;
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 local_3d0;
  undefined8 local_3c8;
  undefined8 uStack_3c0;
  undefined8 local_3b8;
  undefined2 local_3b0;
  undefined8 local_3a8;
  undefined8 uStack_3a0;
  undefined8 local_398;
  undefined8 uStack_390;
  undefined8 local_388;
  undefined8 uStack_380;
  undefined8 local_378;
  undefined8 uStack_370;
  undefined8 local_368;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 local_340;
  uint local_338;
  uint uStack_334;
  void *local_330 [3];
  undefined4 local_314;
  undefined8 local_310;
  void *pvStack_308;
  void *local_300;
  char local_2f0;
  undefined8 ******local_2e0;
  undefined8 uStack_2d8;
  undefined8 *local_2d0;
  undefined8 uStack_2c8;
  undefined4 local_2c0;
  undefined8 *local_2b0;
  undefined8 *puStack_2a8;
  undefined8 *local_2a0;
  undefined8 uStack_298;
  undefined4 local_290;
  byte ******local_280;
  long *plStack_278;
  undefined8 *local_270;
  undefined8 uStack_268;
  undefined4 local_260;
  undefined8 *******local_250;
  undefined8 *******pppppppuStack_248;
  undefined8 *local_240;
  undefined8 local_238;
  undefined4 local_230;
  void *local_220;
  undefined8 uStack_218;
  undefined8 *local_210;
  undefined8 uStack_208;
  undefined4 local_200;
  void *local_1f0;
  undefined8 ****ppppuStack_1e8;
  undefined8 *local_1e0;
  long local_1d8;
  uint local_1d0;
  byte *******local_1c0;
  byte *******apppppppbStack_1b8 [2];
  byte *local_1a8;
  ulong local_1a0;
  ulong uStack_198;
  undefined8 local_190;
  uint local_188;
  undefined2 local_184;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined2 local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  byte local_d8;
  undefined8 local_c8;
  long *local_c0;
  long *plStack_b8;
  byte ******local_b0;
  ulong uStack_a8;
  undefined8 *local_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  long local_88;
  
  lVar13 = tpidr_el0;
  local_88 = *(long *)(lVar13 + 0x28);
  local_4c8 = param_4;
  local_4c4 = param_3;
  if ((((ulong)param_3 < (ulong)((long)param_2[0x16] - (long)param_2[0x15] >> 2)) &&
      (uVar29 = *(uint *)((long)param_2[0x15] + (ulong)param_3 * 4), uVar29 != 0xffffffff)) &&
     (param_2[0x12] != (undefined8 ****)0x0)) {
    uVar95 = (ulong)param_3;
    ppppuVar88 = param_2[0x12] + (ulong)uVar29 * 3;
    uVar30 = FUN_007e21dc(*(uint *)(ppppuVar88 + 1));
    if ((uVar30 & 1) != 0) {
      iVar20 = FUN_005cb290(param_2,uVar95);
      uVar29 = *(uint *)((long)ppppuVar88 + 4);
      pvStack_4d8 = (void *)0x0;
      local_4e0 = (void *)0x0;
      local_4d0 = (void *)0x0;
      local_4e8 = param_2;
      if (param_3 < param_4) {
        iVar25 = 0;
LAB_006b19e0:
        if (iVar25 != 0x80) {
          bVar92 = *(byte *)param_2[2];
          if (bVar92 < 2) {
            bVar92 = 1;
          }
                    /* try { // try from 006b1a00 to 006b1a03 has its CatchHandler @ 006b81c8 */
          uVar30 = FUN_00521fd4(*param_2,bVar92,*(undefined4 *)(param_2 + 4));
          if ((uVar30 & 1) == 0) {
            *param_1 = 0;
            param_1[0x128] = 0;
            goto LAB_006b7c4c;
          }
                    /* try { // try from 006b1a34 to 006b1a63 has its CatchHandler @ 006b825c */
          if (((uVar95 < (ulong)((long)param_2[0x16] - (long)param_2[0x15] >> 2)) &&
              (uVar26 = *(uint *)((long)param_2[0x15] + uVar95 * 4), uVar26 != 0xffffffff)) &&
             ((ppppuVar98 = param_2[0x12], ppppuVar98 != (undefined8 ****)0x0 &&
              ((iVar20 == 0 || (iVar21 = FUN_005cb290(param_2,uVar95), iVar21 == iVar20)))))) {
            ppppuVar98 = ppppuVar98 + (ulong)uVar26 * 3;
            uVar30 = FUN_007e21dc(*(undefined4 *)(ppppuVar98 + 1));
            if ((uVar30 & 1) != 0) {
                    /* try { // try from 006b3518 to 006b351b has its CatchHandler @ 006b7fe8 */
              uVar26 = FUN_005780d4(*(uint *)((long)ppppuVar88 + 0xc),*(uint *)ppppuVar88);
                    /* try { // try from 006b3528 to 006b352b has its CatchHandler @ 006b7fe4 */
              uVar24 = FUN_005780d4(*(undefined4 *)((long)ppppuVar98 + 0xc),
                                    *(undefined4 *)ppppuVar98);
              local_644 = *(uint *)((long)ppppuVar98 + 4);
              if ((uVar26 != uVar24) && (uVar24 != local_644 && uVar26 != local_644)) {
                local_644 = uVar29;
              }
              goto LAB_006b1ae8;
            }
            uVar30 = FUN_00642ffc(param_2,ppppuVar98);
            if ((uVar30 & 1) != 0) {
              if (*(char *)param_2[2] != '\0') {
                uVar30 = 0;
                uVar26 = 1;
                do {
                  if ((uVar30 & 1) == 0) {
                    /* try { // try from 006b1aa4 to 006b1ac7 has its CatchHandler @ 006b8358 */
                    uVar30 = FUN_005fb648(param_2,ppppuVar98,uVar26 - 1);
                    if ((uVar30 & 1) != 0) {
                      uVar30 = FUN_005fbab8(param_2,ppppuVar98,uVar26 - 1);
                      goto LAB_006b1a88;
                    }
                    if (*(byte *)param_2[2] <= uVar26) break;
                    uVar30 = 0;
                  }
                  else {
                    uVar30 = 1;
LAB_006b1a88:
                    if (*(byte *)param_2[2] <= uVar26) goto LAB_006b19c8;
                  }
                  uVar26 = uVar26 + 1;
                } while( true );
              }
              goto LAB_006b19cc;
            }
          }
        }
      }
LAB_006b1ae4:
      local_644 = uVar29;
LAB_006b1ae8:
                    /* try { // try from 006b1af4 to 006b1af7 has its CatchHandler @ 006b8198 */
      lVar31 = FUN_005780d4(*(uint *)((long)ppppuVar88 + 0xc),*(uint *)ppppuVar88);
      local_66c = *(uint *)((long)ppppuVar88 + 4);
      ppppuVar98 = param_2[0x12];
      uVar29 = (uint)lVar31;
      if (((int)uVar29 <= (int)local_66c) || ((int)local_4c8 < (int)uVar29)) goto LAB_006b3808;
      if (ppppuVar98 == param_2[0x13]) {
        uVar26 = 0;
      }
      else {
        uVar26 = *(uint *)((long)param_2[0x13] + -0x14);
      }
      local_450 = (void *)CONCAT44(local_450._4_4_,uVar26);
      puStack_2a8 = (undefined8 *)0x0;
      local_2b0 = (undefined8 *)0x0;
      pppppppbStack_418 = (byte *******)0x0;
      local_420 = (byte *******)0x0;
      local_408 = (byte *)0x0;
      local_410 = (byte *******)0x0;
      local_2a0 = (undefined8 *)0x0;
      local_400 = CONCAT44(local_400._4_4_,0x3f800000);
      apppppppbStack_1b8[0] = (byte *******)0x0;
      local_1c0 = (byte *******)0x0;
      local_1a8 = (byte *)0x0;
      apppppppbStack_1b8[1] = (byte *******)0x0;
      local_1a0 = CONCAT44(local_1a0._4_4_,0x3f800000);
      if (uVar29 <= local_66c) goto LAB_006b377c;
      iVar20 = 0;
      bVar18 = true;
      local_680 = 1;
      local_688 = local_66c;
LAB_006b1bb8:
      if (iVar20 == 0x80) goto LAB_006b3568;
                    /* try { // try from 006b1bc8 to 006b1bcf has its CatchHandler @ 006b81b8 */
      uVar30 = FUN_00521fd4(*param_2,1,*(undefined4 *)(param_2 + 4));
      if ((uVar30 & 1) == 0) goto LAB_006b3614;
      if ((((ulong)((long)param_2[0x16] - (long)param_2[0x15] >> 2) <= (ulong)local_66c) ||
          (uVar24 = *(uint *)((long)param_2[0x15] + (ulong)local_66c * 4), uVar24 == 0xffffffff)) ||
         (param_2[0x12] == (undefined8 ****)0x0)) goto LAB_006b3568;
      ppppuVar98 = param_2[0x12] + (ulong)uVar24 * 3;
      if (*(int *)(ppppuVar98 + 1) != 0x49) {
                    /* try { // try from 006b1c50 to 006b1cb7 has its CatchHandler @ 006b81ac */
        uVar30 = FUN_007e21dc();
        uVar24 = local_4c8;
        if ((uVar30 & 1) == 0) {
          uVar30 = FUN_00642ffc(param_2,ppppuVar98);
          puVar82 = local_2b0;
          if (((uVar30 & 1) != 0) &&
             ((*(int *)(ppppuVar98 + 1) != 3 || (*(char *)((long)ppppuVar98 + 0xf) == '\0')))) {
            if (puStack_2a8 < local_2a0) {
              puVar86 = puStack_2a8 + 1;
              *puStack_2a8 = ppppuVar98;
            }
            else {
              sVar93 = (long)puStack_2a8 - (long)local_2b0;
              uVar30 = ((long)sVar93 >> 3) + 1;
              if (uVar30 >> 0x3d != 0) goto LAB_006b7d30;
              uVar95 = (long)local_2a0 - (long)local_2b0 >> 2;
              if (uVar95 <= uVar30) {
                uVar95 = uVar30;
              }
              if (0x7ffffffffffffff7 < (ulong)((long)local_2a0 - (long)local_2b0)) {
                uVar95 = 0x1fffffffffffffff;
              }
              if (uVar95 >> 0x3d != 0) goto LAB_006b7d18;
                    /* try { // try from 006b1df0 to 006b1df3 has its CatchHandler @ 006b81ac */
              lVar34 = FUN_00860984(uVar95 << 3);
              puVar65 = (undefined8 *)(lVar34 + sVar93);
              puVar78 = (undefined8 *)(lVar34 + uVar95 * 8);
              puVar99 = puVar65 + -((long)sVar93 >> 3);
              puVar86 = puVar65 + 1;
              *puVar65 = ppppuVar98;
              memcpy(puVar99,puVar82,sVar93);
              local_2b0 = puVar99;
              local_2a0 = puVar78;
              if (puVar82 != (undefined8 *)0x0) {
                puStack_2a8 = puVar86;
                free(puVar82);
              }
            }
            local_66c = *(uint *)((long)ppppuVar98 + 4);
            puStack_2a8 = puVar86;
            goto joined_r0x006b1bb4;
          }
        }
        else {
          uVar22 = FUN_005780d4(*(undefined4 *)((long)ppppuVar98 + 0xc),*(undefined4 *)ppppuVar98);
          uVar23 = *(uint *)((long)ppppuVar98 + 4);
          if ((int)uVar23 < (int)uVar22) {
            ppppuVar61 = param_2[0x15];
            uVar30 = (long)param_2[0x16] - (long)ppppuVar61 >> 2;
            if ((uVar23 < uVar30) &&
               (uVar23 = *(uint *)((long)ppppuVar61 + (ulong)uVar23 * 4), uVar23 != 0xffffffff)) {
              ppppuVar57 = param_2[0x12] + (ulong)uVar23 * 3;
            }
            else {
              ppppuVar57 = (undefined8 ****)0x0;
            }
            if (((((((uVar22 < uVar30) &&
                    (uVar23 = *(uint *)((long)ppppuVar61 + (ulong)uVar22 * 4), uVar23 != 0xffffffff)
                    ) && (ppppuVar57 != (undefined8 ****)0x0)) &&
                  ((ppppuVar61 = param_2[0x12], ppppuVar61 != (undefined8 ****)0x0 &&
                   (*(int *)(ppppuVar57 + 1) == 3)))) &&
                 (*(int *)(ppppuVar61 + (ulong)uVar23 * 3 + 1) == 3)) &&
                ((uVar22 = *(uint *)((long)ppppuVar61 + (ulong)uVar23 * 0x18 + 0xc),
                 uVar22 >> 0x18 == 0 &&
                 (uVar63 = *(uint *)((long)ppppuVar57 + 0xc), (uVar63 & 0xff000000) != 0)))) &&
               ((uVar63 >> 8 & 0xff) == (uVar22 >> 8 & 0xff))) {
                    /* try { // try from 006b1ecc to 006b1ecf has its CatchHandler @ 006b81ac */
              uVar22 = FUN_005780d4(uVar63,*(undefined4 *)ppppuVar57);
              uVar23 = *(uint *)((long)ppppuVar61 + (ulong)uVar23 * 0x18 + 4);
              if ((uVar22 == uVar23) && (uVar23 <= uVar24)) {
                bVar16 = true;
                pppppppbVar76 = local_1c0;
                pppppppbVar77 = apppppppbStack_1b8[1];
                if (!bVar18) goto joined_r0x006b3784;
                goto LAB_006b3570;
              }
            }
          }
          uVar24 = *(int *)(ppppuVar98 + 1) - 0x19;
          if ((uVar24 < 0x38) && ((0xf0000000000003U >> ((ulong)uVar24 & 0x3f) & 1) != 0)) {
            bVar16 = true;
          }
          else {
            bVar16 = *(int *)(ppppuVar98 + 1) - 0x1bU < 6;
          }
                    /* try { // try from 006b1f24 to 006b1f27 has its CatchHandler @ 006b80e0 */
          uVar24 = FUN_005780d4(*(undefined4 *)((long)ppppuVar98 + 0xc),*(undefined4 *)ppppuVar98);
          bVar17 = false;
          if (uVar24 == uVar29) {
            bVar17 = bVar16;
          }
          if (bVar17) {
            local_1d0 = 0x3f800000;
            local_200 = 0x3f800000;
            uStack_218 = 0;
            local_220 = (void *)0x0;
            uStack_208 = 0;
            local_210 = (undefined8 *)0x0;
            ppppuStack_1e8 = (undefined8 ****)0x0;
            local_1f0 = (void *)0x0;
            local_1d8 = 0;
            local_1e0 = (undefined8 *)0x0;
            if (*(char *)param_2[2] != '\0') {
              uVar24 = 0;
              do {
                local_2e0 = (undefined8 ******)CONCAT71(local_2e0._1_7_,(char)uVar24);
                    /* try { // try from 006b1f88 to 006b1fdb has its CatchHandler @ 006b8268 */
                iVar25 = FUN_006b8368(local_4e8,ppppuVar98,uVar24);
                if (iVar25 != 0) {
                  local_250 = &local_2e0;
                  lVar34 = FUN_005f9420(&local_1f0,&local_2e0,&DAT_0015a82d,&local_250,&local_280);
                  *(int *)(lVar34 + 0x14) = *(int *)(lVar34 + 0x14) + iVar25;
                  FUN_005f8274(&local_220,&local_2e0,&local_2e0);
                }
                uVar24 = uVar24 + 1;
              } while (uVar24 < *(byte *)param_2[2]);
            }
            local_230 = 0x3f800000;
            pppppppuStack_248 = (undefined8 *******)0x0;
            local_250 = (undefined8 *******)0x0;
            local_238 = 0;
            local_240 = (undefined8 *)0x0;
            if ((long)puStack_2a8 - (long)local_2b0 != 0) {
              lVar34 = (long)puStack_2a8 - (long)local_2b0 >> 3;
              bVar16 = bVar18;
LAB_006b2008:
              lVar34 = lVar34 + -1;
              puVar58 = (uint *)local_2b0[lVar34];
              bVar18 = bVar16;
              if (puVar58[2] != 0) {
                if (puVar58[2] != 0x49) {
                  ppppuVar61 = (undefined8 ****)((ulong)(puVar58[3] >> 8) & 0xff);
                  local_480 = (void *)CONCAT71(local_480._1_7_,(char)(puVar58[3] >> 8));
                  uVar24 = (uint)ppppuVar61;
                  if (ppppuStack_1e8 == (undefined8 ****)0x0) {
LAB_006b2158:
                    plVar67 = (long *)0x0;
                  }
                  else {
                    uVar30 = (long)ppppuStack_1e8 - 1;
                    uVar23 = (uint)ppppuStack_1e8;
                    if (((ulong)ppppuStack_1e8 & uVar30) == 0) {
                      ppppuVar57 = (undefined8 ****)((ulong)(uVar23 - 1) & (ulong)ppppuVar61);
                    }
                    else {
                      ppppuVar57 = ppppuVar61;
                      if (ppppuStack_1e8 <= ppppuVar61) {
                        uVar22 = 0;
                        if (uVar23 != 0) {
                          uVar22 = uVar24 / uVar23;
                        }
                        ppppuVar57 = (undefined8 ****)(ulong)(uVar24 - uVar22 * uVar23);
                      }
                    }
                    plVar67 = *(long **)((long)local_1f0 + (long)ppppuVar57 * 8);
                    if (plVar67 == (long *)0x0) goto LAB_006b2158;
                    plVar67 = (long *)*plVar67;
                    if (plVar67 != (long *)0x0) {
                      if (((ulong)ppppuStack_1e8 & uVar30) == 0) {
                        do {
                          if ((undefined8 ****)plVar67[1] == ppppuVar61) {
                            if (*(byte *)(plVar67 + 2) == uVar24) break;
                          }
                          else if ((undefined8 ****)((ulong)plVar67[1] & uVar30) != ppppuVar57)
                          goto LAB_006b2158;
                          plVar67 = (long *)*plVar67;
                        } while (plVar67 != (long *)0x0);
                      }
                      else {
                        do {
                          ppppuVar70 = (undefined8 ****)plVar67[1];
                          if (ppppuVar70 == ppppuVar61) {
                            if (*(byte *)(plVar67 + 2) == uVar24) break;
                          }
                          else {
                            if (ppppuStack_1e8 <= ppppuVar70) {
                              uVar30 = 0;
                              if (ppppuStack_1e8 != (undefined8 ****)0x0) {
                                uVar30 = (ulong)ppppuVar70 / (ulong)ppppuStack_1e8;
                              }
                              ppppuVar70 = (undefined8 ****)
                                           ((long)ppppuVar70 - uVar30 * (long)ppppuStack_1e8);
                            }
                            if (ppppuVar70 != ppppuVar57) goto LAB_006b2158;
                          }
                          plVar67 = (long *)*plVar67;
                        } while (plVar67 != (long *)0x0);
                      }
                    }
                  }
                  ppppuVar57 = param_2[0x5e];
                  uVar23 = (uint)ppppuVar57;
                  if (ppppuVar57 != (undefined8 ****)0x0) {
                    uVar30 = (long)ppppuVar57 - 1;
                    if (((ulong)ppppuVar57 & uVar30) == 0) {
                      ppppuVar70 = (undefined8 ****)((ulong)(uVar23 - 1) & (ulong)ppppuVar61);
                    }
                    else {
                      ppppuVar70 = ppppuVar61;
                      if (ppppuVar57 <= ppppuVar61) {
                        uVar22 = 0;
                        if (uVar23 != 0) {
                          uVar22 = uVar24 / uVar23;
                        }
                        ppppuVar70 = (undefined8 ****)(ulong)(uVar24 - uVar22 * uVar23);
                      }
                    }
                    if ((param_2[0x5d][(long)ppppuVar70] != (undefined8 ***)0x0) &&
                       (ppuVar66 = *param_2[0x5d][(long)ppppuVar70], ppuVar66 != (undefined8 **)0x0)
                       ) {
                      if (((ulong)ppppuVar57 & uVar30) == 0) {
                        do {
                          if ((undefined8 ****)ppuVar66[1] == ppppuVar61) {
                            if (*(byte *)(ppuVar66 + 2) == uVar24) goto LAB_006b22e8;
                          }
                          else if ((undefined8 ****)((ulong)ppuVar66[1] & uVar30) != ppppuVar70)
                          break;
                          ppuVar66 = (undefined8 **)*ppuVar66;
                        } while (ppuVar66 != (undefined8 **)0x0);
                      }
                      else {
                        do {
                          ppppuVar74 = (undefined8 ****)ppuVar66[1];
                          if (ppppuVar74 == ppppuVar61) {
                            if (*(byte *)(ppuVar66 + 2) == uVar24) goto LAB_006b22e8;
                          }
                          else {
                            if (ppppuVar57 <= ppppuVar74) {
                              uVar30 = 0;
                              if (ppppuVar57 != (undefined8 ****)0x0) {
                                uVar30 = (ulong)ppppuVar74 / (ulong)ppppuVar57;
                              }
                              ppppuVar74 = (undefined8 ****)
                                           ((long)ppppuVar74 - uVar30 * (long)ppppuVar57);
                            }
                            if (ppppuVar74 != ppppuVar70) break;
                          }
                          ppuVar66 = (undefined8 **)*ppuVar66;
                        } while (ppuVar66 != (undefined8 **)0x0);
                      }
                    }
                  }
                  ppppuVar70 = param_2[99];
                  if (ppppuVar70 != (undefined8 ****)0x0) {
                    uVar30 = (long)ppppuVar70 - 1;
                    uVar22 = (uint)ppppuVar70;
                    if (((ulong)ppppuVar70 & uVar30) == 0) {
                      ppppuVar74 = (undefined8 ****)((ulong)(uVar22 - 1) & (ulong)ppppuVar61);
                    }
                    else {
                      ppppuVar74 = ppppuVar61;
                      if (ppppuVar70 <= ppppuVar61) {
                        uVar63 = 0;
                        if (uVar22 != 0) {
                          uVar63 = uVar24 / uVar22;
                        }
                        ppppuVar74 = (undefined8 ****)(ulong)(uVar24 - uVar63 * uVar22);
                      }
                    }
                    if ((param_2[0x62][(long)ppppuVar74] != (undefined8 ***)0x0) &&
                       (ppuVar66 = *param_2[0x62][(long)ppppuVar74], ppuVar66 != (undefined8 **)0x0)
                       ) {
                      if (((ulong)ppppuVar70 & uVar30) == 0) {
                        do {
                          if ((undefined8 ****)ppuVar66[1] == ppppuVar61) {
                            if (*(byte *)(ppuVar66 + 2) == uVar24) goto LAB_006b22e8;
                          }
                          else if ((undefined8 ****)((ulong)ppuVar66[1] & uVar30) != ppppuVar74)
                          break;
                          ppuVar66 = (undefined8 **)*ppuVar66;
                        } while (ppuVar66 != (undefined8 **)0x0);
                      }
                      else {
                        do {
                          ppppuVar73 = (undefined8 ****)ppuVar66[1];
                          if (ppppuVar73 == ppppuVar61) {
                            if (*(byte *)(ppuVar66 + 2) == uVar24) goto LAB_006b22e8;
                          }
                          else {
                            if (ppppuVar70 <= ppppuVar73) {
                              uVar30 = 0;
                              if (ppppuVar70 != (undefined8 ****)0x0) {
                                uVar30 = (ulong)ppppuVar73 / (ulong)ppppuVar70;
                              }
                              ppppuVar73 = (undefined8 ****)
                                           ((long)ppppuVar73 - uVar30 * (long)ppppuVar70);
                            }
                            if (ppppuVar73 != ppppuVar74) break;
                          }
                          ppuVar66 = (undefined8 **)*ppuVar66;
                        } while (ppuVar66 != (undefined8 **)0x0);
                      }
                    }
                  }
                  bVar92 = 0;
                  goto LAB_006b22f4;
                }
                    /* try { // try from 006b2028 to 006b2037 has its CatchHandler @ 006b819c */
                FUN_0064d8a8(&local_280,param_2,*puVar58,lVar31);
                if ((char)local_260 != '\x01') goto LAB_006b25c0;
                uVar24 = *(uint *)((long)local_270 + 0xc);
                local_b0 = (byte ******)CONCAT71(local_b0._1_7_,(char)(uVar24 >> 8));
                if (ppppuStack_1e8 == (undefined8 ****)0x0) goto LAB_006b25c0;
                uVar30 = (long)ppppuStack_1e8 - 1;
                ppppuVar61 = (undefined8 ****)((ulong)(uVar24 >> 8) & 0xff);
                if (((ulong)ppppuStack_1e8 & uVar30) == 0) {
                  ppppuVar57 = (undefined8 ****)
                               ((ulong)((uint)ppppuStack_1e8 - 1) & (ulong)ppppuVar61);
                }
                else {
                  ppppuVar57 = ppppuVar61;
                  if (ppppuStack_1e8 <= ppppuVar61) {
                    uVar22 = uVar24 >> 8 & 0xff;
                    uVar23 = (uint)ppppuStack_1e8 & 0xff;
                    uVar63 = 0;
                    if (((ulong)ppppuStack_1e8 & 0xff) != 0) {
                      uVar63 = uVar22 / uVar23;
                    }
                    ppppuVar57 = (undefined8 ****)(ulong)(uVar22 - uVar63 * uVar23);
                  }
                }
                plVar67 = *(long **)((long)local_1f0 + (long)ppppuVar57 * 8);
                if ((plVar67 == (long *)0x0) || (plVar67 = (long *)*plVar67, plVar67 == (long *)0x0)
                   ) goto LAB_006b25c0;
                if (((ulong)ppppuStack_1e8 & uVar30) != 0) {
                  do {
                    ppppuVar70 = (undefined8 ****)plVar67[1];
                    if (ppppuVar70 == ppppuVar61) {
                      if ((uint)*(byte *)(plVar67 + 2) == (uVar24 >> 8 & 0xff)) goto LAB_006b2570;
                    }
                    else {
                      if (ppppuStack_1e8 <= ppppuVar70) {
                        uVar30 = 0;
                        if (ppppuStack_1e8 != (undefined8 ****)0x0) {
                          uVar30 = (ulong)ppppuVar70 / (ulong)ppppuStack_1e8;
                        }
                        ppppuVar70 = (undefined8 ****)
                                     ((long)ppppuVar70 - uVar30 * (long)ppppuStack_1e8);
                      }
                      if (ppppuVar70 != ppppuVar57) break;
                    }
                    plVar67 = (long *)*plVar67;
                  } while (plVar67 != (long *)0x0);
                  goto LAB_006b25c0;
                }
                do {
                  if ((undefined8 ****)plVar67[1] == ppppuVar61) {
                    if ((uint)*(byte *)(plVar67 + 2) == (uVar24 >> 8 & 0xff)) goto LAB_006b2570;
                  }
                  else if ((undefined8 ****)((ulong)plVar67[1] & uVar30) != ppppuVar57)
                  goto LAB_006b25c0;
                  plVar67 = (long *)*plVar67;
                  iVar25 = 0xc;
                  bVar18 = false;
                } while (plVar67 != (long *)0x0);
                goto LAB_006b2854;
              }
              goto LAB_006b2004;
            }
LAB_006b297c:
            if (bVar18) {
              puVar82 = local_1e0;
              if (local_1e0 != (undefined8 *)0x0) {
LAB_006b2988:
                uVar30 = (ulong)*(byte *)(puVar82 + 2);
                lVar45 = *param_5;
                piVar42 = (int *)(lVar45 + uVar30 * 0xe8);
                iVar25 = *piVar42;
                iVar21 = piVar42[0x30];
                    /* try { // try from 006b29ac to 006b29b7 has its CatchHandler @ 006b81a8 */
                auVar102 = FUN_005d58d4(param_2,uVar30,local_4c4,0);
                lVar34 = auVar102._0_8_;
                uVar23 = (uint)(iVar25 == 5 && iVar21 != -1);
                uVar24 = auVar102._8_4_ | uVar23;
                if (((auVar102._8_4_ & 1) != 0) && (uVar23 == 0)) {
                  if (*piVar42 == 5) {
                    ppppuVar61 = param_2[0x33];
                    bVar92 = *(byte *)(piVar42 + 2);
                    pppuVar54 = (undefined8 ***)(ulong)(bVar92 >> 1);
                    pppuVar39 = pppuVar54;
                    if ((bVar92 & 1) != 0) {
                      pppuVar39 = *(undefined8 ****)(piVar42 + 4);
                    }
                    bVar7 = *(byte *)(ppppuVar61 + lVar34 * 9 + 5);
                    pppuVar3 = (undefined8 ***)(ulong)(bVar7 >> 1);
                    if ((bVar7 & 1) != 0) {
                      pppuVar3 = ppppuVar61[lVar34 * 9 + 6];
                    }
                    if (pppuVar39 == pppuVar3) {
                      pppuVar39 = (undefined8 ***)((long)ppppuVar61 + lVar34 * 0x48 + 0x29);
                      if ((bVar7 & 1) != 0) {
                        pppuVar39 = ppppuVar61[lVar34 * 9 + 7];
                      }
                      if ((bVar92 & 1) == 0) {
                        if (bVar92 >> 1 == 0) {
                          uVar24 = 1;
                        }
                        else {
                          pcVar51 = (char *)(lVar45 + uVar30 * 0xe8 + 9);
                          do {
                            pppuVar54 = (undefined8 ***)((long)pppuVar54 - 1);
                            uVar24 = (uint)(*pcVar51 == *(char *)pppuVar39);
                            if (*pcVar51 != *(char *)pppuVar39) break;
                            pppuVar39 = (undefined8 ***)((long)pppuVar39 + 1);
                            pcVar51 = pcVar51 + 1;
                          } while (pppuVar54 != (undefined8 ***)0x0);
                        }
                      }
                      else {
                        iVar25 = memcmp(*(void **)(piVar42 + 6),pppuVar39,
                                        (size_t)*(undefined8 ****)(piVar42 + 4));
                        uVar24 = (uint)(iVar25 == 0);
                      }
                      goto LAB_006b2a78;
                    }
                  }
                  uVar24 = 0;
                }
LAB_006b2a78:
                    /* try { // try from 006b2a80 to 006b2a87 has its CatchHandler @ 006b81a4 */
                pbVar75 = (byte *)FUN_0062f018(param_2,*(undefined1 *)(puVar82 + 2),local_4c4);
                if (pbVar75 != (byte *)0x0 && (uVar24 & 1) == 0) {
                  if (*piVar42 == 5) {
                    bVar92 = *(byte *)(piVar42 + 2);
                    bVar7 = *pbVar75;
                    uVar95 = (ulong)(bVar92 >> 1);
                    sVar93 = uVar95;
                    if ((bVar92 & 1) != 0) {
                      sVar93 = *(size_t *)(piVar42 + 4);
                    }
                    sVar4 = (ulong)(bVar7 >> 1);
                    if ((bVar7 & 1) != 0) {
                      sVar4 = *(size_t *)(pbVar75 + 8);
                    }
                    if (sVar93 == sVar4) {
                      __s2 = *(byte **)(pbVar75 + 0x10);
                      if ((bVar7 & 1) == 0) {
                        __s2 = pbVar75 + 1;
                      }
                      if ((bVar92 & 1) == 0) {
                        if (bVar92 >> 1 == 0) {
                          uVar24 = 1;
                        }
                        else {
                          pbVar75 = (byte *)(lVar45 + uVar30 * 0xe8 + 9);
                          do {
                            uVar95 = uVar95 - 1;
                            uVar24 = (uint)(*pbVar75 == *__s2);
                            if (*pbVar75 != *__s2) break;
                            __s2 = __s2 + 1;
                            pbVar75 = pbVar75 + 1;
                          } while (uVar95 != 0);
                        }
                      }
                      else {
                        iVar25 = memcmp(*(void **)(piVar42 + 6),__s2,*(size_t *)(piVar42 + 4));
                        uVar24 = (uint)(iVar25 == 0);
                      }
                      goto LAB_006b2b34;
                    }
                  }
                  uVar24 = 0;
                }
                else {
                  uVar24 = pbVar75 != (byte *)0x0 | uVar24;
                }
LAB_006b2b34:
                ppppuVar61 = param_2[0x4f];
                if (ppppuVar61 != (undefined8 ****)0x0) {
                  uVar30 = (long)ppppuVar61 - 1;
                  ppppuVar57 = (undefined8 ****)(ulong)*(byte *)(puVar82 + 2);
                  uVar22 = (uint)ppppuVar61;
                  uVar23 = (uint)*(byte *)(puVar82 + 2);
                  if (((ulong)ppppuVar61 & uVar30) == 0) {
                    ppppuVar70 = (undefined8 ****)((ulong)(uVar22 - 1) & (ulong)ppppuVar57);
                  }
                  else {
                    ppppuVar70 = ppppuVar57;
                    if (ppppuVar61 <= ppppuVar57) {
                      uVar63 = 0;
                      if (uVar22 != 0) {
                        uVar63 = uVar23 / uVar22;
                      }
                      ppppuVar70 = (undefined8 ****)(ulong)(uVar23 - uVar63 * uVar22);
                    }
                  }
                  if ((param_2[0x4e][(long)ppppuVar70] != (undefined8 ***)0x0) &&
                     (ppuVar66 = *param_2[0x4e][(long)ppppuVar70], ppuVar66 != (undefined8 **)0x0))
                  {
                    if (((ulong)ppppuVar61 & uVar30) == 0) {
                      do {
                        if ((undefined8 ****)ppuVar66[1] == ppppuVar57) {
                          if (*(byte *)(ppuVar66 + 2) == uVar23) goto LAB_006b2c20;
                        }
                        else if ((undefined8 ****)((ulong)ppuVar66[1] & uVar30) != ppppuVar70)
                        break;
                        ppuVar66 = (undefined8 **)*ppuVar66;
                      } while (ppuVar66 != (undefined8 **)0x0);
                    }
                    else {
                      do {
                        ppppuVar74 = (undefined8 ****)ppuVar66[1];
                        if (ppppuVar74 == ppppuVar57) {
                          if (*(byte *)(ppuVar66 + 2) == uVar23) goto LAB_006b2c20;
                        }
                        else {
                          if (ppppuVar61 <= ppppuVar74) {
                            uVar30 = 0;
                            if (ppppuVar61 != (undefined8 ****)0x0) {
                              uVar30 = (ulong)ppppuVar74 / (ulong)ppppuVar61;
                            }
                            ppppuVar74 = (undefined8 ****)
                                         ((long)ppppuVar74 - uVar30 * (long)ppppuVar61);
                          }
                          if (ppppuVar74 != ppppuVar70) break;
                        }
                        ppuVar66 = (undefined8 **)*ppuVar66;
                      } while (ppuVar66 != (undefined8 **)0x0);
                    }
                  }
                }
                goto LAB_006b2d20;
              }
LAB_006b2d50:
              if (*(int *)(ppppuVar98 + 1) - 0x1bU < 6) {
                    /* try { // try from 006b2d60 to 006b2d6b has its CatchHandler @ 006b7fc4 */
                FUN_00635a80(&local_280,param_5);
                puVar86 = puStack_2a8;
                for (puVar82 = local_2b0; puVar82 != puVar86; puVar82 = puVar82 + 1) {
                  puVar40 = (undefined4 *)*puVar82;
                  if (puVar40[2] == 0x49) {
                    local_2e0 = (undefined8 ******)((ulong)local_2e0 & 0xffffffff00000000);
                    /* try { // try from 006b2d94 to 006b2da7 has its CatchHandler @ 006b80a8 */
                    uVar30 = FUN_0064e2ac(param_2,*puVar40,lVar31,&local_280,&local_2e0);
                  }
                  else {
                    /* try { // try from 006b2dac to 006b2dbb has its CatchHandler @ 006b80ac */
                    uVar30 = FUN_00635ad8(param_2,puVar40,&local_280,0);
                  }
                  if ((uVar30 & 1) == 0) {
                    bVar92 = 0;
                    goto joined_r0x006b2ef0;
                  }
                }
                bVar92 = 1;
joined_r0x006b2ef0:
                if (local_210 != (undefined8 *)0x0) {
                  uVar24 = 0;
                  uVar30 = (long)pppppppuStack_248 - 1;
                  puVar82 = local_210;
LAB_006b2e20:
                  if (pppppppuStack_248 != (undefined8 *******)0x0) {
                    pppppppuVar41 = (undefined8 *******)(ulong)*(byte *)(puVar82 + 2);
                    uVar23 = (uint)*(byte *)(puVar82 + 2);
                    if (((ulong)pppppppuStack_248 & uVar30) == 0) {
                      pppppppuVar56 =
                           (undefined8 *******)
                           ((long)pppppppuStack_248 + 0xffU & (ulong)pppppppuVar41);
                    }
                    else {
                      pppppppuVar56 = pppppppuVar41;
                      if (pppppppuStack_248 <= pppppppuVar41) {
                        uVar22 = 0;
                        uVar63 = (uint)pppppppuStack_248;
                        if (uVar63 != 0) {
                          uVar22 = uVar23 / uVar63;
                        }
                        pppppppuVar56 = (undefined8 *******)(ulong)(uVar23 - uVar22 * uVar63);
                      }
                    }
                    if ((local_250[(long)pppppppuVar56] != (undefined8 ******)0x0) &&
                       (pppppuVar64 = *local_250[(long)pppppppuVar56],
                       pppppuVar64 != (undefined8 *****)0x0)) {
                      if (((ulong)pppppppuStack_248 & uVar30) == 0) {
                        do {
                          if ((undefined8 *******)pppppuVar64[1] == pppppppuVar41) {
                            if (*(byte *)(pppppuVar64 + 2) == uVar23) goto LAB_006b2e00;
                          }
                          else if ((undefined8 *******)((ulong)pppppuVar64[1] & uVar30) !=
                                   pppppppuVar56) break;
                          pppppuVar64 = (undefined8 *****)*pppppuVar64;
                        } while (pppppuVar64 != (undefined8 *****)0x0);
                      }
                      else {
                        do {
                          pppppppuVar91 = (undefined8 *******)pppppuVar64[1];
                          if (pppppppuVar91 == pppppppuVar41) {
                            if (*(byte *)(pppppuVar64 + 2) == uVar23) goto LAB_006b2e00;
                          }
                          else {
                            if (pppppppuStack_248 <= pppppppuVar91) {
                              uVar95 = 0;
                              if (pppppppuStack_248 != (undefined8 *******)0x0) {
                                uVar95 = (ulong)pppppppuVar91 / (ulong)pppppppuStack_248;
                              }
                              pppppppuVar91 =
                                   (undefined8 *******)
                                   ((long)pppppppuVar91 - uVar95 * (long)pppppppuStack_248);
                            }
                            if (pppppppuVar91 != pppppppuVar56) break;
                          }
                          pppppuVar64 = (undefined8 *****)*pppppuVar64;
                        } while (pppppuVar64 != (undefined8 *****)0x0);
                      }
                    }
                  }
                  goto LAB_006b2e18;
                }
                bVar18 = true;
                goto LAB_006b2ef8;
              }
              goto LAB_006b2f08;
            }
            bVar18 = false;
            iVar25 = 8;
            pppppppuVar41 = local_250;
            puVar82 = local_240;
            goto joined_r0x006b3454;
          }
        }
        goto LAB_006b3568;
      }
                    /* try { // try from 006b1c18 to 006b1c27 has its CatchHandler @ 006b8190 */
      FUN_0064d8a8(&local_1f0,param_2,*(undefined4 *)ppppuVar98,lVar31);
      puVar82 = local_2b0;
      if ((local_1d0 & 1) == 0) {
        iVar25 = 8;
        goto LAB_006b1ba0;
      }
      if (puStack_2a8 < local_2a0) {
        puVar78 = puStack_2a8 + 1;
        *puStack_2a8 = ppppuVar98;
      }
      else {
        sVar93 = (long)puStack_2a8 - (long)local_2b0;
        uVar30 = ((long)sVar93 >> 3) + 1;
        if (uVar30 >> 0x3d != 0) goto LAB_006b7cfc;
        uVar95 = (long)local_2a0 - (long)local_2b0 >> 2;
        if (uVar95 <= uVar30) {
          uVar95 = uVar30;
        }
        if (0x7ffffffffffffff7 < (ulong)((long)local_2a0 - (long)local_2b0)) {
          uVar95 = 0x1fffffffffffffff;
        }
        if (uVar95 >> 0x3d != 0) goto LAB_006b7ce4;
                    /* try { // try from 006b1d30 to 006b1d33 has its CatchHandler @ 006b8190 */
        lVar34 = FUN_00860984(uVar95 << 3);
        puVar86 = (undefined8 *)(lVar34 + sVar93);
        puVar65 = (undefined8 *)(lVar34 + uVar95 * 8);
        puVar99 = puVar86 + -((long)sVar93 >> 3);
        puVar78 = puVar86 + 1;
        *puVar86 = ppppuVar98;
        memcpy(puVar99,puVar82,sVar93);
        local_2b0 = puVar99;
        local_2a0 = puVar65;
        if (puVar82 != (undefined8 *)0x0) {
          puStack_2a8 = puVar78;
          free(puVar82);
        }
      }
                    /* try { // try from 006b1d78 to 006b1d8b has its CatchHandler @ 006b8190 */
      puStack_2a8 = puVar78;
      FUN_005243c4(&local_420,&local_1d8,&local_1d8);
      local_66c = (uint)local_1d8;
      iVar25 = 7;
      goto LAB_006b1ba0;
    }
  }
  *param_1 = 0;
  param_1[0x128] = 0;
  if (*(long *)(lVar13 + 0x28) == local_88) {
    return;
  }
  goto LAB_006b7c78;
LAB_006b19c8:
  if ((uVar30 & 1) != 0) goto LAB_006b1ae4;
LAB_006b19cc:
  uVar95 = (ulong)*(uint *)((long)ppppuVar98 + 4);
  iVar25 = iVar25 + 1;
  if (local_4c8 <= *(uint *)((long)ppppuVar98 + 4)) goto LAB_006b1ae4;
  goto LAB_006b19e0;
LAB_006b22e8:
  bVar92 = 1;
LAB_006b22f4:
  ppppuVar70 = param_2[0x68];
  if (ppppuVar70 != (undefined8 ****)0x0) {
    uVar30 = (long)ppppuVar70 - 1;
    uVar22 = (uint)ppppuVar70;
    if (((ulong)ppppuVar70 & uVar30) == 0) {
      ppppuVar74 = (undefined8 ****)((ulong)(uVar22 - 1) & (ulong)ppppuVar61);
    }
    else {
      ppppuVar74 = ppppuVar61;
      if (ppppuVar70 <= ppppuVar61) {
        uVar63 = 0;
        if (uVar22 != 0) {
          uVar63 = uVar24 / uVar22;
        }
        ppppuVar74 = (undefined8 ****)(ulong)(uVar24 - uVar63 * uVar22);
      }
    }
    if ((param_2[0x67][(long)ppppuVar74] != (undefined8 ***)0x0) &&
       (ppuVar66 = *param_2[0x67][(long)ppppuVar74], ppuVar66 != (undefined8 **)0x0)) {
      if (((ulong)ppppuVar70 & uVar30) == 0) {
        do {
          if ((undefined8 ****)ppuVar66[1] == ppppuVar61) {
            if (*(byte *)(ppuVar66 + 2) == uVar24) goto LAB_006b2520;
          }
          else if ((undefined8 ****)((ulong)ppuVar66[1] & uVar30) != ppppuVar74) break;
          ppuVar66 = (undefined8 **)*ppuVar66;
        } while (ppuVar66 != (undefined8 **)0x0);
      }
      else {
        do {
          ppppuVar73 = (undefined8 ****)ppuVar66[1];
          if (ppppuVar73 == ppppuVar61) {
            if (*(byte *)(ppuVar66 + 2) == uVar24) goto LAB_006b2520;
          }
          else {
            if (ppppuVar70 <= ppppuVar73) {
              uVar30 = 0;
              if (ppppuVar70 != (undefined8 ****)0x0) {
                uVar30 = (ulong)ppppuVar73 / (ulong)ppppuVar70;
              }
              ppppuVar73 = (undefined8 ****)((long)ppppuVar73 - uVar30 * (long)ppppuVar70);
            }
            if (ppppuVar73 != ppppuVar74) break;
          }
          ppuVar66 = (undefined8 **)*ppuVar66;
        } while (ppuVar66 != (undefined8 **)0x0);
      }
    }
  }
  bVar17 = false;
  bVar18 = (bool)(bVar92 ^ 1);
  if (ppppuVar57 == (undefined8 ****)0x0) {
    bVar18 = true;
  }
joined_r0x006b253c:
  if (!bVar18) {
    uVar30 = (long)ppppuVar57 - 1;
    if (((ulong)ppppuVar57 & uVar30) == 0) {
      ppppuVar70 = (undefined8 ****)((ulong)(uVar23 - 1) & (ulong)ppppuVar61);
    }
    else {
      ppppuVar70 = ppppuVar61;
      if (ppppuVar57 <= ppppuVar61) {
        uVar22 = 0;
        if (uVar23 != 0) {
          uVar22 = uVar24 / uVar23;
        }
        ppppuVar70 = (undefined8 ****)(ulong)(uVar24 - uVar22 * uVar23);
      }
    }
    if ((param_2[0x5d][(long)ppppuVar70] != (undefined8 ***)0x0) &&
       (ppuVar66 = *param_2[0x5d][(long)ppppuVar70], ppuVar66 != (undefined8 **)0x0)) {
      if (((ulong)ppppuVar57 & uVar30) == 0) {
        do {
          if ((undefined8 ****)ppuVar66[1] == ppppuVar61) {
            if (*(byte *)(ppuVar66 + 2) == uVar24) goto LAB_006b2544;
          }
          else if ((undefined8 ****)((ulong)ppuVar66[1] & uVar30) != ppppuVar70) break;
          ppuVar66 = (undefined8 **)*ppuVar66;
        } while (ppuVar66 != (undefined8 **)0x0);
      }
      else {
        do {
          ppppuVar74 = (undefined8 ****)ppuVar66[1];
          if (ppppuVar74 == ppppuVar61) {
            if (*(byte *)(ppuVar66 + 2) == uVar24) goto LAB_006b2544;
          }
          else {
            if (ppppuVar57 <= ppppuVar74) {
              uVar30 = 0;
              if (ppppuVar57 != (undefined8 ****)0x0) {
                uVar30 = (ulong)ppppuVar74 / (ulong)ppppuVar57;
              }
              ppppuVar74 = (undefined8 ****)((long)ppppuVar74 - uVar30 * (long)ppppuVar57);
            }
            if (ppppuVar74 != ppppuVar70) break;
          }
          ppuVar66 = (undefined8 **)*ppuVar66;
        } while (ppuVar66 != (undefined8 **)0x0);
      }
    }
  }
LAB_006b2804:
  bVar14 = false;
LAB_006b2808:
  uVar24 = FUN_005fbab8(param_2,puVar58,(ulong)local_480 & 0xff);
                    /* try { // try from 006b283c to 006b286f has its CatchHandler @ 006b8150 */
  if (((plVar67 == (long *)0x0 || ((uVar24 ^ 0xffffffff) & 1) != 0) ||
      (*(int *)((long)plVar67 + 0x14) != 1)) ||
     (FUN_005d58d4(param_2,(ulong)local_480 & 0xff,*puVar58,0), (extraout_x1_00 & 1) != 0)) {
    iVar25 = 0xc;
    bVar18 = false;
  }
  else {
    lVar45 = FUN_005d707c(param_2 + 0x76,&local_480);
    iVar25 = 0xc;
    bVar18 = false;
    if ((!(bool)(bVar92 & (bVar14 ^ 1U))) && (lVar45 == 0)) {
      if (bVar14) {
                    /* try { // try from 006b288c to 006b28b7 has its CatchHandler @ 006b81b0 */
        FUN_005f8274(&local_1c0,&local_480,&local_480);
      }
      FUN_005f888c(&local_1f0,plVar67);
      FUN_005f8274(&local_250,&local_480,&local_480);
      bVar92 = *(byte *)param_2[2];
      if (bVar92 < 2) {
        bVar92 = 1;
      }
                    /* try { // try from 006b28d0 to 006b28d3 has its CatchHandler @ 006b7ff0 */
      uVar30 = FUN_00521fd4(*param_2,bVar92,*(undefined4 *)(param_2 + 4));
      if ((uVar30 & 1) == 0) {
        iVar25 = 1;
        *param_1 = 0;
        param_1[0x128] = 0;
        bVar18 = bVar16;
      }
      else {
        if (*(char *)param_2[2] != '\0') {
          uVar24 = 0;
          do {
            local_b0 = (byte ******)CONCAT71(local_b0._1_7_,(char)uVar24);
                    /* try { // try from 006b2914 to 006b294b has its CatchHandler @ 006b81a0 */
            iVar25 = FUN_006b8368(local_4e8,puVar58,uVar24);
            if (iVar25 != 0) {
              local_280 = (byte ******)&local_b0;
              lVar45 = FUN_005f9420(&local_1f0,&local_b0,&DAT_0015a82d,&local_280,&local_2e0);
              *(int *)(lVar45 + 0x14) = *(int *)(lVar45 + 0x14) + iVar25;
            }
            uVar24 = uVar24 + 1;
          } while (uVar24 < *(byte *)param_2[2]);
        }
        iVar25 = 0;
        bVar18 = bVar16;
      }
    }
  }
LAB_006b2854:
  if ((iVar25 != 0) && (iVar25 != 0xd)) {
    pppppppuVar41 = local_250;
    puVar82 = local_240;
    if (iVar25 != 0xc) goto joined_r0x006b3454;
    goto LAB_006b297c;
  }
LAB_006b2004:
  bVar16 = bVar18;
  if (lVar34 == 0) goto LAB_006b297c;
  goto LAB_006b2008;
LAB_006b2520:
  bVar17 = *puVar58 <= *(uint *)((long)ppuVar66 + 0x14);
  bVar18 = (bool)(bVar92 ^ 1);
  if (ppppuVar57 == (undefined8 ****)0x0) {
    bVar18 = true;
  }
  goto joined_r0x006b253c;
LAB_006b2544:
  ppppuVar57 = param_2[0x4f];
  if (ppppuVar57 != (undefined8 ****)0x0) {
    uVar30 = (long)ppppuVar57 - 1;
    uVar23 = (uint)ppppuVar57;
    if (((ulong)ppppuVar57 & uVar30) == 0) {
      ppppuVar70 = (undefined8 ****)((ulong)(uVar23 - 1) & (ulong)ppppuVar61);
    }
    else {
      ppppuVar70 = ppppuVar61;
      if (ppppuVar57 <= ppppuVar61) {
        uVar22 = 0;
        if (uVar23 != 0) {
          uVar22 = uVar24 / uVar23;
        }
        ppppuVar70 = (undefined8 ****)(ulong)(uVar24 - uVar22 * uVar23);
      }
    }
    if ((param_2[0x4e][(long)ppppuVar70] != (undefined8 ***)0x0) &&
       (ppuVar66 = *param_2[0x4e][(long)ppppuVar70], ppuVar66 != (undefined8 **)0x0)) {
      if (((ulong)ppppuVar57 & uVar30) == 0) {
        do {
          if ((undefined8 ****)ppuVar66[1] == ppppuVar61) {
            if (*(byte *)(ppuVar66 + 2) == uVar24) goto LAB_006b266c;
          }
          else if ((undefined8 ****)((ulong)ppuVar66[1] & uVar30) != ppppuVar70) goto LAB_006b2804;
          ppuVar66 = (undefined8 **)*ppuVar66;
          bVar14 = false;
        } while (ppuVar66 != (undefined8 **)0x0);
      }
      else {
        do {
          ppppuVar74 = (undefined8 ****)ppuVar66[1];
          if (ppppuVar74 == ppppuVar61) {
            if (*(byte *)(ppuVar66 + 2) == uVar24) goto LAB_006b266c;
          }
          else {
            if (ppppuVar57 <= ppppuVar74) {
              uVar30 = 0;
              if (ppppuVar57 != (undefined8 ****)0x0) {
                uVar30 = (ulong)ppppuVar74 / (ulong)ppppuVar57;
              }
              ppppuVar74 = (undefined8 ****)((long)ppppuVar74 - uVar30 * (long)ppppuVar57);
            }
            if (ppppuVar74 != ppppuVar70) goto LAB_006b2804;
          }
          ppuVar66 = (undefined8 **)*ppuVar66;
          bVar14 = false;
        } while (ppuVar66 != (undefined8 **)0x0);
      }
      goto LAB_006b2808;
    }
  }
  goto LAB_006b2804;
LAB_006b266c:
  if (bVar17) goto LAB_006b2804;
  ppppuVar57 = param_2[0x77];
  if (ppppuVar57 != (undefined8 ****)0x0) {
    uVar30 = (long)ppppuVar57 - 1;
    uVar23 = (uint)ppppuVar57;
    if (((ulong)ppppuVar57 & uVar30) == 0) {
      ppppuVar70 = (undefined8 ****)((ulong)(uVar23 - 1) & (ulong)ppppuVar61);
    }
    else {
      ppppuVar70 = ppppuVar61;
      if (ppppuVar57 <= ppppuVar61) {
        uVar22 = 0;
        if (uVar23 != 0) {
          uVar22 = uVar24 / uVar23;
        }
        ppppuVar70 = (undefined8 ****)(ulong)(uVar24 - uVar22 * uVar23);
      }
    }
    if ((param_2[0x76][(long)ppppuVar70] != (undefined8 ***)0x0) &&
       (ppuVar66 = *param_2[0x76][(long)ppppuVar70], ppuVar66 != (undefined8 **)0x0)) {
      if (((ulong)ppppuVar57 & uVar30) == 0) {
        do {
          if ((undefined8 ****)ppuVar66[1] == ppppuVar61) {
            if (*(byte *)(ppuVar66 + 2) == uVar24) goto LAB_006b2804;
          }
          else if ((undefined8 ****)((ulong)ppuVar66[1] & uVar30) != ppppuVar70) break;
          ppuVar66 = (undefined8 **)*ppuVar66;
        } while (ppuVar66 != (undefined8 **)0x0);
      }
      else {
        do {
          ppppuVar74 = (undefined8 ****)ppuVar66[1];
          if (ppppuVar74 == ppppuVar61) {
            if (*(byte *)(ppuVar66 + 2) == uVar24) goto LAB_006b2804;
          }
          else {
            if (ppppuVar57 <= ppppuVar74) {
              uVar30 = 0;
              if (ppppuVar57 != (undefined8 ****)0x0) {
                uVar30 = (ulong)ppppuVar74 / (ulong)ppppuVar57;
              }
              ppppuVar74 = (undefined8 ****)((long)ppppuVar74 - uVar30 * (long)ppppuVar57);
            }
            if (ppppuVar74 != ppppuVar70) break;
          }
          ppuVar66 = (undefined8 **)*ppuVar66;
        } while (ppuVar66 != (undefined8 **)0x0);
      }
    }
  }
                    /* try { // try from 006b27b8 to 006b2817 has its CatchHandler @ 006b81b0 */
  uVar30 = FUN_006b8404(param_2,puVar58);
  if ((uVar30 & 1) == 0) goto LAB_006b2804;
  puVar82 = local_2b0;
  if (local_2b0 == puStack_2a8) {
    bVar14 = true;
  }
  else {
    do {
      if (((uint *)*puVar82 != puVar58) && (((uint *)*puVar82)[2] != 0)) goto LAB_006b2804;
      puVar82 = puVar82 + 1;
      bVar14 = true;
    } while (puVar82 != puStack_2a8);
  }
  goto LAB_006b2808;
LAB_006b2570:
                    /* try { // try from 006b2580 to 006b25bb has its CatchHandler @ 006b7fb0 */
  if ((((*(int *)((long)plVar67 + 0x14) == 1) &&
       (FUN_005d58d4(param_2,uVar24 >> 8,*puVar58,0), (extraout_x1 & 1) == 0)) &&
      (lVar45 = FUN_005d707c(param_2 + 0x5d,&local_b0), lVar45 == 0)) &&
     ((lVar45 = FUN_005d707c(param_2 + 0x62,&local_b0), lVar45 == 0 &&
      (lVar45 = FUN_005d707c(param_2 + 0x76,&local_b0), lVar45 == 0)))) {
                    /* try { // try from 006b269c to 006b26b7 has its CatchHandler @ 006b7edc */
    FUN_005f888c(&local_1f0,plVar67);
    FUN_005f8274(&local_250,&local_b0,&local_b0);
    local_538 = (undefined8 *****)
                CONCAT71(local_538._1_7_,(char)*(undefined2 *)((long)puVar58 + 0xe));
    local_2e0 = &local_538;
                    /* try { // try from 006b26c8 to 006b26e3 has its CatchHandler @ 006b7ed4 */
    lVar45 = FUN_005f3dd8(&local_1f0,&local_538,&DAT_0015a82d,&local_2e0,&local_480);
    iVar25 = 0xd;
    *(int *)(lVar45 + 0x14) = *(int *)(lVar45 + 0x14) + 1;
    bVar18 = bVar16;
  }
  else {
LAB_006b25c0:
    iVar25 = 0xc;
    bVar18 = false;
  }
  goto LAB_006b2854;
LAB_006b2c20:
  ppppuVar61 = param_2[0x5e];
  if (ppppuVar61 != (undefined8 ****)0x0) {
    uVar30 = (long)ppppuVar61 - 1;
    uVar22 = (uint)ppppuVar61;
    if (((ulong)ppppuVar61 & uVar30) == 0) {
      ppppuVar70 = (undefined8 ****)((ulong)(uVar22 - 1) & (ulong)ppppuVar57);
    }
    else {
      ppppuVar70 = ppppuVar57;
      if (ppppuVar61 <= ppppuVar57) {
        uVar63 = 0;
        if (uVar22 != 0) {
          uVar63 = uVar23 / uVar22;
        }
        ppppuVar70 = (undefined8 ****)(ulong)(uVar23 - uVar63 * uVar22);
      }
    }
    if ((param_2[0x5d][(long)ppppuVar70] != (undefined8 ***)0x0) &&
       (ppuVar69 = *param_2[0x5d][(long)ppppuVar70], ppuVar69 != (undefined8 **)0x0)) {
      if (((ulong)ppppuVar61 & uVar30) == 0) {
        do {
          if ((undefined8 ****)ppuVar69[1] == ppppuVar57) {
            if (*(byte *)(ppuVar69 + 2) == uVar23) goto LAB_006b2cf4;
          }
          else if ((undefined8 ****)((ulong)ppuVar69[1] & uVar30) != ppppuVar70) break;
          ppuVar69 = (undefined8 **)*ppuVar69;
        } while (ppuVar69 != (undefined8 **)0x0);
      }
      else {
        do {
          ppppuVar74 = (undefined8 ****)ppuVar69[1];
          if (ppppuVar74 == ppppuVar57) {
            if (*(byte *)(ppuVar69 + 2) == uVar23) goto LAB_006b2cf4;
          }
          else {
            if (ppppuVar61 <= ppppuVar74) {
              uVar30 = 0;
              if (ppppuVar61 != (undefined8 ****)0x0) {
                uVar30 = (ulong)ppppuVar74 / (ulong)ppppuVar61;
              }
              ppppuVar74 = (undefined8 ****)((long)ppppuVar74 - uVar30 * (long)ppppuVar61);
            }
            if (ppppuVar74 != ppppuVar70) break;
          }
          ppuVar69 = (undefined8 **)*ppuVar69;
        } while (ppuVar69 != (undefined8 **)0x0);
      }
    }
  }
LAB_006b2d20:
  iVar25 = 8;
  if ((*(int *)((long)puVar82 + 0x14) != 1) || ((uVar24 & 1) == 0 && 3 < *piVar42 - 1U)) {
    bVar18 = false;
    pppppppuVar41 = local_250;
    puVar82 = local_240;
    goto joined_r0x006b3454;
  }
  puVar82 = (undefined8 *)*puVar82;
  if (puVar82 == (undefined8 *)0x0) goto LAB_006b2d50;
  goto LAB_006b2988;
LAB_006b2cf4:
  if ((uVar24 & 1) == 0) {
    if (*piVar42 == 5) {
      uVar24 = FUN_0037ec18(piVar42 + 2,ppuVar66 + 3);
    }
    else {
      uVar24 = 0;
    }
  }
  else {
    uVar24 = 1;
  }
  goto LAB_006b2d20;
LAB_006b2e00:
  if (*(int *)(local_280 + (long)pppppppuVar41 * 0x1d) - 5U < 0xfffffffc) {
    uVar24 = uVar24 + 1;
  }
LAB_006b2e18:
  puVar82 = (undefined8 *)*puVar82;
  if (puVar82 == (undefined8 *)0x0) goto LAB_006b2edc;
  goto LAB_006b2e20;
LAB_006b2edc:
  bVar18 = uVar24 < 2;
LAB_006b2ef8:
  FUN_006395cc(&local_280);
  if ((bool)(bVar92 & bVar18)) {
LAB_006b2f08:
    puVar82 = local_240;
    if (local_240 != (undefined8 *)0x0) {
LAB_006b2f10:
      uVar24 = *(uint *)((long)ppppuVar98 + 4);
      bVar92 = *(byte *)(puVar82 + 2);
      local_4f8 = (ulong *)0x0;
      local_500 = (ulong *)0x0;
      local_4f0 = (ulong *)0x0;
                    /* try { // try from 006b2f24 to 006b2f2b has its CatchHandler @ 006b8170 */
      local_500 = (ulong *)FUN_00860984(8);
      local_4f8 = local_500 + 1;
      *local_500 = lVar31 << 0x20 | (ulong)uVar24;
                    /* try { // try from 006b2f44 to 006b2f4f has its CatchHandler @ 006b8168 */
      local_4f0 = local_4f8;
      FUN_005e3020(&local_280,param_2);
      if (local_500 != local_4f8) {
LAB_006b2f88:
        local_4f8 = (ulong *)((long)local_4f8 + -4);
        uVar24 = *(uint *)local_4f8;
        if (uVar26 <= uVar24) goto LAB_006b2f78;
        if (((ulong)uVar24 < (ulong)((long)param_2[0x16] - (long)param_2[0x15] >> 2)) &&
           (uVar24 = *(uint *)((long)param_2[0x15] + (ulong)uVar24 * 4), uVar30 = (ulong)uVar24,
           uVar24 != 0xffffffff)) {
                    /* try { // try from 006b2fb8 to 006b2fe7 has its CatchHandler @ 006b8214 */
          uVar95 = FUN_0064df64(plStack_278,uVar30);
          if ((uVar95 & 1) == 0) goto LAB_006b2f78;
          uVar24 = 1;
        }
        else {
          uVar24 = 0;
          uVar30 = 0xffffffff;
        }
        uVar23 = FUN_00521fd4(*param_2,1,*(undefined4 *)(param_2 + 4));
        if (((uVar24 & uVar23) != 1) || (param_2[0x12] == (undefined8 ****)0x0)) {
LAB_006b33a8:
          bVar18 = true;
          goto LAB_006b33ac;
        }
                    /* try { // try from 006b3000 to 006b302f has its CatchHandler @ 006b822c */
        ppppuVar61 = param_2[0x12] + uVar30 * 3;
        uVar30 = FUN_005fb648(param_2,ppppuVar61,bVar92);
        if ((uVar30 & 1) != 0) goto LAB_006b33a8;
        uVar30 = FUN_005fbab8(param_2,ppppuVar61,bVar92);
        if ((uVar30 & 1) != 0) goto LAB_006b2f78;
        uVar24 = *(int *)(ppppuVar61 + 1) - 0x16;
        if (uVar24 < 0x37) {
          if ((1L << ((ulong)uVar24 & 0x3f) & 0x4020a000000006U) == 0) {
            if ((ulong)uVar24 != 0) goto LAB_006b3114;
            goto LAB_006b2f78;
          }
                    /* try { // try from 006b3068 to 006b30d3 has its CatchHandler @ 006b81c0 */
          uVar24 = FUN_005780d4(*(undefined4 *)((long)ppppuVar61 + 0xc),*(undefined4 *)ppppuVar61);
          puVar32 = local_500;
          if (((int)uVar24 < 0) || ((int)uVar26 <= (int)uVar24)) goto LAB_006b2f78;
          if (local_4f8 < local_4f0) {
            puVar79 = (ulong *)((long)local_4f8 + 4);
            *(uint *)local_4f8 = uVar24;
            goto LAB_006b2f70;
          }
          sVar93 = (long)local_4f8 - (long)local_500;
          uVar30 = ((long)sVar93 >> 2) + 1;
          if (uVar30 >> 0x3e != 0) goto LAB_006b7cc8;
          uVar95 = (long)local_4f0 - (long)local_500 >> 1;
          if (uVar95 <= uVar30) {
            uVar95 = uVar30;
          }
          if (0x7ffffffffffffffb < (ulong)((long)local_4f0 - (long)local_500)) {
            uVar95 = 0x3fffffffffffffff;
          }
          if (uVar95 >> 0x3e != 0) goto LAB_006b7cb0;
          lVar34 = FUN_00860984(uVar95 << 2);
          puVar58 = (uint *)(lVar34 + sVar93);
          puVar1 = (ulong *)(lVar34 + uVar95 * 4);
          puVar100 = (ulong *)(puVar58 + -((long)sVar93 >> 2));
          puVar79 = (ulong *)(puVar58 + 1);
          *puVar58 = uVar24;
          memcpy(puVar100,puVar32,sVar93);
          local_500 = puVar100;
          local_4f0 = puVar1;
          if (puVar32 != (ulong *)0x0) {
            local_4f8 = puVar79;
            goto LAB_006b329c;
          }
        }
        else {
LAB_006b3114:
                    /* try { // try from 006b3114 to 006b31bf has its CatchHandler @ 006b81c0 */
          uVar30 = FUN_007e21dc();
          if ((((uVar30 & 1) == 0) &&
              (uVar30 = FUN_007e21fc(*(undefined4 *)(ppppuVar61 + 1)), (uVar30 & 1) == 0)) &&
             (iVar25 = *(int *)(ppppuVar61 + 1), 2 < iVar25 - 0x38U)) {
            if ((iVar25 - 0x3cU < 0x21) &&
               ((1L << ((ulong)(iVar25 - 0x3cU) & 0x3f) & 0x12000e101U) != 0)) {
                    /* try { // try from 006b32d8 to 006b32db has its CatchHandler @ 006b7f8c */
              iVar25 = FUN_005780d4(*(undefined4 *)((long)ppppuVar61 + 0xc),
                                    *(undefined4 *)ppppuVar61);
                    /* try { // try from 006b32e4 to 006b32ef has its CatchHandler @ 006b7f20 */
                    /* try { // try from 006b330c to 006b3353 has its CatchHandler @ 006b7fac */
              if (((iVar25 < 0) || (lVar34 = FUN_005cb1d8(param_2,iVar25), lVar34 == 0)) ||
                 (((*(int *)(lVar34 + 8) != 0x57 && (*(int *)(lVar34 + 8) != 0x15)) ||
                  ((uVar30 = FUN_005fbab8(param_2,lVar34,bVar92), (uVar30 & 1) == 0 &&
                   ((*(uint *)(lVar34 + 0xc) >> 0x18 != 0 ||
                    ((uint)bVar92 < (*(uint *)(lVar34 + 0xc) >> 8 & 0xff))))))))) {
                FUN_006bae78(&local_450,&local_500,iVar25);
              }
              FUN_0054e194(&local_500,(undefined4 *)((long)ppppuVar61 + 4));
            }
            else if ((iVar25 == 3) && (*(uint *)((long)ppppuVar61 + 0xc) >> 0x18 != 0)) {
              uVar27 = FUN_005780d4(*(uint *)((long)ppppuVar61 + 0xc),*(undefined4 *)ppppuVar61);
              FUN_006bae78(&local_450,&local_500,uVar27);
            }
            else {
                    /* try { // try from 006b336c to 006b3393 has its CatchHandler @ 006b81c0 */
              FUN_0054e194(&local_500,(undefined4 *)((long)ppppuVar61 + 4));
            }
            goto LAB_006b2f78;
          }
          uVar24 = FUN_005780d4(*(undefined4 *)((long)ppppuVar61 + 0xc),*(undefined4 *)ppppuVar61);
          puVar32 = local_500;
          if ((-1 < (int)uVar24) && ((int)uVar24 < (int)uVar26)) {
            if (local_4f8 < local_4f0) {
              puVar79 = (ulong *)((long)local_4f8 + 4);
              *(uint *)local_4f8 = uVar24;
            }
            else {
              sVar93 = (long)local_4f8 - (long)local_500;
              uVar30 = ((long)sVar93 >> 2) + 1;
              if (uVar30 >> 0x3e != 0) goto LAB_006b7cc8;
              uVar95 = (long)local_4f0 - (long)local_500 >> 1;
              if (uVar95 <= uVar30) {
                uVar95 = uVar30;
              }
              if (0x7ffffffffffffffb < (ulong)((long)local_4f0 - (long)local_500)) {
                uVar95 = 0x3fffffffffffffff;
              }
              if (uVar95 >> 0x3e != 0) goto LAB_006b7cb0;
              lVar34 = FUN_00860984(uVar95 << 2);
              puVar58 = (uint *)(lVar34 + sVar93);
              puVar1 = (ulong *)(lVar34 + uVar95 * 4);
              puVar100 = (ulong *)(puVar58 + -((long)sVar93 >> 2));
              puVar79 = (ulong *)(puVar58 + 1);
              *puVar58 = uVar24;
              memcpy(puVar100,puVar32,sVar93);
              local_500 = puVar100;
              local_4f0 = puVar1;
              if (puVar32 != (ulong *)0x0) {
                local_4f8 = puVar79;
                free(puVar32);
              }
            }
            local_4f8 = puVar79;
          }
          puVar32 = local_500;
          if (local_4f8 < local_4f0) {
            puVar79 = (ulong *)((long)local_4f8 + 4);
            *(uint *)local_4f8 = *(uint *)((long)ppppuVar61 + 4);
          }
          else {
            sVar93 = (long)local_4f8 - (long)local_500;
            uVar30 = ((long)sVar93 >> 2) + 1;
            if (uVar30 >> 0x3e != 0) goto LAB_006b7cc8;
            uVar95 = (long)local_4f0 - (long)local_500 >> 1;
            if (uVar95 <= uVar30) {
              uVar95 = uVar30;
            }
            if (0x7ffffffffffffffb < (ulong)((long)local_4f0 - (long)local_500)) {
              uVar95 = 0x3fffffffffffffff;
            }
            if (uVar95 >> 0x3e != 0) goto LAB_006b7cb0;
                    /* try { // try from 006b3260 to 006b3263 has its CatchHandler @ 006b81c0 */
            lVar34 = FUN_00860984(uVar95 << 2);
            puVar40 = (undefined4 *)(lVar34 + sVar93);
            puVar1 = (ulong *)(lVar34 + uVar95 * 4);
            puVar100 = (ulong *)(puVar40 + -((long)sVar93 >> 2));
            puVar79 = (ulong *)(puVar40 + 1);
            *puVar40 = *(undefined4 *)((long)ppppuVar61 + 4);
            memcpy(puVar100,puVar32,sVar93);
            local_500 = puVar100;
            local_4f0 = puVar1;
            if (puVar32 != (ulong *)0x0) {
              local_4f8 = puVar79;
LAB_006b329c:
              puVar79 = local_4f8;
              free(puVar32);
            }
          }
        }
LAB_006b2f70:
        local_4f8 = puVar79;
LAB_006b2f78:
        if (local_500 == local_4f8) goto LAB_006b3398;
        goto LAB_006b2f88;
      }
      bVar18 = false;
      goto LAB_006b33ac;
    }
LAB_006b3414:
    iVar25 = 7;
    local_688 = *(uint *)((long)ppppuVar98 + 4);
    bVar18 = true;
    local_680 = local_680 + 1;
    puStack_2a8 = local_2b0;
    pppppppuVar41 = local_250;
    puVar82 = local_240;
    local_66c = local_688;
  }
  else {
LAB_006b3444:
    bVar18 = false;
    iVar25 = 8;
    pppppppuVar41 = local_250;
    puVar82 = local_240;
  }
joined_r0x006b3454:
  while (puVar82 != (void *)0x0) {
    pvVar87 = (void *)*puVar82;
    local_250 = pppppppuVar41;
    free(puVar82);
    pppppppuVar41 = local_250;
    puVar82 = pvVar87;
  }
  local_250 = (undefined8 *******)0x0;
  pvVar87 = local_220;
  puVar82 = local_210;
  if (pppppppuVar41 != (undefined8 *******)0x0) {
    free(pppppppuVar41);
    pvVar87 = local_220;
    puVar82 = local_210;
  }
  while (puVar82 != (void *)0x0) {
    pvVar84 = (void *)*puVar82;
    local_220 = pvVar87;
    free(puVar82);
    pvVar87 = local_220;
    puVar82 = pvVar84;
  }
  local_220 = (void *)0x0;
  pvVar84 = local_1f0;
  puVar82 = local_1e0;
  if (pvVar87 != (void *)0x0) {
    free(pvVar87);
    pvVar84 = local_1f0;
    puVar82 = local_1e0;
  }
  while (puVar82 != (void *)0x0) {
    pvVar87 = (void *)*puVar82;
    local_1f0 = pvVar84;
    free(puVar82);
    pvVar84 = local_1f0;
    puVar82 = pvVar87;
  }
  local_1f0 = (void *)0x0;
  if (pvVar84 != (void *)0x0) {
    free(pvVar84);
  }
  if (iVar25 == 0) goto joined_r0x006b1bb4;
LAB_006b1ba0:
  if (iVar25 != 7) {
    if (iVar25 != 8) {
      bVar16 = false;
      pppppppbVar76 = local_1c0;
      pppppppbVar77 = apppppppbStack_1b8[1];
      goto joined_r0x006b3784;
    }
    goto LAB_006b3568;
  }
joined_r0x006b1bb4:
  iVar20 = iVar20 + 1;
  if (uVar29 <= local_66c) goto LAB_006b3568;
  goto LAB_006b1bb8;
LAB_006b3398:
  bVar18 = false;
LAB_006b33ac:
  if (plStack_278 != (long *)0x0) {
    puVar58 = (uint *)plStack_278[3];
    puVar6 = (uint *)plStack_278[4];
    if (puVar58 != puVar6) {
      do {
        puVar55 = puVar58 + 1;
        *(undefined1 *)(*plStack_278 + (ulong)*puVar58) = 0;
        puVar58 = puVar55;
      } while (puVar55 != puVar6);
      puVar58 = (uint *)plStack_278[3];
    }
    plStack_278[4] = (long)puVar58;
  }
  if (local_280 != (byte ******)0x0) {
    local_280[0xc2] = (byte *****)((long)local_280[0xc2] + -1);
  }
  if (local_500 != (ulong *)0x0) {
    local_4f8 = local_500;
    free(local_500);
  }
  if (bVar18) goto LAB_006b3444;
  puVar82 = (undefined8 *)*puVar82;
  if (puVar82 == (undefined8 *)0x0) goto LAB_006b3414;
  goto LAB_006b2f10;
LAB_006b3738:
  bVar18 = true;
LAB_006b3658:
  ppppuVar98 = (undefined8 ****)((long)ppppuVar98 + 4);
  if (ppppuVar98 == param_2[0x1c]) goto LAB_006b3740;
  goto LAB_006b3664;
LAB_006b4d14:
  if (*(char *)((long)plVar67 + 0x12d) != '\x01') {
    local_420 = (byte *******)((long)plVar67 + 300);
                    /* try { // try from 006b4590 to 006b45a7 has its CatchHandler @ 006b7f94 */
    lVar31 = FUN_005f9420(&local_450,local_420,&DAT_0015a82d,&local_420,local_600);
    *(int *)(lVar31 + 0x14) = *(int *)(lVar31 + 0x14) + 1;
    goto LAB_006b45b4;
  }
  bVar92 = *(byte *)((long)plVar67 + 300);
  uVar95 = (ulong)bVar92;
  local_498 = (ulong *******)CONCAT71(local_498._1_7_,bVar92);
  if (uStack_448 != 0) {
    uVar71 = uStack_448 - 1;
    uVar26 = (uint)bVar92;
    if ((uStack_448 & uVar71) == 0) {
      uVar59 = (uint)uStack_448 - 1 & uVar95;
    }
    else {
      uVar59 = uVar95;
      if (uStack_448 <= uVar95) {
        uVar24 = (uint)uStack_448 & 0xff;
        uVar23 = 0;
        if ((uStack_448 & 0xff) != 0) {
          uVar23 = bVar92 / uVar24;
        }
        uVar59 = (ulong)(uVar26 - uVar23 * uVar24);
      }
    }
    plVar85 = *(long **)((long)local_450 + uVar59 * 8);
    if ((plVar85 != (long *)0x0) && (plVar85 = (long *)*plVar85, plVar85 != (long *)0x0)) {
      if ((uStack_448 & uVar71) == 0) {
        do {
          if (plVar85[1] == uVar95) {
            if (*(byte *)(plVar85 + 2) == uVar26) goto LAB_006b4f48;
          }
          else if ((plVar85[1] & uVar71) != uVar59) break;
          plVar85 = (long *)*plVar85;
        } while (plVar85 != (long *)0x0);
      }
      else {
        do {
          uVar71 = plVar85[1];
          if (uVar71 == uVar95) {
            if (*(byte *)(plVar85 + 2) == uVar26) goto LAB_006b4f48;
          }
          else {
            if (uStack_448 <= uVar71) {
              uVar35 = 0;
              if (uStack_448 != 0) {
                uVar35 = uVar71 / uStack_448;
              }
              uVar71 = uVar71 - uVar35 * uStack_448;
            }
            if (uVar71 != uVar59) break;
          }
          plVar85 = (long *)*plVar85;
        } while (plVar85 != (long *)0x0);
      }
    }
  }
LAB_006b4f98:
  bVar18 = false;
  iVar25 = 0x24;
  goto LAB_006b4fa0;
LAB_006b4f48:
                    /* try { // try from 006b4f54 to 006b4f93 has its CatchHandler @ 006b7ef4 */
  if ((((*(int *)((long)plVar85 + 0x14) != 1) ||
       (FUN_005d58d4(param_2,uVar95,puVar82,0), (extraout_x1_05 & 1) != 0)) ||
      ((lVar31 = FUN_005d707c(param_2 + 0x62,&local_498), lVar31 != 0 &&
       (uVar95 = FUN_006b86d0(param_2,&local_558,(ulong)local_498 & 0xff), (uVar95 & 1) == 0)))) ||
     (lVar31 = FUN_005d707c(param_2 + 0x76,&local_498), lVar31 != 0)) goto LAB_006b4f98;
                    /* try { // try from 006b5014 to 006b502f has its CatchHandler @ 006b7ed0 */
  FUN_005f888c(&local_450,plVar85);
  FUN_005f8274(&local_b0,&local_498,&local_498);
  puVar5 = (undefined1 *)plVar67[0x27];
  puVar81 = (undefined1 *)plVar67[0x26];
  if ((undefined1 *)plVar67[0x26] == puVar5) {
    iVar25 = 0x25;
  }
  else {
    do {
      puVar80 = puVar81 + 1;
      local_420 = (byte *******)&local_4c0;
      local_4c0 = (byte *******)CONCAT71(local_4c0._1_7_,*puVar81);
                    /* try { // try from 006b504c to 006b5067 has its CatchHandler @ 006b7ef8 */
      lVar31 = FUN_005f9420(&local_450,&local_4c0,&DAT_0015a82d,&local_420,local_600);
      iVar25 = 0x25;
      *(int *)(lVar31 + 0x14) = *(int *)(lVar31 + 0x14) + 1;
      puVar81 = puVar80;
    } while (puVar80 != puVar5);
  }
  goto LAB_006b4fa0;
LAB_006b4e50:
                    /* try { // try from 006b4e60 to 006b4e9f has its CatchHandler @ 006b7f1c */
  if ((((*(int *)((long)plVar67 + 0x14) == 1) &&
       (FUN_005d58d4(param_2,uVar26 >> 8,*puVar58,0), (extraout_x1_04 & 1) == 0)) &&
      ((lVar31 = FUN_005d707c(param_2 + 0x62,&local_4c0), lVar31 == 0 ||
       (uVar95 = FUN_006b86d0(param_2,&local_558,(ulong)local_4c0 & 0xff), (uVar95 & 1) != 0)))) &&
     (lVar31 = FUN_005d707c(param_2 + 0x76,&local_4c0), lVar31 == 0)) {
                    /* try { // try from 006b4fb0 to 006b4fcb has its CatchHandler @ 006b7ef0 */
    FUN_005f888c(&local_450,plVar67);
    FUN_005f8274(&local_b0,&local_4c0,&local_4c0);
    local_c8 = (byte ******)CONCAT71(local_c8._1_7_,(char)*(undefined2 *)((long)puVar58 + 0xe));
    local_600[0] = (byte *******)&local_c8;
                    /* try { // try from 006b4fe0 to 006b4ffb has its CatchHandler @ 006b7ed8 */
    lVar31 = FUN_005f3dd8(&local_450,&local_c8,&DAT_0015a82d,local_600,&local_498);
    iVar25 = 0x25;
    *(int *)(lVar31 + 0x14) = *(int *)(lVar31 + 0x14) + 1;
    bVar16 = bVar18;
  }
  else {
LAB_006b4ea4:
    iVar25 = 0x24;
    bVar16 = false;
  }
LAB_006b4eac:
  bVar18 = bVar16;
LAB_006b4fa0:
  if ((iVar25 != 0) && (iVar25 != 0x25)) {
    ppppppbVar15 = local_b0;
    puVar82 = local_a0;
    if (iVar25 != 0x24) goto joined_r0x006b642c;
    goto LAB_006b5094;
  }
LAB_006b45b4:
  if (uVar30 == 0) goto LAB_006b5094;
  goto LAB_006b45b8;
LAB_006b7ce4:
  if (*(long *)(lVar13 + 0x28) == local_88) {
                    /* try { // try from 006b7cf8 to 006b7d17 has its CatchHandler @ 006b80e4 */
    FUN_00266a44();
LAB_006b7cfc:
    if (*(long *)(lVar13 + 0x28) == local_88) {
      FUN_0067d588(&local_2b0);
LAB_006b7d18:
      if (*(long *)(lVar13 + 0x28) == local_88) {
                    /* try { // try from 006b7d2c to 006b7d4b has its CatchHandler @ 006b80d8 */
        FUN_00266a44();
LAB_006b7d30:
        if (*(long *)(lVar13 + 0x28) == local_88) {
          FUN_0067d588(&local_2b0);
LAB_006b7d4c:
          if (*(long *)(lVar13 + 0x28) == local_88) {
                    /* try { // try from 006b7d60 to 006b7d7f has its CatchHandler @ 006b8098 */
            FUN_00266a44();
LAB_006b7d64:
            if (*(long *)(lVar13 + 0x28) == local_88) {
              FUN_0067d588(&local_558);
LAB_006b7d80:
              if (*(long *)(lVar13 + 0x28) == local_88) {
                    /* try { // try from 006b7d94 to 006b7db3 has its CatchHandler @ 006b808c */
                FUN_00266a44();
LAB_006b7d98:
                if (*(long *)(lVar13 + 0x28) == local_88) {
                  FUN_0067d588(&local_558);
LAB_006b7db4:
                  if (*(long *)(lVar13 + 0x28) == local_88) {
                    /* try { // try from 006b7dc8 to 006b7de7 has its CatchHandler @ 006b7ffc */
                    FUN_00266a44();
LAB_006b7dcc:
                    if (*(long *)(lVar13 + 0x28) == local_88) {
                      FUN_0067d588(&local_558);
LAB_006b7de8:
                      if (*(long *)(lVar13 + 0x28) == local_88) {
                    /* try { // try from 006b7dfc to 006b7e1b has its CatchHandler @ 006b7fa8 */
                        FUN_0067e464(&local_498);
LAB_006b7e04:
                        if (*(long *)(lVar13 + 0x28) == local_88) {
                          FUN_00266a44();
LAB_006b7e1c:
                          if (*(long *)(lVar13 + 0x28) == local_88) {
                    /* try { // try from 006b7e30 to 006b7e4f has its CatchHandler @ 006b7f90 */
                            FUN_0067e464(&local_498);
LAB_006b7e38:
                            if (*(long *)(lVar13 + 0x28) == local_88) {
                              FUN_00266a44();
LAB_006b7e50:
                              if (*(long *)(lVar13 + 0x28) == local_88) {
                    /* try { // try from 006b7e64 to 006b7e83 has its CatchHandler @ 006b7f6c */
                                FUN_0067e464(&local_498);
LAB_006b7e6c:
                                if (*(long *)(lVar13 + 0x28) == local_88) {
                                  uVar37 = FUN_00266a44();
                    /* catch() { ... } // from try @ 006b6674 with catch @ 006b7e84 */
                                  FUN_006ba2d8(&local_420);
                                  FUN_006bea3c(&local_498,local_490);
                                  FUN_006395cc(local_600);
                                  FUN_005ca754(&local_b0);
                                  FUN_005ca754(&local_480);
                                  FUN_005ca7ac(&local_450);
                                  FUN_006395cc(&local_5c0);
                                  FUN_006ba3f8(&local_570);
                                  FUN_005ca754(&local_2e0);
                                  FUN_006ba468(&local_2b0);
                                  FUN_00521f7c(&local_280);
                                  FUN_00521f7c(&local_250);
                                  FUN_00521f7c(&local_220);
                                  if (local_558 != (long *)0x0) {
                                    local_550 = local_558;
                                    free(local_558);
                                  }
                                  FUN_00521f7c(&local_1f0);
                                  do {
                                    if (local_4e0 == (void *)0x0) {
                                      if (*(long *)(lVar13 + 0x28) != local_88) break;
                                    }
                                    else {
                                      pvStack_4d8 = local_4e0;
                                      free(local_4e0);
                                      if (*(long *)(lVar13 + 0x28) != local_88) break;
                                    }
                                    uVar37 = FUN_0085cbfc(uVar37);
                    /* catch() { ... } // from try @ 006b1aa4 with catch @ 006b8358 */
                                  } while( true );
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  goto LAB_006b7c78;
LAB_006b4a78:
                    /* try { // try from 006b4a88 to 006b4b6f has its CatchHandler @ 006b7ff4 */
  if ((*(int *)((long)plVar67 + 0x14) != 1) ||
     (FUN_005d58d4(param_2,uVar95,*puVar58,0), (extraout_x1_03 & 1) != 0)) goto LAB_006b4dfc;
  ppppuVar61 = param_2[99];
  ppppuVar98 = (undefined8 ****)((ulong)local_600[0] & 0xff);
  if (ppppuVar61 != (undefined8 ****)0x0) {
    uVar95 = (long)ppppuVar61 - 1;
    uVar26 = (uint)(byte)local_600[0];
    if (((ulong)ppppuVar61 & uVar95) == 0) {
      ppppuVar57 = (undefined8 ****)((ulong)((uint)ppppuVar61 - 1) & (ulong)ppppuVar98);
    }
    else {
      ppppuVar57 = ppppuVar98;
      if (ppppuVar61 <= ppppuVar98) {
        uVar24 = (uint)ppppuVar61 & 0xff;
        uVar23 = 0;
        if (((ulong)ppppuVar61 & 0xff) != 0) {
          uVar23 = uVar26 / uVar24;
        }
        ppppuVar57 = (undefined8 ****)(ulong)(uVar26 - uVar23 * uVar24);
      }
    }
    if ((param_2[0x62][(long)ppppuVar57] != (undefined8 ***)0x0) &&
       (ppuVar66 = *param_2[0x62][(long)ppppuVar57], ppuVar66 != (undefined8 **)0x0)) {
      if (((ulong)ppppuVar61 & uVar95) == 0) {
        do {
          if ((undefined8 ****)ppuVar66[1] == ppppuVar98) {
            if (*(byte *)(ppuVar66 + 2) == uVar26) goto LAB_006b4b64;
          }
          else if ((undefined8 ****)((ulong)ppuVar66[1] & uVar95) != ppppuVar57) break;
          ppuVar66 = (undefined8 **)*ppuVar66;
        } while (ppuVar66 != (undefined8 **)0x0);
      }
      else {
        do {
          ppppuVar70 = (undefined8 ****)ppuVar66[1];
          if (ppppuVar70 == ppppuVar98) {
            if (*(byte *)(ppuVar66 + 2) == uVar26) goto LAB_006b4b64;
          }
          else {
            if (ppppuVar61 <= ppppuVar70) {
              uVar95 = 0;
              if (ppppuVar61 != (undefined8 ****)0x0) {
                uVar95 = (ulong)ppppuVar70 / (ulong)ppppuVar61;
              }
              ppppuVar70 = (undefined8 ****)((long)ppppuVar70 - uVar95 * (long)ppppuVar61);
            }
            if (ppppuVar70 != ppppuVar57) break;
          }
          ppuVar66 = (undefined8 **)*ppuVar66;
        } while (ppuVar66 != (undefined8 **)0x0);
      }
    }
  }
  goto LAB_006b4b78;
LAB_006b4b64:
  uVar95 = FUN_006b86d0(param_2,&local_558);
  if ((uVar95 & 1) == 0) goto LAB_006b4dfc;
  ppppuVar98 = (undefined8 ****)((ulong)local_600[0] & 0xff);
LAB_006b4b78:
  ppppuVar61 = param_2[0x77];
  if (ppppuVar61 != (undefined8 ****)0x0) {
    uVar95 = (long)ppppuVar61 - 1;
    uVar26 = (uint)ppppuVar98;
    if (((ulong)ppppuVar61 & uVar95) == 0) {
      ppppuVar57 = (undefined8 ****)((ulong)((uint)ppppuVar61 - 1) & (ulong)ppppuVar98);
    }
    else {
      ppppuVar57 = ppppuVar98;
      if (ppppuVar61 <= ppppuVar98) {
        uVar24 = (uint)ppppuVar61 & 0xff;
        uVar23 = 0;
        if (((ulong)ppppuVar61 & 0xff) != 0) {
          uVar23 = uVar26 / uVar24;
        }
        ppppuVar57 = (undefined8 ****)(ulong)(uVar26 - uVar23 * uVar24);
      }
    }
    if ((param_2[0x76][(long)ppppuVar57] != (undefined8 ***)0x0) &&
       (ppuVar66 = *param_2[0x76][(long)ppppuVar57], ppuVar66 != (undefined8 **)0x0)) {
      if (((ulong)ppppuVar61 & uVar95) == 0) {
        do {
          if ((undefined8 ****)ppuVar66[1] == ppppuVar98) {
            if (*(byte *)(ppuVar66 + 2) == uVar26) goto LAB_006b4dfc;
          }
          else if ((undefined8 ****)((ulong)ppuVar66[1] & uVar95) != ppppuVar57) break;
          ppuVar66 = (undefined8 **)*ppuVar66;
        } while (ppuVar66 != (undefined8 **)0x0);
      }
      else {
        do {
          ppppuVar70 = (undefined8 ****)ppuVar66[1];
          if (ppppuVar70 == ppppuVar98) {
            if (*(byte *)(ppuVar66 + 2) == uVar26) goto LAB_006b4dfc;
          }
          else {
            if (ppppuVar61 <= ppppuVar70) {
              uVar95 = 0;
              if (ppppuVar61 != (undefined8 ****)0x0) {
                uVar95 = (ulong)ppppuVar70 / (ulong)ppppuVar61;
              }
              ppppuVar70 = (undefined8 ****)((long)ppppuVar70 - uVar95 * (long)ppppuVar61);
            }
            if (ppppuVar70 != ppppuVar57) break;
          }
          ppuVar66 = (undefined8 **)*ppuVar66;
        } while (ppuVar66 != (undefined8 **)0x0);
      }
    }
  }
                    /* try { // try from 006b4c3c to 006b4c57 has its CatchHandler @ 006b8080 */
  FUN_005f888c(&local_450,plVar67);
  FUN_005f8274(&local_b0,local_600,local_600);
  bVar92 = 1;
LAB_006b49a0:
  pppppppbVar77 = (byte *******)((long)pppppppbVar77 + 1);
  if (pppppppbVar77 == pppppppbVar76) goto LAB_006b4c70;
  goto LAB_006b49ac;
LAB_006b4c70:
  if ((bool)(bVar18 & bVar92)) {
    bVar92 = *(byte *)param_2[2];
    if (bVar92 < 2) {
      bVar92 = 1;
    }
                    /* try { // try from 006b4c94 to 006b4c97 has its CatchHandler @ 006b7f9c */
    uVar95 = FUN_00521fd4(*param_2,bVar92,*(undefined4 *)(param_2 + 4));
    if ((uVar95 & 1) == 0) {
      iVar25 = 1;
      bVar18 = true;
      *param_1 = 0;
      param_1[0x128] = 0;
    }
    else {
      if (*(char *)param_2[2] != '\0') {
        uVar26 = 0;
        do {
          local_4c0 = (byte *******)CONCAT71(local_4c0._1_7_,(char)uVar26);
                    /* try { // try from 006b4cd8 to 006b4d0f has its CatchHandler @ 006b80e8 */
          iVar25 = FUN_006b8368(local_4e8,puVar58,uVar26);
          if (iVar25 != 0) {
            local_600[0] = (byte *******)&local_4c0;
            lVar31 = FUN_005f9420(&local_450,&local_4c0,&DAT_0015a82d,local_600,&local_498);
            *(int *)(lVar31 + 0x14) = *(int *)(lVar31 + 0x14) + iVar25;
          }
          uVar26 = uVar26 + 1;
        } while (uVar26 < *(byte *)param_2[2]);
      }
      iVar25 = 0;
      bVar18 = true;
    }
  }
  else {
LAB_006b4dfc:
    iVar25 = 0x24;
    bVar18 = false;
  }
LAB_006b4e34:
  if (local_420 != (byte *******)0x0) {
    pppppppbStack_418 = local_420;
    free(local_420);
  }
  goto LAB_006b4fa0;
LAB_006b634c:
  if (local_c0 != (long *)0x0) {
    puVar58 = (uint *)local_c0[3];
    puVar6 = (uint *)local_c0[4];
    if (puVar58 != puVar6) {
      do {
        puVar55 = puVar58 + 1;
        *(undefined1 *)(*local_c0 + (ulong)*puVar58) = 0;
        puVar58 = puVar55;
      } while (puVar55 != puVar6);
      puVar58 = (uint *)local_c0[3];
    }
    local_c0[4] = (long)puVar58;
  }
  if (local_c8 != (byte ******)0x0) {
    local_c8[0xc2] = (byte *****)((long)local_c8[0xc2] + -1);
  }
  if (local_498 != (ulong *******)0x0) {
    local_490 = local_498;
    free(local_498);
  }
  puVar82 = (undefined8 *)*puVar82;
  if (puVar82 == (undefined8 *)0x0) goto LAB_006b5a68;
  goto LAB_006b5acc;
LAB_006b73b4:
  if (lVar31 == 0) goto LAB_006b7660;
  goto LAB_006b73b8;
LAB_006b3568:
  bVar16 = true;
  pppppppbVar76 = local_1c0;
  pppppppbVar77 = apppppppbStack_1b8[1];
  if (bVar18) {
LAB_006b3570:
    bVar16 = true;
    pppppppbVar76 = local_1c0;
    pppppppbVar77 = apppppppbStack_1b8[1];
    if (1 < local_680) {
                    /* try { // try from 006b35b0 to 006b377b has its CatchHandler @ 006b8084 */
      uVar30 = FUN_00521fd4(*param_2,((long)param_2[0x34] - (long)param_2[0x33] >> 3) *
                                     -0x71c71c71c71c71c7 +
                                     ((long)param_2[0x1c] - (long)param_2[0x1b] >> 2),
                            *(undefined4 *)(param_2 + 4));
      if ((uVar30 & 1) == 0) {
LAB_006b3614:
        bVar16 = false;
        *param_1 = 0;
        param_1[0x128] = 0;
        pppppppbVar76 = local_1c0;
        pppppppbVar77 = apppppppbStack_1b8[1];
      }
      else {
        ppppuVar98 = param_2[0x33];
        if (ppppuVar98 == param_2[0x34]) {
          bVar18 = true;
        }
        else {
          bVar18 = true;
          do {
            if (bVar18) {
              if ((((ulong)ppppuVar98[8] & 1) == 0) &&
                 ((*(byte *)((long)ppppuVar98 + 0x41) & 1) == 0)) {
                bVar18 = *(uint *)(ppppuVar98 + 3) <= local_4c4 ||
                         local_688 <= *(uint *)(ppppuVar98 + 3);
              }
              else {
                bVar18 = true;
              }
            }
            else {
              bVar18 = false;
            }
            ppppuVar98 = ppppuVar98 + 9;
          } while (ppppuVar98 != param_2[0x34]);
        }
        ppppuVar98 = param_2[0x1b];
        if (ppppuVar98 != param_2[0x1c]) {
          pbVar75 = (byte *)((long)pppppppbStack_418 + -1);
LAB_006b3664:
          if (bVar18) {
            uVar29 = *(uint *)ppppuVar98;
            pppppppbVar76 = (byte *******)(ulong)uVar29;
            bVar18 = true;
            if ((local_4c4 < uVar29) && (uVar29 < local_688)) {
              if (pppppppbStack_418 == (byte *******)0x0) goto LAB_006b3654;
              if (((ulong)pppppppbStack_418 & (ulong)pbVar75) == 0) {
                pppppppbVar77 =
                     (byte *******)
                     ((ulong)((long)pppppppbStack_418 + 0xffffffffU) & (ulong)pppppppbVar76);
              }
              else {
                pppppppbVar77 = pppppppbVar76;
                if (pppppppbStack_418 <= pppppppbVar76) {
                  uVar26 = 0;
                  uVar24 = (uint)pppppppbStack_418;
                  if (uVar24 != 0) {
                    uVar26 = uVar29 / uVar24;
                  }
                  pppppppbVar77 = (byte *******)(ulong)(uVar29 - uVar26 * uVar24);
                }
              }
              bVar18 = false;
              if (local_420[(long)pppppppbVar77] != (byte ******)0x0) {
                pppppbVar33 = *local_420[(long)pppppppbVar77];
                if (pppppbVar33 == (byte *****)0x0) goto LAB_006b3654;
                if (((ulong)pppppppbStack_418 & (ulong)pbVar75) == 0) {
                  do {
                    if ((byte *******)pppppbVar33[1] == pppppppbVar76) {
                      if (*(uint *)(pppppbVar33 + 2) == uVar29) goto LAB_006b3738;
                    }
                    else if ((byte *******)((ulong)pppppbVar33[1] & (ulong)pbVar75) != pppppppbVar77
                            ) goto LAB_006b3654;
                    pppppbVar33 = (byte *****)*pppppbVar33;
                    bVar18 = false;
                  } while (pppppbVar33 != (byte *****)0x0);
                }
                else {
                  do {
                    pppppppbVar89 = (byte *******)pppppbVar33[1];
                    if (pppppppbVar89 == pppppppbVar76) {
                      if (*(uint *)(pppppbVar33 + 2) == uVar29) goto LAB_006b3738;
                    }
                    else {
                      if (pppppppbStack_418 <= pppppppbVar89) {
                        uVar30 = 0;
                        if (pppppppbStack_418 != (byte *******)0x0) {
                          uVar30 = (ulong)pppppppbVar89 / (ulong)pppppppbStack_418;
                        }
                        pppppppbVar89 =
                             (byte *******)((long)pppppppbVar89 - uVar30 * (long)pppppppbStack_418);
                      }
                      if (pppppppbVar89 != pppppppbVar77) goto LAB_006b3654;
                    }
                    pppppbVar33 = (byte *****)*pppppbVar33;
                    bVar18 = false;
                  } while (pppppbVar33 != (byte *****)0x0);
                }
              }
            }
          }
          else {
LAB_006b3654:
            bVar18 = false;
          }
          goto LAB_006b3658;
        }
LAB_006b3740:
        if (bVar18) {
          lVar31 = 0;
          if (local_644 <= local_688) {
            local_644 = local_688;
          }
          if (apppppppbStack_1b8[1] != (byte *******)0x0) {
            pppppppbVar76 = apppppppbStack_1b8[1];
            do {
              pppppppbVar76 = (byte *******)*pppppppbVar76;
              lVar31 = lVar31 + 1;
            } while (pppppppbVar76 != (byte *******)0x0);
          }
          FUN_006baf6c(&local_4e0,apppppppbStack_1b8[1],0,lVar31);
        }
LAB_006b377c:
        bVar16 = true;
        pppppppbVar76 = local_1c0;
        pppppppbVar77 = apppppppbStack_1b8[1];
      }
    }
  }
joined_r0x006b3784:
  while (pppppppbVar77 != (byte *******)0x0) {
    pppppppbVar89 = (byte *******)*pppppppbVar77;
    local_1c0 = pppppppbVar76;
    free(pppppppbVar77);
    pppppppbVar76 = local_1c0;
    pppppppbVar77 = pppppppbVar89;
  }
  local_1c0 = (byte *******)0x0;
  pppppppbVar77 = local_420;
  pppppppbVar89 = local_410;
  if (pppppppbVar76 != (byte *******)0x0) {
    free(pppppppbVar76);
    pppppppbVar77 = local_420;
    pppppppbVar89 = local_410;
  }
  while (pppppppbVar89 != (byte *******)0x0) {
    pppppppbVar76 = (byte *******)*pppppppbVar89;
    local_420 = pppppppbVar77;
    free(pppppppbVar89);
    pppppppbVar77 = local_420;
    pppppppbVar89 = pppppppbVar76;
  }
  local_420 = (byte *******)0x0;
  if (pppppppbVar77 != (byte *******)0x0) {
    free(pppppppbVar77);
  }
  if (local_2b0 != (undefined8 *)0x0) {
    puStack_2a8 = local_2b0;
    free(local_2b0);
  }
  if (bVar16) {
    ppppuVar98 = param_2[0x12];
LAB_006b3808:
    local_1d0 = 0x3f800000;
    ppppuStack_1e8 = (undefined8 ****)0x0;
    local_1f0 = (void *)0x0;
    local_1d8 = 0;
    local_1e0 = (undefined8 *)0x0;
    if (ppppuVar98 == param_2[0x13]) {
      local_504 = 0;
    }
    else {
      local_504 = *(uint *)((long)param_2[0x13] + -0x14);
    }
    local_510 = &local_4c4;
    local_530 = &local_518;
    local_520 = &local_4e8;
    local_53c = *(uint *)((long)ppppuVar88 + 4);
    local_690 = (ulong)local_53c;
    local_550 = (long *)0x0;
    local_558 = (long *)0x0;
    local_548 = (long *)0x0;
    uStack_218 = 0;
    local_220 = (void *)0x0;
    uStack_208 = 0;
    local_210 = (undefined8 *)0x0;
    local_200 = 0x3f800000;
    local_420 = (byte *******)CONCAT44(local_420._4_4_,*(uint *)ppppuVar88);
                    /* try { // try from 006b3888 to 006b3897 has its CatchHandler @ 006b8180 */
    local_538 = param_2;
    local_528 = param_5;
    local_518 = param_2;
    FUN_005243c4(&local_220,&local_420,&local_420);
    local_588 = &local_2b0;
    local_230 = 0x3f800000;
    local_260 = 0x3f800000;
    local_290 = 0x3f800000;
    uStack_2d8 = 0;
    local_2e0 = (undefined8 ******)0x0;
    uStack_2c8 = 0;
    local_2d0 = (undefined8 *)0x0;
    puStack_2a8 = (undefined8 *)0x0;
    local_2b0 = (undefined8 *)0x0;
    uStack_298 = 0;
    local_2a0 = (undefined8 *)0x0;
    plStack_278 = (long *)0x0;
    local_280 = (byte ******)0x0;
    uStack_268 = 0;
    local_270 = (undefined8 *)0x0;
    pppppppuStack_248 = (undefined8 *******)0x0;
    local_250 = (undefined8 *******)0x0;
    local_238 = 0;
    local_240 = (undefined8 *)0x0;
    local_2c0 = 0x3f800000;
    local_590 = &local_558;
    local_578 = &local_4c8;
    local_568 = (void *)0x0;
    local_570 = (void *)0x0;
    local_560 = 0;
    local_580 = param_2;
                    /* try { // try from 006b38f0 to 006b38f3 has its CatchHandler @ 006b817c */
    iVar20 = FUN_005780d4(*(uint *)((long)ppppuVar88 + 0xc),*(uint *)ppppuVar88);
    if (-1 < iVar20) {
      local_420 = (byte *******)CONCAT44(local_420._4_4_,iVar20);
                    /* try { // try from 006b3900 to 006b390f has its CatchHandler @ 006b8158 */
      FUN_006a76a4(&local_250,&local_420,&local_420);
    }
    if (local_690 < local_4c8) {
      iVar20 = 0;
      local_670 = 1;
      bVar18 = true;
      do {
        if (iVar20 == 0x80) break;
                    /* try { // try from 006b3974 to 006b397b has its CatchHandler @ 006b8194 */
        uVar30 = FUN_00521fd4(*param_2,1,*(undefined4 *)(param_2 + 4));
        if ((uVar30 & 1) == 0) goto LAB_006b7be4;
        if ((((ulong)((long)param_2[0x16] - (long)param_2[0x15] >> 2) <= local_690) ||
            (uVar29 = *(uint *)((long)param_2[0x15] + local_690 * 4), uVar29 == 0xffffffff)) ||
           (local_598 = param_2[0x12] + (ulong)uVar29 * 3, param_2[0x12] == (undefined8 ****)0x0))
        break;
        uVar29 = *(uint *)local_598;
        pppppppuVar41 = (undefined8 *******)(ulong)uVar29;
        if ((pppppppuVar41 < (undefined8 *******)((long)param_2[0x19] - (long)param_2[0x18])) &&
           (*(char *)((long)param_2[0x18] + (long)pppppppuVar41) != '\0')) {
          if (pppppppuStack_248 != (undefined8 *******)0x0) {
            uVar30 = (long)pppppppuStack_248 - 1;
            uVar26 = (uint)pppppppuStack_248;
            if (((ulong)pppppppuStack_248 & uVar30) == 0) {
              pppppppuVar56 = (undefined8 *******)(ulong)(uVar26 - 1 & uVar29);
            }
            else {
              pppppppuVar56 = pppppppuVar41;
              if (pppppppuStack_248 <= pppppppuVar41) {
                uVar24 = 0;
                if (uVar26 != 0) {
                  uVar24 = uVar29 / uVar26;
                }
                pppppppuVar56 = (undefined8 *******)(ulong)(uVar29 - uVar24 * uVar26);
              }
            }
            if ((local_250[(long)pppppppuVar56] != (undefined8 ******)0x0) &&
               (pppppuVar64 = *local_250[(long)pppppppuVar56], pppppuVar64 != (undefined8 *****)0x0)
               ) {
              if (((ulong)pppppppuStack_248 & uVar30) != 0) {
                do {
                  pppppppuVar91 = (undefined8 *******)pppppuVar64[1];
                  if (pppppppuVar91 == pppppppuVar41) {
                    if (*(uint *)(pppppuVar64 + 2) == uVar29) goto LAB_006b3a90;
                  }
                  else {
                    if (pppppppuStack_248 <= pppppppuVar91) {
                      uVar30 = 0;
                      if (pppppppuStack_248 != (undefined8 *******)0x0) {
                        uVar30 = (ulong)pppppppuVar91 / (ulong)pppppppuStack_248;
                      }
                      pppppppuVar91 =
                           (undefined8 *******)
                           ((long)pppppppuVar91 - uVar30 * (long)pppppppuStack_248);
                    }
                    if (pppppppuVar91 != pppppppuVar56) goto LAB_006b7380;
                  }
                  pppppuVar64 = (undefined8 *****)*pppppuVar64;
                  if (pppppuVar64 == (undefined8 *****)0x0) goto LAB_006b7380;
                } while( true );
              }
              do {
                if ((undefined8 *******)pppppuVar64[1] == pppppppuVar41) {
                  if (*(uint *)(pppppuVar64 + 2) == uVar29) goto LAB_006b3a90;
                }
                else if ((undefined8 *******)((ulong)pppppuVar64[1] & uVar30) != pppppppuVar56)
                break;
                pppppuVar64 = (undefined8 *****)*pppppuVar64;
                if (pppppuVar64 == (undefined8 *****)0x0) break;
              } while( true );
            }
          }
          break;
        }
LAB_006b3a90:
        if (*(uint *)(local_598 + 1) == 0x49) {
                    /* try { // try from 006b3aa4 to 006b3aaf has its CatchHandler @ 006b8178 */
          FUN_0064d8a8(&local_420,param_2,pppppppuVar41,local_4c8);
          plVar67 = local_558;
          if ((local_400 & 1) == 0) {
            iVar25 = 0x1e;
          }
          else {
            if (local_550 < local_548) {
              plVar83 = local_550 + 1;
              *local_550 = (long)local_598;
            }
            else {
              sVar93 = (long)local_550 - (long)local_558;
              uVar30 = ((long)sVar93 >> 3) + 1;
              if (uVar30 >> 0x3d != 0) goto LAB_006b7d64;
              uVar95 = (long)local_548 - (long)local_558 >> 2;
              if (uVar95 <= uVar30) {
                uVar95 = uVar30;
              }
              if (0x7ffffffffffffff7 < (ulong)((long)local_548 - (long)local_558)) {
                uVar95 = 0x1fffffffffffffff;
              }
              if (uVar95 >> 0x3d != 0) goto LAB_006b7d4c;
                    /* try { // try from 006b3c28 to 006b3c2b has its CatchHandler @ 006b8178 */
              lVar31 = FUN_00860984(uVar95 << 3);
              puVar82 = (undefined8 *)(lVar31 + sVar93);
              plVar85 = (long *)(lVar31 + uVar95 * 8);
              plVar101 = puVar82 + -((long)sVar93 >> 3);
              plVar83 = puVar82 + 1;
              *puVar82 = local_598;
              memcpy(plVar101,plVar67,sVar93);
              local_558 = plVar101;
              local_548 = plVar85;
              if (plVar67 != (long *)0x0) {
                local_550 = plVar83;
                free(plVar67);
              }
            }
            local_1c0 = (byte *******)
                        CONCAT71(local_1c0._1_7_,
                                 (char)((uint)*(undefined4 *)((long)local_410 + 0xc) >> 8));
                    /* try { // try from 006b3c80 to 006b3c8f has its CatchHandler @ 006b809c */
            local_550 = plVar83;
            FUN_0067efb4(&local_2e0,&local_1c0,&local_1c0);
                    /* try { // try from 006b3c94 to 006b3cb3 has its CatchHandler @ 006b8178 */
            FUN_005243c4(&local_280,local_598,local_598);
            FUN_005243c4(&local_250,&local_408,&local_408);
            local_690 = (ulong)local_408 & 0xffffffff;
            iVar25 = 0x1d;
          }
LAB_006b6504:
          if ((iVar25 != 0) && (iVar25 != 0x1d)) {
            if (iVar25 != 0x1e) {
              bVar18 = false;
              goto LAB_006b76a8;
            }
            break;
          }
        }
        else {
                    /* try { // try from 006b3ad4 to 006b3aef has its CatchHandler @ 006b815c */
          uVar30 = FUN_007e21dc();
          uVar29 = local_4c8;
          ppppuVar98 = local_598;
          if ((uVar30 & 1) != 0) {
            uVar24 = FUN_005780d4(*(uint *)((long)local_598 + 0xc),*(uint *)local_598);
            uVar26 = *(uint *)((long)ppppuVar98 + 4);
            if ((int)uVar26 < (int)uVar24) {
              ppppuVar98 = param_2[0x15];
              uVar30 = (long)param_2[0x16] - (long)ppppuVar98 >> 2;
              if ((uVar26 < uVar30) &&
                 (uVar26 = *(uint *)((long)ppppuVar98 + (ulong)uVar26 * 4), uVar26 != 0xffffffff)) {
                ppppuVar61 = param_2[0x12] + (ulong)uVar26 * 3;
              }
              else {
                ppppuVar61 = (undefined8 ****)0x0;
              }
              if (((((uVar24 < uVar30) &&
                    (uVar26 = *(uint *)((long)ppppuVar98 + (ulong)uVar24 * 4), uVar26 != 0xffffffff)
                    ) && (ppppuVar61 != (undefined8 ****)0x0)) &&
                  ((ppppuVar98 = param_2[0x12], ppppuVar98 != (undefined8 ****)0x0 &&
                   (*(int *)(ppppuVar61 + 1) == 3)))) &&
                 (((*(int *)(ppppuVar98 + (ulong)uVar26 * 3 + 1) == 3 &&
                   ((uVar24 = *(uint *)((long)ppppuVar98 + (ulong)uVar26 * 0x18 + 0xc),
                    uVar24 >> 0x18 == 0 &&
                    (uVar23 = *(uint *)((long)ppppuVar61 + 0xc), (uVar23 & 0xff000000) != 0)))) &&
                  ((uVar23 >> 8 & 0xff) == (uVar24 >> 8 & 0xff))))) {
                    /* try { // try from 006b3d38 to 006b3d3b has its CatchHandler @ 006b815c */
                uVar24 = FUN_005780d4(uVar23,*(undefined4 *)ppppuVar61);
                uVar26 = *(uint *)((long)ppppuVar98 + (ulong)uVar26 * 0x18 + 4);
                if ((uVar24 == uVar26) && (uVar26 <= uVar29)) break;
              }
            }
            pvStack_5b8 = (void *)0x0;
            local_5c0 = (void *)0x0;
            local_5b0 = 0;
                    /* try { // try from 006b3d80 to 006b3d87 has its CatchHandler @ 006b80a0 */
            FUN_00654dd0(&local_5c0,*param_5,param_5[1],
                         (param_5[1] - *param_5 >> 3) * 0x34f72c234f72c235);
            local_5a8 = param_5[3];
                    /* try { // try from 006b3d90 to 006b3d9b has its CatchHandler @ 006b8090 */
            uVar30 = FUN_006b84a8(&local_590,&local_5c0);
            uVar37 = local_5b0;
            if ((uVar30 & 1) == 0) {
LAB_006b3ec4:
                    /* try { // try from 006b3ed0 to 006b3ed3 has its CatchHandler @ 006b8048 */
              uVar29 = FUN_005780d4(*(uint *)((long)local_598 + 0xc),*(uint *)local_598);
              iVar25 = 0x1e;
              if (((int)*(uint *)local_598 < (int)uVar29) && ((int)uVar29 <= (int)local_4c8)) {
                local_430 = 0x3f800000;
                local_460 = 0x3f800000;
                uStack_478 = 0;
                local_480 = (void *)0x0;
                uStack_468 = 0;
                local_470 = (undefined8 *)0x0;
                uStack_448 = 0;
                local_450 = (void *)0x0;
                uStack_438 = 0;
                local_440 = (long *)0x0;
                if (*(char *)param_2[2] != '\0') {
                  uVar26 = 0;
                  do {
                    local_b0 = (byte ******)CONCAT71(local_b0._1_7_,(char)uVar26);
                    /* try { // try from 006b3f48 to 006b3f97 has its CatchHandler @ 006b81f4 */
                    iVar25 = FUN_006b8368(local_4e8,local_598,uVar26);
                    if (iVar25 != 0) {
                      local_420 = &local_b0;
                      lVar31 = FUN_005f9420(&local_450,&local_b0,&DAT_0015a82d,&local_420,&local_1c0
                                           );
                      *(int *)(lVar31 + 0x14) = *(int *)(lVar31 + 0x14) + iVar25;
                      FUN_005f8274(&local_480,&local_b0,&local_b0);
                    }
                    uVar26 = uVar26 + 1;
                  } while (uVar26 < *(byte *)param_2[2]);
                }
                local_600[0] = (byte *******)CONCAT44(local_600[0]._4_4_,0x2b939ce7);
                local_498 = (ulong *******)(CONCAT44(local_498._4_4_,(int)&local_4c0) ^ 0xd90fbc8);
                uVar30 = (long)local_550 - (long)local_558 >> 3;
                pppppppbVar76 = (byte *******)(uVar30 - 3);
                if (uVar30 < 3 || pppppppbVar76 == (byte *******)0x0) {
LAB_006b4470:
                  local_1c0 = (byte *******)((ulong)local_1c0 & 0xffffffffffffff00);
                  local_188 = local_188 & 0xffffff00;
                }
                else {
                  uVar95 = uVar30 - 2;
                  lVar31 = local_558[uVar95];
                  pppppppbVar77 = (byte *******)(uVar30 - 4);
                  iVar25 = *(int *)(lVar31 + 8);
                  lVar34 = local_558[(long)pppppppbVar77];
                  lVar45 = local_558[(long)pppppppbVar76];
                  piVar42 = (int *)local_558[uVar30 - 1];
                  if ((((iVar25 != 0x55) && (iVar25 != 0x14)) ||
                      ((piVar42[2] != 0x57 && (piVar42[2] != 0x15)))) ||
                     (((((uint)piVar42[3] >> 0x18 != 2 ||
                        ((uint)*(byte *)(lVar31 + 0xd) != ((uint)piVar42[3] >> 8 & 0xff))) ||
                       (*(byte *)(lVar31 + 0xd) == 0xff)) || (*(int *)(lVar31 + 4) != *piVar42))))
                  goto LAB_006b4470;
                  uVar26 = *(uint *)(lVar31 + 0x10) & 0xffff;
                  if (iVar25 != 0x55) {
                    uVar26 = *(uint *)(lVar31 + 0x10);
                  }
                    /* try { // try from 006b4440 to 006b444b has its CatchHandler @ 006b7f04 */
                  pbVar75 = (byte *)FUN_005cac44(param_2,uVar26);
                  if ((*pbVar75 & 1) == 0) {
                    local_410 = *(byte ********)(pbVar75 + 0x10);
                    pppppppbStack_418 = *(byte ********)(pbVar75 + 8);
                    local_420 = *(byte ********)pbVar75;
                  }
                  else {
                    /* try { // try from 006b57e0 to 006b57eb has its CatchHandler @ 006b7f04 */
                    FUN_0024a7cc(&local_420,*(long *)(pbVar75 + 0x10),*(long *)(pbVar75 + 8));
                  }
                  if (((*(int *)(lVar34 + 8) == 0xf) &&
                      ((*(int *)(lVar45 + 8) == 0x42 || (*(int *)(lVar45 + 8) == 5)))) &&
                     ((((piVar42[3] & 0xff0000U) == 0x30000 &&
                       ((*(char *)(lVar31 + 0xe) == *(char *)(lVar34 + 0xd) &&
                        ((uint)*(byte *)(lVar45 + 0xd) == (((uint)piVar42[3] >> 8) + 2 & 0xff)))))
                      && (uVar71 = FUN_00244bc8(&local_420,&DAT_00154d98), (uVar71 & 1) != 0)))) {
                    if (*(int *)(lVar45 + 8) == 5) {
                      iVar25 = (int)*(short *)(lVar45 + 0xe);
                    }
                    else {
                      iVar25 = *(int *)(lVar45 + 0x10);
                    }
                    if (-1 < iVar25) {
                    /* try { // try from 006b66dc to 006b66e7 has its CatchHandler @ 006b7ec8 */
                      uVar37 = FUN_005cac44(param_2);
                      uVar50 = 0;
                      uVar60 = 0x4bee3988;
                      uVar68 = 0x1238e50e;
                      uVar72 = 0xbbe22926;
                      uVar46 = 0x93ad20e9;
                      uVar23 = 0xc25665ba;
                      uVar22 = 0x7b03ee4a;
                      uVar24 = 0xf4dac623;
                      uVar26 = 0x754a8186;
                      uStack_a8 = CONCAT62(uStack_a8._2_6_,0xfb);
                      uVar38 = 0xb;
                      uVar43 = 0x6b206574;
                      uVar47 = 0x63ceea0c;
                      uVar44 = 0x79622d32;
                      uVar48 = 0xbcd66fc6;
                      iVar25 = 10;
                      uVar63 = 0x61707865;
                      uVar28 = 0x3320646e;
                      do {
                        uVar50 = uVar50 ^ uVar63 + uVar72;
                        uVar48 = uVar48 ^ uVar28 + uVar60;
                        uVar47 = uVar47 ^ uVar44 + uVar68;
                        uVar8 = uVar50 >> 0x10 | uVar50 << 0x10;
                        uVar38 = uVar38 ^ uVar43 + uVar46;
                        uVar9 = uVar48 >> 0x10 | uVar48 << 0x10;
                        uVar10 = uVar47 >> 0x10 | uVar47 << 0x10;
                        uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
                        uVar23 = uVar8 + uVar23;
                        iVar25 = iVar25 + -1;
                        uVar22 = uVar9 + uVar22;
                        uVar26 = uVar10 + uVar26;
                        uVar50 = uVar23 ^ uVar72;
                        uVar48 = uVar22 ^ uVar60;
                        uVar47 = uVar26 ^ uVar68;
                        uVar24 = uVar38 + uVar24;
                        uVar11 = uVar50 >> 0x14 | uVar50 << 0xc;
                        uVar12 = uVar48 >> 0x14 | uVar48 << 0xc;
                        uVar50 = uVar24 ^ uVar46;
                        uVar48 = uVar47 >> 0x14 | uVar47 << 0xc;
                        uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
                        uVar63 = uVar11 + uVar63 + uVar72;
                        uVar28 = uVar12 + uVar28 + uVar60;
                        uVar44 = uVar48 + uVar44 + uVar68;
                        uVar43 = uVar50 + uVar43 + uVar46;
                        uVar8 = uVar63 ^ uVar8;
                        uVar10 = uVar44 ^ uVar10;
                        uVar9 = uVar28 ^ uVar9;
                        uVar68 = uVar8 >> 0x18 | uVar8 << 8;
                        uVar38 = uVar43 ^ uVar38;
                        uVar60 = uVar10 >> 0x18 | uVar10 << 8;
                        uVar46 = uVar9 >> 0x18 | uVar9 << 8;
                        uVar47 = uVar38 >> 0x18 | uVar38 << 8;
                        uVar23 = uVar68 + uVar23;
                        uVar26 = uVar60 + uVar26;
                        uVar22 = uVar46 + uVar22;
                        uVar11 = uVar23 ^ uVar11;
                        uVar48 = uVar26 ^ uVar48;
                        uVar24 = uVar47 + uVar24;
                        uVar12 = uVar22 ^ uVar12;
                        uVar50 = uVar24 ^ uVar50;
                        uVar38 = uVar12 >> 0x19 | uVar12 << 7;
                        uVar48 = uVar48 >> 0x19 | uVar48 << 7;
                        uVar72 = uVar11 >> 0x19 | uVar11 << 7;
                        uVar50 = uVar50 >> 0x19 | uVar50 << 7;
                        uVar63 = uVar38 + uVar63;
                        uVar28 = uVar48 + uVar28;
                        uVar44 = uVar50 + uVar44;
                        uVar43 = uVar43 + uVar72;
                        uVar47 = uVar47 ^ uVar63;
                        uVar68 = uVar28 ^ uVar68;
                        uVar46 = uVar44 ^ uVar46;
                        uVar60 = uVar43 ^ uVar60;
                        uVar47 = uVar47 >> 0x10 | uVar47 << 0x10;
                        uVar68 = uVar68 >> 0x10 | uVar68 << 0x10;
                        uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
                        uVar60 = uVar60 >> 0x10 | uVar60 << 0x10;
                        uVar26 = uVar47 + uVar26;
                        uVar24 = uVar68 + uVar24;
                        uVar23 = uVar46 + uVar23;
                        uVar22 = uVar60 + uVar22;
                        uVar38 = uVar26 ^ uVar38;
                        uVar48 = uVar24 ^ uVar48;
                        uVar50 = uVar23 ^ uVar50;
                        uVar72 = uVar22 ^ uVar72;
                        uVar8 = uVar38 >> 0x14 | uVar38 << 0xc;
                        uVar10 = uVar48 >> 0x14 | uVar48 << 0xc;
                        uVar9 = uVar50 >> 0x14 | uVar50 << 0xc;
                        uVar72 = uVar72 >> 0x14 | uVar72 << 0xc;
                        uVar63 = uVar8 + uVar63;
                        uVar28 = uVar10 + uVar28;
                        uVar44 = uVar9 + uVar44;
                        uVar43 = uVar72 + uVar43;
                        uVar47 = uVar63 ^ uVar47;
                        uVar68 = uVar28 ^ uVar68;
                        uVar46 = uVar44 ^ uVar46;
                        uVar60 = uVar43 ^ uVar60;
                        uVar38 = uVar47 >> 0x18 | uVar47 << 8;
                        uVar50 = uVar68 >> 0x18 | uVar68 << 8;
                        uVar48 = uVar46 >> 0x18 | uVar46 << 8;
                        uVar47 = uVar60 >> 0x18 | uVar60 << 8;
                        uVar26 = uVar38 + uVar26;
                        uVar24 = uVar50 + uVar24;
                        uVar23 = uVar48 + uVar23;
                        uVar22 = uVar47 + uVar22;
                        uVar8 = uVar26 ^ uVar8;
                        uVar10 = uVar24 ^ uVar10;
                        uVar9 = uVar23 ^ uVar9;
                        uVar72 = uVar22 ^ uVar72;
                        uVar60 = uVar8 >> 0x19 | uVar8 << 7;
                        uVar68 = uVar10 >> 0x19 | uVar10 << 7;
                        uVar46 = uVar9 >> 0x19 | uVar9 << 7;
                        uVar72 = uVar72 >> 0x19 | uVar72 << 7;
                      } while (iVar25 != 0);
                      iVar25 = uVar28 + 0x3320646e;
                      uStack_a8 = CONCAT71(uStack_a8._1_7_,(char)uVar44 + '2') ^ 0xfb;
                      local_b0 = (byte ******)
                                 (CONCAT17((char)((uint)iVar25 >> 0x18),
                                           CONCAT16((char)((uint)iVar25 >> 0x10),
                                                    CONCAT15((char)((uint)iVar25 >> 8),
                                                             CONCAT14((char)iVar25,
                                                                      uVar63 + 0x61707865)))) ^
                                 0x293b7ba8dc67d64c);
                      uVar71 = FUN_00244bc8(uVar37,&local_b0);
                      if ((uVar71 & 1) != 0) {
                        bVar16 = true;
                        if ((long)local_550 - (long)local_558 == 0x20) goto LAB_006b5898;
                        goto LAB_006b7218;
                      }
                    }
LAB_006b7288:
                    uVar49 = 0;
                    local_1c0 = (byte *******)((ulong)local_1c0 & 0xffffffffffffff00);
                  }
                  else {
                    bVar16 = false;
                    if ((long)local_550 - (long)local_558 == 0x20) {
LAB_006b5898:
                      if ((((*(int *)(lVar31 + 8) != 0x14) || (0xfc < *(byte *)(lVar31 + 0xd))) ||
                          (uVar71 = FUN_00244bc8(&local_420,&DAT_0014a84a), (uVar71 & 1) == 0)) ||
                         ((((piVar42[3] & 0xff0000U) != 0x40000 || (*(int *)(lVar34 + 8) != 0x28))
                          || (*(int *)(lVar45 + 8) != 0x28)))) goto LAB_006b7218;
                      uVar24 = (uint)piVar42[3] >> 8;
                      uVar26 = *(uint *)(lVar34 + 0xc);
                      if (((uVar24 + 2 & 0xff) != (uVar26 >> 8 & 0xff)) ||
                         (uVar23 = *(uint *)(lVar45 + 0xc),
                         (uVar24 + 3 & 0xff) != (uVar23 >> 8 & 0xff))) goto LAB_006b7218;
                      bVar17 = false;
                      if (((uVar23 ^ uVar26) >> 0x18 == 0) &&
                         ((uVar26 >> 0x10 & 0xff) == (uVar23 >> 0x10 & 0xff))) {
                    /* try { // try from 006b5964 to 006b59c3 has its CatchHandler @ 006b7ecc */
                        lVar45 = FUN_0062f018(param_2,uVar26 >> 0x10,local_4c4);
                        if (((lVar45 != 0) &&
                            (uVar71 = FUN_006b8a90(&local_518,
                                                   *param_5 +
                                                   ((ulong)(*(uint *)(lVar34 + 0xc) >> 0x10) & 0xff)
                                                   * 0xe8,*(uint *)(lVar34 + 0xc) >> 0x10),
                            (uVar71 & 1) != 0)) &&
                           (uVar71 = FUN_006b8a90(&local_518,
                                                  *param_5 +
                                                  ((ulong)(*(uint *)(lVar31 + 0xc) >> 0x10) & 0xff)
                                                  * 0xe8,*(uint *)(lVar31 + 0xc) >> 0x10),
                           (uVar71 & 1) != 0)) {
                          pppuVar39 = param_2[2][0x10];
                          uVar71 = (ulong)(*(uint *)(lVar34 + 0xc) >> 0x18);
                          if ((uVar71 < (ulong)(((long)param_2[2][0x11] - (long)pppuVar39 >> 4) *
                                               -0x71c71c71c71c71c7)) &&
                             (pppuVar39 = pppuVar39 + uVar71 * 0x12, *(int *)pppuVar39 == 2)) {
                            bVar17 = (double)pppuVar39[1] == 1.0;
                            goto LAB_006b721c;
                          }
                        }
                        goto LAB_006b7218;
                      }
                    }
                    else {
LAB_006b7218:
                      bVar17 = false;
                    }
LAB_006b721c:
                    if (!(bool)(bVar16 | bVar17)) goto LAB_006b7288;
                    uVar71 = 0;
                    if (bVar16) {
                      uVar59 = uVar95;
                      do {
                        if (uVar59 != 2) {
                          uVar37 = *(undefined8 *)((long)local_558 + uVar71);
                    /* try { // try from 006b725c to 006b7283 has its CatchHandler @ 006b7f18 */
                          uVar35 = FUN_005fbab8(param_2,uVar37,(uint)piVar42[3] >> 8);
                          if (((uVar35 & 1) != 0) ||
                             (uVar35 = FUN_005fbab8(param_2,uVar37,
                                                    *(byte *)((long)piVar42 + 0xd) + 1),
                             (uVar35 & 1) != 0)) goto LAB_006b7288;
                        }
                        uVar59 = uVar59 - 1;
                        uVar71 = uVar71 + 8;
                      } while (uVar59 != 0);
                      uVar27 = 1;
                    }
                    else {
                      do {
                        lVar45 = local_558[uVar71];
                    /* try { // try from 006b72a8 to 006b72cf has its CatchHandler @ 006b7f48 */
                        uVar59 = FUN_005fbab8(param_2,lVar45,(uint)piVar42[3] >> 8);
                        if (((uVar59 & 1) != 0) ||
                           (uVar59 = FUN_005fbab8(param_2,lVar45,*(byte *)((long)piVar42 + 0xd) + 1)
                           , (uVar59 & 1) != 0)) goto LAB_006b7288;
                        uVar71 = uVar71 + 1;
                      } while (uVar95 != uVar71);
                      uVar27 = 2;
                    }
                    if (bVar16) {
                      uVar53 = (undefined1)((uint)*(undefined4 *)(lVar34 + 0xc) >> 8);
                    }
                    else {
                      uVar53 = (undefined1)*(undefined2 *)(lVar31 + 0xe);
                    }
                    local_1a8 = (byte *)CONCAT44(local_1a8._4_4_,uVar27);
                    uVar49 = 1;
                    local_190._0_2_ = CONCAT11((char)((uint)piVar42[3] >> 8),uVar53);
                    local_1c0 = pppppppbVar77;
                    apppppppbStack_1b8[0] = pppppppbVar76;
                    apppppppbStack_1b8[1] = pppppppbVar77;
                    local_1a0 = uVar95;
                    uStack_198 = uVar30 - 1;
                  }
                  local_188 = CONCAT31(local_188._1_3_,uVar49);
                  if (((ulong)local_420 & 1) != 0) {
                    free(local_410);
                  }
                  uVar30 = (long)local_550 - (long)local_558 >> 3;
                }
                local_90 = 0x3f800000;
                uStack_a8 = 0;
                local_b0 = (byte ******)0x0;
                uStack_98 = 0;
                local_a0 = (undefined8 *)0x0;
                if (local_550 != local_558) {
LAB_006b45b8:
                  uVar30 = uVar30 - 1;
                  puVar58 = (uint *)local_558[uVar30];
                  if (puVar58[2] != 0) {
                    uVar26 = *puVar58;
                    puVar82 = (undefined8 *)(ulong)uVar26;
                    if (puStack_2a8 != (undefined8 *)0x0) {
                      uVar95 = (long)puStack_2a8 - 1;
                      uVar24 = (uint)puStack_2a8;
                      if (((ulong)puStack_2a8 & uVar95) == 0) {
                        puVar86 = (undefined8 *)(ulong)(uVar24 - 1 & uVar26);
                      }
                      else {
                        puVar86 = puVar82;
                        if (puStack_2a8 <= puVar82) {
                          uVar23 = 0;
                          if (uVar24 != 0) {
                            uVar23 = uVar26 / uVar24;
                          }
                          puVar86 = (undefined8 *)(ulong)(uVar26 - uVar23 * uVar24);
                        }
                      }
                      if (((long *)local_2b0[(long)puVar86] != (long *)0x0) &&
                         (plVar67 = *(long **)local_2b0[(long)puVar86], plVar67 != (long *)0x0)) {
                        if (((ulong)puStack_2a8 & uVar95) == 0) {
                          do {
                            if ((undefined8 *)plVar67[1] == puVar82) {
                              if (*(uint *)(plVar67 + 2) == uVar26) goto LAB_006b4d14;
                            }
                            else if ((undefined8 *)((ulong)plVar67[1] & uVar95) != puVar86) break;
                            plVar67 = (long *)*plVar67;
                          } while (plVar67 != (long *)0x0);
                        }
                        else {
                          do {
                            puVar65 = (undefined8 *)plVar67[1];
                            if (puVar65 == puVar82) {
                              if (*(uint *)(plVar67 + 2) == uVar26) goto LAB_006b4d14;
                            }
                            else {
                              if (puStack_2a8 <= puVar65) {
                                uVar95 = 0;
                                if (puStack_2a8 != (undefined8 *)0x0) {
                                  uVar95 = (ulong)puVar65 / (ulong)puStack_2a8;
                                }
                                puVar65 = (undefined8 *)((long)puVar65 - uVar95 * (long)puStack_2a8)
                                ;
                              }
                              if (puVar65 != puVar86) break;
                            }
                            plVar67 = (long *)*plVar67;
                          } while (plVar67 != (long *)0x0);
                        }
                      }
                    }
                    if (puVar58[2] == 0x49) {
                    /* try { // try from 006b469c to 006b46a7 has its CatchHandler @ 006b80c0 */
                      FUN_0064d8a8(&local_420,param_2,puVar82,local_4c8);
                      if ((char)local_400 != '\x01') goto LAB_006b4ea4;
                      uVar26 = *(uint *)((long)local_410 + 0xc);
                      local_4c0 = (byte *******)CONCAT71(local_4c0._1_7_,(char)(uVar26 >> 8));
                      if (uStack_448 == 0) goto LAB_006b4ea4;
                      uVar71 = uStack_448 - 1;
                      uVar95 = (ulong)(uVar26 >> 8) & 0xff;
                      if ((uStack_448 & uVar71) == 0) {
                        uVar59 = (uint)uStack_448 - 1 & uVar95;
                      }
                      else {
                        uVar59 = uVar95;
                        if (uStack_448 <= uVar95) {
                          uVar23 = uVar26 >> 8 & 0xff;
                          uVar24 = (uint)uStack_448 & 0xff;
                          uVar22 = 0;
                          if ((uStack_448 & 0xff) != 0) {
                            uVar22 = uVar23 / uVar24;
                          }
                          uVar59 = (ulong)(uVar23 - uVar22 * uVar24);
                        }
                      }
                      plVar67 = *(long **)((long)local_450 + uVar59 * 8);
                      if ((plVar67 == (long *)0x0) ||
                         (plVar67 = (long *)*plVar67, plVar67 == (long *)0x0)) goto LAB_006b4ea4;
                      if ((uStack_448 & uVar71) != 0) {
                        do {
                          uVar71 = plVar67[1];
                          if (uVar71 == uVar95) {
                            if ((uint)*(byte *)(plVar67 + 2) == (uVar26 >> 8 & 0xff))
                            goto LAB_006b4e50;
                          }
                          else {
                            if (uStack_448 <= uVar71) {
                              uVar35 = 0;
                              if (uStack_448 != 0) {
                                uVar35 = uVar71 / uStack_448;
                              }
                              uVar71 = uVar71 - uVar35 * uStack_448;
                            }
                            if (uVar71 != uVar59) break;
                          }
                          plVar67 = (long *)*plVar67;
                        } while (plVar67 != (long *)0x0);
                        goto LAB_006b4ea4;
                      }
                      do {
                        if (plVar67[1] == uVar95) {
                          if ((uint)*(byte *)(plVar67 + 2) == (uVar26 >> 8 & 0xff))
                          goto LAB_006b4e50;
                        }
                        else if ((plVar67[1] & uVar71) != uVar59) goto LAB_006b4ea4;
                        plVar67 = (long *)*plVar67;
                        iVar25 = 0x24;
                        bVar16 = false;
                      } while (plVar67 != (long *)0x0);
                      goto LAB_006b4eac;
                    }
                    if (((char)local_188 != '\x01') || (uVar30 != uStack_198)) {
                      pppppppbStack_418 = (byte *******)0x0;
                      local_420 = (byte *******)0x0;
                      local_410 = (byte *******)0x0;
                      if (*(char *)param_2[2] != '\0') {
                        pppppppbVar76 = (byte *******)0x0;
                        uVar26 = 0;
                        do {
                    /* try { // try from 006b48e8 to 006b4943 has its CatchHandler @ 006b81cc */
                          uVar95 = FUN_005fbab8(param_2,puVar58,uVar26);
                          pppppppbVar77 = local_420;
                          if ((uVar95 & 1) != 0) {
                            if (pppppppbVar76 < local_410) {
                              *(byte *)pppppppbVar76 = (byte)uVar26;
LAB_006b48d0:
                              pppppppbVar76 = (byte *******)((long)pppppppbVar76 + 1);
                              pppppppbStack_418 = pppppppbVar76;
                              goto LAB_006b48d4;
                            }
                            sVar93 = (long)pppppppbVar76 - (long)local_420;
                            uVar95 = sVar93 + 1;
                            if (-1 < (long)uVar95) {
                              uVar71 = ((long)local_410 - (long)local_420) * 2;
                              if (uVar71 <= uVar95) {
                                uVar71 = uVar95;
                              }
                              if (0x3ffffffffffffffe < (ulong)((long)local_410 - (long)local_420)) {
                                uVar71 = 0x7fffffffffffffff;
                              }
                              if (uVar71 == 0) {
                                pppppppbVar89 = (byte *******)0x0;
                              }
                              else {
                                pppppppbVar89 = (byte *******)FUN_00860984(uVar71);
                              }
                              pppppppbVar76 = (byte *******)((long)pppppppbVar89 + sVar93);
                              *(byte *)pppppppbVar76 = (byte)uVar26;
                              memcpy(pppppppbVar89,pppppppbVar77,sVar93);
                              local_420 = pppppppbVar89;
                              local_410 = (byte *******)((long)pppppppbVar89 + uVar71);
                              if (pppppppbVar77 != (byte *******)0x0) {
                                free(pppppppbVar77);
                              }
                              goto LAB_006b48d0;
                            }
                            if (*(long *)(lVar13 + 0x28) == local_88) {
                    /* try { // try from 006b7ca8 to 006b7caf has its CatchHandler @ 006b8164 */
                              FUN_0024ab84(&local_420);
LAB_006b7cb0:
                              if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_006b7c78;
                    /* try { // try from 006b7cc4 to 006b7ce3 has its CatchHandler @ 006b8160 */
                              FUN_00266a44();
LAB_006b7cc8:
                              if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_006b7c78;
                              FUN_00306218(&local_500);
                              goto LAB_006b7ce4;
                            }
                            goto LAB_006b7c78;
                          }
LAB_006b48d4:
                          uVar26 = uVar26 + 1;
                        } while (uVar26 < *(byte *)param_2[2]);
                        if (local_420 != pppppppbVar76) {
                          bVar92 = 0;
                          pppppppbVar77 = local_420;
LAB_006b49ac:
                          bVar7 = *(byte *)pppppppbVar77;
                          uVar95 = (ulong)bVar7;
                          local_600[0] = (byte *******)CONCAT71(local_600[0]._1_7_,bVar7);
                          if (uStack_448 != 0) {
                            uVar71 = uStack_448 - 1;
                            uVar26 = (uint)bVar7;
                            if ((uStack_448 & uVar71) == 0) {
                              uVar59 = (uint)uStack_448 - 1 & uVar95;
                            }
                            else {
                              uVar59 = uVar95;
                              if (uStack_448 <= uVar95) {
                                uVar24 = (uint)uStack_448 & 0xff;
                                uVar23 = 0;
                                if ((uStack_448 & 0xff) != 0) {
                                  uVar23 = bVar7 / uVar24;
                                }
                                uVar59 = (ulong)(uVar26 - uVar23 * uVar24);
                              }
                            }
                            plVar67 = *(long **)((long)local_450 + uVar59 * 8);
                            if ((plVar67 != (long *)0x0) &&
                               (plVar67 = (long *)*plVar67, plVar67 != (long *)0x0)) {
                              if ((uStack_448 & uVar71) == 0) {
                                do {
                                  if (plVar67[1] == uVar95) {
                                    if (*(byte *)(plVar67 + 2) == uVar26) goto LAB_006b4a78;
                                  }
                                  else if ((plVar67[1] & uVar71) != uVar59) break;
                                  plVar67 = (long *)*plVar67;
                                } while (plVar67 != (long *)0x0);
                              }
                              else {
                                do {
                                  uVar71 = plVar67[1];
                                  if (uVar71 == uVar95) {
                                    if (*(byte *)(plVar67 + 2) == uVar26) goto LAB_006b4a78;
                                  }
                                  else {
                                    if (uStack_448 <= uVar71) {
                                      uVar35 = 0;
                                      if (uStack_448 != 0) {
                                        uVar35 = uVar71 / uStack_448;
                                      }
                                      uVar71 = uVar71 - uVar35 * uStack_448;
                                    }
                                    if (uVar71 != uVar59) break;
                                  }
                                  plVar67 = (long *)*plVar67;
                                } while (plVar67 != (long *)0x0);
                              }
                            }
                          }
                          goto LAB_006b49a0;
                        }
                      }
                      bVar18 = false;
                      iVar25 = 0x24;
                      goto LAB_006b4e34;
                    }
                    local_498 = (ulong *******)CONCAT71(local_498._1_7_,local_190._1_1_);
                    local_4c0 = (byte *******)CONCAT71(local_4c0._1_7_,local_190._1_1_ + '\x01');
                    /* try { // try from 006b4724 to 006b472f has its CatchHandler @ 006b8044 */
                    lVar31 = FUN_00679cf4(&local_450,&local_498);
                    /* try { // try from 006b474c to 006b478b has its CatchHandler @ 006b7ff8 */
                    /* try { // try from 006b4798 to 006b47d7 has its CatchHandler @ 006b7f68 */
                    if ((((((lVar31 == 0) || (*(int *)(lVar31 + 0x14) != 1)) ||
                          (FUN_005d58d4(param_2,(ulong)local_498 & 0xff,*puVar58,0),
                          (extraout_x1_01 & 1) != 0)) ||
                         ((lVar34 = FUN_005d707c(param_2 + 0x62,&local_498), lVar34 != 0 &&
                          (uVar95 = FUN_006b86d0(param_2,&local_558,(ulong)local_498 & 0xff),
                          (uVar95 & 1) == 0)))) ||
                        ((lVar34 = FUN_005d707c(param_2 + 0x76,&local_498), lVar34 != 0 ||
                         (FUN_005d58d4(param_2,(ulong)local_4c0 & 0xff,*puVar58,0),
                         (extraout_x1_02 & 1) != 0)))) ||
                       (((lVar34 = FUN_005d707c(param_2 + 0x62,&local_4c0), lVar34 != 0 &&
                         (uVar95 = FUN_006b86d0(param_2,&local_558,(ulong)local_4c0 & 0xff),
                         (uVar95 & 1) == 0)) ||
                        (lVar34 = FUN_005d707c(param_2 + 0x76,&local_4c0), lVar34 != 0))))
                    goto LAB_006b4f98;
                    /* try { // try from 006b47dc to 006b4827 has its CatchHandler @ 006b8044 */
                    FUN_005f888c(&local_450,lVar31);
                    FUN_005f8274(&local_b0,&local_498,&local_498);
                    FUN_005f8274(&local_b0,&local_4c0,&local_4c0);
                    local_420 = (byte *******)&local_190;
                    lVar31 = FUN_005f9420(&local_450,&local_190,&DAT_0015a82d,&local_420,local_600);
                    *(int *)(lVar31 + 0x14) = *(int *)(lVar31 + 0x14) + 1;
                    if ((int)local_1a8 != 0) {
                      uVar30 = 0;
                      do {
                        local_c8 = (byte ******)
                                   CONCAT71(local_c8._1_7_,
                                            (char)((uint)*(undefined4 *)
                                                          (local_558[(long)apppppppbStack_1b8
                                                                           [uVar30]] + 0xc) >> 8));
                        local_420 = (byte *******)&local_c8;
                    /* try { // try from 006b4864 to 006b487f has its CatchHandler @ 006b7f88 */
                        lVar31 = FUN_005f3dd8(&local_450,&local_c8,&DAT_0015a82d,&local_420,
                                              local_600);
                        uVar30 = uVar30 + 1;
                        *(int *)(lVar31 + 0x14) = *(int *)(lVar31 + 0x14) + 1;
                      } while (uVar30 < ((ulong)local_1a8 & 0xffffffff));
                    }
                    iVar25 = 0x25;
                    uVar30 = local_1a0;
                    goto LAB_006b4fa0;
                  }
                  goto LAB_006b45b4;
                }
LAB_006b5094:
                plVar67 = local_440;
                if (bVar18) {
                  for (; plVar67 != (long *)0x0; plVar67 = (long *)*plVar67) {
                    ppppuVar98 = (undefined8 ****)(ulong)*(byte *)(plVar67 + 2);
                    piVar42 = (int *)(*param_5 + (long)ppppuVar98 * 0xe8);
                    uVar26 = *(uint *)((long)plVar67 + 0x14);
                    iVar25 = *piVar42;
                    if (uVar26 < 2) {
LAB_006b5208:
                      uVar30 = 0;
                    }
                    else {
                      ppppuVar61 = param_2[0x77];
                      if (ppppuVar61 != (undefined8 ****)0x0) {
                        uVar30 = (long)ppppuVar61 - 1;
                        uVar24 = (uint)*(byte *)(plVar67 + 2);
                        if (((ulong)ppppuVar61 & uVar30) == 0) {
                          ppppuVar57 = (undefined8 ****)
                                       ((ulong)((uint)ppppuVar61 - 1) & (ulong)ppppuVar98);
                        }
                        else {
                          ppppuVar57 = ppppuVar98;
                          if (ppppuVar61 <= ppppuVar98) {
                            uVar23 = (uint)ppppuVar61 & 0xff;
                            uVar22 = 0;
                            if (((ulong)ppppuVar61 & 0xff) != 0) {
                              uVar22 = uVar24 / uVar23;
                            }
                            ppppuVar57 = (undefined8 ****)(ulong)(uVar24 - uVar22 * uVar23);
                          }
                        }
                        if ((param_2[0x76][(long)ppppuVar57] != (undefined8 ***)0x0) &&
                           (ppuVar66 = *param_2[0x76][(long)ppppuVar57],
                           ppuVar66 != (undefined8 **)0x0)) {
                          if (((ulong)ppppuVar61 & uVar30) == 0) {
                            do {
                              if ((undefined8 ****)ppuVar66[1] == ppppuVar98) {
                                if (*(byte *)(ppuVar66 + 2) == uVar24) goto LAB_006b5208;
                              }
                              else if ((undefined8 ****)((ulong)ppuVar66[1] & uVar30) != ppppuVar57)
                              break;
                              ppuVar66 = (undefined8 **)*ppuVar66;
                            } while (ppuVar66 != (undefined8 **)0x0);
                          }
                          else {
                            do {
                              ppppuVar70 = (undefined8 ****)ppuVar66[1];
                              if (ppppuVar70 == ppppuVar98) {
                                if (*(byte *)(ppuVar66 + 2) == uVar24) goto LAB_006b5208;
                              }
                              else {
                                if (ppppuVar61 <= ppppuVar70) {
                                  uVar30 = 0;
                                  if (ppppuVar61 != (undefined8 ****)0x0) {
                                    uVar30 = (ulong)ppppuVar70 / (ulong)ppppuVar61;
                                  }
                                  ppppuVar70 = (undefined8 ****)
                                               ((long)ppppuVar70 - uVar30 * (long)ppppuVar61);
                                }
                                if (ppppuVar70 != ppppuVar57) break;
                              }
                              ppuVar66 = (undefined8 **)*ppuVar66;
                            } while (ppuVar66 != (undefined8 **)0x0);
                          }
                        }
                      }
                      if (piVar42[0x30] != -1) goto LAB_006b5208;
                    /* try { // try from 006b5228 to 006b5257 has its CatchHandler @ 006b8088 */
                      uVar30 = FUN_006b8a90(&local_518);
                      uVar26 = *(uint *)((long)plVar67 + 0x14);
                    }
                    if ((((uVar26 != 1) && (3 < iVar25 - 1U)) && ((uVar30 & 1) == 0)) ||
                       ((uVar26 == 1 &&
                        (uVar30 = FUN_006b8a90(&local_518,piVar42,*(undefined1 *)(plVar67 + 2)),
                        (uVar30 & 1) == 0)))) goto LAB_006b525c;
                  }
                    /* try { // try from 006b50a4 to 006b50af has its CatchHandler @ 006b7f98 */
                  FUN_00635a80(local_600,param_5);
                  if ((char)local_188 == '\x01') {
                    /* try { // try from 006b50c8 to 006b50cf has its CatchHandler @ 006b7f44 */
                    FUN_006b8e3c(&local_420,local_558,local_558 + local_1a0);
                    /* try { // try from 006b50d0 to 006b50db has its CatchHandler @ 006b7f24 */
                    uVar30 = FUN_006b8ecc(&local_538,&local_420);
                    if (local_420 != (byte *******)0x0) {
                      pppppppbStack_418 = local_420;
                      free(local_420);
                    }
                    if ((uVar30 & 1) != 0) goto LAB_006b5318;
LAB_006b6414:
                    bVar18 = false;
                    iVar25 = 0x1e;
                  }
                  else {
                    /* try { // try from 006b5308 to 006b5323 has its CatchHandler @ 006b7fa0 */
                    uVar30 = FUN_006b8ecc(&local_538,&local_558);
                    if ((uVar30 & 1) == 0) goto LAB_006b6414;
LAB_006b5318:
                    uVar30 = FUN_006b84a8(&local_590,local_600);
                    if ((uVar30 & 1) == 0) goto LAB_006b6414;
                    if (*(uint *)(local_598 + 1) - 0x21 < 0xfffffffa) {
LAB_006b57d0:
                      bVar18 = true;
                    }
                    else {
                      bVar18 = true;
                      if (local_470 != (undefined8 *)0x0) {
                        uVar26 = 0;
                        puVar82 = local_470;
                        do {
                          local_420 = (byte *******)
                                      CONCAT71(local_420._1_7_,*(undefined1 *)(puVar82 + 2));
                    /* try { // try from 006b5370 to 006b539b has its CatchHandler @ 006b803c */
                          lVar31 = FUN_005d707c(&local_b0,&local_420);
                          if (lVar31 != 0) {
                            uVar24 = FUN_006b8a90(&local_518,
                                                  local_600[0] + ((ulong)local_420 & 0xff) * 0x1d);
                            uVar26 = uVar26 + ((uVar24 ^ 0xffffffff) & 1);
                          }
                          puVar82 = (undefined8 *)*puVar82;
                        } while (puVar82 != (undefined8 *)0x0);
                        if (uVar26 < 2) goto LAB_006b57d0;
                        local_490 = (ulong *******)0x0;
                        local_498 = (ulong *******)0x0;
                        local_488 = (ulong *******)0x0;
                        local_420 = (byte *******)CONCAT44(local_420._4_4_,0xffffffff);
                    /* try { // try from 006b5500 to 006b550b has its CatchHandler @ 006b7ee8 */
                        FUN_00684520(&local_4c0,(long)local_550 - (long)local_558 >> 3,&local_420);
                        pppppppuVar52 = local_498;
                        for (plVar67 = local_470; local_498 = pppppppuVar52, plVar67 != (long *)0x0;
                            plVar67 = (long *)*plVar67) {
                          local_4a4[0] = *(byte *)(plVar67 + 2);
                    /* try { // try from 006b55c4 to 006b55ef has its CatchHandler @ 006b7f08 */
                          lVar31 = FUN_005d707c(&local_b0,local_4a4);
                          if ((lVar31 != 0) &&
                             (uVar30 = FUN_006b8a90(&local_518,
                                                    local_600[0] + (ulong)local_4a4[0] * 0x1d),
                             (uVar30 & 1) == 0)) {
                            if (local_4a4[0] == *(byte *)((long)local_598 + 0xd)) {
                              local_65c = 0;
                            }
                            else {
                              if (local_4a4[0] != *(byte *)(local_598 + 2)) goto LAB_006b5a2c;
                              local_65c = 1;
                            }
                            local_c8 = (byte ******)CONCAT71(local_c8._1_7_,local_4a4[0]);
                            local_c8 = (byte ******)CONCAT44(1,(undefined4)local_c8);
                    /* try { // try from 006b5630 to 006b563f has its CatchHandler @ 006b7ee4 */
                            FUN_006b9d28(&local_420,&local_c8,1);
                            if ((long)local_550 - (long)local_558 != 0) {
                              plVar101 = (long *)((long)local_550 - (long)local_558 >> 3);
                              bVar18 = false;
                              plVar85 = (long *)0x0;
                              uVar30 = (long)local_490 - (long)local_498;
                              plVar83 = plVar101;
                              do {
                                plVar101 = (long *)((long)plVar101 + -1);
                                lVar31 = local_558[(long)plVar101];
                                iVar25 = *(int *)(lVar31 + 8);
                                plVar96 = plVar83;
                                if (iVar25 != 0) {
                                  local_608._4_1_ = (undefined1)(*(uint *)(lVar31 + 0xc) >> 8);
                                  if (iVar25 < 0x55) {
                                    if (iVar25 == 0x15) goto LAB_006b56cc;
                                    if (iVar25 == 0x14) goto LAB_006b5a24;
                                  }
                                  else if (iVar25 == 0x57) {
LAB_006b56cc:
                                    if (*(uint *)(lVar31 + 0xc) >> 0x18 != 2) goto LAB_006b5a24;
                                  }
                                  else if (iVar25 == 0x55) goto LAB_006b5a24;
                    /* try { // try from 006b56e4 to 006b572f has its CatchHandler @ 006b7f84 */
                                  lVar34 = FUN_00679cf4(&local_420,
                                                        (undefined1 *)((long)&local_608 + 4));
                                  if (lVar34 != 0) {
                                    if ((*(int *)(lVar34 + 0x14) != 1) ||
                                       (*(int *)((long)local_4c0 + (long)plVar101 * 4) != -1))
                                    goto LAB_006b5a24;
                                    *(int *)((long)local_4c0 + (long)plVar101 * 4) =
                                         (int)(uVar30 >> 3) * -0x55555555;
                                    plVar96 = plVar101;
                                    if (plVar83 <= plVar101) {
                                      plVar96 = plVar83;
                                    }
                                    if (plVar85 <= plVar101) {
                                      plVar85 = plVar101;
                                    }
                                    FUN_005f888c(&local_420);
                                    if (*(char *)param_2[2] != '\0') {
                                      uVar26 = 0;
                                      do {
                                        local_608._0_1_ = (undefined1)uVar26;
                    /* try { // try from 006b576c to 006b57a3 has its CatchHandler @ 006b804c */
                                        iVar25 = FUN_006b8368(local_4e8,lVar31,uVar26);
                                        if (iVar25 != 0) {
                                          local_c8 = (byte ******)&local_608;
                                          lVar34 = FUN_005f9420(&local_420,&local_608,&DAT_0015a82d,
                                                                &local_c8,&local_4a0);
                                          *(int *)(lVar34 + 0x14) = *(int *)(lVar34 + 0x14) + iVar25
                                          ;
                                        }
                                        uVar26 = uVar26 + 1;
                                      } while (uVar26 < *(byte *)param_2[2]);
                                    }
                                    bVar18 = true;
                                  }
                                }
                                plVar83 = plVar96;
                              } while (plVar101 != (long *)0x0);
                              if (bVar18) {
                                local_c8 = (byte ******)CONCAT44(local_c8._4_4_,local_65c);
                    /* try { // try from 006b57b8 to 006b57c3 has its CatchHandler @ 006b7ec0 */
                                local_c0 = plVar96;
                                plStack_b8 = plVar85;
                                FUN_006b9d98(&local_498,&local_c8);
                                FUN_005ca7ac(&local_420);
                                goto LAB_006b55b4;
                              }
                            }
LAB_006b5a24:
                            FUN_005ca7ac(&local_420);
                            goto LAB_006b5a2c;
                          }
LAB_006b55b4:
                          pppppppuVar52 = local_498;
                        }
                        lVar34 = (long)local_490 - (long)pppppppuVar52;
                        uVar30 = ((long)local_490 - (long)pppppppuVar52 >> 3) * -0x5555555555555555;
                        lVar31 = 0;
                        if (local_490 != pppppppuVar52) {
                          lVar31 = LZCOUNT(uVar30) * -2 + 0x7e;
                        }
                        FUN_006bbd00(pppppppuVar52,local_490,lVar31,1);
                        if (1 < uVar30) {
                          lVar31 = uVar30 - 1;
                          pppppppuVar62 = pppppppuVar52 + 4;
                          do {
                            if (*pppppppuVar62 <= pppppppuVar62[-2]) goto LAB_006b5a2c;
                            lVar31 = lVar31 + -1;
                            pppppppuVar62 = pppppppuVar62 + 3;
                          } while (lVar31 != 0);
                        }
                        if (lVar34 == 0x30) {
                          if (*(uint *)pppppppuVar52 == 0) {
                            if (*(uint *)(pppppppuVar52 + 3) != 1) goto LAB_006b5a2c;
                            goto LAB_006b55ac;
                          }
                          if ((*(uint *)pppppppuVar52 == 1) && (*(uint *)(pppppppuVar52 + 3) == 0))
                          {
                    /* try { // try from 006b559c to 006b55a7 has its CatchHandler @ 006b7ec4 */
                            FUN_005243c4(&local_1f0,local_598,local_598);
                            goto LAB_006b55ac;
                          }
LAB_006b5a2c:
                          bVar18 = false;
                        }
                        else {
LAB_006b55ac:
                          bVar18 = true;
                        }
                        if (local_4c0 != (byte *******)0x0) {
                          local_4b8 = local_4c0;
                          free(local_4c0);
                        }
                        if (local_498 != (ulong *******)0x0) {
                          local_490 = local_498;
                          free(local_498);
                        }
                      }
                    }
                    puVar82 = local_a0;
                    if (local_a0 != (undefined8 *)0x0) {
LAB_006b5acc:
                      bVar92 = *(byte *)(puVar82 + 2);
                      uVar26 = *(uint *)((long)local_598 + 4);
                      local_490 = (ulong *******)0x0;
                      local_498 = (ulong *******)0x0;
                      local_488 = (ulong *******)0x0;
                    /* try { // try from 006b5ae4 to 006b5aeb has its CatchHandler @ 006b8018 */
                      local_498 = (ulong *******)FUN_00860984(0x10);
                      local_490 = local_498 + 2;
                      *(uint *)local_498 = uVar26;
                      *(undefined1 *)((long)local_498 + 4) = 0xff;
                      *(uint *)(local_498 + 1) = uVar29;
                      *(undefined1 *)((long)local_498 + 0xc) = 0xff;
                    /* try { // try from 006b5b14 to 006b5b1f has its CatchHandler @ 006b8010 */
                      local_488 = local_490;
                      FUN_005e3020(&local_c8,param_2);
LAB_006b5b20:
                      do {
                        if (local_498 == local_490) goto LAB_006b634c;
                        local_490 = local_490 + -1;
                        ppppppuVar97 = *local_490;
                        if ((uint)ppppppuVar97 < local_504) {
                          bVar7 = (byte)((ulong)ppppppuVar97 >> 0x20);
                          if ((((ulong)ppppppuVar97 & 0xffffffff) <
                               (ulong)((long)param_2[0x16] - (long)param_2[0x15] >> 2)) &&
                             (uVar26 = *(uint *)((long)param_2[0x15] +
                                                ((ulong)ppppppuVar97 & 0xffffffff) * 4),
                             uVar30 = (ulong)uVar26, uVar26 != 0xffffffff)) {
                    /* try { // try from 006b5b7c to 006b5ba7 has its CatchHandler @ 006b811c */
                            uVar95 = FUN_005ecc74(local_c0,uVar30,
                                                  1 << (ulong)((int)(char)bVar7 + 1U & 0x1f));
                            if ((uVar95 & 1) == 0) goto LAB_006b5b20;
                            bVar16 = false;
                          }
                          else {
                            bVar16 = true;
                            uVar30 = 0xffffffff;
                          }
                          uVar95 = FUN_00521fd4(*param_2,1,*(undefined4 *)(param_2 + 4));
                          if ((((uVar95 & 1) == 0) || (bVar16)) ||
                             (local_4a0 = (byte ******)(param_2[0x12] + uVar30 * 3),
                             param_2[0x12] == (undefined8 ****)0x0)) {
LAB_006b6348:
                            bVar18 = false;
                            goto LAB_006b634c;
                          }
                    /* try { // try from 006b5bc8 to 006b5bd3 has its CatchHandler @ 006b80bc */
                          bVar19 = FUN_005fb648(param_2,local_4a0,bVar92);
                          iVar25 = *(int *)(local_4a0 + 1);
                          uVar26 = (uint)bVar92;
                          if (iVar25 < 0x49) {
                            if (iVar25 == 0x3c) {
                              if ((((bVar19 & 1) != 0) ||
                                  (uVar26 == *(byte *)((long)local_4a0 + 0xe))) ||
                                 (uVar26 == (*(uint *)(local_4a0 + 2) & 0xff))) goto LAB_006b5ca8;
                              uVar24 = *(uint *)(local_4a0 + 2) >> 8 & 0xff;
                              goto LAB_006b5c0c;
                            }
                            if (iVar25 == 0x44) {
                    /* try { // try from 006b5c2c to 006b5c33 has its CatchHandler @ 006b7fbc */
                              iVar25 = FUN_005780d4(*(undefined4 *)((long)local_4a0 + 0xc),
                                                    *(undefined4 *)local_4a0);
                    /* try { // try from 006b5c38 to 006b5c6b has its CatchHandler @ 006b7fe0 */
                              if (((iVar25 < 0) || (lVar31 = FUN_005cb1d8(param_2), lVar31 == 0)) ||
                                 ((*(int *)(lVar31 + 8) != 0x15 && (*(int *)(lVar31 + 8) != 0x57))))
                              goto LAB_006b6348;
                              if ((bVar19 & 1) != 0) goto LAB_006b5ca8;
                              bVar19 = FUN_005fb648(param_2,lVar31,bVar92);
                            }
                          }
                          else {
                            if (iVar25 == 0x49) {
LAB_006b5c00:
                              if ((bVar19 & 1) != 0) {
LAB_006b5ca8:
                                bVar19 = 1;
                                goto LAB_006b5cac;
                              }
                              bVar19 = *(byte *)((long)local_4a0 + 0xe);
                            }
                            else {
                              if (iVar25 != 0x4a) {
                                if (iVar25 != 0x4b) goto LAB_006b5cac;
                                goto LAB_006b5c00;
                              }
                              if (((bVar19 & 1) != 0) ||
                                 (uVar26 == *(byte *)((long)local_4a0 + 0xe))) goto LAB_006b5ca8;
                              bVar19 = *(byte *)(local_4a0 + 2);
                            }
                            uVar24 = (uint)bVar19;
LAB_006b5c0c:
                            bVar19 = uVar26 == uVar24;
                          }
LAB_006b5cac:
                          uVar24 = (uint)bVar92;
                          if (((ulong)ppppppuVar97 >> 0x27 & 1) == 0) {
                            iVar25 = *(int *)(local_4a0 + 1);
                            if (0x36 < iVar25) {
                              if (iVar25 == 0x37) {
                                uVar23 = *(uint *)((long)local_4a0 + 0xc);
LAB_006b5d18:
                                if (uVar23 >> 0x18 == 0) {
                                  if (uVar24 != (uVar23 >> 8 & 0xff)) {
                                    bVar16 = false;
                                    if (((ulong)ppppppuVar97 >> 0x20 & 0xff) != 0) {
                                      uVar23 = uVar23 >> 0x10;
                                      goto LAB_006b5de4;
                                    }
                                    goto LAB_006b5dec;
                                  }
                                  goto LAB_006b6348;
                                }
                              }
                              else if (iVar25 == 0x57) goto LAB_006b5ce8;
                              goto LAB_006b5d40;
                            }
                            if (iVar25 == 0x15) {
LAB_006b5ce8:
                              uVar23 = *(uint *)((long)local_4a0 + 0xc);
                              if ((uVar23 & 0xff0000) != 0) {
                                if (iVar25 == 0x37) goto LAB_006b5d18;
                                if (iVar25 == 0x16) goto LAB_006b5d04;
                                goto LAB_006b5d40;
                              }
                              if ((((ulong)ppppppuVar97 >> 0x20 & 0xff) != 0) &&
                                 ((uVar23 >> 8 & 0xff) <= uVar24)) goto LAB_006b6348;
                              goto LAB_006b5d4c;
                            }
                            if (iVar25 != 0x16) goto LAB_006b5d40;
                            uVar23 = *(uint *)((long)local_4a0 + 0xc);
LAB_006b5d04:
                            if ((uVar23 & 0xff0000) != 0) {
                              if ((bVar19 & 1) != 0) goto LAB_006b6348;
                              goto LAB_006b5da0;
                            }
                            bVar16 = false;
                            if (((ulong)ppppppuVar97 >> 0x20 & 0xff) != 0) {
                              uVar23 = uVar23 >> 8;
LAB_006b5de4:
                              bVar16 = false;
                              if ((uVar23 & 0xff) <= uVar24) goto LAB_006b6348;
                            }
LAB_006b5dec:
                    /* try { // try from 006b5dec to 006b5df7 has its CatchHandler @ 006b80a4 */
                            uVar30 = FUN_005fbab8(param_2,local_4a0,uVar24);
                            if ((uVar30 & 1) != 0) goto LAB_006b5b20;
                            iVar25 = *(int *)(local_4a0 + 1);
                            if (iVar25 == 0x16) goto LAB_006b5b20;
                            if (bVar16) goto LAB_006b5e14;
                            local_4a4[0] = true;
                            if ((iVar25 == 0x15) || (iVar25 == 0x57)) goto LAB_006b5e20;
                            local_4a4[0] = bVar7;
                            if (iVar25 != 0x37) goto LAB_006b5e24;
                            if (*(char *)((long)local_4a0 + 0xf) == '\0') {
                              local_4a4[0] = 1;
                            }
                            iVar25 = 0x37;
LAB_006b5f5c:
                            local_420 = &local_4a0;
                            local_4b0 = local_4a4;
                            local_4b8 = (byte *******)&local_498;
                            local_4c0 = (byte *******)&local_504;
                            pppppppbStack_418 = local_4c0;
                            local_410 = local_4b8;
                            local_408 = local_4b0;
                            uVar30 = FUN_007e21dc(iVar25);
                            if ((((uVar30 & 1) == 0) &&
                                (uVar30 = FUN_007e21fc(*(undefined4 *)(local_4a0 + 1)),
                                (uVar30 & 1) == 0)) && (2 < *(int *)(local_4a0 + 1) - 0x38U)) {
                              if ((*(int *)(local_4a0 + 1) == 3) &&
                                 ((*(uint *)((long)local_4a0 + 0xc) & 0xff000000) != 0)) {
                                uVar27 = FUN_005780d4(*(uint *)((long)local_4a0 + 0xc),
                                                      *(undefined4 *)local_4a0);
                                FUN_006bd254(&local_4c0,uVar27,0xfe);
                              }
                              else {
                    /* try { // try from 006b6320 to 006b6343 has its CatchHandler @ 006b7fec */
                                FUN_006bd388(&local_420);
                              }
                              goto LAB_006b5b20;
                            }
                            uVar26 = FUN_005780d4(*(undefined4 *)((long)local_4a0 + 0xc),
                                                  *(undefined4 *)local_4a0);
                            pppppppuVar52 = local_498;
                            if ((-1 < (int)uVar26) && ((int)uVar26 < (int)local_504)) {
                              if (local_490 < local_488) {
                                *(uint *)local_490 = uVar26;
                                pppppppuVar62 = local_490 + 1;
                                *(byte *)((long)local_490 + 4) = local_4a4[0];
                              }
                              else {
                                sVar93 = (long)local_490 - (long)local_498;
                                uVar30 = ((long)sVar93 >> 3) + 1;
                                if (uVar30 >> 0x3d != 0) goto LAB_006b7de8;
                                uVar95 = (long)local_488 - (long)local_498 >> 2;
                                if (uVar95 <= uVar30) {
                                  uVar95 = uVar30;
                                }
                                if (0x7ffffffffffffff7 < (ulong)((long)local_488 - (long)local_498))
                                {
                                  uVar95 = 0x1fffffffffffffff;
                                }
                                if (uVar95 >> 0x3d != 0) goto LAB_006b7e04;
                    /* try { // try from 006b61e8 to 006b61eb has its CatchHandler @ 006b7fec */
                                lVar31 = FUN_00860984(uVar95 << 3);
                                puVar58 = (uint *)(lVar31 + sVar93);
                                pppppppuVar2 = (ulong *******)(lVar31 + uVar95 * 8);
                                pppppppuVar90 = (ulong *******)(puVar58 + ((long)sVar93 >> 3) * -2);
                                *puVar58 = uVar26;
                                pppppppuVar62 = (ulong *******)(puVar58 + 2);
                                *(byte *)(puVar58 + 1) = local_4a4[0];
                                memcpy(pppppppuVar90,pppppppuVar52,sVar93);
                                local_498 = pppppppuVar90;
                                local_488 = pppppppuVar2;
                                if (pppppppuVar52 != (ulong *******)0x0) {
                                  local_490 = pppppppuVar62;
                                  free(pppppppuVar52);
                                }
                              }
                              local_490 = pppppppuVar62;
                            }
                            pppppppuVar52 = local_498;
                            uVar26 = *(uint *)((long)local_4a0 + 4);
                            if (local_504 <= uVar26) goto LAB_006b5b20;
                            if (local_488 <= local_490) {
                              sVar93 = (long)local_490 - (long)local_498;
                              lVar31 = (long)sVar93 >> 3;
                              uVar30 = lVar31 + 1;
                              if (uVar30 >> 0x3d != 0) goto LAB_006b7de8;
                              uVar95 = (long)local_488 - (long)local_498 >> 2;
                              if (uVar95 <= uVar30) {
                                uVar95 = uVar30;
                              }
                              if (0x7ffffffffffffff7 < (ulong)((long)local_488 - (long)local_498)) {
                                uVar95 = 0x1fffffffffffffff;
                              }
                              if (uVar95 >> 0x3d != 0) goto LAB_006b7e04;
                    /* try { // try from 006b62b8 to 006b62bb has its CatchHandler @ 006b7fec */
                              lVar34 = FUN_00860984(uVar95 << 3);
LAB_006b62bc:
                              puVar58 = (uint *)(lVar34 + sVar93);
                              *puVar58 = uVar26;
                              *(byte *)(puVar58 + 1) = local_4a4[0];
                              memcpy(puVar58 + lVar31 * -2,pppppppuVar52,sVar93);
                              local_488 = (ulong *******)(lVar34 + uVar95 * 8);
                              local_498 = (ulong *******)(puVar58 + lVar31 * -2);
joined_r0x006b608c:
                              if (pppppppuVar52 != (ulong *******)0x0) {
                                local_490 = (ulong *******)(puVar58 + 2);
                                free(pppppppuVar52);
                              }
                              local_490 = (ulong *******)(puVar58 + 2);
                              goto LAB_006b5b20;
                            }
LAB_006b625c:
                            *(uint *)local_490 = uVar26;
                          }
                          else {
LAB_006b5d40:
                            if ((bVar19 & 1) != 0) goto LAB_006b6348;
                            iVar25 = *(int *)(local_4a0 + 1);
LAB_006b5d4c:
                            if ((iVar25 != 0x15) && (iVar25 != 0x57)) {
                              if (iVar25 == 0x3f) {
                                uVar23 = *(uint *)((long)local_4a0 + 0xc);
LAB_006b5d98:
                                if ((uVar23 & 0xff0000) == 0) {
                                  if (uVar24 < (uVar23 >> 8 & 0xff)) goto LAB_006b5db4;
                                  goto LAB_006b5e14;
                                }
                              }
LAB_006b5da0:
                              bVar16 = false;
                              goto LAB_006b5dec;
                            }
                            uVar23 = *(uint *)((long)local_4a0 + 0xc);
                            if (uVar23 >> 0x18 != 0) {
                              if (iVar25 == 0x3f) goto LAB_006b5d98;
                              goto LAB_006b5da0;
                            }
                            if (uVar24 < (uVar23 >> 8 & 0xff)) {
LAB_006b5db4:
                              bVar16 = true;
                              goto LAB_006b5dec;
                            }
                            if (iVar25 == 0x16) goto LAB_006b5b20;
LAB_006b5e14:
                            local_4a4[0] = uVar24 < *(byte *)((long)local_4a0 + 0xd);
LAB_006b5e20:
LAB_006b5e24:
                            local_4c0 = (byte *******)&local_504;
                            local_4b8 = (byte *******)&local_498;
                            local_4b0 = local_4a4;
                            local_420 = &local_4a0;
                            pppppppbStack_418 = local_4c0;
                            local_410 = local_4b8;
                            local_408 = local_4b0;
                            switch(iVar25) {
                            case 0x17:
                            case 0x18:
                            case 0x3b:
                            case 0x3d:
                            case 0x43:
                            case 0x4c:
                              uVar26 = FUN_005780d4(*(undefined4 *)((long)local_4a0 + 0xc),
                                                    *(undefined4 *)local_4a0);
                              pppppppuVar52 = local_498;
                              if (((int)uVar26 < 0) || ((int)local_504 <= (int)uVar26))
                              goto LAB_006b5b20;
                              if (local_488 <= local_490) {
                                sVar93 = (long)local_490 - (long)local_498;
                                uVar30 = ((long)sVar93 >> 3) + 1;
                                if (uVar30 >> 0x3d == 0) {
                                  uVar95 = (long)local_488 - (long)local_498 >> 2;
                                  if (uVar95 <= uVar30) {
                                    uVar95 = uVar30;
                                  }
                                  if (0x7ffffffffffffff7 <
                                      (ulong)((long)local_488 - (long)local_498)) {
                                    uVar95 = 0x1fffffffffffffff;
                                  }
                                  if (uVar95 >> 0x3d == 0) {
                                    lVar31 = FUN_00860984(uVar95 << 3);
                                    puVar58 = (uint *)(lVar31 + sVar93);
                                    *puVar58 = uVar26;
                                    *(byte *)(puVar58 + 1) = local_4a4[0];
                                    memcpy(puVar58 + ((long)sVar93 >> 3) * -2,pppppppuVar52,sVar93);
                                    local_488 = (ulong *******)(lVar31 + uVar95 * 8);
                                    local_498 = (ulong *******)(puVar58 + ((long)sVar93 >> 3) * -2);
                                    goto joined_r0x006b608c;
                                  }
                                  goto LAB_006b7e04;
                                }
                                goto LAB_006b7de8;
                              }
                              *(uint *)local_490 = uVar26;
                              break;
                            default:
                              goto LAB_006b5f5c;
                            case 0x3c:
                            case 0x44:
                            case 0x49:
                            case 0x4a:
                            case 0x4b:
                            case 0x59:
                            case 0x5c:
                              uVar23 = FUN_005780d4(*(undefined4 *)((long)local_4a0 + 0xc),
                                                    *(undefined4 *)local_4a0);
                              if ((((int)uVar23 < 0) ||
                                  (lVar31 = FUN_005cb1d8(param_2,uVar23), lVar31 == 0)) ||
                                 ((*(int *)(lVar31 + 8) != 0x15 && (*(int *)(lVar31 + 8) != 0x57))))
                              goto LAB_006b6348;
                              if ((*(uint *)(lVar31 + 0xc) & 0xff000000) == 0) {
                                bVar16 = uVar26 < (*(uint *)(lVar31 + 0xc) >> 8 & 0xff);
LAB_006b5fdc:
                                pppppppuVar52 = local_498;
                                if ((int)uVar23 < (int)local_504) {
                                  if (local_490 < local_488) {
                                    *(uint *)local_490 = uVar23;
                                    pppppppuVar62 = local_490 + 1;
                                    *(bool *)((long)local_490 + 4) = bVar16;
                                  }
                                  else {
                                    sVar93 = (long)local_490 - (long)local_498;
                                    uVar30 = ((long)sVar93 >> 3) + 1;
                                    if (uVar30 >> 0x3d != 0) goto LAB_006b7e50;
                                    uVar95 = (long)local_488 - (long)local_498 >> 2;
                                    if (uVar95 <= uVar30) {
                                      uVar95 = uVar30;
                                    }
                                    if (0x7ffffffffffffff7 <
                                        (ulong)((long)local_488 - (long)local_498)) {
                                      uVar95 = 0x1fffffffffffffff;
                                    }
                                    if (uVar95 >> 0x3d != 0) goto LAB_006b7e6c;
                                    lVar31 = FUN_00860984(uVar95 << 3);
                                    puVar58 = (uint *)(lVar31 + sVar93);
                                    pppppppuVar2 = (ulong *******)(lVar31 + uVar95 * 8);
                                    pppppppuVar90 =
                                         (ulong *******)(puVar58 + ((long)sVar93 >> 3) * -2);
                                    *puVar58 = uVar23;
                                    *(bool *)(puVar58 + 1) = bVar16;
                                    pppppppuVar62 = (ulong *******)(puVar58 + 2);
                                    memcpy(pppppppuVar90,pppppppuVar52,sVar93);
                                    local_498 = pppppppuVar90;
                                    local_488 = pppppppuVar2;
                                    if (pppppppuVar52 != (ulong *******)0x0) {
                                      local_490 = pppppppuVar62;
                                      free(pppppppuVar52);
                                    }
                                  }
                                  local_490 = pppppppuVar62;
                                }
                              }
                              else {
                                uVar30 = FUN_005fbab8(param_2,lVar31,uVar24);
                                if ((uVar30 & 1) == 0) {
                                  bVar16 = true;
                                  goto LAB_006b5fdc;
                                }
                              }
                              pppppppuVar52 = local_498;
                              uVar26 = *(uint *)((long)local_4a0 + 4);
                              if (uVar26 < local_504) {
                                if (local_490 < local_488) goto LAB_006b625c;
                                sVar93 = (long)local_490 - (long)local_498;
                                lVar31 = (long)sVar93 >> 3;
                                uVar30 = lVar31 + 1;
                                if (uVar30 >> 0x3d == 0) {
                                  uVar95 = (long)local_488 - (long)local_498 >> 2;
                                  if (uVar95 <= uVar30) {
                                    uVar95 = uVar30;
                                  }
                                  if (0x7ffffffffffffff7 <
                                      (ulong)((long)local_488 - (long)local_498)) {
                                    uVar95 = 0x1fffffffffffffff;
                                  }
                                  if (uVar95 >> 0x3d == 0) {
                                    lVar34 = FUN_00860984(uVar95 << 3);
                                    goto LAB_006b62bc;
                                  }
                                  goto LAB_006b7e38;
                                }
                                goto LAB_006b7e1c;
                              }
                              goto LAB_006b5b20;
                            }
                          }
                          *(byte *)((long)local_490 + 4) = local_4a4[0];
                          local_490 = local_490 + 1;
                        }
                      } while( true );
                    }
LAB_006b5a68:
                    for (ppppuVar98 = param_2[0x33]; ppppuVar98 != param_2[0x34];
                        ppppuVar98 = ppppuVar98 + 9) {
                      if (((((ulong)ppppuVar98[8] & 1) == 0) &&
                          ((*(byte *)((long)ppppuVar98 + 0x41) & 1) == 0)) &&
                         (*(uint *)ppppuVar88 < *(uint *)(ppppuVar98 + 3))) {
                        bVar18 = (bool)(*(uint *)local_598 < *(uint *)(ppppuVar98 + 3) & bVar18);
                      }
                    }
                    if (!bVar18) goto LAB_006b6414;
                    local_53c = *(uint *)((long)local_598 + 4);
                    /* try { // try from 006b63bc to 006b63c7 has its CatchHandler @ 006b7fa0 */
                    FUN_005243c4(&local_220,local_598,local_598);
                    local_420 = (byte *******)CONCAT44(local_420._4_4_,uVar29);
                    /* try { // try from 006b63d0 to 006b63df has its CatchHandler @ 006b7f00 */
                    FUN_006a76a4(&local_250,&local_420,&local_420);
                    local_670 = local_670 + 1;
                    if (1 < local_670) {
                      local_490 = (ulong *******)0x0;
                      local_488 = (ulong *******)0x0;
                    /* try { // try from 006b6400 to 006b640b has its CatchHandler @ 006b7ee0 */
                      local_498 = (ulong *******)&local_490;
                      FUN_006b9eb0(&local_498,&local_53c);
                      ppppuVar61 = param_2[0x13];
                      for (ppppuVar98 = param_2[0x12]; ppppuVar98 != ppppuVar61;
                          ppppuVar98 = ppppuVar98 + 3) {
                    /* try { // try from 006b6568 to 006b656b has its CatchHandler @ 006b7f70 */
                    /* try { // try from 006b6578 to 006b657b has its CatchHandler @ 006b7f10 */
                        if ((((local_4c4 <= *(uint *)ppppuVar98) &&
                             (*(uint *)ppppuVar98 < local_53c)) &&
                            ((uVar30 = FUN_007e21dc(*(uint *)(ppppuVar98 + 1)), (uVar30 & 1) != 0 &&
                             (iVar25 = FUN_005780d4(*(uint *)((long)ppppuVar98 + 0xc),
                                                    *(uint *)ppppuVar98), -1 < iVar25)))) &&
                           ((iVar25 < (int)local_4c4 || ((int)local_53c <= iVar25)))) {
                          local_420 = (byte *******)CONCAT44(local_420._4_4_,iVar25);
                    /* try { // try from 006b6530 to 006b653b has its CatchHandler @ 006b7efc */
                          FUN_006b9f90(&local_498,&local_420);
                        }
                      }
                      if (local_488 == (ulong *******)0x2) {
                        pppppppuVar52 = (ulong *******)&local_490;
                        pppppppuVar62 = local_490;
                        if (local_490 == (ulong *******)0x0) {
                          do {
                            pppppppuVar62 = (ulong *******)pppppppuVar52[2];
                            bVar18 = pppppppuVar52 == (ulong *******)*pppppppuVar62;
                            pppppppuVar52 = pppppppuVar62;
                          } while (bVar18);
                          pppppppuVar52 = (ulong *******)&local_490;
                          if (*(uint *)((long)local_498 + 0x1c) <
                              *(uint *)((long)pppppppuVar62 + 0x1c)) {
                            do {
                              pppppppuVar62 = (ulong *******)pppppppuVar52[2];
                              bVar18 = pppppppuVar52 == (ulong *******)*pppppppuVar62;
                              pppppppuVar52 = pppppppuVar62;
                            } while (bVar18);
                            goto LAB_006b662c;
                          }
                        }
                        else {
                          do {
                            pppppppuVar52 = pppppppuVar62;
                            pppppppuVar62 = (ulong *******)pppppppuVar52[1];
                          } while (pppppppuVar62 != (ulong *******)0x0);
                          if (*(uint *)((long)local_498 + 0x1c) <
                              *(uint *)((long)pppppppuVar52 + 0x1c)) {
                            pppppppuVar52 = local_490;
                            do {
                              pppppppuVar62 = pppppppuVar52;
                              pppppppuVar52 = (ulong *******)pppppppuVar62[1];
                            } while ((ulong *******)pppppppuVar62[1] != (ulong *******)0x0);
LAB_006b662c:
                            if (*(uint *)((long)pppppppuVar62 + 0x1c) <= local_4c8) {
                              local_420 = (byte *******)CONCAT44(local_420._4_4_,local_53c);
                    /* try { // try from 006b6644 to 006b6653 has its CatchHandler @ 006b7ebc */
                              FUN_006ba1a8(&pppppppbStack_418,&local_220);
                    /* try { // try from 006b6654 to 006b6663 has its CatchHandler @ 006b7ea8 */
                              FUN_006ba1a8(&local_3f0,&local_280);
                    /* try { // try from 006b6664 to 006b6673 has its CatchHandler @ 006b7e94 */
                              FUN_006ba1a8(&local_3c8,&local_1f0);
                    /* try { // try from 006b6674 to 006b667f has its CatchHandler @ 006b7e84 */
                              FUN_006ba070(&local_570,&local_420);
                              FUN_006ba2d8(&local_420);
                            }
                          }
                        }
                      }
                      FUN_006bea3c(&local_498,local_490);
                    }
                    local_550 = local_558;
                    FUN_006ba398(&local_2e0);
                    iVar25 = 0x1d;
                    local_690 = (ulong)*(uint *)((long)local_598 + 4);
                    bVar18 = true;
                  }
                  FUN_006395cc(local_600);
                  ppppppbVar15 = local_b0;
                  puVar82 = local_a0;
                }
                else {
LAB_006b525c:
                  bVar18 = false;
                  iVar25 = 0x1e;
                  ppppppbVar15 = local_b0;
                  puVar82 = local_a0;
                }
joined_r0x006b642c:
                while (puVar82 != (void *)0x0) {
                  pvVar87 = (void *)*puVar82;
                  local_b0 = ppppppbVar15;
                  free(puVar82);
                  ppppppbVar15 = local_b0;
                  puVar82 = pvVar87;
                }
                local_b0 = (byte ******)0x0;
                pvVar87 = local_480;
                puVar82 = local_470;
                if (ppppppbVar15 != (byte ******)0x0) {
                  free(ppppppbVar15);
                  pvVar87 = local_480;
                  puVar82 = local_470;
                }
                while (puVar82 != (void *)0x0) {
                  pvVar84 = (void *)*puVar82;
                  local_480 = pvVar87;
                  free(puVar82);
                  pvVar87 = local_480;
                  puVar82 = pvVar84;
                }
                local_480 = (void *)0x0;
                pvVar84 = local_450;
                plVar67 = local_440;
                if (pvVar87 != (void *)0x0) {
                  free(pvVar87);
                  pvVar84 = local_450;
                  plVar67 = local_440;
                }
                while (plVar67 != (long *)0x0) {
                  plVar85 = (long *)*plVar67;
                  local_450 = pvVar84;
                  free(plVar67);
                  pvVar84 = local_450;
                  plVar67 = plVar85;
                }
                local_450 = (void *)0x0;
                if (pvVar84 != (void *)0x0) {
                  free(pvVar84);
                }
              }
            }
            else {
              local_5b0 = 0;
              pvStack_5d8 = pvStack_5b8;
              local_5e0 = local_5c0;
              pvStack_5b8 = (void *)0x0;
              local_5c0 = (void *)0x0;
              local_5d0 = uVar37;
              local_5c8 = local_5a8;
                    /* try { // try from 006b3dd0 to 006b3ddf has its CatchHandler @ 006b8000 */
              FUN_006a8c30(&local_420,param_2,*(uint *)local_598,local_4c8,&local_5e0);
              pvVar84 = local_5e0;
              pvVar87 = pvStack_5d8;
              if (local_5e0 != (void *)0x0) {
                for (; pvVar84 != pvVar87; pvVar87 = (void *)((long)pvVar87 + -0xe8)) {
                  FUN_00526810((void *)((long)pvVar87 + -0xe8));
                }
                pvStack_5d8 = pvVar84;
                free(local_5e0);
              }
              pvVar87 = local_310;
              if (local_2f0 != '\x01') goto LAB_006b3ec4;
              local_1c0 = (byte *******)CONCAT44(local_1c0._4_4_,(undefined4)local_310);
              local_450 = (void *)CONCAT44(local_450._4_4_,local_314);
              local_480 = (void *)CONCAT71(local_480._1_7_,local_310._4_1_);
                    /* try { // try from 006b3e4c to 006b3eaf has its CatchHandler @ 006b80c8 */
              FUN_006be344(&local_2b0,local_598,local_598,&local_420);
              FUN_005243c4(&local_220,local_598,local_598);
              if ((int)local_450 != 0) {
                FUN_005243c4(&local_220,&local_450,&local_450);
              }
              FUN_005243c4(&local_250,&local_1c0,&local_1c0);
              FUN_0067a298(&local_558,&local_598);
              FUN_005f8274(&local_2e0,&local_480,&local_480);
              uVar30 = (ulong)local_1c0 & 0xffffffff;
              if (((ulong)pvVar87 & 0x10000000000) == 0) {
                uVar29 = *(uint *)((long)local_598 + 4);
                while( true ) {
                  plVar67 = local_558;
                  uVar95 = (ulong)uVar29;
                  if (uVar30 <= uVar95) break;
                  if ((((ulong)((long)param_2[0x16] - (long)param_2[0x15] >> 2) <= uVar95) ||
                      (uVar29 = *(uint *)((long)param_2[0x15] + uVar95 * 4), uVar29 == 0xffffffff))
                     || (param_2[0x12] == (undefined8 ****)0x0)) goto LAB_006b528c;
                  ppppuVar98 = param_2[0x12] + (ulong)uVar29 * 3;
                  if (local_550 < local_548) {
                    plVar85 = local_550 + 1;
                    *local_550 = (long)ppppuVar98;
                  }
                  else {
                    sVar93 = (long)local_550 - (long)local_558;
                    uVar95 = ((long)sVar93 >> 3) + 1;
                    if (uVar95 >> 0x3d != 0) goto LAB_006b7dcc;
                    uVar71 = (long)local_548 - (long)local_558 >> 2;
                    if (uVar71 <= uVar95) {
                      uVar71 = uVar95;
                    }
                    if (0x7ffffffffffffff7 < (ulong)((long)local_548 - (long)local_558)) {
                      uVar71 = 0x1fffffffffffffff;
                    }
                    if (uVar71 >> 0x3d != 0) goto LAB_006b7db4;
                    /* try { // try from 006b453c to 006b453f has its CatchHandler @ 006b7fc8 */
                    lVar31 = FUN_00860984(uVar71 << 3);
                    plVar83 = (long *)(lVar31 + sVar93);
                    plVar101 = (long *)(lVar31 + uVar71 * 8);
                    plVar96 = plVar83 + -((long)sVar93 >> 3);
                    plVar85 = plVar83 + 1;
                    *plVar83 = (long)ppppuVar98;
                    memcpy(plVar96,plVar67,sVar93);
                    local_558 = plVar96;
                    local_548 = plVar101;
                    if (plVar67 != (long *)0x0) {
                      local_550 = plVar85;
                      free(plVar67);
                      uVar30 = (ulong)local_1c0 & 0xffffffff;
                    }
                  }
                  uVar29 = *(uint *)((long)ppppuVar98 + 4);
                  local_550 = plVar85;
                }
                bVar18 = (bool)(bVar18 & uVar95 == uVar30);
                if (bVar18) {
                  iVar25 = 0x1d;
                }
                else {
LAB_006b528c:
                  bVar18 = false;
                  iVar25 = 0x1e;
                  uVar30 = local_690;
                }
              }
              else {
                iVar25 = 0x1d;
              }
              local_690 = uVar30;
              if (local_2f0 == '\x01') {
                if (pvStack_308 != (void *)0x0) {
                  local_300 = pvStack_308;
                  free(pvStack_308);
                }
                pvVar87 = (void *)CONCAT44(uStack_334,local_338);
                if (pvVar87 != (void *)0x0) {
                  pvVar84 = pvVar87;
                  pvVar94 = local_330[0];
                  if (pvVar87 != local_330[0]) {
                    do {
                      pvVar94 = (void *)((long)pvVar94 + -0xe8);
                      FUN_00526810(pvVar94);
                    } while (pvVar94 != pvVar87);
                    pvVar84 = (void *)CONCAT44(uStack_334,local_338);
                  }
                  local_330[0] = pvVar87;
                  free(pvVar84);
                }
                FUN_00526810(&local_420);
              }
            }
            pvVar84 = local_5c0;
            pvVar87 = pvStack_5b8;
            if (local_5c0 != (void *)0x0) {
              for (; pvVar84 != pvVar87; pvVar87 = (void *)((long)pvVar87 + -0xe8)) {
                FUN_00526810((void *)((long)pvVar87 + -0xe8));
              }
              pvStack_5b8 = pvVar84;
              free(local_5c0);
            }
            goto LAB_006b6504;
          }
          uVar29 = *(uint *)(local_598 + 1);
          if (0x57 < uVar29) break;
          uVar26 = *(uint *)((long)local_598 + 0xc);
          switch(uVar29) {
          case 0:
          case 2:
          case 4:
          case 5:
          case 6:
          case 7:
          case 9:
          case 0xc:
          case 0xd:
          case 0xf:
          case 0x11:
          case 0x14:
          case 0x21:
          case 0x22:
          case 0x23:
          case 0x24:
          case 0x25:
          case 0x26:
          case 0x27:
          case 0x28:
          case 0x29:
          case 0x2a:
          case 0x2b:
          case 0x2c:
          case 0x2f:
          case 0x30:
          case 0x31:
          case 0x32:
          case 0x33:
          case 0x34:
          case 0x42:
          case 0x47:
          case 0x48:
          case 0x51:
          case 0x52:
          case 0x53:
          case 0x55:
            goto code_r0x006b3b64;
          default:
            goto LAB_006b7380;
          case 3:
            if ((uVar26 & 0xff000000) == 0) goto LAB_006b53c8;
            goto LAB_006b7380;
          case 0x15:
          case 0x57:
            if (((uVar26 & 0xff0000) == 0) || ((uVar26 & 0xff000000) != 0x2000000))
            goto LAB_006b7380;
code_r0x006b3b64:
            if ((((uVar29 - 0x21 < 0x32) &&
                 ((1L << ((ulong)(uVar29 - 0x21) & 0x3f) & 0x300c0000f0fffU) != 0)) &&
                (uVar30 = FUN_005fb648(param_2,local_598,uVar26 >> 8), (uVar30 & 1) != 0)) &&
               (uVar30 = FUN_005fbab8(param_2,local_598,*(uint *)((long)local_598 + 0xc) >> 8),
               (uVar30 & 1) != 0)) {
              local_420 = (byte *******)
                          CONCAT71(local_420._1_7_,(char)(*(uint *)((long)local_598 + 0xc) >> 8));
              lVar31 = FUN_005d707c(&local_2e0,&local_420);
              if (lVar31 == 0) goto LAB_006b7380;
            }
LAB_006b53c8:
            if (*(char *)param_2[2] != '\0') {
              uVar29 = 0;
              do {
                local_420 = (byte *******)CONCAT71(local_420._1_7_,(char)uVar29);
                uVar30 = FUN_005fbab8(param_2,local_598,uVar29);
                if ((uVar30 & 1) != 0) {
                  FUN_005f8274(&local_2e0,&local_420,&local_420);
                }
                uVar29 = uVar29 + 1;
              } while (uVar29 < *(byte *)param_2[2]);
            }
            plVar67 = local_558;
            if (local_550 < local_548) {
              plVar83 = local_550 + 1;
              *local_550 = (long)local_598;
              ppppuVar98 = local_598;
            }
            else {
              sVar93 = (long)local_550 - (long)local_558;
              uVar30 = ((long)sVar93 >> 3) + 1;
              if (uVar30 >> 0x3d != 0) goto LAB_006b7d98;
              uVar95 = (long)local_548 - (long)local_558 >> 2;
              if (uVar95 <= uVar30) {
                uVar95 = uVar30;
              }
              if (0x7ffffffffffffff7 < (ulong)((long)local_548 - (long)local_558)) {
                uVar95 = 0x1fffffffffffffff;
              }
              if (uVar95 >> 0x3d != 0) goto LAB_006b7d80;
              lVar31 = FUN_00860984(uVar95 << 3);
              ppppuVar98 = local_598;
              puVar82 = (undefined8 *)(lVar31 + sVar93);
              plVar85 = (long *)(lVar31 + uVar95 * 8);
              plVar101 = puVar82 + -((long)sVar93 >> 3);
              plVar83 = puVar82 + 1;
              *puVar82 = local_598;
              memcpy(plVar101,plVar67,sVar93);
              local_558 = plVar101;
              local_548 = plVar85;
              if (plVar67 != (long *)0x0) {
                local_550 = plVar83;
                free(plVar67);
                ppppuVar98 = local_598;
              }
            }
            local_690 = (ulong)*(uint *)((long)ppppuVar98 + 4);
            local_550 = plVar83;
          }
        }
        iVar20 = iVar20 + 1;
      } while (local_690 < local_4c8);
    }
LAB_006b7380:
    pvVar87 = local_570;
    if ((long)local_568 - (long)local_570 != 0) {
      lVar31 = (long)local_568 - (long)local_570 >> 7;
LAB_006b73b8:
      lVar31 = lVar31 + -1;
      puVar58 = (uint *)((long)pvVar87 + lVar31 * 0x80);
      if (*puVar58 < local_644) goto LAB_006b73b4;
                    /* try { // try from 006b73e8 to 006b73eb has its CatchHandler @ 006b8174 */
      uVar30 = FUN_00521fd4(*param_2,((long)param_2[0x13] - (long)param_2[0x12] >> 3) *
                                     -0x5555555555555555,*(undefined4 *)(param_2 + 4));
      if ((uVar30 & 1) != 0) {
        ppppuVar98 = param_2[0x12];
        ppppuVar61 = param_2[0x13];
        do {
          if (ppppuVar98 == ppppuVar61) {
            if (local_644 <= *puVar58) {
              local_644 = *puVar58;
            }
            if (&local_1f0 != (void **)(puVar58 + 0x16)) {
              local_1d0 = puVar58[0x1e];
                    /* try { // try from 006b7650 to 006b765b has its CatchHandler @ 006b80dc */
              FUN_006bec58(&local_1f0,*(undefined8 *)(puVar58 + 0x1a),0);
            }
            goto LAB_006b76a4;
          }
          uVar95 = *(ulong *)(puVar58 + 4);
          uVar29 = *(uint *)ppppuVar98;
          uVar30 = (ulong)uVar29;
          if (uVar95 != 0) {
            uVar71 = uVar95 - 1;
            uVar26 = (uint)uVar95;
            if ((uVar95 & uVar71) == 0) {
              uVar59 = (ulong)(uVar26 - 1 & uVar29);
              plVar67 = *(long **)(*(long *)(puVar58 + 2) + uVar59 * 8);
            }
            else {
              uVar59 = uVar30;
              if (uVar95 <= uVar30) {
                uVar24 = 0;
                if (uVar26 != 0) {
                  uVar24 = uVar29 / uVar26;
                }
                uVar59 = (ulong)(uVar29 - uVar24 * uVar26);
              }
              plVar67 = *(long **)(*(long *)(puVar58 + 2) + uVar59 * 8);
            }
            if ((plVar67 != (long *)0x0) && (plVar67 = (long *)*plVar67, plVar67 != (long *)0x0)) {
              if ((uVar95 & uVar71) == 0) {
                do {
                  if (plVar67[1] == uVar30) {
                    if (*(uint *)(plVar67 + 2) == uVar29) goto LAB_006b73f8;
                  }
                  else if ((plVar67[1] & uVar71) != uVar59) break;
                  plVar67 = (long *)*plVar67;
                } while (plVar67 != (long *)0x0);
              }
              else {
                do {
                  uVar71 = plVar67[1];
                  if (uVar71 == uVar30) {
                    if (*(uint *)(plVar67 + 2) == uVar29) goto LAB_006b73f8;
                  }
                  else {
                    if (uVar95 <= uVar71) {
                      uVar35 = 0;
                      if (uVar95 != 0) {
                        uVar35 = uVar71 / uVar95;
                      }
                      uVar71 = uVar71 - uVar35 * uVar95;
                    }
                    if (uVar71 != uVar59) break;
                  }
                  plVar67 = (long *)*plVar67;
                } while (plVar67 != (long *)0x0);
              }
            }
          }
          uVar95 = *(ulong *)(puVar58 + 0xe);
          if (uVar95 != 0) {
            uVar71 = uVar95 - 1;
            uVar26 = (uint)uVar95;
            if ((uVar95 & uVar71) == 0) {
              uVar59 = (ulong)(uVar26 - 1 & uVar29);
              plVar67 = *(long **)(*(long *)(puVar58 + 0xc) + uVar59 * 8);
            }
            else {
              uVar59 = uVar30;
              if (uVar95 <= uVar30) {
                uVar24 = 0;
                if (uVar26 != 0) {
                  uVar24 = uVar29 / uVar26;
                }
                uVar59 = (ulong)(uVar29 - uVar24 * uVar26);
              }
              plVar67 = *(long **)(*(long *)(puVar58 + 0xc) + uVar59 * 8);
            }
            if ((plVar67 != (long *)0x0) && (plVar67 = (long *)*plVar67, plVar67 != (long *)0x0)) {
              if ((uVar95 & uVar71) == 0) {
                do {
                  if (plVar67[1] == uVar30) {
                    if (*(uint *)(plVar67 + 2) == uVar29) goto LAB_006b73f8;
                  }
                  else if ((plVar67[1] & uVar71) != uVar59) break;
                  plVar67 = (long *)*plVar67;
                } while (plVar67 != (long *)0x0);
              }
              else {
                do {
                  uVar71 = plVar67[1];
                  if (uVar71 == uVar30) {
                    if (*(uint *)(plVar67 + 2) == uVar29) goto LAB_006b73f8;
                  }
                  else {
                    if (uVar95 <= uVar71) {
                      uVar35 = 0;
                      if (uVar95 != 0) {
                        uVar35 = uVar71 / uVar95;
                      }
                      uVar71 = uVar71 - uVar35 * uVar95;
                    }
                    if (uVar71 != uVar59) break;
                  }
                  plVar67 = (long *)*plVar67;
                } while (plVar67 != (long *)0x0);
              }
            }
          }
                    /* try { // try from 006b759c to 006b75ab has its CatchHandler @ 006b82d0 */
          uVar30 = FUN_007e21dc(*(uint *)(ppppuVar98 + 1));
          if (((uVar30 & 1) == 0) &&
             (uVar30 = FUN_007e21fc(*(uint *)(ppppuVar98 + 1)), (uVar30 & 1) == 0)) {
            uVar29 = *(uint *)(ppppuVar98 + 1);
            if (uVar29 < 0x3e) {
              if ((1L << ((ulong)uVar29 & 0x3f) & 0x3f00000001800000U) != 0) goto LAB_006b75f4;
              if ((ulong)uVar29 != 3) goto LAB_006b75dc;
              if (*(char *)((long)ppppuVar98 + 0xf) != '\0') goto LAB_006b75f4;
            }
            else {
LAB_006b75dc:
              if ((uVar29 - 0x43 < 0x1a) && ((1 << (ulong)(uVar29 - 0x43 & 0x1f) & 0x24003c3U) != 0)
                 ) goto LAB_006b75f4;
            }
          }
          else {
LAB_006b75f4:
                    /* try { // try from 006b75fc to 006b75ff has its CatchHandler @ 006b8264 */
            iVar20 = FUN_005780d4(*(uint *)((long)ppppuVar98 + 0xc),*(uint *)ppppuVar98);
            if (((int)*(uint *)ppppuVar88 < iVar20) && (iVar20 < (int)*puVar58)) goto LAB_006b73b4;
          }
LAB_006b73f8:
          ppppuVar98 = ppppuVar98 + 3;
        } while( true );
      }
LAB_006b7be4:
      bVar18 = false;
      *param_1 = 0;
      param_1[0x128] = 0;
      goto LAB_006b76a8;
    }
LAB_006b7660:
    puVar82 = local_1e0;
    if (local_1d8 != 0) {
      while (puVar82 != (undefined8 *)0x0) {
        puVar86 = (undefined8 *)*puVar82;
        free(puVar82);
        puVar82 = puVar86;
      }
      local_1e0 = (undefined8 *)0x0;
      if (ppppuStack_1e8 != (undefined8 ****)0x0) {
        memset(local_1f0,0,(long)ppppuStack_1e8 << 3);
      }
      local_1d8 = 0;
    }
LAB_006b76a4:
    bVar18 = true;
LAB_006b76a8:
    pvVar84 = local_570;
    ppppppuVar36 = local_2e0;
    puVar82 = local_2d0;
    pvVar87 = local_568;
    if (local_570 != (void *)0x0) {
      for (; pvVar84 != pvVar87; pvVar87 = (void *)((long)pvVar87 + -0x80)) {
        FUN_006ba2d8((void *)((long)pvVar87 + -0x80));
      }
      local_568 = pvVar84;
      free(local_570);
      ppppppuVar36 = local_2e0;
      puVar82 = local_2d0;
    }
    while (puVar82 != (void *)0x0) {
      pvVar87 = (void *)*puVar82;
      local_2e0 = ppppppuVar36;
      free(puVar82);
      ppppppuVar36 = local_2e0;
      puVar82 = pvVar87;
    }
    local_2e0 = (undefined8 ******)0x0;
    if (ppppppuVar36 != (undefined8 ******)0x0) {
      free(ppppppuVar36);
    }
    FUN_006be29c(&local_2b0,local_2a0);
    puVar86 = local_2b0;
    local_2b0 = (undefined8 *)0x0;
    ppppppbVar15 = local_280;
    puVar82 = local_270;
    if (puVar86 != (undefined8 *)0x0) {
      free(puVar86);
      ppppppbVar15 = local_280;
      puVar82 = local_270;
    }
    while (puVar82 != (void *)0x0) {
      pvVar87 = (void *)*puVar82;
      local_280 = ppppppbVar15;
      free(puVar82);
      ppppppbVar15 = local_280;
      puVar82 = pvVar87;
    }
    local_280 = (byte ******)0x0;
    pppppppuVar41 = local_250;
    puVar82 = local_240;
    if (ppppppbVar15 != (byte ******)0x0) {
      free(ppppppbVar15);
      pppppppuVar41 = local_250;
      puVar82 = local_240;
    }
    while (puVar82 != (undefined8 *)0x0) {
      puVar86 = (undefined8 *)*puVar82;
      local_250 = pppppppuVar41;
      free(puVar82);
      pppppppuVar41 = local_250;
      puVar82 = puVar86;
    }
    local_250 = (undefined8 *******)0x0;
    pvVar87 = local_220;
    puVar82 = local_210;
    if (pppppppuVar41 != (undefined8 *******)0x0) {
      free(pppppppuVar41);
      pvVar87 = local_220;
      puVar82 = local_210;
    }
    while (puVar82 != (undefined8 *)0x0) {
      puVar86 = (undefined8 *)*puVar82;
      local_220 = pvVar87;
      free(puVar82);
      pvVar87 = local_220;
      puVar82 = puVar86;
    }
    local_220 = (void *)0x0;
    if (pvVar87 != (void *)0x0) {
      free(pvVar87);
    }
    if (local_558 != (long *)0x0) {
      local_550 = local_558;
      free(local_558);
    }
    pvVar87 = local_1f0;
    puVar82 = local_1e0;
    if (bVar18) {
      local_240 = (undefined8 *)0x0;
      pppppppuStack_248 = (undefined8 *******)0x0;
      local_250 = &pppppppuStack_248;
                    /* try { // try from 006b780c to 006b7813 has its CatchHandler @ 006b814c */
      local_250 = (undefined8 *******)FUN_00860984(0x20);
      *local_250 = (undefined8 ******)0x0;
      local_250[1] = (undefined8 ******)0x0;
      local_250[2] = &pppppppuStack_248;
      *(uint *)((long)local_250 + 0x1c) = local_644;
      pppppppuStack_248 = local_250;
      FUN_006bea84(local_250,local_250);
      ppppuVar88 = param_2[0x12];
      ppppuVar98 = param_2[0x13];
      local_240 = (undefined8 *)((long)local_240 + 1);
      uVar29 = local_4c4;
      for (; local_4c4 = uVar29, ppppuVar88 != ppppuVar98; ppppuVar88 = ppppuVar88 + 3) {
                    /* try { // try from 006b7890 to 006b7893 has its CatchHandler @ 006b8218 */
                    /* try { // try from 006b78a0 to 006b78a3 has its CatchHandler @ 006b81c4 */
        if ((((uVar29 <= *(uint *)ppppuVar88) && (*(uint *)ppppuVar88 < local_644)) &&
            (uVar30 = FUN_007e21dc(*(uint *)(ppppuVar88 + 1)), (uVar30 & 1) != 0)) &&
           (uVar29 = FUN_005780d4(*(uint *)((long)ppppuVar88 + 0xc),*(uint *)ppppuVar88),
           -1 < (int)uVar29)) {
          pppppppuVar41 = &pppppppuStack_248;
          pppppppuVar56 = pppppppuStack_248;
          if (((int)uVar29 < (int)local_4c4) || ((int)local_644 <= (int)uVar29)) {
            while( true ) {
              pppppppuVar91 = pppppppuVar41;
              if (pppppppuVar56 == (undefined8 *******)0x0) break;
              while( true ) {
                pppppppuVar41 = pppppppuVar56;
                if (uVar29 < *(uint *)((long)pppppppuVar41 + 0x1c)) break;
                if (uVar29 <= *(uint *)((long)pppppppuVar41 + 0x1c)) goto LAB_006b7864;
                pppppppuVar56 = (undefined8 *******)pppppppuVar41[1];
                if ((undefined8 *******)pppppppuVar41[1] == (undefined8 *******)0x0) {
                  pppppppuVar91 = pppppppuVar41 + 1;
                  goto LAB_006b7908;
                }
              }
              pppppppuVar56 = (undefined8 *******)*pppppppuVar41;
            }
LAB_006b7908:
                    /* try { // try from 006b7908 to 006b7913 has its CatchHandler @ 006b8154 */
            ppppppuVar36 = (undefined8 ******)FUN_00860984(0x20);
            *(uint *)((long)ppppppuVar36 + 0x1c) = uVar29;
            *ppppppuVar36 = (undefined8 *****)0x0;
            ppppppuVar36[1] = (undefined8 *****)0x0;
            ppppppuVar36[2] = pppppppuVar41;
            *pppppppuVar91 = ppppppuVar36;
            if ((undefined8 *******)*local_250 != (undefined8 *******)0x0) {
              local_250 = (undefined8 *******)*local_250;
            }
            FUN_006bea84(pppppppuStack_248);
            local_240 = (undefined8 *)((long)local_240 + 1);
          }
        }
LAB_006b7864:
        uVar29 = local_4c4;
      }
      if (local_240 == (undefined8 *)0x2) {
        uVar26 = *(uint *)((long)local_250 + 0x1c);
        pppppppuVar41 = pppppppuStack_248;
        pppppppuVar56 = &pppppppuStack_248;
        if (pppppppuStack_248 == (undefined8 *******)0x0) {
          do {
            pppppppuVar91 = (undefined8 *******)pppppppuVar56[2];
            bVar18 = pppppppuVar56 == (undefined8 *******)*pppppppuVar91;
            pppppppuVar56 = pppppppuVar91;
          } while (bVar18);
        }
        else {
          do {
            pppppppuVar91 = pppppppuVar41;
            pppppppuVar41 = (undefined8 *******)pppppppuVar91[1];
          } while ((undefined8 *******)pppppppuVar91[1] != (undefined8 *******)0x0);
        }
        uVar24 = *(uint *)((long)pppppppuVar91 + 0x1c);
        if ((uVar24 <= uVar26) || (local_4c8 < uVar24)) goto LAB_006b7bd4;
        local_200 = 0x3f800000;
        uStack_218 = 0;
        local_220 = (void *)0x0;
        uStack_208 = 0;
        local_210 = (undefined8 *)0x0;
                    /* try { // try from 006b79a8 to 006b79b3 has its CatchHandler @ 006b8034 */
        FUN_00635a80(auStack_628,param_5);
                    /* try { // try from 006b79b4 to 006b79db has its CatchHandler @ 006b8024 */
        FUN_006accb8(&local_1c0,param_2,uVar29,local_644,uVar26,uVar24,auStack_628,&local_220,
                     &local_1f0);
        FUN_006395cc(auStack_628);
        if ((local_d8 & 1) == 0) {
          *param_1 = 0;
          param_1[0x128] = 0;
        }
        else {
          local_420 = (byte *******)CONCAT44(local_420._4_4_,local_1c0._0_4_);
          local_410 = apppppppbStack_1b8[1];
          pppppppbStack_418 = apppppppbStack_1b8[0];
          local_408 = local_1a8;
          uStack_3f8 = uStack_198;
          local_400 = local_1a0;
          local_3e4 = local_184;
          uStack_3d8 = uStack_178;
          local_3e0 = local_180;
          local_3d0 = local_170;
          uStack_3c0 = uStack_160;
          local_3c8 = local_168;
          local_3f0 = local_190;
          uStack_3a0 = uStack_140;
          local_3a8 = local_148;
          local_3b0 = local_150;
          uStack_390 = uStack_130;
          local_398 = local_138;
          local_3e8 = local_188;
          uStack_380 = uStack_120;
          local_388 = local_128;
          uStack_370 = uStack_110;
          local_378 = local_118;
          apppppppbStack_1b8[1] = (byte *******)0x0;
          local_368 = local_108;
          apppppppbStack_1b8[0] = (byte *******)0x0;
          local_1a8 = (byte *)0x0;
          local_1a0 = 0;
          uStack_198 = 0;
          local_190 = (byte ******)0x0;
          uStack_178 = 0;
          local_180 = 0;
          local_3b8 = local_158;
          local_170 = 0;
          local_168 = 0;
          uStack_160 = 0;
          local_158 = 0;
          uStack_140 = 0;
          local_148 = 0;
          uStack_130 = 0;
          local_138 = 0;
          uStack_120 = 0;
          local_128 = 0;
          uStack_110 = 0;
          local_118 = 0;
          uStack_348 = uStack_e8;
          local_350 = local_f0;
          local_340 = local_e0;
          uStack_e8 = 0;
          local_f0 = 0;
          local_e0 = 0;
                    /* try { // try from 006b7b00 to 006b7b0b has its CatchHandler @ 006b7fd0 */
          local_338 = uVar26;
          uStack_334 = uVar24;
          FUN_00635a80(local_330,param_5);
          local_300 = local_4d0;
          local_4d0 = (void *)0x0;
          pvStack_308 = pvStack_4d8;
          local_310 = local_4e0;
          pvStack_4d8 = (void *)0x0;
          local_4e0 = (void *)0x0;
          uVar29 = local_4c4;
          if (local_4c4 < local_644) {
            while( true ) {
              if ((((ulong)((long)param_2[0x16] - (long)param_2[0x15] >> 2) <= (ulong)uVar29) ||
                  (uVar29 = *(uint *)((long)param_2[0x15] + (ulong)uVar29 * 4), uVar29 == 0xffffffff
                  )) || (param_2[0x12] == (undefined8 ****)0x0)) break;
              ppppuVar88 = param_2[0x12] + (ulong)uVar29 * 3;
                    /* try { // try from 006b7b6c to 006b7b93 has its CatchHandler @ 006b80f0 */
              uVar30 = FUN_007e21dc(*(undefined4 *)(ppppuVar88 + 1));
              if ((((uVar30 & 1) != 0) ||
                  (uVar30 = FUN_007e21fc(*(undefined4 *)(ppppuVar88 + 1)), (uVar30 & 1) != 0)) ||
                 ((uVar30 = FUN_00635ad8(param_2,ppppuVar88,local_330,0), (uVar30 & 1) == 0 ||
                  (uVar29 = *(uint *)((long)ppppuVar88 + 4),
                  local_644 <= *(uint *)((long)ppppuVar88 + 4))))) break;
            }
          }
                    /* try { // try from 006b7ba8 to 006b7bb3 has its CatchHandler @ 006b7fcc */
          FUN_006ba4ac(param_1,&local_420);
          FUN_006ba5e8(&local_420);
          if (local_d8 == 1) {
            FUN_00526810(&local_1c0);
          }
        }
        FUN_00521f7c(&local_220);
      }
      else {
LAB_006b7bd4:
        *param_1 = 0;
        param_1[0x128] = 0;
      }
      FUN_006bea3c(&local_250,pppppppuStack_248);
      pvVar87 = local_1f0;
      puVar82 = local_1e0;
    }
    while (puVar82 != (undefined8 *)0x0) {
      puVar86 = (undefined8 *)*puVar82;
      local_1f0 = pvVar87;
      free(puVar82);
      pvVar87 = local_1f0;
      puVar82 = puVar86;
    }
    local_1f0 = (void *)0x0;
    if (pvVar87 != (void *)0x0) {
      free(pvVar87);
    }
  }
LAB_006b7c4c:
  if (local_4e0 != (void *)0x0) {
    pvStack_4d8 = local_4e0;
    free(local_4e0);
  }
  if (*(long *)(lVar13 + 0x28) == local_88) {
    return;
  }
LAB_006b7c78:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

