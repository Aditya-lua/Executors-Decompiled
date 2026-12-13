// function: FUN_007ffbc0
// address: 0x7ffbc0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_007ffbc0(undefined8 *param_1,ulong param_2,uint param_3,long param_4,byte param_5)

{
  ulong uVar1;
  long lVar2;
  undefined3 uVar3;
  undefined5 uVar4;
  undefined3 uVar5;
  undefined5 uVar6;
  ulong uVar7;
  long *plVar8;
  undefined8 *puVar9;
  ulong *puVar10;
  void *__ptr;
  undefined8 uVar11;
  ulong uVar12;
  ulong uVar13;
  long *plVar14;
  ulong uVar15;
  ulong local_500;
  ulong uStack_4f8;
  ulong uStack_4f0;
  undefined3 uStack_4e8;
  undefined5 local_4e5;
  undefined3 uStack_4e0;
  undefined8 uStack_4dd;
  ulong local_4d0;
  ulong uStack_4c8;
  void *local_4c0;
  ulong local_4b0;
  ulong uStack_4a8;
  ulong uStack_4a0;
  undefined3 uStack_498;
  undefined5 local_495;
  undefined3 uStack_490;
  undefined8 uStack_48d;
  ulong local_480;
  ulong uStack_478;
  void *local_470;
  ulong local_460;
  ulong uStack_458;
  ulong uStack_450;
  undefined3 uStack_448;
  undefined5 local_445;
  undefined3 uStack_440;
  undefined8 uStack_43d;
  ulong local_430;
  ulong uStack_428;
  void *local_420;
  ulong local_410;
  ulong uStack_408;
  ulong uStack_400;
  undefined3 uStack_3f8;
  undefined5 local_3f5;
  undefined3 uStack_3f0;
  undefined8 uStack_3ed;
  ulong local_3e0;
  ulong uStack_3d8;
  void *local_3d0;
  ulong local_3c0;
  ulong uStack_3b8;
  ulong uStack_3b0;
  undefined3 uStack_3a8;
  undefined5 local_3a5;
  undefined3 uStack_3a0;
  undefined8 uStack_39d;
  ulong local_390;
  ulong uStack_388;
  void *local_380;
  ulong local_370;
  ulong uStack_368;
  ulong uStack_360;
  undefined3 uStack_358;
  undefined5 local_355;
  undefined3 uStack_350;
  undefined8 uStack_34d;
  ulong local_340;
  ulong uStack_338;
  void *local_330;
  ulong local_320;
  ulong uStack_318;
  ulong uStack_310;
  undefined3 uStack_308;
  undefined5 local_305;
  undefined3 uStack_300;
  undefined8 uStack_2fd;
  ulong local_2f0;
  ulong uStack_2e8;
  void *local_2e0;
  ulong local_2d0;
  ulong uStack_2c8;
  ulong uStack_2c0;
  undefined3 uStack_2b8;
  undefined5 local_2b5;
  undefined3 uStack_2b0;
  undefined8 uStack_2ad;
  ulong local_2a0;
  ulong uStack_298;
  void *local_290;
  ulong local_280;
  ulong uStack_278;
  ulong uStack_270;
  undefined3 uStack_268;
  undefined5 local_265;
  undefined3 uStack_260;
  undefined8 uStack_25d;
  ulong local_250;
  ulong uStack_248;
  void *local_240;
  ulong local_230;
  ulong uStack_228;
  ulong uStack_220;
  undefined3 uStack_218;
  undefined5 local_215;
  undefined3 uStack_210;
  undefined8 uStack_20d;
  ulong local_200;
  ulong uStack_1f8;
  void *local_1f0;
  char local_1e8;
  undefined1 uStack_1e7;
  undefined1 uStack_1e6;
  undefined1 uStack_1e5;
  byte bStack_1e4;
  undefined1 uStack_1e3;
  undefined2 uStack_1e2;
  undefined8 uStack_1e0;
  undefined2 local_1d8;
  undefined6 uStack_1d6;
  undefined3 uStack_1d0;
  undefined5 uStack_1cd;
  undefined3 local_1c8;
  undefined5 uStack_1c5;
  undefined2 local_1c0;
  undefined1 local_1be;
  ulong local_1b8;
  undefined8 uStack_1b0;
  void *local_1a8;
  ulong local_1a0;
  ulong uStack_198;
  ulong uStack_190;
  undefined3 uStack_188;
  undefined5 local_185;
  undefined3 uStack_180;
  undefined8 uStack_17d;
  ulong local_170;
  ulong uStack_168;
  void *local_160;
  undefined1 local_150;
  undefined2 uStack_14f;
  undefined1 uStack_14d;
  undefined2 uStack_14c;
  undefined2 uStack_14a;
  undefined8 uStack_148;
  undefined2 local_140;
  undefined6 uStack_13e;
  undefined3 uStack_138;
  undefined5 uStack_135;
  undefined3 uStack_130;
  undefined5 uStack_12d;
  undefined2 local_128;
  undefined1 local_126;
  ulong local_120;
  undefined8 uStack_118;
  void *local_110;
  undefined1 uStack_108;
  char local_107;
  char local_106;
  char local_105;
  byte local_104;
  char local_103;
  double local_100;
  byte local_f8;
  byte local_f7;
  double local_f0;
  double dStack_e8;
  byte local_e0;
  byte local_df;
  byte local_d8;
  void *local_c8;
  undefined8 local_c0;
  ulong uStack_b8;
  ulong local_b0;
  undefined3 uStack_a8;
  undefined5 uStack_a5;
  undefined3 uStack_a0;
  undefined5 uStack_9d;
  undefined2 uStack_98;
  undefined1 uStack_96;
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  ulong local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_70 = param_2;
  uVar7 = FUN_007ff258(param_2,*(undefined8 *)*param_1,((undefined8 *)*param_1)[1]);
  if ((param_4 == 0) || ((uVar7 & 1) == 0)) goto LAB_008002dc;
  plVar8 = (long *)param_1[1];
  uVar7 = plVar8[1];
  if (uVar7 != 0) {
    uVar15 = uVar7 - 1;
    uVar12 = ((ulong)(uint)((int)param_2 << 3) + 8 ^ param_2 >> 0x20) * -0x622015f714c7d297;
    uVar12 = (param_2 >> 0x20 ^ uVar12 >> 0x2f ^ uVar12) * -0x622015f714c7d297;
    uVar12 = (uVar12 ^ uVar12 >> 0x2f) * -0x622015f714c7d297;
    if ((uVar7 & uVar15) == 0) {
      uVar13 = uVar15 & uVar12;
      plVar14 = *(long **)(*plVar8 + uVar13 * 8);
    }
    else {
      uVar13 = uVar12;
      if (uVar7 <= uVar12) {
        uVar13 = 0;
        if (uVar7 != 0) {
          uVar13 = uVar12 / uVar7;
        }
        uVar13 = uVar12 - uVar13 * uVar7;
      }
      plVar14 = *(long **)(*plVar8 + uVar13 * 8);
    }
    if ((plVar14 != (long *)0x0) && (plVar14 = (long *)*plVar14, plVar14 != (long *)0x0)) {
      if ((uVar7 & uVar15) == 0) {
        do {
          if (uVar12 == plVar14[1]) {
            if (plVar14[2] == param_2) goto LAB_0080010c;
          }
          else if ((plVar14[1] & uVar15) != uVar13) break;
          plVar14 = (long *)*plVar14;
        } while (plVar14 != (long *)0x0);
      }
      else {
        do {
          uVar15 = plVar14[1];
          if (uVar12 == uVar15) {
            if (plVar14[2] == param_2) goto LAB_0080010c;
          }
          else {
            if (uVar7 <= uVar15) {
              uVar1 = 0;
              if (uVar7 != 0) {
                uVar1 = uVar15 / uVar7;
              }
              uVar15 = uVar15 - uVar1 * uVar7;
            }
            if (uVar15 != uVar13) break;
          }
          plVar14 = (long *)*plVar14;
        } while (plVar14 != (long *)0x0);
      }
    }
  }
  uStack_b8 = 0;
  local_b0 = local_b0 & 0xffffffffffff0000;
  local_c0 = local_c0 & 0xffff000000000000;
  uStack_a0 = 0;
  uStack_9d = 0x7ff0000000;
  uStack_a8 = 0;
  uStack_a5 = 0xfff0000000;
  uStack_98 = 0x101;
  uStack_96 = 0;
  uStack_88 = 0;
  local_80 = (void *)0x0;
  local_90 = 0;
  goto LAB_007ffd50;
LAB_0080010c:
  puVar10 = (ulong *)FUN_007ff378(plVar8,&local_70);
  uStack_b8 = puVar10[1];
  local_c0 = *puVar10;
  local_b0 = puVar10[2];
  uVar11 = *(undefined8 *)((long)puVar10 + 0x23);
  uStack_a8 = (undefined3)puVar10[3];
  uStack_9d = (undefined5)uVar11;
  uStack_98 = (undefined2)((ulong)uVar11 >> 0x28);
  uStack_96 = (undefined1)((ulong)uVar11 >> 0x38);
  uStack_a5 = (undefined5)*(undefined8 *)((long)puVar10 + 0x1b);
  uStack_a0 = (undefined3)((ulong)*(undefined8 *)((long)puVar10 + 0x1b) >> 0x28);
  if ((puVar10[6] & 1) == 0) {
    local_80 = (void *)puVar10[8];
    uStack_88 = puVar10[7];
    local_90 = puVar10[6];
  }
  else {
    FUN_0024a7cc(&local_90,puVar10[8],puVar10[7]);
  }
LAB_007ffd50:
                    /* try { // try from 007ffd58 to 007ffd67 has its CatchHandler @ 00800fb0 */
  FUN_007fa39c(&uStack_108,param_4,param_1[1],*(long *)param_1[2] + 1);
  uVar6 = uStack_1c5;
  uVar5 = local_1c8;
  param_5 = param_3 == 8 ^ param_5;
  if ((param_3 & 0xfffffffe) == 8) {
    if ((param_5 & 1) == 0) {
      if ((local_107 == '\x01') && (local_106 == '\x01')) {
        local_128 = 0x101;
        uStack_130 = 0;
        uStack_12d = 0x7ff0000000;
        uStack_138 = 0;
        uStack_135 = 0xfff0000000;
        local_150 = 0;
        uStack_14d = 0;
        uStack_228 = uStack_b8;
        local_230 = local_c0;
        uStack_218 = uStack_a8;
        uStack_220 = local_b0;
        uStack_20d = CONCAT17(uStack_96,CONCAT25(uStack_98,uStack_9d));
        uStack_14c = 0;
        uStack_14f = 0x7e01;
        uStack_148 = 0;
        local_140 = 0;
        local_126 = 0;
        uStack_118 = 0;
        local_110 = (void *)0x0;
        local_120 = 0;
        local_215 = uStack_a5;
        uStack_210 = uStack_a0;
        if ((local_90 & 1) == 0) {
          uStack_1f8 = uStack_88;
          local_200 = local_90;
          local_1f0 = local_80;
        }
        else {
                    /* try { // try from 007fffe0 to 007fffe7 has its CatchHandler @ 00800eac */
          FUN_0024a7cc(&local_200,local_80,uStack_88);
        }
                    /* try { // try from 007fffe8 to 007ffff7 has its CatchHandler @ 00800ef8 */
        FUN_007ff664(&local_1e8,&local_230,&local_150);
                    /* try { // try from 007ffffc to 00800003 has its CatchHandler @ 00800ebc */
        puVar9 = (undefined8 *)FUN_007ff378(param_1[1],&local_70);
        puVar10 = puVar9 + 6;
        puVar9[1] = uStack_1e0;
        *puVar9 = CONCAT26(uStack_1e2,
                           CONCAT15(uStack_1e3,
                                    CONCAT14(bStack_1e4,
                                             CONCAT13(uStack_1e5,
                                                      CONCAT12(uStack_1e6,
                                                               CONCAT11(uStack_1e7,local_1e8))))));
        puVar9[3] = CONCAT53(uStack_1cd,uStack_1d0);
        puVar9[2] = CONCAT62(uStack_1d6,local_1d8);
        *(ulong *)((long)puVar9 + 0x23) = CONCAT17(local_1be,CONCAT25(local_1c0,uStack_1c5));
        *(ulong *)((long)puVar9 + 0x1b) = CONCAT35(local_1c8,uStack_1cd);
        if ((*puVar10 & 1) == 0) {
          puVar9[7] = uStack_1b0;
          *puVar10 = local_1b8;
          puVar9[8] = local_1a8;
        }
        else {
          free((void *)puVar9[8]);
          puVar9[7] = uStack_1b0;
          *puVar10 = local_1b8;
          puVar9[8] = local_1a8;
        }
        __ptr = local_110;
        if ((local_200 & 1) != 0) {
          free(local_1f0);
          __ptr = local_110;
        }
        uVar5 = local_1c8;
        uVar6 = uStack_1c5;
        local_110 = __ptr;
        if ((local_120 & 1) != 0) {
          goto LAB_008002a4;
        }
      }
      else if (local_105 == '\x01') {
        if ((local_c0 & 0x100) != 0) {
          if (local_c0._2_1_ == '\x02') {
            uStack_25d = CONCAT17(uStack_96,CONCAT25(uStack_98,uStack_9d));
            uStack_278 = uStack_b8;
            local_280 = local_c0;
            uStack_268 = uStack_a8;
            uStack_270 = local_b0;
            local_265 = uStack_a5;
            uStack_260 = uStack_a0;
            if ((local_90 & 1) == 0) {
              uStack_248 = uStack_88;
              local_250 = local_90;
              local_240 = local_80;
            }
            else {
                    /* try { // try from 00800150 to 00800157 has its CatchHandler @ 00800e38 */
              FUN_0024a7cc(&local_250,local_80,uStack_88);
            }
            local_1c0 = 0x101;
            uStack_1e3 = 0;
            local_1e8 = local_104 + 1;
            bStack_1e4 = local_104 ^ 1;
            uStack_1e0 = 0;
            uStack_1e7 = 1;
            uStack_1e6 = 2;
            local_1d8 = 0;
            local_1c8 = 0;
            uStack_1c5 = 0x7ff0000000;
            uStack_1d0 = 0;
            uStack_1cd = 0xfff0000000;
            local_1be = 0;
            local_1a8 = (void *)0x0;
            local_1b8 = 0;
            uStack_1b0 = 0;
            uStack_1e5 = 1;
                    /* try { // try from 008001ac to 008001bb has its CatchHandler @ 00800e7c */
            FUN_007ff664(&local_150,&local_280,&local_1e8);
                    /* try { // try from 008001c0 to 008001c7 has its CatchHandler @ 00800e40 */
            puVar9 = (undefined8 *)FUN_007ff378(param_1[1],&local_70);
            puVar10 = puVar9 + 6;
            puVar9[1] = uStack_148;
            *puVar9 = CONCAT26(uStack_14a,
                               CONCAT24(uStack_14c,
                                        CONCAT13(uStack_14d,CONCAT21(uStack_14f,local_150))));
            puVar9[3] = CONCAT53(uStack_135,uStack_138);
            puVar9[2] = CONCAT62(uStack_13e,local_140);
            *(ulong *)((long)puVar9 + 0x23) = CONCAT17(local_126,CONCAT25(local_128,uStack_12d));
            *(ulong *)((long)puVar9 + 0x1b) = CONCAT35(uStack_130,uStack_135);
            if ((*puVar10 & 1) == 0) {
              puVar9[7] = uStack_118;
              *puVar10 = local_120;
              puVar9[8] = local_110;
            }
            else {
              free((void *)puVar9[8]);
              puVar9[7] = uStack_118;
              *puVar10 = local_120;
              puVar9[8] = local_110;
            }
            __ptr = local_240;
            if ((local_1b8 & 1) != 0) {
              free(local_1a8);
              __ptr = local_240;
            }
            local_240 = __ptr;
            uVar5 = local_1c8;
            uVar6 = uStack_1c5;
            if ((local_250 & 1) != 0) {
              goto LAB_008002a4;
            }
          }
        }
      }
    }
    else {
      if ((local_103 == '\x01') && (local_100 == 0.0)) {
        local_103 = '\0';
      }
      uStack_17d = CONCAT17(uStack_96,CONCAT25(uStack_98,uStack_9d));
      uStack_198 = uStack_b8;
      local_1a0 = local_c0;
      uStack_188 = uStack_a8;
      uStack_190 = local_b0;
      local_185 = uStack_a5;
      uStack_180 = uStack_a0;
      if ((local_90 & 1) == 0) {
        uStack_168 = uStack_88;
        local_170 = local_90;
        local_160 = local_80;
      }
      else {
                    /* try { // try from 007fff5c to 007fff63 has its CatchHandler @ 00800f28 */
        FUN_0024a7cc(&local_170,local_80,uStack_88);
      }
                    /* try { // try from 007fff64 to 007fff73 has its CatchHandler @ 00800f50 */
      FUN_007ff664(&local_150,&local_1a0,&uStack_108);
                    /* try { // try from 007fff78 to 007fff7f has its CatchHandler @ 00800f30 */
      puVar9 = (undefined8 *)FUN_007ff378(param_1[1],&local_70);
      puVar9[1] = uStack_148;
      *puVar9 = CONCAT26(uStack_14a,
                         CONCAT24(uStack_14c,CONCAT13(uStack_14d,CONCAT21(uStack_14f,local_150))));
      puVar9[3] = CONCAT53(uStack_135,uStack_138);
      puVar9[2] = CONCAT62(uStack_13e,local_140);
      *(ulong *)((long)puVar9 + 0x23) = CONCAT17(local_126,CONCAT25(local_128,uStack_12d));
      *(ulong *)((long)puVar9 + 0x1b) = CONCAT35(uStack_130,uStack_135);
      if ((puVar9[6] & 1) != 0) {
        free((void *)puVar9[8]);
      }
      puVar9[7] = uStack_118;
      puVar9[6] = local_120;
      puVar9[8] = local_110;
      uVar5 = local_1c8;
      uVar6 = uStack_1c5;
      if ((local_170 & 1) != 0) {
        __ptr = local_160;
LAB_008002a4:
        free(__ptr);
        uVar5 = local_1c8;
        uVar6 = uStack_1c5;
      }
    }
  }
  else if (local_107 == '\x01') {
    if (local_106 == '\x04') {
      if ((local_f8 & 1) != 0) {
        if ((local_f7 & 1) != 0) {
          if (local_f0 == dStack_e8) {
            if ((local_e0 & 1) != 0) {
              if ((local_df & 1) != 0) {
                local_1c8 = SUB83(local_f0,0);
                uVar3 = local_1c8;
                uStack_1c5 = (undefined5)((ulong)local_f0 >> 0x18);
                uVar4 = uStack_1c5;
                if ((param_5 & 1) == 0) {
                  if (local_c0._1_1_ == '\x01') {
                    if (local_c0._2_1_ == '\x04') {
                      if ((local_b0 & 1) != 0) {
                        if ((int)param_3 < 0xc) {
                          if (param_3 == 10) {
                            uStack_3ed = CONCAT17(uStack_96,CONCAT25(uStack_98,uStack_9d));
                            uStack_408 = uStack_b8;
                            local_410 = local_c0;
                            uStack_3f8 = uStack_a8;
                            uStack_400 = local_b0;
                            local_3f5 = uStack_a5;
                            uStack_3f0 = uStack_a0;
                            if ((local_90 & 1) == 0) {
                              uStack_3d8 = uStack_88;
                              local_3e0 = local_90;
                              local_3d0 = local_80;
                            }
                            else {
                    /* try { // try from 00800894 to 0080089b has its CatchHandler @ 00800aa0 */
                              FUN_0024a7cc(&local_3e0,local_80,uStack_88);
                            }
                            uStack_1e5 = 0;
                            local_1e8 = '\x01';
                            uStack_1e7 = 1;
                            local_1d8 = 0x101;
                            local_1c0 = 0x101;
                            uStack_1e0 = 0;
                            bStack_1e4 = 0;
                            uStack_1e3 = 0;
                            local_1be = 0;
                            local_1a8 = (void *)0x0;
                            local_1b8 = 0;
                            uStack_1b0 = 0;
                            uStack_1e6 = 4;
                            local_1c8 = 0;
                            uStack_1c5 = 0x7ff0000000;
                    /* try { // try from 008008dc to 008008eb has its CatchHandler @ 00800bd8 */
                            uStack_1d0 = uVar3;
                            uStack_1cd = uVar4;
                            FUN_007ff664(&local_150,&local_410,&local_1e8);
                    /* try { // try from 008008f0 to 008008f7 has its CatchHandler @ 00800af4 */
                            uVar11 = FUN_007ff378(param_1[1],&local_70);
                            FUN_007ffb50(uVar11,&local_150);
                            if ((local_120 & 1) != 0) {
                              free(local_110);
                            }
                            __ptr = local_3d0;
                            if ((local_1b8 & 1) != 0) {
                              free(local_1a8);
                              __ptr = local_3d0;
                            }
                            local_3d0 = __ptr;
                            uVar5 = local_1c8;
                            uVar6 = uStack_1c5;
                            if ((local_3e0 & 1) != 0) {
                              goto LAB_008002a4;
                            }
                          }
                          else if (param_3 == 0xb) {
                            uStack_43d = CONCAT17(uStack_96,CONCAT25(uStack_98,uStack_9d));
                            uStack_458 = uStack_b8;
                            local_460 = local_c0;
                            uStack_448 = uStack_a8;
                            uStack_450 = local_b0;
                            local_445 = uStack_a5;
                            uStack_440 = uStack_a0;
                            if ((local_90 & 1) == 0) {
                              uStack_428 = uStack_88;
                              local_430 = local_90;
                              local_420 = local_80;
                            }
                            else {
                    /* try { // try from 00800774 to 0080077b has its CatchHandler @ 00800ab0 */
                              FUN_0024a7cc(&local_430,local_80,uStack_88);
                            }
                            uStack_1e5 = 0;
                            local_1e8 = '\x01';
                            uStack_1e7 = 1;
                            local_1d8 = 0x101;
                            local_1c0 = 0x100;
                            uStack_1e0 = 0;
                            bStack_1e4 = 0;
                            uStack_1e3 = 0;
                            local_1be = 0;
                            local_1a8 = (void *)0x0;
                            local_1b8 = 0;
                            uStack_1b0 = 0;
                            uStack_1e6 = 4;
                            local_1c8 = 0;
                            uStack_1c5 = 0x7ff0000000;
                    /* try { // try from 008007c0 to 008007cf has its CatchHandler @ 00800c38 */
                            uStack_1d0 = uVar3;
                            uStack_1cd = uVar4;
                            FUN_007ff664(&local_150,&local_460,&local_1e8);
                    /* try { // try from 008007d4 to 008007db has its CatchHandler @ 00800b6c */
                            uVar11 = FUN_007ff378(param_1[1],&local_70);
                            FUN_007ffb50(uVar11,&local_150);
                            if ((local_120 & 1) != 0) {
                              free(local_110);
                            }
                            __ptr = local_420;
                            if ((local_1b8 & 1) != 0) {
                              free(local_1a8);
                              __ptr = local_420;
                            }
                            local_420 = __ptr;
                            uVar5 = local_1c8;
                            uVar6 = uStack_1c5;
                            if ((local_430 & 1) != 0) {
                              goto LAB_008002a4;
                            }
                          }
                        }
                        else if (param_3 == 0xc) {
                          uStack_48d = CONCAT17(uStack_96,CONCAT25(uStack_98,uStack_9d));
                          uStack_4a8 = uStack_b8;
                          local_4b0 = local_c0;
                          uStack_498 = uStack_a8;
                          uStack_4a0 = local_b0;
                          local_495 = uStack_a5;
                          uStack_490 = uStack_a0;
                          if ((local_90 & 1) == 0) {
                            uStack_478 = uStack_88;
                            local_480 = local_90;
                            local_470 = local_80;
                          }
                          else {
                    /* try { // try from 00800920 to 00800927 has its CatchHandler @ 00800a98 */
                            FUN_0024a7cc(&local_480,local_80,uStack_88);
                          }
                          uStack_1e5 = 0;
                          uStack_1e6 = 4;
                          uStack_1e0 = 0;
                          bStack_1e4 = 0;
                          uStack_1e3 = 0;
                          local_1be = 0;
                          local_1a8 = (void *)0x0;
                          local_1b8 = 0;
                          uStack_1b0 = 0;
                          local_1e8 = '\x01';
                          uStack_1e7 = 1;
                          local_1d8 = 0x101;
                          uStack_1d0 = 0;
                          uStack_1cd = 0xfff0000000;
                          local_1c0 = 0x101;
                    /* try { // try from 00800968 to 00800977 has its CatchHandler @ 00800ba8 */
                          FUN_007ff664(&local_150,&local_4b0,&local_1e8);
                    /* try { // try from 0080097c to 00800983 has its CatchHandler @ 00800ab8 */
                          uVar11 = FUN_007ff378(param_1[1],&local_70);
                          FUN_007ffb50(uVar11,&local_150);
                          if ((local_120 & 1) != 0) {
                            free(local_110);
                          }
                          __ptr = local_470;
                          if ((local_1b8 & 1) != 0) {
                            free(local_1a8);
                            __ptr = local_470;
                          }
                          local_470 = __ptr;
                          uVar5 = local_1c8;
                          uVar6 = uStack_1c5;
                          if ((local_480 & 1) != 0) goto LAB_008002a4;
                        }
                        else if (param_3 == 0xd) {
                          uStack_4dd = CONCAT17(uStack_96,CONCAT25(uStack_98,uStack_9d));
                          uStack_4f8 = uStack_b8;
                          local_500 = local_c0;
                          uStack_4e8 = uStack_a8;
                          uStack_4f0 = local_b0;
                          local_4e5 = uStack_a5;
                          uStack_4e0 = uStack_a0;
                          if ((local_90 & 1) == 0) {
                            uStack_4c8 = uStack_88;
                            local_4d0 = local_90;
                            local_4c0 = local_80;
                          }
                          else {
                    /* try { // try from 00800804 to 0080080b has its CatchHandler @ 00800aa8 */
                            FUN_0024a7cc(&local_4d0,local_80,uStack_88);
                          }
                          uStack_1e5 = 0;
                          local_1e8 = '\x01';
                          uStack_1e7 = 1;
                          local_1d8 = 0x101;
                          uStack_1d0 = 0;
                          uStack_1cd = 0xfff0000000;
                          uStack_1e0 = 0;
                          bStack_1e4 = 0;
                          uStack_1e3 = 0;
                          local_1be = 0;
                          local_1a8 = (void *)0x0;
                          local_1b8 = 0;
                          uStack_1b0 = 0;
                          uStack_1e6 = 4;
                          local_1c0 = 1;
                    /* try { // try from 00800850 to 0080085f has its CatchHandler @ 00800c08 */
                          FUN_007ff664(&local_150,&local_500,&local_1e8);
                    /* try { // try from 00800864 to 0080086b has its CatchHandler @ 00800b30 */
                          uVar11 = FUN_007ff378(param_1[1],&local_70);
                          FUN_007ffb50(uVar11,&local_150);
                          if ((local_120 & 1) != 0) {
                            free(local_110);
                          }
                          __ptr = local_4c0;
                          if ((local_1b8 & 1) != 0) {
                            free(local_1a8);
                            __ptr = local_4c0;
                          }
                          local_4c0 = __ptr;
                          uVar5 = local_1c8;
                          uVar6 = uStack_1c5;
                          if ((local_4d0 & 1) != 0) {
                            goto LAB_008002a4;
                          }
                        }
                      }
                    }
                  }
                }
                else if ((int)param_3 < 0xc) {
                  if (param_3 == 10) {
                    uStack_2ad = CONCAT17(uStack_96,CONCAT25(uStack_98,uStack_9d));
                    uStack_2c8 = uStack_b8;
                    local_2d0 = local_c0;
                    uStack_2b8 = uStack_a8;
                    uStack_2c0 = local_b0;
                    local_2b5 = uStack_a5;
                    uStack_2b0 = uStack_a0;
                    if ((local_90 & 1) == 0) {
                      uStack_298 = uStack_88;
                      local_2a0 = local_90;
                      local_290 = local_80;
                    }
                    else {
                    /* try { // try from 008004f4 to 008004fb has its CatchHandler @ 00800c70 */
                      FUN_0024a7cc(&local_2a0,local_80,uStack_88);
                    }
                    uStack_1e5 = 0;
                    local_1e8 = '\x01';
                    uStack_1e7 = 1;
                    local_1d8 = 0x101;
                    uStack_1d0 = 0;
                    uStack_1cd = 0xfff0000000;
                    uStack_1e0 = 0;
                    bStack_1e4 = 0;
                    uStack_1e3 = 0;
                    local_1be = 0;
                    local_1a8 = (void *)0x0;
                    local_1b8 = 0;
                    uStack_1b0 = 0;
                    uStack_1e6 = 4;
                    local_1c0 = 1;
                    /* try { // try from 00800540 to 0080054f has its CatchHandler @ 00800da8 */
                    FUN_007ff664(&local_150,&local_2d0,&local_1e8);
                    /* try { // try from 00800554 to 0080055b has its CatchHandler @ 00800cc4 */
                    uVar11 = FUN_007ff378(param_1[1],&local_70);
                    FUN_007ffb50(uVar11,&local_150);
                    if ((local_120 & 1) != 0) {
                      free(local_110);
                    }
                    __ptr = local_290;
                    if ((local_1b8 & 1) != 0) {
                      free(local_1a8);
                      __ptr = local_290;
                    }
                    local_290 = __ptr;
                    uVar5 = local_1c8;
                    uVar6 = uStack_1c5;
                    if ((local_2a0 & 1) != 0) {
                      goto LAB_008002a4;
                    }
                  }
                  else if (param_3 == 0xb) {
                    uStack_2fd = CONCAT17(uStack_96,CONCAT25(uStack_98,uStack_9d));
                    uStack_318 = uStack_b8;
                    local_320 = local_c0;
                    uStack_308 = uStack_a8;
                    uStack_310 = local_b0;
                    local_305 = uStack_a5;
                    uStack_300 = uStack_a0;
                    if ((local_90 & 1) == 0) {
                      uStack_2e8 = uStack_88;
                      local_2f0 = local_90;
                      local_2e0 = local_80;
                    }
                    else {
                    /* try { // try from 008003dc to 008003e3 has its CatchHandler @ 00800c80 */
                      FUN_0024a7cc(&local_2f0,local_80,uStack_88);
                    }
                    uStack_1e5 = 0;
                    uStack_1e6 = 4;
                    uStack_1e0 = 0;
                    bStack_1e4 = 0;
                    uStack_1e3 = 0;
                    local_1be = 0;
                    local_1a8 = (void *)0x0;
                    local_1b8 = 0;
                    uStack_1b0 = 0;
                    local_1e8 = '\x01';
                    uStack_1e7 = 1;
                    local_1d8 = 0x101;
                    uStack_1d0 = 0;
                    uStack_1cd = 0xfff0000000;
                    local_1c0 = 0x101;
                    /* try { // try from 00800424 to 00800433 has its CatchHandler @ 00800e08 */
                    FUN_007ff664(&local_150,&local_320,&local_1e8);
                    /* try { // try from 00800438 to 0080043f has its CatchHandler @ 00800d3c */
                    uVar11 = FUN_007ff378(param_1[1],&local_70);
                    FUN_007ffb50(uVar11,&local_150);
                    if ((local_120 & 1) != 0) {
                      free(local_110);
                    }
                    __ptr = local_2e0;
                    if ((local_1b8 & 1) != 0) {
                      free(local_1a8);
                      __ptr = local_2e0;
                    }
                    local_2e0 = __ptr;
                    uVar5 = local_1c8;
                    uVar6 = uStack_1c5;
                    if ((local_2f0 & 1) != 0) {
                      goto LAB_008002a4;
                    }
                  }
                }
                else if (param_3 == 0xc) {
                  uStack_34d = CONCAT17(uStack_96,CONCAT25(uStack_98,uStack_9d));
                  uStack_368 = uStack_b8;
                  local_370 = local_c0;
                  uStack_358 = uStack_a8;
                  uStack_360 = local_b0;
                  local_355 = uStack_a5;
                  uStack_350 = uStack_a0;
                  if ((local_90 & 1) == 0) {
                    uStack_338 = uStack_88;
                    local_340 = local_90;
                    local_330 = local_80;
                  }
                  else {
                    /* try { // try from 00800584 to 0080058b has its CatchHandler @ 00800c68 */
                    FUN_0024a7cc(&local_340,local_80,uStack_88);
                  }
                  uStack_1e5 = 0;
                  local_1e8 = '\x01';
                  uStack_1e7 = 1;
                  local_1d8 = 0x101;
                  local_1c0 = 0x100;
                  uStack_1e0 = 0;
                  bStack_1e4 = 0;
                  uStack_1e3 = 0;
                  local_1be = 0;
                  local_1a8 = (void *)0x0;
                  local_1b8 = 0;
                  uStack_1b0 = 0;
                  uStack_1e6 = 4;
                  local_1c8 = 0;
                  uStack_1c5 = 0x7ff0000000;
                    /* try { // try from 008005d0 to 008005df has its CatchHandler @ 00800d78 */
                  uStack_1d0 = uVar3;
                  uStack_1cd = uVar4;
                  FUN_007ff664(&local_150,&local_370,&local_1e8);
                    /* try { // try from 008005e4 to 008005eb has its CatchHandler @ 00800c88 */
                  uVar11 = FUN_007ff378(param_1[1],&local_70);
                  FUN_007ffb50(uVar11,&local_150);
                  if ((local_120 & 1) != 0) {
                    free(local_110);
                  }
                  __ptr = local_330;
                  if ((local_1b8 & 1) != 0) {
                    free(local_1a8);
                    __ptr = local_330;
                  }
                  local_330 = __ptr;
                  uVar5 = local_1c8;
                  uVar6 = uStack_1c5;
                  if ((local_340 & 1) != 0) {
                    goto LAB_008002a4;
                  }
                }
                else if (param_3 == 0xd) {
                  uStack_39d = CONCAT17(uStack_96,CONCAT25(uStack_98,uStack_9d));
                  uStack_3b8 = uStack_b8;
                  local_3c0 = local_c0;
                  uStack_3a8 = uStack_a8;
                  uStack_3b0 = local_b0;
                  local_3a5 = uStack_a5;
                  uStack_3a0 = uStack_a0;
                  if ((local_90 & 1) == 0) {
                    uStack_388 = uStack_88;
                    local_390 = local_90;
                    local_380 = local_80;
                  }
                  else {
                    /* try { // try from 00800468 to 0080046f has its CatchHandler @ 00800c78 */
                    FUN_0024a7cc(&local_390,local_80,uStack_88);
                  }
                  uStack_1e5 = 0;
                  local_1e8 = '\x01';
                  uStack_1e7 = 1;
                  local_1d8 = 0x101;
                  local_1c0 = 0x101;
                  uStack_1e0 = 0;
                  bStack_1e4 = 0;
                  uStack_1e3 = 0;
                  local_1be = 0;
                  local_1a8 = (void *)0x0;
                  local_1b8 = 0;
                  uStack_1b0 = 0;
                  uStack_1e6 = 4;
                  local_1c8 = 0;
                  uStack_1c5 = 0x7ff0000000;
                    /* try { // try from 008004b0 to 008004bf has its CatchHandler @ 00800dd8 */
                  uStack_1d0 = uVar3;
                  uStack_1cd = uVar4;
                  FUN_007ff664(&local_150,&local_3c0,&local_1e8);
                    /* try { // try from 008004c4 to 008004cb has its CatchHandler @ 00800d00 */
                  uVar11 = FUN_007ff378(param_1[1],&local_70);
                  FUN_007ffb50(uVar11,&local_150);
                  if ((local_120 & 1) != 0) {
                    free(local_110);
                  }
                  __ptr = local_380;
                  if ((local_1b8 & 1) != 0) {
                    free(local_1a8);
                    __ptr = local_380;
                  }
                  local_380 = __ptr;
                  uVar5 = local_1c8;
                  uVar6 = uStack_1c5;
                  if ((local_390 & 1) != 0) {
                    goto LAB_008002a4;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uStack_1c5 = uVar6;
  local_1c8 = uVar5;
  if ((local_d8 & 1) != 0) {
    free(local_c8);
  }
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
LAB_008002dc:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

