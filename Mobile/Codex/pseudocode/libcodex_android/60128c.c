// function: FUN_0060128c
// address: 0x60128c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0060128c(undefined4 *param_1,undefined8 param_2,uint param_3)

{
  byte *pbVar1;
  uint uVar2;
  long lVar3;
  void *pvVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong uVar7;
  byte *pbVar8;
  ulong *puVar9;
  undefined8 *puVar10;
  long lVar11;
  ulong local_420;
  ulong uStack_418;
  void *local_410;
  byte local_408;
  undefined1 uStack_407;
  undefined6 uStack_406;
  undefined8 uStack_400;
  void *local_3f8;
  undefined4 local_3f0 [2];
  undefined8 local_3e8;
  undefined8 uStack_3e0;
  void *local_3d8;
  undefined8 uStack_3d0;
  undefined8 local_3c8;
  undefined8 uStack_3c0;
  undefined4 local_3b8;
  undefined1 local_3b4;
  undefined1 local_3b3;
  undefined8 local_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  ulong uStack_398;
  ulong local_390;
  void *pvStack_388;
  undefined2 local_380;
  undefined8 local_378;
  undefined8 uStack_370;
  undefined8 local_368;
  undefined8 uStack_360;
  undefined8 local_358;
  undefined8 uStack_350;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  undefined4 local_330;
  undefined2 local_32c;
  undefined4 local_328;
  undefined2 local_324;
  undefined8 local_320;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined4 local_308 [2];
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined4 local_2d0;
  undefined2 local_2cc;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined2 local_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined6 uStack_248;
  undefined2 uStack_242;
  undefined6 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  ulong local_220;
  ulong uStack_218;
  void *local_210;
  byte local_208 [16];
  void *local_1f8;
  ulong local_1f0;
  ulong uStack_1e8;
  void *local_1e0;
  ulong local_1d0;
  ulong uStack_1c8;
  void *local_1c0;
  ulong local_1b0;
  ulong uStack_1a8;
  void *local_1a0;
  undefined4 local_198 [2];
  ulong local_190;
  ulong uStack_188;
  void *local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined4 local_160;
  undefined1 local_15c;
  undefined1 local_15b;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  ulong local_140;
  ulong uStack_138;
  void *pvStack_130;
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
  undefined4 local_d8;
  undefined2 local_d4;
  undefined4 local_d0;
  undefined2 local_cc;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  ulong uStack_a8;
  void *local_a0;
  uint local_94;
  ulong local_90;
  long local_88;
  
  lVar3 = tpidr_el0;
  local_94 = param_3 >> 0x14 & 0x3ff;
  uVar2 = param_3 >> 0x1e;
  local_88 = *(long *)(lVar3 + 0x28);
  local_90 = NEON_ushl(CONCAT44(param_3,param_3),0xfffffff6,4);
  local_90 = local_90 & 0x3ff000003ff;
  if (uVar2 == 0) {
    if (*(long *)(lVar3 + 0x28) == local_88) {
      FUN_005f2448(param_1);
      return;
    }
    goto LAB_00601b88;
  }
  puVar6 = (ulong *)FUN_005cac44();
  if ((*puVar6 & 1) == 0) {
    local_a0 = (void *)puVar6[2];
    uStack_a8 = puVar6[1];
    local_b0 = *puVar6;
  }
  else {
    FUN_0024a7cc(&local_b0,puVar6[2],puVar6[1]);
  }
  param_1[0xe] = 100;
  *(undefined2 *)(param_1 + 0xf) = 0x101;
  *(undefined8 *)(param_1 + 0x12) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x1e) = 0;
  *(undefined8 *)(param_1 + 0x2e) = 0xffffffff;
  param_1[0x30] = 0xffffffff;
  param_1[0x32] = 0xffffffff;
  *(undefined2 *)(param_1 + 0x33) = 0xff;
  *param_1 = 0;
  puVar10 = (undefined8 *)(param_1 + 2);
  *(undefined8 *)(param_1 + 4) = 0;
  *puVar10 = 0;
  if ((local_b0 & 1) == 0) {
    uVar7 = local_b0 >> 1 & 0x7f;
    pvVar4 = (void *)((long)&local_b0 + 1);
  }
  else {
    uVar7 = uStack_a8;
    pvVar4 = local_a0;
  }
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0x16) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x1a) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined2 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x22) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x26) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x2a) = 0;
  *(undefined2 *)(param_1 + 0x31) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  *(undefined8 *)(param_1 + 0x36) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
                    /* try { // try from 00601400 to 00601407 has its CatchHandler @ 00601af0 */
  uVar7 = FUN_007e2490(pvVar4,uVar7);
  if ((uVar7 & 1) == 0) {
    uVar7 = local_b0 >> 1 & 0x7f;
    pvVar4 = (void *)((ulong)&local_b0 | 1);
    if ((local_b0 & 1) != 0) {
      uVar7 = uStack_a8;
      pvVar4 = local_a0;
    }
                    /* try { // try from 00601460 to 0060146b has its CatchHandler @ 00601aec */
    FUN_005cb2b8(local_208,param_2,pvVar4,uVar7);
                    /* try { // try from 0060146c to 00601483 has its CatchHandler @ 00601acc */
    puVar6 = (ulong *)FUN_0081bf60(local_208,0,&DAT_001516bf,3);
    local_1e0 = (void *)puVar6[2];
    uStack_1e8 = puVar6[1];
    local_1f0 = *puVar6;
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
                    /* try { // try from 006014a0 to 006014b3 has its CatchHandler @ 00601aac */
    puVar6 = (ulong *)FUN_0081c200(&local_1f0,&DAT_0015390b,1);
    uStack_188 = puVar6[1];
    local_180 = (void *)puVar6[2];
    puVar6[1] = 0;
    puVar6[2] = 0;
    local_190 = *puVar6;
    *puVar6 = 0;
    if ((local_b0 & 1) == 0) {
      uStack_218 = uStack_a8;
      local_220 = local_b0;
      local_210 = local_a0;
    }
    else {
                    /* try { // try from 00601610 to 00601617 has its CatchHandler @ 00601a2c */
      FUN_0024a7cc(&local_220,local_a0,uStack_a8);
    }
    local_d8 = 0xffffffff;
    local_d0 = 0xffffffff;
    local_cc = 0xff;
    uStack_150 = 0;
    local_158 = 0;
    uStack_148 = 0;
    uStack_118 = 0;
    local_120 = 0;
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    local_100 = 0;
    uStack_e8 = 0;
    local_f0 = 0;
    local_198[0] = 6;
    pvStack_130 = local_210;
    local_e0 = 0xffffffff;
    local_160 = 100;
    uStack_138 = uStack_218;
    local_140 = local_220;
    local_15c = 1;
    local_d4 = 0;
    local_b8 = 0;
    local_c8 = 0;
    uVar7 = local_220 >> 1 & 0x7f;
    if ((local_220 & 1) != 0) {
      uVar7 = uStack_218;
    }
    local_c0 = 0;
    local_168 = 0;
    local_170 = 0;
    local_178 = 0;
    local_220 = local_220 & 0xffffffffffff0000;
    local_15b = 0;
    local_128 = 0x100;
    if (uVar7 != 0) {
                    /* try { // try from 006016d0 to 006016db has its CatchHandler @ 00601a4c */
      uStack_150 = FUN_002edbfc(&local_158,&local_140);
    }
    FUN_005db5b4(param_1,local_198);
    FUN_00526810(local_198);
    if ((local_220 & 1) != 0) {
      free(local_210);
    }
    if ((local_1f0 & 1) != 0) {
      free(local_1e0);
    }
    if ((local_208[0] & 1) != 0) goto LAB_00601754;
LAB_0060170c:
    *(undefined1 *)((long)param_1 + 0x3d) = 0;
  }
  else {
    if ((local_b0 & 1) == 0) {
      uStack_1a8 = uStack_a8;
      local_1b0 = local_b0;
      local_1a0 = local_a0;
      if ((local_b0 & 1) != 0) goto LAB_006014f4;
LAB_00601430:
      uStack_1c8 = uStack_a8;
      local_1d0 = local_b0;
      local_1c0 = local_a0;
    }
    else {
                    /* try { // try from 006014e4 to 006014eb has its CatchHandler @ 00601a48 */
      FUN_0024a7cc(&local_1b0,local_a0,uStack_a8);
      if ((local_b0 & 1) == 0) goto LAB_00601430;
LAB_006014f4:
                    /* try { // try from 006014f8 to 006014ff has its CatchHandler @ 00601a40 */
      FUN_0024a7cc(&local_1d0,local_a0,uStack_a8);
    }
    local_d8 = 0xffffffff;
    local_d0 = 0xffffffff;
    local_cc = 0xff;
    uStack_150 = 0;
    local_158 = 0;
    uStack_148 = 0;
    uStack_118 = 0;
    local_120 = 0;
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    local_100 = 0;
    uStack_e8 = 0;
    local_f0 = 0;
    local_198[0] = 6;
    local_160 = 100;
    local_180 = local_1a0;
    local_e0 = 0xffffffff;
    pvStack_130 = local_1c0;
    uStack_188 = uStack_1a8;
    local_190 = local_1b0;
    local_15c = 1;
    uStack_138 = uStack_1c8;
    local_140 = local_1d0;
    local_d4 = 0;
    local_b8 = 0;
    local_c8 = 0;
    local_c0 = 0;
    uVar7 = local_1d0 >> 1 & 0x7f;
    if ((local_1d0 & 1) != 0) {
      uVar7 = uStack_1c8;
    }
    local_168 = 0;
    local_170 = 0;
    local_178 = 0;
    local_1b0 = local_1b0 & 0xffffffffffff0000;
    local_1d0 = local_1d0 & 0xffffffffffff0000;
    local_15b = 0;
    local_128 = 0x100;
    if (uVar7 != 0) {
                    /* try { // try from 006015bc to 006015c7 has its CatchHandler @ 00601a74 */
      uStack_150 = FUN_002edbfc(&local_158,&local_140);
    }
    FUN_005db5b4(param_1,local_198);
    FUN_00526810(local_198);
    if ((local_1d0 & 1) != 0) {
      free(local_1c0);
    }
    if ((local_1b0 & 1) == 0) goto LAB_0060170c;
    local_1f8 = local_1a0;
LAB_00601754:
    free(local_1f8);
    *(undefined1 *)((long)param_1 + 0x3d) = 0;
  }
  if (uVar2 != 1) {
    lVar11 = (ulong)uVar2 - 1;
    puVar6 = &local_90;
    do {
      local_308[0] = *param_1;
      uStack_2f8 = *(undefined8 *)(param_1 + 4);
      local_300 = *puVar10;
      *puVar10 = 0;
      *(undefined8 *)(param_1 + 4) = 0;
      local_2f0 = *(undefined8 *)(param_1 + 6);
      uStack_2e0 = *(undefined8 *)(param_1 + 10);
      local_2e8 = *(undefined8 *)(param_1 + 8);
      local_2d8 = *(undefined8 *)(param_1 + 0xc);
      uStack_2c0 = *(undefined8 *)(param_1 + 0x12);
      local_2c8 = *(undefined8 *)(param_1 + 0x10);
      local_2d0 = param_1[0xe];
      uStack_2a8 = *(undefined8 *)(param_1 + 0x18);
      local_2b0 = *(undefined8 *)(param_1 + 0x16);
      local_2cc = *(undefined2 *)(param_1 + 0xf);
      uStack_288 = *(undefined8 *)(param_1 + 0x20);
      local_290 = *(undefined8 *)(param_1 + 0x1e);
      local_2b8 = *(undefined8 *)(param_1 + 0x14);
      uStack_278 = *(undefined8 *)(param_1 + 0x24);
      local_280 = *(undefined8 *)(param_1 + 0x22);
      local_2a0 = *(undefined8 *)(param_1 + 0x1a);
      uStack_268 = *(undefined8 *)(param_1 + 0x28);
      local_270 = *(undefined8 *)(param_1 + 0x26);
      local_298 = *(undefined2 *)(param_1 + 0x1c);
      *(undefined8 *)(param_1 + 0x10) = 0;
      *(undefined8 *)(param_1 + 0x12) = 0;
      uVar5 = *puVar6;
      *(undefined8 *)(param_1 + 0x14) = 0;
      uStack_258 = *(undefined8 *)(param_1 + 0x2c);
      local_260 = *(undefined8 *)(param_1 + 0x2a);
      *(undefined8 *)(param_1 + 6) = 0;
      *(undefined8 *)(param_1 + 0x1e) = 0;
      *(undefined8 *)(param_1 + 0x20) = 0;
      local_250 = *(undefined8 *)(param_1 + 0x2e);
      uStack_240 = (undefined6)((ulong)*(undefined8 *)((long)param_1 + 0xc6) >> 0x10);
      local_228 = *(undefined8 *)(param_1 + 0x38);
      uStack_248 = (undefined6)*(undefined8 *)(param_1 + 0x30);
      uStack_242 = (undefined2)((ulong)*(undefined8 *)(param_1 + 0x30) >> 0x30);
      uStack_230 = *(undefined8 *)(param_1 + 0x36);
      local_238 = *(undefined8 *)(param_1 + 0x34);
      *(undefined8 *)(param_1 + 8) = 0;
      *(undefined8 *)(param_1 + 10) = 0;
      *(undefined8 *)(param_1 + 0xc) = 0;
      *(undefined8 *)(param_1 + 0x16) = 0;
      *(undefined8 *)(param_1 + 0x18) = 0;
      *(undefined8 *)(param_1 + 0x1a) = 0;
      *(undefined8 *)(param_1 + 0x22) = 0;
      *(undefined8 *)(param_1 + 0x24) = 0;
      *(undefined8 *)(param_1 + 0x26) = 0;
      *(undefined8 *)(param_1 + 0x28) = 0;
      *(undefined8 *)(param_1 + 0x2a) = 0;
      *(undefined8 *)(param_1 + 0x2c) = 0;
      *(undefined8 *)(param_1 + 0x34) = 0;
      *(undefined8 *)(param_1 + 0x36) = 0;
      *(undefined8 *)(param_1 + 0x38) = 0;
                    /* try { // try from 006018c8 to 006018f7 has its CatchHandler @ 00601b40 */
      pbVar8 = (byte *)FUN_005cac44(param_2,(int)uVar5);
      uVar7 = *(ulong *)(pbVar8 + 8);
      pbVar1 = *(byte **)(pbVar8 + 0x10);
      if ((*pbVar8 & 1) == 0) {
        pbVar1 = pbVar8 + 1;
        uVar7 = (ulong)(*pbVar8 >> 1);
      }
      FUN_005cb2b8(&local_408,param_2,pbVar1,uVar7);
                    /* try { // try from 006018f8 to 0060192b has its CatchHandler @ 00601b20 */
      puVar9 = (ulong *)FUN_005cac44(param_2,(int)uVar5);
      if ((*puVar9 & 1) == 0) {
        local_410 = (void *)puVar9[2];
        uStack_418 = puVar9[1];
        local_420 = *puVar9;
      }
      else {
        FUN_0024a7cc(&local_420,puVar9[2],puVar9[1]);
      }
      local_330 = 0xffffffff;
      local_328 = 0xffffffff;
      local_324 = 0xff;
      local_3b8 = 100;
      uStack_3a8 = 0;
      local_3b0 = 0;
      uStack_3a0 = 0;
      uStack_370 = 0;
      local_378 = 0;
      uStack_360 = 0;
      local_368 = 0;
      uStack_350 = 0;
      local_358 = 0;
      uStack_340 = 0;
      local_348 = 0;
      local_3e8 = CONCAT62(uStack_406,CONCAT11(uStack_407,local_408));
      local_3f0[0] = 4;
      uStack_3e0 = uStack_400;
      local_3d8 = local_3f8;
      uStack_3d0 = 0;
      local_3b4 = 1;
      local_380 = 0;
      local_338 = 0xffffffff;
      local_32c = 0;
      local_318 = 0;
      uStack_310 = 0;
      local_320 = 0;
      local_3c8 = 0;
      uStack_3c0 = 0;
      local_408 = 0;
      uStack_407 = 0;
      local_390 = uStack_418;
      uStack_398 = local_420;
      pvStack_388 = local_410;
      local_420 = local_420 & 0xffffffffffff0000;
      local_3b3 = 1;
                    /* try { // try from 006019b8 to 006019cf has its CatchHandler @ 00601af8 */
      FUN_006022cc(local_198,param_2,local_308,local_3f0,1);
      FUN_005db5b4(param_1,local_198);
      FUN_00526810(local_198);
      FUN_00526810(local_3f0);
      if ((local_420 & 1) != 0) {
        free(local_410);
      }
      if ((local_408 & 1) != 0) {
        free(local_3f8);
      }
      FUN_00526810(local_308);
      lVar11 = lVar11 + -1;
      puVar6 = (ulong *)((long)puVar6 + 4);
    } while (lVar11 != 0);
  }
  if ((local_b0 & 1) != 0) {
    free(local_a0);
  }
  if (*(long *)(lVar3 + 0x28) == local_88) {
    return;
  }
LAB_00601b88:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

