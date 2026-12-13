// function: FUN_006a8c30
// address: 0x6a8c30
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

void FUN_006a8c30(undefined1 *param_1,undefined8 *param_2,ulong param_3,int param_4,long *param_5)

{
  undefined8 **ppuVar1;
  undefined *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  undefined1 auVar10 [16];
  bool bVar11;
  byte bVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  uint uVar20;
  ulong extraout_x1;
  ulong extraout_x1_00;
  ulong extraout_x1_01;
  ulong extraout_x1_02;
  ulong extraout_x1_03;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  undefined1 uVar24;
  undefined1 uVar25;
  undefined8 *puVar26;
  long lVar27;
  byte *pbVar28;
  uint uVar29;
  uint uVar30;
  ulong uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  long *plVar35;
  uint uVar36;
  ulong uVar37;
  uint uVar38;
  uint uVar39;
  ulong uVar40;
  uint uVar41;
  uint *puVar42;
  undefined8 *puVar43;
  ulong *puVar44;
  undefined8 uVar45;
  undefined8 *puVar46;
  int iVar47;
  uint uVar48;
  uint *puVar49;
  uint uVar50;
  size_t sVar51;
  uint uVar52;
  undefined8 **ppuVar53;
  undefined8 *__dest;
  undefined1 auVar54 [16];
  undefined8 *local_a80;
  undefined8 *local_a70;
  undefined8 *local_a20;
  uint local_908;
  uint local_8cc;
  uint local_8c4;
  uint local_87c;
  uint local_878;
  int *local_808;
  int *local_800;
  uint *local_7f8;
  uint local_7ec;
  uint local_7e8;
  uint local_7e4;
  ulong local_7d0;
  undefined8 uStack_7c8;
  void *local_7c0;
  undefined8 local_7b8;
  byte local_7a8 [16];
  void *local_798;
  byte local_790 [16];
  void *local_780;
  byte local_778 [16];
  void *local_768;
  byte local_760 [16];
  void *local_750;
  byte local_748 [16];
  void *local_738;
  byte local_730 [16];
  void *local_720;
  undefined1 auStack_718 [232];
  void *local_630;
  void *pvStack_628;
  undefined8 local_620;
  undefined8 *local_610;
  long *local_608;
  long **local_600;
  byte local_5f4 [4];
  byte *local_5f0;
  byte *local_5e8;
  undefined8 local_5e0;
  long local_5d8 [4];
  byte local_5b8;
  undefined7 uStack_5b7;
  undefined8 *local_598;
  undefined8 *local_590;
  undefined8 local_588;
  undefined8 *local_580;
  undefined8 *local_578;
  undefined8 *local_570;
  long *local_568;
  undefined8 *local_560;
  uint **local_558;
  uint *local_550;
  undefined1 auStack_544 [4];
  undefined4 local_540 [2];
  ulong *local_538;
  ulong *puStack_530;
  ulong *local_528;
  undefined8 uStack_520;
  undefined8 local_518;
  undefined8 uStack_510;
  undefined4 local_508;
  ushort local_504;
  undefined8 local_500;
  undefined8 uStack_4f8;
  undefined8 local_4f0;
  undefined8 local_4e8;
  undefined8 local_4e0;
  undefined8 uStack_4d8;
  short local_4d0;
  undefined8 local_4c8;
  undefined8 uStack_4c0;
  undefined8 local_4b8;
  undefined8 uStack_4b0;
  undefined8 local_4a8;
  undefined8 uStack_4a0;
  undefined8 local_498;
  undefined8 uStack_490;
  undefined8 local_488;
  undefined4 uStack_480;
  undefined2 uStack_47c;
  undefined4 uStack_478;
  undefined1 uStack_474;
  byte bStack_473;
  undefined8 local_470;
  undefined8 uStack_468;
  undefined8 local_460;
  uint local_458 [2];
  ulong *local_450;
  ulong *puStack_448;
  ulong *local_440;
  undefined8 local_438;
  undefined8 uStack_430;
  undefined8 local_428;
  undefined4 local_420;
  undefined2 local_41c;
  undefined8 local_418;
  undefined8 uStack_410;
  undefined8 local_408;
  undefined8 local_400;
  undefined8 uStack_3f8;
  undefined8 local_3f0;
  undefined2 local_3e8;
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 local_3d0;
  undefined8 uStack_3c8;
  undefined8 local_3c0;
  undefined8 uStack_3b8;
  undefined8 local_3b0;
  undefined8 uStack_3a8;
  undefined8 local_3a0;
  undefined6 uStack_398;
  undefined5 uStack_390;
  char cStack_38b;
  undefined8 local_388;
  undefined8 uStack_380;
  undefined8 local_378;
  ulong local_370;
  undefined8 uStack_368;
  long *local_360;
  undefined8 uStack_358;
  undefined4 local_350;
  undefined1 auStack_340 [16];
  long *local_330;
  byte local_318;
  undefined8 *local_310;
  undefined8 *puStack_308;
  undefined8 *local_300;
  undefined8 uStack_2f8;
  undefined4 local_2f0;
  ulong local_2e0;
  undefined8 uStack_2d8;
  void *local_2d0;
  undefined8 local_2c8;
  undefined4 local_2c0;
  uint local_2b0;
  byte local_2ac;
  byte local_2ab;
  uint local_2a0;
  byte local_29c;
  byte local_29b;
  undefined1 auStack_290 [16];
  long *local_280;
  char local_268;
  undefined8 local_1a8;
  ulong *puStack_1a0;
  ulong *local_198;
  ulong *local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined4 local_170;
  ushort local_16c;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  short local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined6 uStack_e8;
  undefined6 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  ulong local_c0;
  undefined8 uStack_b8;
  void *local_b0;
  undefined8 local_a8;
  uint local_a0;
  uint local_9c;
  uint local_98;
  byte local_94;
  undefined1 local_93;
  void *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  long local_78;
  
  lVar9 = tpidr_el0;
  local_78 = *(long *)(lVar9 + 0x28);
  uVar14 = (uint)auStack_544 ^ 0x72553381;
  local_908 = 0x2837212d;
  local_878 = 0x2837212d;
  local_8cc = 0x2837212d;
  local_8c4 = 0x2837212d;
  local_87c = 0x2837212d;
  local_7f8 = (uint *)CONCAT44(local_7f8._4_4_,0x2837212d);
  local_800 = (int *)CONCAT44(local_800._4_4_,0x2837212d);
  local_808 = (int *)CONCAT44(local_808._4_4_,0x2837212d);
  local_7e8 = 0x2837212d;
  local_7ec = 0x2837212d;
  local_7e4 = 0x2837212d;
  if (((((param_3 & 0xffffffff) < (ulong)((long)(param_2[0x16] - param_2[0x15]) >> 2)) &&
       (uVar13 = *(uint *)(param_2[0x15] + (param_3 & 0xffffffff) * 4), uVar13 != 0xffffffff)) &&
      (local_550 = (uint *)(param_2[0x12] + (ulong)uVar13 * 0x18), param_2[0x12] != 0)) &&
     (uVar17 = FUN_007e21dc(local_550[2]), (uVar17 & 1) != 0)) {
    local_558 = &local_550;
    local_568 = param_5;
    local_560 = param_2;
    if (((local_550[2] - 0x19 < 2) &&
        (uVar13 = FUN_005780d4(local_550[3],*local_550), (int)uVar13 < param_4)) &&
       ((int)local_550[1] < (int)uVar13)) {
      uVar16 = local_550[3];
      uVar17 = param_2[0x5e];
      uVar40 = (ulong)(uVar16 >> 8) & 0xff;
      local_5b8 = (byte)(uVar16 >> 8);
      if (uVar17 != 0) {
        uVar37 = uVar17 - 1;
        if ((uVar17 & uVar37) == 0) {
          uVar31 = (uint)uVar17 - 1 & uVar40;
        }
        else {
          uVar31 = uVar40;
          if (uVar17 <= uVar40) {
            uVar34 = uVar16 >> 8 & 0xff;
            uVar52 = (uint)uVar17 & 0xff;
            uVar38 = 0;
            if ((uVar17 & 0xff) != 0) {
              uVar38 = uVar34 / uVar52;
            }
            uVar31 = (ulong)(uVar34 - uVar38 * uVar52);
          }
        }
        plVar35 = *(long **)(param_2[0x5d] + uVar31 * 8);
        if ((plVar35 != (long *)0x0) && (plVar35 = (long *)*plVar35, plVar35 != (long *)0x0)) {
          if ((uVar17 & uVar37) == 0) {
            do {
              if (plVar35[1] == uVar40) {
                if ((uint)*(byte *)(plVar35 + 2) == (uVar16 >> 8 & 0xff)) goto LAB_006a9330;
              }
              else if ((plVar35[1] & uVar37) != uVar31) break;
              plVar35 = (long *)*plVar35;
            } while (plVar35 != (long *)0x0);
          }
          else {
            do {
              uVar37 = plVar35[1];
              if (uVar37 == uVar40) {
                if ((uint)*(byte *)(plVar35 + 2) == (uVar16 >> 8 & 0xff)) goto LAB_006a9330;
              }
              else {
                if (uVar17 <= uVar37) {
                  uVar8 = 0;
                  if (uVar17 != 0) {
                    uVar8 = uVar37 / uVar17;
                  }
                  uVar37 = uVar37 - uVar8 * uVar17;
                }
                if (uVar37 != uVar31) break;
              }
              plVar35 = (long *)*plVar35;
            } while (plVar35 != (long *)0x0);
          }
        }
      }
LAB_006a9250:
      bVar11 = false;
      goto LAB_006a9254;
    }
    goto LAB_006a93b8;
  }
  goto LAB_006a9e70;
LAB_006a939c:
  if (bVar11) {
LAB_006a93a4:
    lVar18 = FUN_005d707c(param_2 + 0x76,&local_5b8);
    if (lVar18 == 0) {
      puStack_308 = (undefined8 *)0x0;
      local_310 = (undefined8 *)0x0;
      local_300 = (undefined8 *)0x0;
      uVar16 = local_550[1];
      local_a70 = (undefined8 *)0x0;
      if (uVar16 < uVar13) {
        iVar15 = 0;
        local_a70 = (undefined8 *)0x0;
        local_a80 = (undefined8 *)0x0;
        do {
          puVar46 = puStack_308;
          if (iVar15 == 0x10) break;
          bVar12 = *(byte *)param_2[2];
          if (bVar12 < 2) {
            bVar12 = 1;
          }
                    /* try { // try from 006aa298 to 006aa29b has its CatchHandler @ 006ac37c */
          uVar17 = FUN_00521fd4(*param_2,bVar12,*(undefined4 *)(param_2 + 4));
          if ((uVar17 & 1) == 0) goto LAB_006aa7b4;
          if ((((ulong)((long)(param_2[0x16] - param_2[0x15]) >> 2) <= (ulong)uVar16) ||
              (uVar16 = *(uint *)(param_2[0x15] + (ulong)uVar16 * 4), uVar16 == 0xffffffff)) ||
             (param_2[0x12] == 0)) {
LAB_006aa590:
            *param_1 = 0;
            param_1[0x130] = 0;
            puVar43 = local_a70;
            puVar46 = puStack_308;
            goto joined_r0x006aa59c;
          }
          puVar49 = (uint *)(param_2[0x12] + (ulong)uVar16 * 0x18);
          uVar17 = (ulong)*puVar49;
                    /* try { // try from 006aa30c to 006aa317 has its CatchHandler @ 006ac350 */
          if (((uVar17 < (ulong)(param_2[0x19] - param_2[0x18])) &&
              (*(char *)(param_2[0x18] + uVar17) != '\0')) ||
             (((uint)local_5b8 != (puVar49[3] >> 8 & 0xff) ||
              (FUN_005d58d4(param_2,puVar49[3] >> 8,uVar17,0), (extraout_x1_00 & 1) != 0))))
          goto LAB_006aa590;
          uVar17 = param_2[0x77];
          if (uVar17 != 0) {
            uVar37 = uVar17 - 1;
            uVar40 = (ulong)local_5b8;
            uVar52 = (uint)uVar17;
            uVar16 = (uint)local_5b8;
            if ((uVar17 & uVar37) == 0) {
              uVar31 = uVar52 - 1 & uVar40;
            }
            else {
              uVar31 = uVar40;
              if (uVar17 <= uVar40) {
                uVar34 = 0;
                if (uVar52 != 0) {
                  uVar34 = uVar16 / uVar52;
                }
                uVar31 = (ulong)(uVar16 - uVar34 * uVar52);
              }
            }
            plVar35 = *(long **)(param_2[0x76] + uVar31 * 8);
            if ((plVar35 != (long *)0x0) && (plVar35 = (long *)*plVar35, plVar35 != (long *)0x0)) {
              if ((uVar17 & uVar37) == 0) {
                do {
                  if (plVar35[1] == uVar40) {
                    if (*(byte *)(plVar35 + 2) == uVar16) goto LAB_006aa590;
                  }
                  else if ((plVar35[1] & uVar37) != uVar31) break;
                  plVar35 = (long *)*plVar35;
                } while (plVar35 != (long *)0x0);
              }
              else {
                do {
                  uVar37 = plVar35[1];
                  if (uVar37 == uVar40) {
                    if (*(byte *)(plVar35 + 2) == uVar16) goto LAB_006aa590;
                  }
                  else {
                    if (uVar17 <= uVar37) {
                      uVar8 = 0;
                      if (uVar17 != 0) {
                        uVar8 = uVar37 / uVar17;
                      }
                      uVar37 = uVar37 - uVar8 * uVar17;
                    }
                    if (uVar37 != uVar31) break;
                  }
                  plVar35 = (long *)*plVar35;
                } while (plVar35 != (long *)0x0);
              }
            }
          }
          uVar16 = puVar49[2];
          if (((0x11 < uVar16) || ((1 << (ulong)(uVar16 & 0x1f) & 0x2a040U) == 0)) &&
             (uVar16 != 0x53)) goto LAB_006aa7b4;
          if (*(char *)param_2[2] != '\0') {
            uVar16 = 0;
            do {
                    /* try { // try from 006aa418 to 006aa423 has its CatchHandler @ 006ac3a0 */
              bVar12 = FUN_005fbab8(param_2,puVar49,uVar16);
              if ((bVar12 & (uint)local_5b8 != (uVar16 & 0xff)) == 1) goto LAB_006aa7b4;
              uVar16 = uVar16 + 1;
            } while (uVar16 < *(byte *)param_2[2]);
          }
          if (local_a80 <= puVar46) {
            sVar51 = (long)puVar46 - (long)local_a70;
            uVar17 = ((long)sVar51 >> 3) + 1;
            if (uVar17 >> 0x3d == 0) {
              uVar40 = (long)local_a80 - (long)local_a70 >> 2;
              if (uVar40 <= uVar17) {
                uVar40 = uVar17;
              }
              if (0x7ffffffffffffff7 < (ulong)((long)local_a80 - (long)local_a70)) {
                uVar40 = 0x1fffffffffffffff;
              }
              if (uVar40 >> 0x3d == 0) {
                    /* try { // try from 006aa4c0 to 006aa4c3 has its CatchHandler @ 006ac320 */
                lVar18 = FUN_00860984(uVar40 << 3);
                puVar46 = (undefined8 *)(lVar18 + sVar51);
                local_a80 = (undefined8 *)(lVar18 + uVar40 * 8);
                puVar43 = puVar46 + -((long)sVar51 >> 3);
                puVar26 = puVar46 + 1;
                *puVar46 = puVar49;
                memcpy(puVar43,local_a70,sVar51);
                local_310 = puVar43;
                local_300 = local_a80;
                if (local_a70 != (undefined8 *)0x0) {
                  puStack_308 = puVar26;
                  free(local_a70);
                }
                local_a70 = puVar43;
                goto LAB_006aa528;
              }
              if (*(long *)(lVar9 + 0x28) != local_78) goto LAB_006ac3f8;
                    /* try { // try from 006ab52c to 006ab54b has its CatchHandler @ 006ac344 */
              FUN_00266a44();
            }
            if (*(long *)(lVar9 + 0x28) != local_78) goto LAB_006ac3f8;
            FUN_0067d588(&local_310);
            goto LAB_006ab54c;
          }
          puVar26 = puVar46 + 1;
          *puVar46 = puVar49;
LAB_006aa528:
          uVar16 = puVar49[1];
          iVar15 = iVar15 + 1;
          puStack_308 = puVar26;
        } while (uVar16 < uVar13);
        puVar46 = puStack_308;
        if ((uVar16 == uVar13) && (local_a70 != puStack_308)) {
          if (!bVar11) {
LAB_006aa7ac:
            puVar42 = (uint *)param_2[0x13];
            for (puVar49 = (uint *)param_2[0x12]; puVar49 != puVar42; puVar49 = puVar49 + 6) {
                    /* try { // try from 006aa7f4 to 006aa86f has its CatchHandler @ 006ac340 */
              uVar17 = FUN_007e21dc(puVar49[2]);
              if (((uVar17 & 1) == 0) && (uVar17 = FUN_007e21fc(puVar49[2]), (uVar17 & 1) == 0)) {
                uVar14 = puVar49[2];
                if (uVar14 < 0x3e) {
                  if ((1L << ((ulong)uVar14 & 0x3f) & 0x3f00000001800000U) != 0) goto LAB_006aa864;
                  if ((ulong)uVar14 != 3) goto LAB_006aa840;
                  if (*(char *)((long)puVar49 + 0xf) != '\0') goto LAB_006aa864;
                }
                else {
LAB_006aa840:
                  if ((uVar14 - 0x43 < 0x1a) &&
                     ((1 << (ulong)(uVar14 - 0x43 & 0x1f) & 0x24003c3U) != 0)) goto LAB_006aa864;
                }
              }
              else {
LAB_006aa864:
                uVar14 = FUN_005780d4(puVar49[3],*puVar49);
                if ((uVar14 == uVar13) && (*puVar49 != *local_550)) goto LAB_006aa9cc;
              }
            }
            for (lVar18 = param_2[0x33]; lVar18 != param_2[0x34]; lVar18 = lVar18 + 0x48) {
              if (((((*(byte *)(lVar18 + 0x40) & 1) == 0) && ((*(byte *)(lVar18 + 0x41) & 1) == 0))
                  && (*(uint *)(lVar18 + 0x18) < uVar13)) && (*local_550 < *(uint *)(lVar18 + 0x18))
                 ) goto LAB_006aa9cc;
            }
            local_1a8 = (ulong *)CONCAT44(1,(undefined4)local_1a8);
            local_1a8 = (ulong *)CONCAT71(local_1a8._1_7_,local_5b8);
                    /* try { // try from 006aa9e8 to 006aa9f7 has its CatchHandler @ 006ac2d4 */
            FUN_006b9d28(auStack_340,&local_1a8,1);
            lVar18 = (long)puVar46 - (long)local_a70 >> 3;
            do {
              lVar18 = lVar18 + -1;
              lVar27 = local_a70[lVar18];
                    /* try { // try from 006aaa20 to 006aaa47 has its CatchHandler @ 006ac318 */
              lVar19 = FUN_00679cf4(auStack_340,&local_5b8);
              if ((lVar19 == 0) || (*(int *)(lVar19 + 0x14) != 1)) goto LAB_006aaec8;
              FUN_005f888c(auStack_340);
              pbVar28 = (byte *)param_2[2];
              if (*pbVar28 != 0) {
                uVar14 = 0;
                do {
                  local_2e0 = CONCAT71(local_2e0._1_7_,(char)uVar14);
                  iVar15 = *(int *)(lVar27 + 8);
                  uVar16 = *(uint *)(lVar27 + 0xc);
                  if (iVar15 < 0xf) {
                    if (iVar15 == 6) goto LAB_006aaad8;
                    if (iVar15 != 0xd) goto LAB_006aaa70;
                    uVar52 = (uint)(uVar14 == uVar16 >> 0x18);
                    if (uVar14 == (uVar16 >> 0x10 & 0xff)) {
                      uVar52 = uVar52 + 1;
                    }
LAB_006aaae4:
                    if (uVar52 != 0) {
                      local_1a8 = &local_2e0;
                    /* try { // try from 006aaaf0 to 006aab0b has its CatchHandler @ 006ac36c */
                      lVar19 = FUN_005f9420(auStack_340,&local_2e0,&DAT_0015a82d,&local_1a8,
                                            local_458);
                      *(uint *)(lVar19 + 0x14) = *(int *)(lVar19 + 0x14) + uVar52;
                      pbVar28 = (byte *)param_2[2];
                    }
                  }
                  else if (((iVar15 == 0xf) || (iVar15 == 0x53)) || (iVar15 == 0x11)) {
LAB_006aaad8:
                    uVar52 = (uint)(uVar14 == (uVar16 >> 0x10 & 0xff));
                    goto LAB_006aaae4;
                  }
LAB_006aaa70:
                  uVar14 = uVar14 + 1;
                } while (uVar14 < *pbVar28);
              }
              plVar35 = local_330;
            } while (lVar18 != 0);
            for (; plVar35 != (long *)0x0; plVar35 = (long *)*plVar35) {
                    /* try { // try from 006aac0c to 006aac13 has its CatchHandler @ 006ac2fc */
              if ((*(int *)((long)plVar35 + 0x14) != 1) ||
                 (uVar17 = FUN_006baa1c(&local_568,*(undefined1 *)(plVar35 + 2)), (uVar17 & 1) == 0)
                 ) goto LAB_006aaec8;
            }
                    /* try { // try from 006aac20 to 006aac2b has its CatchHandler @ 006ac2a4 */
            FUN_00635a80(&local_2e0,param_5);
            do {
                    /* try { // try from 006aac38 to 006aac47 has its CatchHandler @ 006ac300 */
              uVar17 = FUN_00635ad8(param_2,*local_a70,&local_2e0,0);
              if ((uVar17 & 1) == 0) goto LAB_006aaef4;
              local_a70 = local_a70 + 1;
            } while (local_a70 != puVar46);
            if (*(int *)(local_2e0 + (ulong)local_5b8 * 0xe8) == 0) {
LAB_006aaef4:
              *param_1 = 0;
              param_1[0x130] = 0;
            }
            else {
                    /* try { // try from 006aac88 to 006aac8f has its CatchHandler @ 006ac298 */
              FUN_005dad10(local_540,*param_5 + (ulong)local_5b8 * 0xe8);
              puVar2 = &DAT_00151b0d;
              if (local_550[2] != 0x19) {
                puVar2 = &DAT_00154253;
              }
                    /* try { // try from 006aacb0 to 006aacb7 has its CatchHandler @ 006ac288 */
              FUN_0029a058(&local_370,puVar2);
                    /* try { // try from 006aaccc to 006aacd3 has its CatchHandler @ 006ac268 */
              FUN_005dad10(auStack_290,local_2e0 + (ulong)local_5b8 * 0xe8);
                    /* try { // try from 006aacd4 to 006aaceb has its CatchHandler @ 006ac258 */
              FUN_00611318(local_458,param_2,local_540,&local_370,auStack_290);
              FUN_00526810(auStack_290);
              if ((local_370 & 1) != 0) {
                free(local_360);
              }
              FUN_00526810(local_540);
                    /* try { // try from 006aad28 to 006aad2f has its CatchHandler @ 006ac248 */
              FUN_005f20e4(local_2e0 + (ulong)local_5b8 * 0xe8,local_458);
              local_1a8 = (ulong *)CONCAT44(local_1a8._4_4_,local_458[0]);
              local_198 = puStack_448;
              puStack_1a0 = local_450;
              local_190 = local_440;
              local_178 = local_428;
              uStack_180 = uStack_430;
              local_188 = local_438;
              local_16c = local_41c;
              local_170 = local_420;
              puStack_448 = (ulong *)0x0;
              uStack_160 = uStack_410;
              local_168 = local_418;
              local_140 = local_3f0;
              uStack_148 = uStack_3f8;
              local_150 = local_400;
              local_158 = local_408;
              uStack_128 = uStack_3d8;
              local_130 = local_3e0;
              local_138 = local_3e8;
              uStack_e0 = CONCAT15(cStack_38b,uStack_390);
              uStack_118 = uStack_3c8;
              local_120 = local_3d0;
              uStack_108 = uStack_3b8;
              local_110 = local_3c0;
              local_450 = (ulong *)0x0;
              uStack_f8 = uStack_3a8;
              local_100 = local_3b0;
              local_440 = (ulong *)0x0;
              uStack_e8 = uStack_398;
              local_f0 = local_3a0;
              local_438 = 0;
              uStack_d0 = uStack_380;
              local_d8 = local_388;
              uStack_430 = 0;
              local_428 = 0;
              uStack_b8 = uStack_2d8;
              local_c0 = local_2e0;
              local_c8 = local_378;
              uStack_410 = 0;
              local_418 = 0;
              local_408 = 0;
              local_400 = 0;
              uStack_3f8 = 0;
              local_3f0 = 0;
              uStack_3d8 = 0;
              local_3e0 = 0;
              uStack_3c8 = 0;
              local_3d0 = 0;
              uStack_3b8 = 0;
              local_3c0 = 0;
              uStack_3a8 = 0;
              local_3b0 = 0;
              uStack_380 = 0;
              local_388 = 0;
              local_378 = 0;
              local_b0 = local_2d0;
              uStack_2d8 = 0;
              local_2e0 = 0;
              local_2d0 = (void *)0x0;
              local_a8 = local_2c8;
              local_a0 = *local_550;
              local_9c = 0;
              local_93 = 0;
              local_94 = local_5b8;
              uStack_88 = (void *)0x0;
              local_90 = (void *)0x0;
              local_80 = 0;
                    /* try { // try from 006aaea8 to 006aaeb3 has its CatchHandler @ 006ac238 */
              local_98 = uVar13;
              FUN_006aca80(param_1,&local_1a8);
              FUN_006acbd4(&local_1a8);
              FUN_00526810(local_458);
            }
            FUN_006395cc(&local_2e0);
            goto LAB_006aaed0;
          }
          uVar14 = 0;
          puVar43 = local_a70;
          do {
            puVar26 = puVar43 + 1;
            uVar45 = *puVar43;
                    /* try { // try from 006aa760 to 006aa783 has its CatchHandler @ 006ac33c */
            uVar16 = FUN_005fb648(param_2,uVar45,local_5b8);
            if (((uVar14 | uVar16 ^ 0xffffffff) & 1) == 0) goto LAB_006aa9cc;
            uVar16 = FUN_005fbab8(param_2,uVar45,local_5b8);
            uVar14 = uVar16 | uVar14;
            puVar43 = puVar26;
          } while (puVar26 != puVar46);
                    /* try { // try from 006aa79c to 006aa7a7 has its CatchHandler @ 006ac2ac */
          if (((uVar14 & 1) != 0) && (iVar15 = FUN_005fbe7c(param_2,local_5b8,uVar13), iVar15 == 0))
          goto LAB_006aa7ac;
LAB_006aa9cc:
          *param_1 = 0;
          param_1[0x130] = 0;
          puVar43 = local_a70;
          puVar46 = puStack_308;
          goto joined_r0x006aa59c;
        }
      }
LAB_006aa7b4:
      *param_1 = 0;
      param_1[0x130] = 0;
      puVar43 = local_a70;
      puVar46 = puStack_308;
      goto joined_r0x006aa59c;
    }
  }
  goto LAB_006a93b8;
LAB_006aaec8:
  *param_1 = 0;
  param_1[0x130] = 0;
LAB_006aaed0:
  FUN_005ca7ac(auStack_340);
  puVar43 = local_310;
  puVar46 = puStack_308;
joined_r0x006aa59c:
  puStack_308 = puVar43;
  if (puStack_308 != (undefined8 *)0x0) {
    free(puStack_308);
    puVar46 = puStack_308;
  }
  puStack_308 = puVar46;
  if ((param_1[0x130] & 1) != 0) goto LAB_006a9e78;
  goto LAB_006a93c0;
LAB_006aa0e8:
  do {
    iVar15 = iVar15 + -1;
    if (iVar15 == 0) break;
    bVar12 = *(byte *)param_2[2];
    if (bVar12 < 2) {
      bVar12 = 1;
    }
                    /* try { // try from 006aa108 to 006aa10b has its CatchHandler @ 006ac34c */
    uVar17 = FUN_00521fd4(*param_2,bVar12,*(undefined4 *)(param_2 + 4));
    if ((uVar17 & 1) == 0) goto LAB_006aab48;
    if ((ulong)((long)(param_2[0x16] - param_2[0x15]) >> 2) <= (ulong)uVar16) goto LAB_006aab48;
    uVar16 = *(uint *)(param_2[0x15] + (ulong)uVar16 * 4);
    if (uVar16 == 0xffffffff) goto LAB_006aab48;
    puVar44 = (ulong *)(param_2[0x12] + (ulong)uVar16 * 0x18);
    local_1a8 = puVar44;
    if ((param_2[0x12] == 0) ||
       (((uVar16 = (uint)*puVar44, uVar16 != uVar14 &&
         ((ulong)uVar16 < (ulong)(param_2[0x19] - param_2[0x18]))) &&
        (*(char *)(param_2[0x18] + (ulong)uVar16) != '\0')))) goto LAB_006aab48;
                    /* try { // try from 006aa168 to 006aa1db has its CatchHandler @ 006ac380 */
    uVar17 = FUN_00642ffc(param_2,puVar44);
    if ((uVar17 & 1) == 0) {
      uVar16 = (uint)puVar44[1];
      if ((int)uVar16 < 0x55) {
        if (uVar16 == 0x14) goto LAB_006aa1c4;
        if (uVar16 != 0x15) goto LAB_006aab48;
      }
      else {
        if (uVar16 == 0x55) {
LAB_006aa1c4:
          if (((*(uint *)((long)puVar44 + 0xc) ^ 0xffffffff) & 0xff00) != 0) goto LAB_006aa1d0;
          goto LAB_006aab48;
        }
        if (uVar16 != 0x57) goto LAB_006aab48;
      }
      if (((*(uint *)((long)puVar44 + 0xc) & 0xff0000) == 0) ||
         ((*(uint *)((long)puVar44 + 0xc) & 0xff000000) != 0x2000000)) goto LAB_006aab48;
    }
LAB_006aa1d0:
    FUN_0067a298(&local_598,&local_1a8);
    uVar16 = *(uint *)((long)local_1a8 + 4);
  } while (uVar16 < uVar13);
  if ((uVar16 == uVar13) && (local_598 != local_590)) {
    for (lVar18 = param_2[0x33]; lVar18 != param_2[0x34]; lVar18 = lVar18 + 0x48) {
      if (((((*(byte *)(lVar18 + 0x40) & 1) == 0) && ((*(byte *)(lVar18 + 0x41) & 1) == 0)) &&
          (*(uint *)(lVar18 + 0x18) < uVar13)) && (*local_550 < *(uint *)(lVar18 + 0x18)))
      goto LAB_006aab48;
    }
    puVar42 = (uint *)param_2[0x12];
    puVar3 = (uint *)param_2[0x13];
    if (puVar42 == puVar3) goto LAB_006aab48;
    iVar47 = 0;
    iVar15 = 0;
    do {
                    /* try { // try from 006aa8cc to 006aa8db has its CatchHandler @ 006ac31c */
      uVar17 = FUN_007e21dc(puVar42[2]);
      if (((uVar17 & 1) == 0) && (uVar17 = FUN_007e21fc(puVar42[2]), (uVar17 & 1) == 0)) {
        uVar16 = puVar42[2];
        if (uVar16 < 0x3e) {
          if ((1L << ((ulong)uVar16 & 0x3f) & 0x3f00000001800000U) != 0) goto LAB_006aa92c;
          if ((ulong)uVar16 != 3) goto LAB_006aa90c;
          if (*(char *)((long)puVar42 + 0xf) != '\0') goto LAB_006aa92c;
        }
        else {
LAB_006aa90c:
          if ((uVar16 - 0x43 < 0x1a) && ((1 << (ulong)(uVar16 - 0x43 & 0x1f) & 0x24003c3U) != 0))
          goto LAB_006aa92c;
        }
      }
      else {
LAB_006aa92c:
                    /* try { // try from 006aa934 to 006aa937 has its CatchHandler @ 006ac314 */
        uVar16 = FUN_005780d4(puVar42[3],*puVar42);
        if (uVar16 == uVar14) {
          if (*puVar42 != *local_550) goto LAB_006aab48;
          iVar47 = iVar47 + 1;
        }
        else if (uVar16 == uVar13) {
          if (*puVar42 != *puVar49) goto LAB_006aab48;
          iVar15 = iVar15 + 1;
        }
      }
      puVar42 = puVar42 + 6;
    } while (puVar42 != puVar3);
    if ((iVar47 != 1) || (iVar15 != 1)) goto LAB_006aab48;
                    /* try { // try from 006aab20 to 006aab2b has its CatchHandler @ 006ac2a8 */
    FUN_00635a80(&local_5b8,param_5);
    local_2c0 = 0x3f800000;
    uStack_2d8 = 0;
    local_2e0 = 0;
    local_2c8 = 0;
    local_2d0 = (void *)0x0;
    do {
      uVar45 = *local_a20;
                    /* try { // try from 006aab88 to 006aab9b has its CatchHandler @ 006ac310 */
      uVar17 = FUN_006431e8(param_2,uVar45,&local_5b8,1);
      if ((uVar17 & 1) == 0) {
        *param_1 = 0;
        param_1[0x130] = 0;
        goto LAB_006ab1a0;
      }
      if (*(char *)param_2[2] != '\0') {
        uVar14 = 0;
        do {
          local_1a8 = (ulong *)CONCAT71(local_1a8._1_7_,(char)uVar14);
                    /* try { // try from 006aabcc to 006aabef has its CatchHandler @ 006ac354 */
          uVar17 = FUN_005fbab8(param_2,uVar45,uVar14);
          if ((uVar17 & 1) != 0) {
            FUN_005f8274(&local_2e0,&local_1a8,&local_1a8);
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 < *(byte *)param_2[2]);
      }
      local_a20 = local_a20 + 1;
    } while (local_a20 != puVar43);
                    /* try { // try from 006aaf14 to 006aaf1f has its CatchHandler @ 006ac2a0 */
    FUN_00635a80(local_5d8,param_5);
    puVar26 = local_590;
    ppuVar53 = &local_310;
    local_2f0 = 0x3f800000;
    puStack_308 = (undefined8 *)0x0;
    local_310 = (undefined8 *)0x0;
    uStack_2f8 = 0;
    local_300 = (undefined8 *)0x0;
    puVar43 = local_598;
    if (local_598 == local_590) {
      pbVar28 = (byte *)param_2[2];
    }
    else {
      do {
        uVar45 = *puVar43;
                    /* try { // try from 006ab04c to 006ab05f has its CatchHandler @ 006ac2d8 */
        uVar17 = FUN_006431e8(param_2,uVar45,local_5d8,1);
        if ((uVar17 & 1) == 0) {
          *param_1 = 0;
          param_1[0x130] = 0;
          goto LAB_006ab190;
        }
        pbVar28 = (byte *)param_2[2];
        if (*pbVar28 != 0) {
          uVar14 = 0;
          do {
            local_1a8 = (ulong *)CONCAT71(local_1a8._1_7_,(char)uVar14);
                    /* try { // try from 006ab090 to 006ab0b3 has its CatchHandler @ 006ac324 */
            uVar17 = FUN_005fbab8(param_2,uVar45,uVar14);
            if ((uVar17 & 1) != 0) {
              FUN_005f8274(&local_310,&local_1a8,&local_1a8);
            }
            pbVar28 = (byte *)param_2[2];
            uVar14 = uVar14 + 1;
          } while (uVar14 < *pbVar28);
        }
        puVar43 = puVar43 + 1;
      } while (puVar43 != puVar26);
    }
    local_5e8 = (byte *)0x0;
    local_5f0 = (byte *)0x0;
    local_5e0 = 0;
    if (*pbVar28 != 0) {
      lVar18 = 0;
      uVar17 = 0;
      do {
        local_540[0] = CONCAT31(local_540[0]._1_3_,(char)uVar17);
        if (*(int *)(CONCAT71(uStack_5b7,local_5b8) + lVar18) == *(int *)(local_5d8[0] + lVar18)) {
                    /* try { // try from 006aafb0 to 006aafc3 has its CatchHandler @ 006ac2b0 */
          FUN_0060a64c(&local_1a8,param_2,CONCAT71(uStack_5b7,local_5b8) + lVar18,0);
                    /* try { // try from 006aafd4 to 006aafe3 has its CatchHandler @ 006ac2b4 */
          FUN_0060a64c(local_458,param_2,local_5d8[0] + (ulong)(byte)local_540[0] * 0xe8,0);
          uVar40 = FUN_0037ec18(&local_1a8,local_458);
          if ((local_458[0] & 1) != 0) {
            free(puStack_448);
          }
          if (((ulong)local_1a8 & 1) != 0) {
            free(local_198);
          }
          if ((uVar40 & 1) == 0) goto LAB_006aaf70;
        }
        else {
LAB_006aaf70:
                    /* try { // try from 006aaf70 to 006aaf7b has its CatchHandler @ 006ac2dc */
          FUN_0055a828(&local_5f0,local_540);
        }
        uVar17 = uVar17 + 1;
        lVar18 = lVar18 + 0xe8;
      } while (uVar17 < *(byte *)param_2[2]);
    }
    if ((long)local_5e8 - (long)local_5f0 == 1) {
      local_5f4[0] = *local_5f0;
                    /* try { // try from 006ab0ec to 006ab107 has its CatchHandler @ 006ac29c */
      lVar18 = FUN_005d707c(&local_2e0,local_5f4);
                    /* try { // try from 006ab140 to 006ab16b has its CatchHandler @ 006ac234 */
      if (((((lVar18 == 0) || (lVar18 = FUN_005d707c(&local_310,local_5f4), lVar18 == 0)) ||
           (uVar17 = (ulong)local_5f4[0],
           *(int *)(CONCAT71(uStack_5b7,local_5b8) + uVar17 * 0xe8) == 0)) ||
          ((*(int *)(local_5d8[0] + uVar17 * 0xe8) == 0 ||
           (FUN_005d58d4(param_2,uVar17,*local_550,0), (extraout_x1_01 & 1) != 0)))) ||
         (lVar18 = FUN_005d707c(param_2 + 0x62,local_5f4), lVar18 != 0)) goto LAB_006ab174;
      lVar18 = FUN_005d707c(param_2 + 0x76,local_5f4);
      local_7f8 = puVar49;
      if (lVar18 != 0) goto LAB_006ab174;
LAB_006ab1f0:
      uVar14 = (uint)puVar46;
      for (plVar35 = local_2d0; plVar35 != (long *)0x0; plVar35 = (long *)*plVar35) {
        local_1a8._1_7_ = (undefined7)((ulong)local_1a8 >> 8);
        local_1a8 = (ulong *)CONCAT71(local_1a8._1_7_,*(undefined1 *)(plVar35 + 2));
                    /* try { // try from 006ab28c to 006ab2b7 has its CatchHandler @ 006ac230 */
        FUN_005d58d4(param_2,*(undefined1 *)(plVar35 + 2),*local_550,0);
                    /* try { // try from 006ab2cc to 006ab2d7 has its CatchHandler @ 006ac1f8 */
                    /* try { // try from 006ab2e0 to 006ab2eb has its CatchHandler @ 006ac1f4 */
        if (((((extraout_x1_02 & 1) != 0) ||
             (lVar18 = FUN_005d707c(param_2 + 0x62,&local_1a8), lVar18 != 0)) ||
            (lVar18 = FUN_005d707c(param_2 + 0x76,&local_1a8), lVar18 != 0)) ||
           (((byte)local_1a8 != local_5f4[0] &&
            ((lVar18 = FUN_005d707c(param_2 + 0x5d,&local_1a8), lVar18 != 0 ||
             (iVar15 = FUN_005fbe7c(param_2,(ulong)local_1a8 & 0xff,(ulong)puVar46 & 0xffffffff),
             iVar15 != 0)))))) goto LAB_006ab174;
      }
      for (puVar43 = local_300; puVar43 != (undefined8 *)0x0; puVar43 = (undefined8 *)*puVar43) {
        local_1a8._1_7_ = (undefined7)((ulong)local_1a8 >> 8);
        local_1a8 = (ulong *)CONCAT71(local_1a8._1_7_,*(undefined1 *)(puVar43 + 2));
                    /* try { // try from 006ab368 to 006ab393 has its CatchHandler @ 006ac22c */
        FUN_005d58d4(param_2,*(undefined1 *)(puVar43 + 2),*local_550,0);
                    /* try { // try from 006ab3a8 to 006ab3b3 has its CatchHandler @ 006ac1d0 */
                    /* try { // try from 006ab3bc to 006ab3c7 has its CatchHandler @ 006ac1cc */
        if (((((extraout_x1_03 & 1) != 0) ||
             (lVar18 = FUN_005d707c(param_2 + 0x62,&local_1a8), lVar18 != 0)) ||
            (lVar18 = FUN_005d707c(param_2 + 0x76,&local_1a8), lVar18 != 0)) ||
           (((byte)local_1a8 != local_5f4[0] &&
            ((lVar18 = FUN_005d707c(param_2 + 0x5d,&local_1a8), lVar18 != 0 ||
             (iVar15 = FUN_005fbe7c(param_2,(ulong)local_1a8 & 0xff,(ulong)puVar46 & 0xffffffff),
             iVar15 != 0)))))) goto LAB_006ab174;
      }
                    /* try { // try from 006ab204 to 006ab213 has its CatchHandler @ 006ac1c8 */
      FUN_006ac48c(auStack_290,local_5f4[0],param_2,&local_580);
                    /* try { // try from 006ab218 to 006ab227 has its CatchHandler @ 006ac1c0 */
      FUN_006ac48c(auStack_340,local_5f4[0],param_2,&local_598);
      if ((local_268 == '\x01') && ((local_318 & 1) != 0)) {
        local_350 = 0x3f800000;
        uStack_358 = 0;
        local_360 = (long *)0x0;
        uStack_368 = 0;
        local_370 = 0;
        plVar35 = local_280;
        if (*(char *)param_2[2] != '\0') {
          uVar13 = 0;
          do {
            local_540[0] = CONCAT31(local_540[0]._1_3_,(char)uVar13);
                    /* try { // try from 006ab310 to 006ab33f has its CatchHandler @ 006ac20c */
            iVar15 = FUN_005fb9a4(param_2,local_550,uVar13);
            if (iVar15 != 0) {
              local_1a8 = (ulong *)local_540;
              lVar18 = FUN_005f9420(&local_370,local_540,&DAT_0015a82d,&local_1a8,local_458);
              *(int *)(lVar18 + 0x14) = *(int *)(lVar18 + 0x14) + iVar15;
            }
            uVar13 = uVar13 + 1;
            plVar35 = local_280;
          } while (uVar13 < *(byte *)param_2[2]);
        }
        for (; plVar35 != (long *)0x0; plVar35 = (long *)*plVar35) {
          iVar15 = *(int *)((long)plVar35 + 0x14);
          local_1a8 = (ulong *)(plVar35 + 2);
                    /* try { // try from 006ab3f8 to 006ab40f has its CatchHandler @ 006ac208 */
          lVar18 = FUN_005f9420(&local_370,plVar35 + 2,&DAT_0015a82d,&local_1a8,local_458);
          *(int *)(lVar18 + 0x14) = *(int *)(lVar18 + 0x14) + iVar15;
        }
        for (plVar35 = local_330; plVar35 != (long *)0x0; plVar35 = (long *)*plVar35) {
                    /* try { // try from 006ab438 to 006ab443 has its CatchHandler @ 006ac204 */
          lVar18 = FUN_00679cf4(&local_370,plVar35 + 2);
                    /* try { // try from 006ab450 to 006ab457 has its CatchHandler @ 006ac200 */
          uVar16 = FUN_005fb9a4(param_2,local_550,(char)plVar35[2]);
          uVar13 = 0;
          if (lVar18 != 0) {
            uVar13 = 0;
            if (uVar16 <= *(uint *)(lVar18 + 0x14)) {
              uVar13 = *(uint *)(lVar18 + 0x14) - uVar16;
            }
          }
          uVar52 = *(uint *)((long)plVar35 + 0x14);
                    /* try { // try from 006ab474 to 006ab48b has its CatchHandler @ 006ac1fc */
          local_1a8 = (ulong *)(plVar35 + 2);
          lVar18 = FUN_005f9420(&local_370,plVar35 + 2,&DAT_0015a82d,&local_1a8,local_458);
          if (uVar13 <= uVar52) {
            uVar13 = uVar52;
          }
          *(uint *)(lVar18 + 0x14) = uVar13 + uVar16;
        }
        local_800 = (int *)(CONCAT71(uStack_5b7,local_5b8) + (ulong)local_5f4[0] * 0xe8);
        if ((*local_800 == 0) || (*local_800 == 0xb)) {
LAB_006ab4ec:
          *param_1 = 0;
          param_1[0x130] = 0;
        }
        else {
          local_808 = (int *)(local_5d8[0] + (ulong)local_5f4[0] * 0xe8);
          if ((*local_808 == 0xb) || (*local_808 == 0)) goto LAB_006ab4ec;
LAB_006ab54c:
          local_600 = &local_568;
          plVar35 = local_360;
          local_610 = param_2;
          local_608 = param_5;
          if (local_360 == (long *)0x0) {
            pvStack_628 = (void *)0x0;
            local_630 = (void *)0x0;
            local_620 = 0;
          }
          else {
            do {
                    /* try { // try from 006ab570 to 006ab577 has its CatchHandler @ 006ac1bc */
              uVar17 = FUN_006ac828(&local_610,(char)plVar35[2],
                                    *(undefined4 *)((long)plVar35 + 0x14));
              if ((uVar17 & 1) == 0) goto LAB_006ab4ec;
              plVar35 = (long *)*plVar35;
            } while (plVar35 != (long *)0x0);
            pvStack_628 = (void *)0x0;
            local_630 = (void *)0x0;
            local_620 = 0;
            for (plVar35 = local_360; plVar35 != (long *)0x0; plVar35 = (long *)*plVar35) {
              if (*(int *)((long)plVar35 + 0x14) != 0) {
                uVar13 = 0;
                do {
                    /* try { // try from 006ab5b0 to 006ab5bb has its CatchHandler @ 006ac1d4 */
                  FUN_0055a828(&local_630,plVar35 + 2);
                  uVar13 = uVar13 + 1;
                } while (uVar13 < *(uint *)((long)plVar35 + 0x14));
              }
            }
          }
                    /* try { // try from 006ab5e0 to 006ab5f3 has its CatchHandler @ 006ac1b8 */
          FUN_006407ac(auStack_718,param_2,local_550,param_5,0);
                    /* try { // try from 006ab5f4 to 006ab603 has its CatchHandler @ 006ac1ac */
          FUN_0062ee40(local_458,param_2,auStack_718);
          FUN_00526810(auStack_718);
          uStack_47c = 0;
          uStack_468 = 0;
          uStack_510 = 0;
          local_518 = 0;
          uStack_520 = 0;
          local_528 = (void *)0x0;
          puStack_530 = (ulong *)0x0;
          local_538 = (ulong *)0x0;
          uStack_4f8 = 0;
          local_500 = 0;
          local_4e8 = 0;
          local_4f0 = 0;
          uStack_4d8 = 0;
          local_4e0 = 0;
          uStack_4c0 = 0;
          local_4c8 = 0;
          uStack_4b0 = 0;
          local_4b8 = 0;
          uStack_4a0 = 0;
          local_4a8 = 0;
          uStack_490 = 0;
          local_498 = 0;
          uStack_480 = 0xffffffff;
          uStack_478 = 0xffffffff;
          uStack_474 = 0xff;
          bStack_473 = 0;
          local_488 = 0xffffffff;
          local_470 = 0;
          local_460 = 0;
          local_540[0] = 8;
          local_508 = 0;
          if (((char)local_41c == '\x01') && ((char)local_800[0xf] == '\x01')) {
            uVar24 = (undefined1)local_808[0xf];
          }
          else {
            uVar24 = 0;
          }
          if ((local_41c._1_1_ == '\x01') && (*(char *)((long)local_800 + 0x3d) == '\x01')) {
            uVar25 = *(undefined1 *)((long)local_808 + 0x3d);
          }
          else {
            uVar25 = 0;
          }
          local_504 = CONCAT11(uVar25,uVar24) & 0x101;
          if (((local_3e8._1_1_ & 1) == 0) && ((*(byte *)((long)local_800 + 0x71) & 1) == 0)) {
            bVar12 = *(byte *)((long)local_808 + 0x71);
          }
          else {
            bVar12 = 1;
          }
          local_4d0 = (ushort)(bVar12 & 1) << 8;
          if (((cStack_38b == '\x01') && (*(char *)((long)local_800 + 0xcd) == '\x01')) &&
             (bStack_473 = *(byte *)((long)local_808 + 0xcd), bStack_473 == 1)) {
                    /* try { // try from 006ab744 to 006ab7bf has its CatchHandler @ 006ac1a4 */
            uVar17 = FUN_0062b538(local_458,&local_470);
            if (((uVar17 & 1) == 0) ||
               (uVar17 = FUN_0062b538(local_800,&local_470), (uVar17 & 1) == 0)) {
              bStack_473 = 0;
            }
            else {
              bVar12 = FUN_0062b538(local_808,&local_470);
              bStack_473 = bVar12 & 1;
              if ((bVar12 & 1) != 0) goto LAB_006ab78c;
            }
            uStack_468 = local_470;
          }
LAB_006ab78c:
          bVar12 = *(byte *)(local_800 + 0x16);
          uVar17 = (ulong)(bVar12 >> 1);
          if ((bVar12 & 1) != 0) {
            uVar17 = *(ulong *)(local_800 + 0x18);
          }
          pbVar28 = (byte *)(local_808 + 0x16);
          if (uVar17 != 0) {
            pbVar28 = (byte *)(local_800 + 0x16);
          }
          FUN_0081c768(&local_4e8,pbVar28);
                    /* try { // try from 006ab7c0 to 006ab7d3 has its CatchHandler @ 006ac19c */
          FUN_0060a64c(local_778,param_2,local_458,0);
                    /* try { // try from 006ab7d4 to 006ab7e7 has its CatchHandler @ 006ac16c */
          FUN_00406950(local_760,&DAT_0014ff34,local_778);
          *(undefined4 *)((long)ppuVar53 + 0x73) = 0x7cdb53;
          uVar32 = 0;
          uVar29 = 0;
          uVar48 = 0x79622d32;
          uVar50 = 0x6b206574;
          uVar33 = 0xe9773607;
          uVar36 = 0x48078eb4;
          iVar15 = 10;
          uVar30 = 0x61707865;
          uVar38 = 0x3320646e;
          uVar23 = 0x79622d32;
          uVar21 = 0x6b206574;
          uVar41 = local_908;
          uVar52 = local_87c;
          uVar39 = local_878;
          uVar20 = local_8cc;
          uVar13 = local_7e8;
          uVar16 = local_7e4;
          uVar34 = local_7ec;
          uVar22 = local_8c4;
          do {
            uVar32 = uVar32 ^ uVar30 + uVar41;
            uVar36 = uVar36 ^ uVar38 + uVar39;
            uVar33 = uVar33 ^ uVar23 + uVar20;
            uVar4 = uVar32 >> 0x10 | uVar32 << 0x10;
            uVar29 = uVar29 ^ uVar21 + uVar22;
            uVar5 = uVar36 >> 0x10 | uVar36 << 0x10;
            uVar6 = uVar33 >> 0x10 | uVar33 << 0x10;
            uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
            uVar52 = uVar4 + uVar52;
            iVar15 = iVar15 + -1;
            uVar34 = uVar5 + uVar34;
            uVar13 = uVar6 + uVar13;
            uVar32 = uVar52 ^ uVar41;
            uVar16 = uVar29 + uVar16;
            uVar36 = uVar34 ^ uVar39;
            uVar33 = uVar13 ^ uVar20;
            uVar7 = uVar32 >> 0x14 | uVar32 << 0xc;
            uVar32 = uVar16 ^ uVar22;
            uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
            uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
            uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
            uVar30 = uVar7 + uVar30 + uVar41;
            uVar38 = uVar36 + uVar38 + uVar39;
            uVar23 = uVar33 + uVar23 + uVar20;
            uVar21 = uVar32 + uVar21 + uVar22;
            uVar4 = uVar30 ^ uVar4;
            uVar5 = uVar38 ^ uVar5;
            uVar6 = uVar23 ^ uVar6;
            uVar29 = uVar21 ^ uVar29;
            uVar20 = uVar4 >> 0x18 | uVar4 << 8;
            uVar39 = uVar5 >> 0x18 | uVar5 << 8;
            uVar22 = uVar6 >> 0x18 | uVar6 << 8;
            uVar29 = uVar29 >> 0x18 | uVar29 << 8;
            uVar52 = uVar20 + uVar52;
            uVar34 = uVar39 + uVar34;
            uVar13 = uVar22 + uVar13;
            uVar16 = uVar29 + uVar16;
            uVar7 = uVar52 ^ uVar7;
            uVar36 = uVar34 ^ uVar36;
            uVar33 = uVar13 ^ uVar33;
            uVar32 = uVar16 ^ uVar32;
            uVar36 = uVar36 >> 0x19 | uVar36 << 7;
            uVar33 = uVar33 >> 0x19 | uVar33 << 7;
            uVar32 = uVar32 >> 0x19 | uVar32 << 7;
            uVar41 = uVar7 >> 0x19 | uVar7 << 7;
            uVar30 = uVar36 + uVar30;
            uVar38 = uVar33 + uVar38;
            uVar23 = uVar32 + uVar23;
            uVar21 = uVar21 + uVar41;
            uVar29 = uVar29 ^ uVar30;
            uVar20 = uVar38 ^ uVar20;
            uVar39 = uVar23 ^ uVar39;
            uVar4 = uVar29 >> 0x10 | uVar29 << 0x10;
            uVar22 = uVar21 ^ uVar22;
            uVar29 = uVar20 >> 0x10 | uVar20 << 0x10;
            uVar20 = uVar39 >> 0x10 | uVar39 << 0x10;
            uVar39 = uVar22 >> 0x10 | uVar22 << 0x10;
            uVar13 = uVar4 + uVar13;
            uVar16 = uVar29 + uVar16;
            uVar52 = uVar20 + uVar52;
            uVar36 = uVar13 ^ uVar36;
            uVar33 = uVar16 ^ uVar33;
            uVar32 = uVar52 ^ uVar32;
            uVar34 = uVar39 + uVar34;
            uVar22 = uVar33 >> 0x14 | uVar33 << 0xc;
            uVar41 = uVar34 ^ uVar41;
            uVar5 = uVar36 >> 0x14 | uVar36 << 0xc;
            uVar6 = uVar32 >> 0x14 | uVar32 << 0xc;
            uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
            uVar38 = uVar22 + uVar38;
            uVar30 = uVar5 + uVar30;
            uVar23 = uVar6 + uVar23;
            uVar29 = uVar38 ^ uVar29;
            uVar21 = uVar41 + uVar21;
            uVar4 = uVar30 ^ uVar4;
            uVar20 = uVar23 ^ uVar20;
            uVar39 = uVar21 ^ uVar39;
            uVar32 = uVar29 >> 0x18 | uVar29 << 8;
            uVar29 = uVar4 >> 0x18 | uVar4 << 8;
            uVar36 = uVar20 >> 0x18 | uVar20 << 8;
            uVar33 = uVar39 >> 0x18 | uVar39 << 8;
            uVar16 = uVar32 + uVar16;
            uVar13 = uVar29 + uVar13;
            uVar52 = uVar36 + uVar52;
            uVar22 = uVar16 ^ uVar22;
            uVar34 = uVar33 + uVar34;
            uVar5 = uVar13 ^ uVar5;
            uVar6 = uVar52 ^ uVar6;
            uVar20 = uVar22 >> 0x19 | uVar22 << 7;
            uVar41 = uVar34 ^ uVar41;
            uVar39 = uVar5 >> 0x19 | uVar5 << 7;
            uVar22 = uVar6 >> 0x19 | uVar6 << 7;
            uVar41 = uVar41 >> 0x19 | uVar41 << 7;
          } while (iVar15 != 0);
          iVar15 = uVar30 + 0x61707865;
          auVar54[4] = (char)iVar15;
          auVar54._0_4_ = iVar15;
          auVar54[5] = (char)((uint)iVar15 >> 8);
          auVar54[6] = (char)((uint)iVar15 >> 0x10);
          auVar54[7] = (char)((uint)iVar15 >> 0x18);
          auVar54._8_4_ = iVar15;
          auVar54._12_4_ = iVar15;
          auVar54 = NEON_ushl(auVar54,ZEXT816(0xffffffe8fffffff0),4);
          local_29c = local_29c ^ (byte)(uVar38 + 0x646e);
          local_29b = local_29b ^ (byte)(uVar38 + 0x646e >> 8);
          local_2a0 = CONCAT13(auVar54[4],CONCAT12(auVar54[0],(short)iVar15)) ^ 0x53628c6f;
                    /* try { // try from 006aba58 to 006aba67 has its CatchHandler @ 006ac15c */
          FUN_00311508(local_748,local_760,&local_2a0);
                    /* try { // try from 006aba68 to 006aba7b has its CatchHandler @ 006ac14c */
          FUN_0060a64c(local_790,param_2,local_800,0);
                    /* try { // try from 006aba7c to 006aba8b has its CatchHandler @ 006ac13c */
          FUN_00601b8c(local_730,local_748,local_790);
          *(undefined4 *)((long)ppuVar53 + 99) = 0xc35730;
          uVar52 = 0;
          uVar30 = 1;
          uVar34 = 0x662536c2;
          uVar38 = 0x9feaddff;
          iVar15 = 10;
          uVar13 = 0x61707865;
          uVar16 = 0x3320646e;
          do {
            iVar15 = iVar15 + -1;
            uVar52 = uVar52 ^ uVar13 + local_908;
            uVar34 = uVar34 ^ uVar48 + local_8cc;
            uVar21 = uVar52 >> 0x10 | uVar52 << 0x10;
            uVar32 = uVar34 >> 0x10 | uVar34 << 0x10;
            uVar38 = uVar38 ^ uVar16 + local_878;
            uVar23 = uVar38 >> 0x10 | uVar38 << 0x10;
            local_87c = uVar21 + local_87c;
            uVar30 = uVar30 ^ uVar50 + local_8c4;
            local_7ec = uVar23 + local_7ec;
            uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
            local_7e8 = uVar32 + local_7e8;
            uVar52 = local_87c ^ local_908;
            uVar34 = local_7ec ^ local_878;
            uVar38 = local_7e8 ^ local_8cc;
            uVar36 = uVar52 >> 0x14 | uVar52 << 0xc;
            uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
            local_7e4 = uVar30 + local_7e4;
            uVar13 = uVar36 + uVar13 + local_908;
            uVar52 = local_7e4 ^ local_8c4;
            uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
            uVar16 = uVar34 + uVar16 + local_878;
            uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
            uVar23 = uVar16 ^ uVar23;
            uVar21 = uVar13 ^ uVar21;
            uVar48 = uVar38 + uVar48 + local_8cc;
            uVar21 = uVar21 >> 0x18 | uVar21 << 8;
            uVar50 = uVar52 + uVar50 + local_8c4;
            uVar32 = uVar48 ^ uVar32;
            uVar23 = uVar23 >> 0x18 | uVar23 << 8;
            uVar30 = uVar50 ^ uVar30;
            uVar32 = uVar32 >> 0x18 | uVar32 << 8;
            local_87c = uVar21 + local_87c;
            uVar30 = uVar30 >> 0x18 | uVar30 << 8;
            local_7ec = uVar23 + local_7ec;
            uVar36 = local_87c ^ uVar36;
            local_7e8 = uVar32 + local_7e8;
            uVar34 = local_7ec ^ uVar34;
            local_7e4 = uVar30 + local_7e4;
            uVar38 = local_7e8 ^ uVar38;
            uVar34 = uVar34 >> 0x19 | uVar34 << 7;
            uVar52 = local_7e4 ^ uVar52;
            uVar38 = uVar38 >> 0x19 | uVar38 << 7;
            uVar36 = uVar36 >> 0x19 | uVar36 << 7;
            uVar52 = uVar52 >> 0x19 | uVar52 << 7;
            uVar13 = uVar34 + uVar13;
            uVar16 = uVar38 + uVar16;
            uVar30 = uVar30 ^ uVar13;
            uVar50 = uVar50 + uVar36;
            uVar48 = uVar52 + uVar48;
            uVar21 = uVar16 ^ uVar21;
            uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
            uVar23 = uVar48 ^ uVar23;
            uVar32 = uVar50 ^ uVar32;
            uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
            uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
            uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
            local_7e8 = uVar30 + local_7e8;
            local_7e4 = uVar21 + local_7e4;
            local_87c = uVar23 + local_87c;
            uVar34 = local_7e8 ^ uVar34;
            uVar38 = local_7e4 ^ uVar38;
            uVar52 = local_87c ^ uVar52;
            local_7ec = uVar32 + local_7ec;
            uVar33 = uVar34 >> 0x14 | uVar34 << 0xc;
            uVar36 = local_7ec ^ uVar36;
            uVar29 = uVar38 >> 0x14 | uVar38 << 0xc;
            uVar20 = uVar52 >> 0x14 | uVar52 << 0xc;
            uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
            uVar13 = uVar33 + uVar13;
            uVar30 = uVar13 ^ uVar30;
            uVar16 = uVar29 + uVar16;
            uVar48 = uVar20 + uVar48;
            uVar50 = uVar36 + uVar50;
            uVar30 = uVar30 >> 0x18 | uVar30 << 8;
            uVar21 = uVar16 ^ uVar21;
            uVar23 = uVar48 ^ uVar23;
            uVar32 = uVar50 ^ uVar32;
            uVar52 = uVar21 >> 0x18 | uVar21 << 8;
            uVar38 = uVar23 >> 0x18 | uVar23 << 8;
            uVar34 = uVar32 >> 0x18 | uVar32 << 8;
            local_7e8 = uVar30 + local_7e8;
            uVar33 = local_7e8 ^ uVar33;
            local_7e4 = uVar52 + local_7e4;
            local_878 = uVar33 >> 0x19 | uVar33 << 7;
            uVar29 = local_7e4 ^ uVar29;
            local_87c = uVar38 + local_87c;
            local_8cc = uVar29 >> 0x19 | uVar29 << 7;
            uVar20 = local_87c ^ uVar20;
            local_7ec = uVar34 + local_7ec;
            uVar36 = local_7ec ^ uVar36;
            local_8c4 = uVar20 >> 0x19 | uVar20 << 7;
            local_908 = uVar36 >> 0x19 | uVar36 << 7;
          } while (iVar15 != 0);
          iVar15 = uVar13 + 0x61707865;
          auVar10[4] = (char)iVar15;
          auVar10._0_4_ = iVar15;
          auVar10[5] = (char)((uint)iVar15 >> 8);
          auVar10[6] = (char)((uint)iVar15 >> 0x10);
          auVar10[7] = (char)((uint)iVar15 >> 0x18);
          auVar10._8_4_ = iVar15;
          auVar10._12_4_ = iVar15;
          auVar54 = NEON_ushl(auVar10,ZEXT816(0xffffffe8fffffff0),4);
          local_2ac = local_2ac ^ (byte)(uVar16 + 0x646e);
          local_2ab = local_2ab ^ (byte)(uVar16 + 0x646e >> 8);
          local_2b0 = CONCAT13(auVar54[4],CONCAT12(auVar54[0],(short)iVar15)) ^ 0x30950c14;
                    /* try { // try from 006abcf4 to 006abd03 has its CatchHandler @ 006ac0cc */
          FUN_00311508(&local_7d0,local_730,&local_2b0);
                    /* try { // try from 006abd04 to 006abd17 has its CatchHandler @ 006ac0a4 */
          FUN_0060a64c(local_7a8,param_2,local_808,0);
                    /* try { // try from 006abd18 to 006abd27 has its CatchHandler @ 006ac048 */
          FUN_00601b8c(&local_1a8,&local_7d0,local_7a8);
          if (((ulong)local_538 & 1) != 0) {
            free(local_528);
          }
          local_538 = local_1a8;
          local_1a8 = (ulong *)((ulong)local_1a8 & 0xffffffffffff0000);
          puStack_530 = puStack_1a0;
          local_528 = local_198;
          if ((local_7a8[0] & 1) != 0) {
            free(local_798);
          }
          if ((local_7d0 & 1) != 0) {
            free(local_7c0);
          }
          if ((local_730[0] & 1) != 0) {
            free(local_720);
          }
          if ((local_790[0] & 1) != 0) {
            free(local_780);
          }
          if ((local_748[0] & 1) != 0) {
            free(local_738);
          }
          if ((local_760[0] & 1) != 0) {
            free(local_750);
          }
          if ((local_778[0] & 1) != 0) {
            free(local_768);
          }
                    /* try { // try from 006abda4 to 006abdaf has its CatchHandler @ 006ac040 */
          FUN_00635a80(&local_7d0,param_5);
                    /* try { // try from 006abdc4 to 006abdcb has its CatchHandler @ 006ac030 */
          FUN_005f20e4(local_7d0 + (ulong)local_5f4[0] * 0xe8,local_540);
          uStack_88 = pvStack_628;
          local_90 = local_630;
          local_1a8 = (ulong *)CONCAT44(local_1a8._4_4_,local_540[0]);
          local_198 = puStack_530;
          puStack_1a0 = local_538;
          local_178 = uStack_510;
          uStack_180 = local_518;
          local_188 = uStack_520;
          local_16c = local_504;
          local_190 = local_528;
          local_170 = local_508;
          uStack_160 = uStack_4f8;
          local_168 = local_500;
          local_158 = local_4f0;
          uStack_148 = local_4e0;
          local_150 = local_4e8;
          local_140 = uStack_4d8;
          uStack_128 = uStack_4c0;
          local_130 = local_4c8;
          local_138 = local_4d0;
          uStack_e0 = CONCAT15(bStack_473,CONCAT14(uStack_474,uStack_478));
          uStack_118 = uStack_4b0;
          local_120 = local_4b8;
          uStack_108 = uStack_4a0;
          local_110 = local_4a8;
          local_538 = (ulong *)0x0;
          puStack_530 = (ulong *)0x0;
          uStack_f8 = uStack_490;
          local_100 = local_498;
          uStack_e8 = CONCAT24(uStack_47c,uStack_480);
          local_528 = (ulong *)0x0;
          local_f0 = local_488;
          local_518 = 0;
          uStack_d0 = uStack_468;
          local_d8 = local_470;
          uStack_520 = 0;
          uStack_b8 = uStack_7c8;
          local_c0 = local_7d0;
          local_c8 = local_460;
          local_500 = 0;
          uStack_4f8 = 0;
          local_4f0 = 0;
          local_4e8 = 0;
          local_4e0 = 0;
          uStack_4d8 = 0;
          local_4c8 = 0;
          uStack_4c0 = 0;
          uStack_510 = 0;
          local_4b8 = 0;
          uStack_4b0 = 0;
          local_4a8 = 0;
          uStack_490 = 0;
          uStack_4a0 = 0;
          local_498 = 0;
          local_470 = 0;
          uStack_468 = 0;
          local_460 = 0;
          local_b0 = local_7c0;
          uStack_7c8 = 0;
          local_7d0 = 0;
          local_7c0 = (void *)0x0;
          local_a8 = local_7b8;
          local_a0 = *local_550;
          local_9c = *local_7f8;
          pvStack_628 = (void *)0x0;
          local_630 = (void *)0x0;
          local_94 = local_5f4[0];
          local_93 = 1;
          local_80 = local_620;
          local_620 = 0;
                    /* try { // try from 006abf44 to 006abf4f has its CatchHandler @ 006ac020 */
          local_98 = uVar14;
          FUN_006aca80(param_1,&local_1a8);
          FUN_006acbd4(&local_1a8);
          FUN_006395cc(&local_7d0);
          FUN_00526810(local_540);
          FUN_00526810(local_458);
          if (local_630 != (void *)0x0) {
            pvStack_628 = local_630;
            free(local_630);
          }
        }
        FUN_005ca7ac(&local_370);
      }
      else {
        *param_1 = 0;
        param_1[0x130] = 0;
      }
      FUN_006acc54(auStack_340);
      FUN_006acc54(auStack_290);
    }
    else {
LAB_006ab174:
      *param_1 = 0;
      param_1[0x130] = 0;
    }
    if (local_5f0 != (byte *)0x0) {
      local_5e8 = local_5f0;
      free(local_5f0);
    }
LAB_006ab190:
    FUN_005ca754(&local_310);
    FUN_006395cc(local_5d8);
LAB_006ab1a0:
    FUN_005ca754(&local_2e0);
    FUN_006395cc(&local_5b8);
  }
  else {
LAB_006aab48:
    *param_1 = 0;
    param_1[0x130] = 0;
  }
  if (local_598 != (undefined8 *)0x0) {
    local_590 = local_598;
    free(local_598);
  }
  local_a20 = local_580;
  if (local_580 == (undefined8 *)0x0) goto LAB_006a9e78;
  goto LAB_006aa228;
LAB_006a9330:
  uVar17 = param_2[99];
  if (uVar17 != 0) {
    uVar37 = uVar17 - 1;
    if ((uVar17 & uVar37) == 0) {
      uVar31 = (uint)uVar17 - 1 & uVar40;
    }
    else {
      uVar31 = uVar40;
      if (uVar17 <= uVar40) {
        uVar34 = uVar16 >> 8 & 0xff;
        uVar52 = (uint)uVar17 & 0xff;
        uVar38 = 0;
        if ((uVar17 & 0xff) != 0) {
          uVar38 = uVar34 / uVar52;
        }
        uVar31 = (ulong)(uVar34 - uVar38 * uVar52);
      }
    }
    plVar35 = *(long **)(param_2[0x62] + uVar31 * 8);
    if ((plVar35 != (long *)0x0) && (plVar35 = (long *)*plVar35, plVar35 != (long *)0x0)) {
      if ((uVar17 & uVar37) == 0) {
        do {
          if (plVar35[1] == uVar40) {
            if ((uint)*(byte *)(plVar35 + 2) == (uVar16 >> 8 & 0xff)) goto LAB_006a9250;
          }
          else if ((plVar35[1] & uVar37) != uVar31) break;
          plVar35 = (long *)*plVar35;
        } while (plVar35 != (long *)0x0);
      }
      else {
        do {
          uVar37 = plVar35[1];
          if (uVar37 == uVar40) {
            if ((uint)*(byte *)(plVar35 + 2) == (uVar16 >> 8 & 0xff)) goto LAB_006a9250;
          }
          else {
            if (uVar17 <= uVar37) {
              uVar8 = 0;
              if (uVar17 != 0) {
                uVar8 = uVar37 / uVar17;
              }
              uVar37 = uVar37 - uVar8 * uVar17;
            }
            if (uVar37 != uVar31) break;
          }
          plVar35 = (long *)*plVar35;
        } while (plVar35 != (long *)0x0);
      }
    }
  }
  uVar17 = param_2[0x77];
  if (uVar17 == 0) {
LAB_006aa728:
    bVar11 = true;
  }
  else {
    uVar37 = uVar17 - 1;
    if ((uVar17 & uVar37) == 0) {
      uVar31 = (uint)uVar17 - 1 & uVar40;
    }
    else {
      uVar31 = uVar40;
      if (uVar17 <= uVar40) {
        uVar34 = uVar16 >> 8 & 0xff;
        uVar52 = (uint)uVar17 & 0xff;
        uVar38 = 0;
        if ((uVar17 & 0xff) != 0) {
          uVar38 = uVar34 / uVar52;
        }
        uVar31 = (ulong)(uVar34 - uVar38 * uVar52);
      }
    }
    plVar35 = *(long **)(param_2[0x76] + uVar31 * 8);
    if ((plVar35 == (long *)0x0) || (plVar35 = (long *)*plVar35, plVar35 == (long *)0x0))
    goto LAB_006aa728;
    if ((uVar17 & uVar37) == 0) {
      do {
        if (plVar35[1] == uVar40) {
          if ((uint)*(byte *)(plVar35 + 2) == (uVar16 >> 8 & 0xff)) goto LAB_006a9250;
        }
        else if ((plVar35[1] & uVar37) != uVar31) goto LAB_006aa728;
        plVar35 = (long *)*plVar35;
        bVar11 = true;
      } while (plVar35 != (long *)0x0);
    }
    else {
      do {
        uVar37 = plVar35[1];
        if (uVar37 == uVar40) {
          if ((uint)*(byte *)(plVar35 + 2) == (uVar16 >> 8 & 0xff)) goto LAB_006a9250;
        }
        else {
          if (uVar17 <= uVar37) {
            uVar8 = 0;
            if (uVar17 != 0) {
              uVar8 = uVar37 / uVar17;
            }
            uVar37 = uVar37 - uVar8 * uVar17;
          }
          if (uVar37 != uVar31) goto LAB_006aa728;
        }
        plVar35 = (long *)*plVar35;
        bVar11 = true;
      } while (plVar35 != (long *)0x0);
    }
  }
LAB_006a9254:
  if (*(int *)(*param_5 + uVar40 * 0xe8) != 0) {
    FUN_005d58d4(param_2,uVar16 >> 8,*local_550,0);
    ppuVar53 = (undefined8 **)0x2837212d;
    if ((extraout_x1 & 1) == 0) {
      uVar17 = param_2[0x5e];
      if (uVar17 != 0) {
        uVar37 = uVar17 - 1;
        if ((uVar17 & uVar37) == 0) {
          uVar31 = (uint)uVar17 - 1 & uVar40;
        }
        else {
          uVar31 = uVar40;
          if (uVar17 <= uVar40) {
            uVar34 = uVar16 >> 8 & 0xff;
            uVar52 = (uint)uVar17 & 0xff;
            uVar38 = 0;
            if ((uVar17 & 0xff) != 0) {
              uVar38 = uVar34 / uVar52;
            }
            uVar31 = (ulong)(uVar34 - uVar38 * uVar52);
          }
        }
        plVar35 = *(long **)(param_2[0x5d] + uVar31 * 8);
        if ((plVar35 != (long *)0x0) && (plVar35 = (long *)*plVar35, plVar35 != (long *)0x0)) {
          if ((uVar17 & uVar37) == 0) {
            do {
              if (plVar35[1] == uVar40) {
                if ((uint)*(byte *)(plVar35 + 2) == (uVar16 >> 8 & 0xff)) goto LAB_006a939c;
              }
              else if ((plVar35[1] & uVar37) != uVar31) break;
              plVar35 = (long *)*plVar35;
            } while (plVar35 != (long *)0x0);
          }
          else {
            do {
              uVar37 = plVar35[1];
              if (uVar37 == uVar40) {
                if ((uint)*(byte *)(plVar35 + 2) == (uVar16 >> 8 & 0xff)) goto LAB_006a939c;
              }
              else {
                if (uVar17 <= uVar37) {
                  uVar8 = 0;
                  if (uVar17 != 0) {
                    uVar8 = uVar37 / uVar17;
                  }
                  uVar37 = uVar37 - uVar8 * uVar17;
                }
                if (uVar37 != uVar31) break;
              }
              plVar35 = (long *)*plVar35;
            } while (plVar35 != (long *)0x0);
          }
        }
      }
      goto LAB_006a93a4;
    }
  }
LAB_006a93b8:
  *param_1 = 0;
  param_1[0x130] = 0;
LAB_006a93c0:
  uVar14 = FUN_005780d4(local_550[3],*local_550);
  if (((int)uVar14 < param_4) && (uVar13 = local_550[1], (int)uVar13 < (int)uVar14)) {
    local_a20 = (undefined8 *)0x0;
    local_578 = (undefined8 *)0x0;
    local_580 = (undefined8 *)0x0;
    local_570 = (undefined8 *)0x0;
    if (uVar13 < uVar14) {
      local_a20 = (undefined8 *)0x0;
      local_908 = 0xbbe22926;
      iVar15 = 0x21;
      puVar46 = (undefined8 *)0x0;
      local_8cc = 0x1238e50e;
      local_878 = 0x4bee3988;
      local_8c4 = 0x93ad20e9;
      local_87c = 0xc25665ba;
      local_7ec = 0x7b03ee4a;
      local_7e8 = 0x754a8186;
      local_7e4 = 0xf4dac623;
LAB_006a9ec4:
      do {
        puVar43 = local_578;
        iVar15 = iVar15 + -1;
        if (iVar15 == 0) break;
        bVar12 = *(byte *)param_2[2];
        if (bVar12 < 2) {
          bVar12 = 1;
        }
                    /* try { // try from 006a9ee4 to 006a9ee7 has its CatchHandler @ 006ac3bc */
        uVar17 = FUN_00521fd4(*param_2,bVar12,*(undefined4 *)(param_2 + 4));
        ppuVar53 = (undefined8 **)(ulong)uVar14;
        if ((uVar17 & 1) == 0) break;
        if ((ulong)((long)(param_2[0x16] - param_2[0x15]) >> 2) <= (ulong)uVar13) break;
        uVar13 = *(uint *)(param_2[0x15] + (ulong)uVar13 * 4);
        if (uVar13 == 0xffffffff) break;
        if (param_2[0x12] == 0) break;
        puVar49 = (uint *)(param_2[0x12] + (ulong)uVar13 * 0x18);
        if ((ulong)*puVar49 < (ulong)(param_2[0x19] - param_2[0x18])) {
          if (*(char *)(param_2[0x18] + (ulong)*puVar49) != '\0') break;
        }
        if ((puVar49[2] == 0x43) || (puVar49[2] == 0x17)) {
          if (puVar49[1] == uVar14) {
            if (local_a20 != puVar43) {
                    /* try { // try from 006aa0a4 to 006aa0a7 has its CatchHandler @ 006ac348 */
              uVar17 = FUN_005780d4(puVar49[3]);
              puVar46 = (undefined8 *)(uVar17 & 0xffffffff);
              uVar13 = (uint)uVar17;
              if ((int)uVar14 < (int)uVar13) {
                if ((int)uVar13 < param_4) {
                  local_590 = (undefined8 *)0x0;
                  local_598 = (undefined8 *)0x0;
                  local_588 = 0;
                  if (uVar13 <= uVar14) goto LAB_006aab48;
                  iVar15 = 0x21;
                  uVar16 = uVar14;
                  goto LAB_006aa0e8;
                }
              }
            }
          }
          break;
        }
                    /* try { // try from 006a9f4c to 006aa013 has its CatchHandler @ 006ac3c0 */
        uVar17 = FUN_00642ffc(param_2,puVar49);
        if ((uVar17 & 1) == 0) {
          uVar13 = puVar49[2];
          if ((int)uVar13 < 0x55) {
            if (uVar13 == 0x14) goto LAB_006a9fb4;
            if (uVar13 != 0x15) break;
          }
          else {
            if (uVar13 == 0x55) {
LAB_006a9fb4:
              if (((puVar49[3] ^ 0xffffffff) & 0xff00) != 0) goto LAB_006a9fc4;
              break;
            }
            if (uVar13 != 0x57) break;
          }
          if ((puVar49[3] & 0xff0000) == 0) break;
          if ((puVar49[3] & 0xff000000) != 0x2000000) break;
        }
LAB_006a9fc4:
        if (puVar46 <= puVar43) {
          sVar51 = (long)puVar43 - (long)local_a20;
          ppuVar1 = (undefined8 **)(((long)sVar51 >> 3) + 1);
          if ((ulong)ppuVar1 >> 0x3d == 0) {
            puVar46 = (undefined8 *)((long)puVar46 - (long)local_a20);
            ppuVar53 = (undefined8 **)((long)puVar46 >> 2);
            if ((undefined8 **)((long)puVar46 >> 2) <= ppuVar1) {
              ppuVar53 = ppuVar1;
            }
            if ((undefined8 *)0x7ffffffffffffff7 < puVar46) {
              ppuVar53 = (undefined8 **)0x1fffffffffffffff;
            }
            if ((ulong)ppuVar53 >> 0x3d == 0) {
              lVar18 = FUN_00860984((long)ppuVar53 << 3);
              puVar43 = (undefined8 *)(lVar18 + sVar51);
              puVar46 = (undefined8 *)(lVar18 + (long)ppuVar53 * 8);
              __dest = puVar43 + -((long)sVar51 >> 3);
              puVar26 = puVar43 + 1;
              *puVar43 = puVar49;
              memcpy(__dest,local_a20,sVar51);
              local_580 = __dest;
              local_570 = puVar46;
              if (local_a20 != (undefined8 *)0x0) {
                local_578 = puVar26;
                free(local_a20);
              }
              uVar13 = puVar49[1];
              local_a20 = __dest;
              local_578 = puVar26;
              if (uVar14 <= uVar13) break;
              goto LAB_006a9ec4;
            }
            if (*(long *)(lVar9 + 0x28) != local_78) goto LAB_006ac3f8;
                    /* try { // try from 006ab1d0 to 006ab1ef has its CatchHandler @ 006ac3b8 */
            FUN_00266a44();
          }
          if (*(long *)(lVar9 + 0x28) != local_78) goto LAB_006ac3f8;
          FUN_0067d588(&local_580);
          goto LAB_006ab1f0;
        }
        local_578 = puVar43 + 1;
        *puVar43 = puVar49;
        uVar13 = puVar49[1];
      } while (uVar13 < uVar14);
    }
    *param_1 = 0;
    param_1[0x130] = 0;
    if (local_a20 != (undefined8 *)0x0) {
LAB_006aa228:
      local_578 = local_a20;
      free(local_a20);
    }
  }
  else {
LAB_006a9e70:
    *param_1 = 0;
    param_1[0x130] = 0;
  }
LAB_006a9e78:
  if (*(long *)(lVar9 + 0x28) == local_78) {
    return;
  }
LAB_006ac3f8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

