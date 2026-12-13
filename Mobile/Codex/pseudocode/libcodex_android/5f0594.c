// function: FUN_005f0594
// address: 0x5f0594
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005f0594(long param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined8 uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  undefined8 *puVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  undefined1 auVar28 [16];
  ulong local_610;
  undefined8 uStack_608;
  void *local_600;
  undefined8 local_5f8;
  undefined8 local_5f0;
  undefined8 uStack_5e8;
  undefined8 local_5e0;
  undefined4 local_5d8;
  undefined2 local_5d4;
  undefined8 local_5d0;
  undefined8 uStack_5c8;
  undefined8 local_5c0;
  undefined8 local_5b8;
  undefined8 uStack_5b0;
  undefined8 local_5a8;
  undefined2 local_5a0;
  undefined8 local_598;
  undefined8 uStack_590;
  undefined8 local_588;
  undefined8 uStack_580;
  undefined8 local_578;
  undefined8 uStack_570;
  undefined8 local_568;
  undefined8 uStack_560;
  undefined8 local_558;
  undefined8 local_540;
  undefined8 uStack_538;
  undefined8 local_530;
  undefined4 local_520 [2];
  undefined8 local_518;
  undefined8 uStack_510;
  undefined8 local_508;
  undefined8 local_500;
  undefined8 uStack_4f8;
  undefined8 local_4f0;
  undefined4 local_4e8;
  undefined2 local_4e4;
  undefined8 local_4e0;
  undefined8 uStack_4d8;
  undefined8 local_4d0;
  undefined8 local_4c8;
  undefined8 uStack_4c0;
  undefined8 local_4b8;
  undefined2 local_4b0;
  undefined8 local_4a8;
  undefined8 uStack_4a0;
  undefined8 local_498;
  undefined8 uStack_490;
  undefined8 local_488;
  undefined8 uStack_480;
  undefined8 local_478;
  undefined8 uStack_470;
  undefined8 local_468;
  undefined8 local_450;
  undefined8 uStack_448;
  undefined8 local_440;
  undefined1 auStack_438 [232];
  undefined4 local_350 [2];
  undefined8 local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined4 local_318;
  undefined2 local_314;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined2 local_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  int local_290;
  undefined2 local_28c;
  int local_288;
  undefined2 local_284;
  undefined8 local_280;
  undefined8 local_278;
  undefined8 local_270;
  undefined4 local_268 [2];
  undefined8 local_260;
  void *pvStack_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined4 local_230;
  undefined2 local_22c;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined2 local_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined4 local_180 [2];
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined4 local_148;
  undefined2 local_144;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined2 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  ulong local_90;
  undefined8 uStack_88;
  void *local_80;
  long local_78;
  
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  if (**(char **)(param_1 + 8) != '\x01') {
LAB_005f1850:
    uVar10 = 0;
    if (*(long *)(lVar5 + 0x28) == local_78) {
      return;
    }
    goto LAB_005f20b8;
  }
  puVar21 = *(undefined8 **)(param_1 + 0x10);
  uVar9 = FUN_00521fd4(*puVar21,1,*(undefined4 *)(puVar21 + 4));
  if ((uVar9 & 1) == 0) {
    uVar10 = 0;
    **(undefined1 **)(param_1 + 8) = 0;
    if (*(long *)(lVar5 + 0x28) == local_78) {
      return;
    }
    goto LAB_005f20b8;
  }
  if ((param_2[0x32] == *(int *)(*(long *)(param_1 + 0x18) + 200)) &&
     ((char)param_2[0x33] == *(char *)(*(long *)(param_1 + 0x18) + 0xcc))) {
    FUN_005f20e4(param_2,*(undefined8 *)(param_1 + 0x20));
    uVar10 = 1;
    if (*(long *)(lVar5 + 0x28) == local_78) {
      return;
    }
    goto LAB_005f20b8;
  }
  if (*(long *)(param_2 + 0x26) == 0) {
    if (*(long *)(param_2 + 0x2a) == 0) goto LAB_005f1850;
    FUN_005f2448(local_180);
    if (*(long *)(param_2 + 0x2a) == 0) goto LAB_005f0b18;
LAB_005f0aec:
                    /* try { // try from 005f0aec to 005f0af3 has its CatchHandler @ 005f207c */
    FUN_005dad10(local_268);
  }
  else {
    FUN_005dad10(local_180);
    if (*(long *)(param_2 + 0x2a) != 0) goto LAB_005f0aec;
LAB_005f0b18:
                    /* try { // try from 005f0b18 to 005f0b1f has its CatchHandler @ 005f207c */
    FUN_005f2448(local_268);
  }
  if (*(long *)(param_2 + 0x26) == 0) {
    uVar7 = 0;
    uVar6 = 0;
    if (*(long *)(param_2 + 0x2a) != 0) goto LAB_005f0b58;
LAB_005f1878:
    if ((uVar7 & 1) != 0) goto LAB_005f0b7c;
LAB_005f1880:
    uVar10 = 0;
LAB_005f1f78:
    FUN_00526810(local_268);
    FUN_00526810(local_180);
    if (*(long *)(lVar5 + 0x28) == local_78) {
      return;
    }
  }
  else {
    plVar11 = *(long **)(*(long *)(param_1 + 0x28) + 0x20);
    if (plVar11 == (long *)0x0) {
      uVar10 = 0;
      if (*(long *)(lVar5 + 0x28) != local_78) goto LAB_005f20b8;
                    /* try { // try from 005f1fd4 to 005f1fd7 has its CatchHandler @ 005f2088 */
      uVar10 = FUN_0045d7fc();
    }
    else {
                    /* try { // try from 005f0b40 to 005f0b47 has its CatchHandler @ 005f2088 */
      uVar6 = (**(code **)(*plVar11 + 0x30))(plVar11,local_180);
      uVar7 = uVar6;
      if (*(long *)(param_2 + 0x2a) == 0) goto LAB_005f1878;
LAB_005f0b58:
      plVar11 = *(long **)(*(long *)(param_1 + 0x28) + 0x20);
      uVar10 = 0;
      if (plVar11 != (long *)0x0) {
                    /* try { // try from 005f0b6c to 005f0b73 has its CatchHandler @ 005f2084 */
        uVar7 = (**(code **)(*plVar11 + 0x30))(plVar11,local_268);
        if (((uVar6 | uVar7) & 1) == 0) goto LAB_005f1880;
LAB_005f0b7c:
        uVar12 = uStack_170;
        local_318 = 100;
        local_314 = 0x101;
        local_290 = -1;
        local_288 = -1;
        local_284 = 0xff;
        uStack_340 = 0;
        local_348 = 0;
        uStack_330 = 0;
        local_338 = 0;
        iVar25 = *param_2;
        uStack_320 = 0;
        local_328 = 0;
        uStack_308 = 0;
        local_310 = 0;
        uStack_2f8 = 0;
        uStack_300 = 0;
        uStack_2e8 = 0;
        local_2f0 = 0;
        uStack_2d0 = 0;
        local_2d8 = 0;
        uStack_2c0 = 0;
        local_2c8 = 0;
        uStack_2b0 = 0;
        local_2b8 = 0;
        uStack_2a0 = 0;
        local_2a8 = 0;
        local_350[0] = 0;
        local_2e0 = 0;
        local_28c = 0;
        local_298 = 0xffffffff;
        local_278 = 0;
        local_280 = 0;
        local_270 = 0;
        if (iVar25 == 9) {
          uVar10 = 0;
          if ((*(long *)(param_2 + 0x26) != 0) && (*(long *)(param_2 + 0x2a) != 0)) {
            uStack_510 = uStack_170;
            local_518 = local_178;
            local_520[0] = local_180[0];
            uStack_4f8 = uStack_158;
            local_500 = local_160;
            local_508 = local_168;
            uStack_4d8 = uStack_138;
            local_4e0 = local_140;
            local_4e4 = local_144;
            uStack_4c0 = uStack_120;
            local_4c8 = local_128;
            local_4d0 = local_130;
            uStack_4a0 = uStack_100;
            local_4a8 = local_108;
            local_4b0 = local_110;
            uStack_490 = uStack_f0;
            local_498 = local_f8;
            uStack_480 = uStack_e0;
            local_488 = local_e8;
            local_4f0 = local_150;
            uStack_470 = uStack_d0;
            local_478 = local_d8;
            local_440 = local_a0;
            local_468 = local_c8;
            local_4e8 = local_148;
            uStack_448 = uStack_a8;
            local_450 = local_b0;
            local_610 = CONCAT44(local_610._4_4_,local_268[0]);
            local_4b8 = local_118;
            local_600 = pvStack_258;
            uStack_608 = local_260;
            local_5f8 = local_250;
            local_5e0 = local_238;
            uStack_170 = 0;
            local_5d4 = local_22c;
            uStack_5e8 = uStack_240;
            local_5f0 = local_248;
            local_5d8 = local_230;
            uStack_5c8 = uStack_220;
            local_5d0 = local_228;
            local_5c0 = local_218;
            uStack_5b0 = uStack_208;
            local_5b8 = local_210;
            local_178 = 0;
            uStack_590 = uStack_1e8;
            local_598 = local_1f0;
            local_5a0 = local_1f8;
            uStack_580 = uStack_1d8;
            local_588 = local_1e0;
            uStack_570 = uStack_1c8;
            local_578 = local_1d0;
            local_168 = 0;
            uStack_560 = uStack_1b8;
            local_568 = local_1c0;
            local_160 = 0;
            local_558 = local_1b0;
            uStack_158 = 0;
            local_150 = 0;
            uStack_138 = 0;
            local_140 = 0;
            local_130 = 0;
            local_128 = 0;
            uStack_120 = 0;
            local_118 = 0;
            uStack_100 = 0;
            local_108 = 0;
            uStack_f0 = 0;
            local_f8 = 0;
            uStack_e0 = 0;
            local_e8 = 0;
            uStack_d0 = 0;
            local_d8 = 0;
            uStack_a8 = 0;
            local_b0 = 0;
            local_a0 = 0;
            pvStack_258 = (void *)0x0;
            local_260 = 0;
            local_250 = 0;
            local_248 = 0;
            uStack_240 = 0;
            local_238 = 0;
            uStack_220 = 0;
            local_228 = 0;
            local_5a8 = local_200;
            local_218 = 0;
            local_210 = 0;
            uStack_208 = 0;
            local_200 = 0;
            uStack_1e8 = 0;
            local_1f0 = 0;
            uStack_1d8 = 0;
            local_1e0 = 0;
            uStack_1c8 = 0;
            local_1d0 = 0;
            uStack_1b8 = 0;
            local_1c0 = 0;
            uStack_538 = uStack_190;
            local_540 = local_198;
            local_530 = local_188;
            uStack_190 = 0;
            local_198 = 0;
            local_188 = 0;
            uVar7 = FUN_00244bc8(param_2 + 8,&DAT_0014e194);
                    /* try { // try from 005f1bf0 to 005f1c07 has its CatchHandler @ 005f2030 */
            FUN_006022cc(auStack_438,puVar21,local_520,&local_610,uVar7 & 1);
            FUN_005db5b4(local_350,auStack_438);
            FUN_00526810(auStack_438);
            FUN_00526810(&local_610);
LAB_005f1dcc:
            FUN_00526810(local_520);
LAB_005f1f34:
            local_288 = param_2[0x32];
            local_298 = *(undefined8 *)(param_2 + 0x2e);
            local_290 = param_2[0x30];
            local_284 = CONCAT11(local_284._1_1_,(char)param_2[0x33]);
            local_28c = (undefined2)param_2[0x31];
            FUN_005db5b4(param_2,local_350);
            uVar10 = 1;
          }
        }
        else if (iVar25 == 8) {
          uVar10 = 0;
          if ((*(long *)(param_2 + 0x26) != 0) && (*(long *)(param_2 + 0x2a) != 0)) {
            uStack_170 = 0;
            uStack_510 = uVar12;
            local_518 = local_178;
            local_520[0] = local_180[0];
            uStack_4f8 = uStack_158;
            local_500 = local_160;
            local_508 = local_168;
            uStack_4d8 = uStack_138;
            local_4e0 = local_140;
            local_4e4 = local_144;
            uStack_4c0 = uStack_120;
            local_4c8 = local_128;
            local_4d0 = local_130;
            uStack_4a0 = uStack_100;
            local_4a8 = local_108;
            local_4b0 = local_110;
            uStack_490 = uStack_f0;
            local_498 = local_f8;
            local_4f0 = local_150;
            uStack_480 = uStack_e0;
            local_488 = local_e8;
            local_4e8 = local_148;
            uStack_470 = uStack_d0;
            local_478 = local_d8;
            local_440 = local_a0;
            local_4b8 = local_118;
            local_468 = local_c8;
            local_178 = 0;
            local_168 = 0;
            local_160 = 0;
            uStack_158 = 0;
            local_150 = 0;
            uStack_138 = 0;
            local_140 = 0;
            local_130 = 0;
            local_128 = 0;
            uStack_120 = 0;
            local_118 = 0;
            uStack_100 = 0;
            local_108 = 0;
            uStack_f0 = 0;
            local_f8 = 0;
            uStack_e0 = 0;
            local_e8 = 0;
            uStack_d0 = 0;
            local_d8 = 0;
            uStack_448 = uStack_a8;
            local_450 = local_b0;
            uStack_a8 = 0;
            local_b0 = 0;
            local_a0 = 0;
            if ((*(ulong *)(param_2 + 8) & 1) == 0) {
              uStack_88 = *(undefined8 *)(param_2 + 10);
              local_90 = *(ulong *)(param_2 + 8);
              local_80 = *(void **)(param_2 + 0xc);
            }
            else {
                    /* try { // try from 005f1c60 to 005f1c6f has its CatchHandler @ 005f1ff8 */
              FUN_0024a7cc(&local_90,*(undefined8 *)(param_2 + 0xc),*(undefined8 *)(param_2 + 10));
            }
            local_600 = pvStack_258;
            pvStack_258 = (void *)0x0;
            local_610 = CONCAT44(local_610._4_4_,local_268[0]);
            uStack_608 = local_260;
            local_5f8 = local_250;
            local_260 = 0;
            local_5e0 = local_238;
            uStack_5e8 = uStack_240;
            local_5f0 = local_248;
            local_5d4 = local_22c;
            local_5d8 = local_230;
            local_250 = 0;
            uStack_5c8 = uStack_220;
            local_5d0 = local_228;
            local_5c0 = local_218;
            uStack_5b0 = uStack_208;
            local_5b8 = local_210;
            local_248 = 0;
            uStack_590 = uStack_1e8;
            local_598 = local_1f0;
            local_5a0 = local_1f8;
            uStack_580 = uStack_1d8;
            local_588 = local_1e0;
            uStack_570 = uStack_1c8;
            local_578 = local_1d0;
            uStack_240 = 0;
            uStack_560 = uStack_1b8;
            local_568 = local_1c0;
            local_238 = 0;
            local_558 = local_1b0;
            uStack_220 = 0;
            local_228 = 0;
            local_5a8 = local_200;
            local_218 = 0;
            local_210 = 0;
            uStack_208 = 0;
            local_200 = 0;
            uStack_1e8 = 0;
            local_1f0 = 0;
            uStack_1d8 = 0;
            local_1e0 = 0;
            uStack_1c8 = 0;
            local_1d0 = 0;
            uStack_1b8 = 0;
            local_1c0 = 0;
            uStack_538 = uStack_190;
            local_540 = local_198;
            local_530 = local_188;
            uStack_190 = 0;
            local_198 = 0;
            local_188 = 0;
                    /* try { // try from 005f1d80 to 005f1d97 has its CatchHandler @ 005f2008 */
            FUN_00611318(auStack_438,puVar21,local_520,&local_90,&local_610);
            FUN_005db5b4(local_350,auStack_438);
            FUN_00526810(auStack_438);
            FUN_00526810(&local_610);
            if ((local_90 & 1) != 0) {
              free(local_80);
            }
            goto LAB_005f1dcc;
          }
        }
        else if (iVar25 == 7) {
          uVar10 = 0;
          if (*(long *)(param_2 + 0x26) != 0) {
            uVar7 = FUN_00244bc8(param_2 + 8,&DAT_00154c09);
            if ((uVar7 & 1) == 0) {
              if ((*(byte *)(param_2 + 8) & 1) == 0) {
                uStack_608 = *(undefined8 *)(param_2 + 10);
                local_610 = *(ulong *)(param_2 + 8);
                local_600 = *(void **)(param_2 + 0xc);
              }
              else {
                    /* try { // try from 005f1ddc to 005f1de3 has its CatchHandler @ 005f1ff0 */
                FUN_0024a7cc(&local_610,*(undefined8 *)(param_2 + 0xc),*(undefined8 *)(param_2 + 10)
                            );
              }
            }
            else {
              uVar20 = 0;
              uVar18 = 0xc25665ba;
              uVar24 = 0xbbe22926;
              uVar22 = 0x4bee3988;
              uVar14 = 0x1238e50e;
              uVar23 = 0x93ad20e9;
              uVar26 = 0x7b03ee4a;
              uVar6 = 0x754a8186;
              uVar27 = 0x53;
              uVar17 = 0x3320646e;
              iVar25 = 10;
              uVar19 = 0x61707865;
              uVar7 = 0xf4dac623;
              uVar13 = 0x6662fcb4;
              uVar8 = 0x6b206574;
              uVar16 = 0x79622d32;
              uVar15 = 0x1ec2ecf9;
              do {
                uVar20 = uVar20 ^ uVar19 + uVar24;
                uVar15 = uVar15 ^ uVar17 + uVar22;
                uVar13 = uVar13 ^ uVar16 + uVar14;
                uVar1 = uVar20 >> 0x10 | uVar20 << 0x10;
                uVar27 = uVar27 ^ uVar8 + uVar23;
                uVar2 = uVar15 >> 0x10 | uVar15 << 0x10;
                uVar3 = uVar13 >> 0x10 | uVar13 << 0x10;
                uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
                uVar18 = uVar1 + uVar18;
                iVar25 = iVar25 + -1;
                uVar26 = uVar2 + uVar26;
                uVar6 = uVar3 + uVar6;
                uVar20 = uVar18 ^ uVar24;
                uVar15 = uVar26 ^ uVar22;
                uVar13 = uVar6 ^ uVar14;
                uVar7 = uVar27 + uVar7;
                uVar4 = uVar20 >> 0x14 | uVar20 << 0xc;
                uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
                uVar20 = uVar7 ^ uVar23;
                uVar13 = uVar13 >> 0x14 | uVar13 << 0xc;
                uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
                uVar19 = uVar4 + uVar19 + uVar24;
                uVar17 = uVar15 + uVar17 + uVar22;
                uVar16 = uVar13 + uVar16 + uVar14;
                uVar8 = uVar20 + uVar8 + uVar23;
                uVar1 = uVar19 ^ uVar1;
                uVar2 = uVar17 ^ uVar2;
                uVar3 = uVar16 ^ uVar3;
                uVar22 = uVar1 >> 0x18 | uVar1 << 8;
                uVar27 = uVar8 ^ uVar27;
                uVar14 = uVar2 >> 0x18 | uVar2 << 8;
                uVar23 = uVar3 >> 0x18 | uVar3 << 8;
                uVar27 = uVar27 >> 0x18 | uVar27 << 8;
                uVar18 = uVar22 + uVar18;
                uVar26 = uVar14 + uVar26;
                uVar6 = uVar23 + uVar6;
                uVar4 = uVar18 ^ uVar4;
                uVar15 = uVar26 ^ uVar15;
                uVar13 = uVar6 ^ uVar13;
                uVar7 = uVar27 + uVar7;
                uVar13 = uVar13 >> 0x19 | uVar13 << 7;
                uVar20 = uVar7 ^ uVar20;
                uVar15 = uVar15 >> 0x19 | uVar15 << 7;
                uVar24 = uVar4 >> 0x19 | uVar4 << 7;
                uVar20 = uVar20 >> 0x19 | uVar20 << 7;
                uVar17 = uVar13 + uVar17;
                uVar19 = uVar15 + uVar19;
                uVar16 = uVar20 + uVar16;
                uVar8 = uVar8 + uVar24;
                uVar22 = uVar17 ^ uVar22;
                uVar27 = uVar27 ^ uVar19;
                uVar14 = uVar16 ^ uVar14;
                uVar23 = uVar8 ^ uVar23;
                uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
                uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
                uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
                uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
                uVar7 = uVar22 + uVar7;
                uVar6 = uVar27 + uVar6;
                uVar18 = uVar14 + uVar18;
                uVar13 = uVar7 ^ uVar13;
                uVar26 = uVar23 + uVar26;
                uVar15 = uVar6 ^ uVar15;
                uVar20 = uVar18 ^ uVar20;
                uVar24 = uVar26 ^ uVar24;
                uVar1 = uVar15 >> 0x14 | uVar15 << 0xc;
                uVar2 = uVar13 >> 0x14 | uVar13 << 0xc;
                uVar3 = uVar20 >> 0x14 | uVar20 << 0xc;
                uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
                uVar19 = uVar1 + uVar19;
                uVar17 = uVar2 + uVar17;
                uVar16 = uVar3 + uVar16;
                uVar8 = uVar24 + uVar8;
                uVar27 = uVar19 ^ uVar27;
                uVar22 = uVar17 ^ uVar22;
                uVar14 = uVar16 ^ uVar14;
                uVar23 = uVar8 ^ uVar23;
                uVar27 = uVar27 >> 0x18 | uVar27 << 8;
                uVar20 = uVar22 >> 0x18 | uVar22 << 8;
                uVar15 = uVar14 >> 0x18 | uVar14 << 8;
                uVar13 = uVar23 >> 0x18 | uVar23 << 8;
                uVar6 = uVar27 + uVar6;
                uVar7 = uVar20 + uVar7;
                uVar18 = uVar15 + uVar18;
                uVar26 = uVar13 + uVar26;
                uVar1 = uVar6 ^ uVar1;
                uVar2 = uVar7 ^ uVar2;
                uVar3 = uVar18 ^ uVar3;
                uVar24 = uVar26 ^ uVar24;
                uVar22 = uVar1 >> 0x19 | uVar1 << 7;
                uVar14 = uVar2 >> 0x19 | uVar2 << 7;
                uVar23 = uVar3 >> 0x19 | uVar3 << 7;
                uVar24 = uVar24 >> 0x19 | uVar24 << 7;
              } while (iVar25 != 0);
              iVar25 = uVar19 + 0x61707865;
              auVar28[4] = (char)iVar25;
              auVar28._0_4_ = iVar25;
              auVar28[5] = (char)((uint)iVar25 >> 8);
              auVar28[6] = (char)((uint)iVar25 >> 0x10);
              auVar28[7] = (char)((uint)iVar25 >> 0x18);
              auVar28._8_4_ = iVar25;
              auVar28._12_4_ = iVar25;
              auVar28 = NEON_ushl(auVar28,ZEXT816(0xffffffe8fffffff0),4);
              local_90 = CONCAT44((int)(local_90 >> 0x20),
                                  CONCAT13(auVar28[4],CONCAT12(auVar28[0],(short)iVar25))) &
                         0xffffff00ffffffff ^ 0x49c2b058;
                    /* try { // try from 005f1830 to 005f183b has its CatchHandler @ 005f2000 */
              FUN_0029a058(&local_610,&local_90);
            }
            uStack_510 = uStack_170;
            uStack_170 = 0;
            local_518 = local_178;
            local_520[0] = local_180[0];
            uStack_4f8 = uStack_158;
            local_500 = local_160;
            local_508 = local_168;
            uStack_4d8 = uStack_138;
            local_4e0 = local_140;
            local_4e4 = local_144;
            uStack_4c0 = uStack_120;
            local_4c8 = local_128;
            local_4d0 = local_130;
            uStack_4a0 = uStack_100;
            local_4a8 = local_108;
            local_4f0 = local_150;
            uStack_490 = uStack_f0;
            local_498 = local_f8;
            local_4b0 = local_110;
            uStack_480 = uStack_e0;
            local_488 = local_e8;
            local_4e8 = local_148;
            uStack_470 = uStack_d0;
            local_478 = local_d8;
            local_468 = local_c8;
            local_178 = 0;
            local_168 = 0;
            local_160 = 0;
            uStack_158 = 0;
            local_150 = 0;
            uStack_138 = 0;
            local_140 = 0;
            local_4b8 = local_118;
            local_130 = 0;
            local_128 = 0;
            uStack_120 = 0;
            local_118 = 0;
            uStack_100 = 0;
            local_108 = 0;
            uStack_f0 = 0;
            local_f8 = 0;
            uStack_e0 = 0;
            local_e8 = 0;
            uStack_d0 = 0;
            local_d8 = 0;
            uStack_448 = uStack_a8;
            local_450 = local_b0;
            local_440 = local_a0;
            uStack_a8 = 0;
            local_b0 = 0;
            local_a0 = 0;
                    /* try { // try from 005f1eec to 005f1eff has its CatchHandler @ 005f2050 */
            FUN_0060f59c(auStack_438,puVar21,&local_610,local_520);
            FUN_005db5b4(local_350,auStack_438);
            FUN_00526810(auStack_438);
            FUN_00526810(local_520);
            if ((local_610 & 1) != 0) {
              free(local_600);
            }
            goto LAB_005f1f34;
          }
        }
        else {
          uVar10 = 0;
        }
        FUN_00526810(uVar10,local_350);
        goto LAB_005f1f78;
      }
    }
    if (*(long *)(lVar5 + 0x28) == local_78) {
                    /* try { // try from 005f1fec to 005f1fef has its CatchHandler @ 005f2084 */
      uVar12 = FUN_0045d7fc();
                    /* catch() { ... } // from try @ 005f1ddc with catch @ 005f1ff0 */
      FUN_00526810(local_350);
      FUN_00526810(local_268);
      uVar10 = FUN_00526810(local_180);
      if (*(long *)(lVar5 + 0x28) == local_78) {
        uVar10 = FUN_0085cbfc(uVar12);
      }
    }
  }
LAB_005f20b8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar10);
}

