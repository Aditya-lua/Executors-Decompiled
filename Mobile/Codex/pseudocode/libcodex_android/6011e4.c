// function: FUN_006011e4
// address: 0x6011e4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_006011e4(long param_1,ulong param_2,undefined4 param_3)

{
  byte *pbVar1;
  uint uVar2;
  short sVar3;
  long lVar4;
  void *pvVar5;
  undefined8 uVar6;
  ulong *puVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 extraout_x0;
  undefined8 extraout_x0_00;
  undefined8 extraout_x0_01;
  undefined8 extraout_x0_02;
  undefined8 extraout_x0_03;
  byte *pbVar10;
  ulong *puVar11;
  uint uVar12;
  ulong uVar13;
  undefined4 *extraout_x8;
  char *pcVar14;
  ulong uVar15;
  undefined8 *puVar16;
  long lVar17;
  undefined1 auVar18 [12];
  ulong uStack_430;
  ulong uStack_428;
  void *pvStack_420;
  byte bStack_418;
  undefined1 uStack_417;
  undefined6 uStack_416;
  undefined8 uStack_410;
  void *pvStack_408;
  undefined4 auStack_400 [2];
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  void *pvStack_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined4 uStack_3c8;
  undefined1 uStack_3c4;
  undefined1 uStack_3c3;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  ulong uStack_3a8;
  ulong uStack_3a0;
  void *pvStack_398;
  undefined2 uStack_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined4 uStack_340;
  undefined2 uStack_33c;
  undefined4 uStack_338;
  undefined2 uStack_334;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined4 auStack_318 [2];
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined4 uStack_2e0;
  undefined2 uStack_2dc;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined2 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined6 uStack_258;
  undefined2 uStack_252;
  undefined6 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  ulong uStack_230;
  ulong uStack_228;
  void *pvStack_220;
  byte abStack_218 [16];
  void *pvStack_208;
  ulong uStack_200;
  ulong uStack_1f8;
  void *pvStack_1f0;
  ulong uStack_1e0;
  ulong uStack_1d8;
  void *pvStack_1d0;
  ulong uStack_1c0;
  ulong uStack_1b8;
  void *pvStack_1b0;
  undefined4 auStack_1a8 [2];
  ulong uStack_1a0;
  ulong uStack_198;
  void *pvStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined4 uStack_170;
  undefined1 uStack_16c;
  undefined1 uStack_16b;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  ulong uStack_150;
  ulong uStack_148;
  void *pvStack_140;
  undefined2 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  undefined2 uStack_e4;
  undefined4 uStack_e0;
  undefined2 uStack_dc;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  ulong uStack_b8;
  void *pvStack_b0;
  uint uStack_a4;
  ulong uStack_a0;
  long lStack_98;
  
  pcVar14 = *(char **)(*(long *)(param_1 + 8) + 0x80);
  if (((pcVar14 == (char *)0x0) ||
      (sVar3 = *(short *)(param_1 + 0xda) + -1, *(short *)(param_1 + 0xda) = sVar3, sVar3 != 0)) ||
     (*(undefined2 *)(param_1 + 0xda) = 0x100, *pcVar14 != '\x01')) {
    if ((*(byte *)(param_1 + 0xd8) & 1) != 0) {
      return 0;
    }
    uVar15 = *(ulong *)(*(long *)(param_1 + 8) + 0x60);
    uVar13 = *(ulong *)(param_1 + 0xd0);
    uVar8 = 0;
    if (uVar13 <= uVar15) {
      uVar8 = uVar15 - uVar13;
    }
    if (uVar8 < param_2) {
      FUN_005e8014(param_1,param_3);
      return 0;
    }
    *(ulong *)(param_1 + 0xd0) = uVar13 + param_2;
    return 1;
  }
  uVar6 = FUN_0085b1e0(1);
  auVar18 = FUN_0085b3c8(uVar6,&PTR_PTR_0086f068,0);
  uVar12 = auVar18._8_4_;
  uVar6 = auVar18._0_8_;
  lVar4 = tpidr_el0;
  uStack_a4 = uVar12 >> 0x14 & 0x3ff;
  uVar2 = uVar12 >> 0x1e;
  lStack_98 = *(long *)(lVar4 + 0x28);
  uStack_a0 = NEON_ushl(CONCAT44(uVar12,uVar12),0xfffffff6,4);
  uStack_a0 = uStack_a0 & 0x3ff000003ff;
  if (uVar2 == 0) {
    if (*(long *)(lVar4 + 0x28) == lStack_98) {
      uVar6 = FUN_005f2448(extraout_x8);
      return uVar6;
    }
    goto LAB_00601b88;
  }
  puVar7 = (ulong *)FUN_005cac44();
  if ((*puVar7 & 1) == 0) {
    pvStack_b0 = (void *)puVar7[2];
    uStack_b8 = puVar7[1];
    uStack_c0 = *puVar7;
  }
  else {
    FUN_0024a7cc(&uStack_c0,puVar7[2],puVar7[1]);
  }
  extraout_x8[0xe] = 100;
  *(undefined2 *)(extraout_x8 + 0xf) = 0x101;
  *(undefined8 *)(extraout_x8 + 0x12) = 0;
  *(undefined8 *)(extraout_x8 + 0x10) = 0;
  *(undefined8 *)(extraout_x8 + 0x20) = 0;
  *(undefined8 *)(extraout_x8 + 0x1e) = 0;
  *(undefined8 *)(extraout_x8 + 0x2e) = 0xffffffff;
  extraout_x8[0x30] = 0xffffffff;
  extraout_x8[0x32] = 0xffffffff;
  *(undefined2 *)(extraout_x8 + 0x33) = 0xff;
  *extraout_x8 = 0;
  puVar16 = (undefined8 *)(extraout_x8 + 2);
  *(undefined8 *)(extraout_x8 + 4) = 0;
  *puVar16 = 0;
  if ((uStack_c0 & 1) == 0) {
    uVar8 = uStack_c0 >> 1 & 0x7f;
    pvVar5 = (void *)((long)&uStack_c0 + 1);
  }
  else {
    uVar8 = uStack_b8;
    pvVar5 = pvStack_b0;
  }
  *(undefined8 *)(extraout_x8 + 8) = 0;
  *(undefined8 *)(extraout_x8 + 6) = 0;
  *(undefined8 *)(extraout_x8 + 0xc) = 0;
  *(undefined8 *)(extraout_x8 + 10) = 0;
  *(undefined8 *)(extraout_x8 + 0x16) = 0;
  *(undefined8 *)(extraout_x8 + 0x14) = 0;
  *(undefined8 *)(extraout_x8 + 0x1a) = 0;
  *(undefined8 *)(extraout_x8 + 0x18) = 0;
  *(undefined2 *)(extraout_x8 + 0x1c) = 0;
  *(undefined8 *)(extraout_x8 + 0x24) = 0;
  *(undefined8 *)(extraout_x8 + 0x22) = 0;
  *(undefined8 *)(extraout_x8 + 0x28) = 0;
  *(undefined8 *)(extraout_x8 + 0x26) = 0;
  *(undefined8 *)(extraout_x8 + 0x2c) = 0;
  *(undefined8 *)(extraout_x8 + 0x2a) = 0;
  *(undefined2 *)(extraout_x8 + 0x31) = 0;
  *(undefined8 *)(extraout_x8 + 0x34) = 0;
  *(undefined8 *)(extraout_x8 + 0x36) = 0;
  *(undefined8 *)(extraout_x8 + 0x38) = 0;
  uVar8 = FUN_007e2490(pvVar5,uVar8);
  if ((uVar8 & 1) == 0) {
    uVar8 = uStack_c0 >> 1 & 0x7f;
    pvVar5 = (void *)((ulong)&uStack_c0 | 1);
    if ((uStack_c0 & 1) != 0) {
      uVar8 = uStack_b8;
      pvVar5 = pvStack_b0;
    }
    FUN_005cb2b8(abStack_218,uVar6,pvVar5,uVar8);
    puVar7 = (ulong *)FUN_0081bf60(abStack_218,0,&DAT_001516bf,3);
    pvStack_1f0 = (void *)puVar7[2];
    uStack_1f8 = puVar7[1];
    uStack_200 = *puVar7;
    puVar7[1] = 0;
    puVar7[2] = 0;
    *puVar7 = 0;
    puVar7 = (ulong *)FUN_0081c200(&uStack_200,&DAT_0015390b,1);
    uStack_198 = puVar7[1];
    pvStack_190 = (void *)puVar7[2];
    puVar7[1] = 0;
    puVar7[2] = 0;
    uStack_1a0 = *puVar7;
    *puVar7 = 0;
    if ((uStack_c0 & 1) == 0) {
      uStack_228 = uStack_b8;
      uStack_230 = uStack_c0;
      pvStack_220 = pvStack_b0;
    }
    else {
      FUN_0024a7cc(&uStack_230,pvStack_b0,uStack_b8);
    }
    uStack_e8 = 0xffffffff;
    uStack_e0 = 0xffffffff;
    uStack_dc = 0xff;
    uStack_160 = 0;
    uStack_168 = 0;
    uStack_158 = 0;
    uStack_128 = 0;
    uStack_130 = 0;
    uStack_118 = 0;
    uStack_120 = 0;
    uStack_108 = 0;
    uStack_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    auStack_1a8[0] = 6;
    pvStack_140 = pvStack_220;
    uStack_f0 = 0xffffffff;
    uStack_170 = 100;
    uStack_148 = uStack_228;
    uStack_150 = uStack_230;
    uStack_16c = 1;
    uStack_e4 = 0;
    uStack_c8 = 0;
    uStack_d8 = 0;
    uVar8 = uStack_230 >> 1 & 0x7f;
    if ((uStack_230 & 1) != 0) {
      uVar8 = uStack_228;
    }
    uStack_d0 = 0;
    uStack_178 = 0;
    uStack_180 = 0;
    uStack_188 = 0;
    uStack_230 = uStack_230 & 0xffffffffffff0000;
    uStack_16b = 0;
    uStack_138 = 0x100;
    if (uVar8 != 0) {
      uStack_160 = FUN_002edbfc(&uStack_168,&uStack_150);
    }
    FUN_005db5b4(extraout_x8,auStack_1a8);
    uVar9 = FUN_00526810(auStack_1a8);
    if ((uStack_230 & 1) != 0) {
      free(pvStack_220);
      uVar9 = extraout_x0_00;
    }
    if ((uStack_200 & 1) != 0) {
      free(pvStack_1f0);
      uVar9 = extraout_x0_01;
    }
    if ((abStack_218[0] & 1) != 0) goto LAB_00601754;
LAB_0060170c:
    *(undefined1 *)((long)extraout_x8 + 0x3d) = 0;
  }
  else {
    if ((uStack_c0 & 1) == 0) {
      uStack_1b8 = uStack_b8;
      uStack_1c0 = uStack_c0;
      pvStack_1b0 = pvStack_b0;
      if ((uStack_c0 & 1) != 0) goto LAB_006014f4;
LAB_00601430:
      uStack_1d8 = uStack_b8;
      uStack_1e0 = uStack_c0;
      pvStack_1d0 = pvStack_b0;
    }
    else {
      FUN_0024a7cc(&uStack_1c0,pvStack_b0,uStack_b8);
      if ((uStack_c0 & 1) == 0) goto LAB_00601430;
LAB_006014f4:
      FUN_0024a7cc(&uStack_1e0,pvStack_b0,uStack_b8);
    }
    uStack_e8 = 0xffffffff;
    uStack_e0 = 0xffffffff;
    uStack_dc = 0xff;
    uStack_160 = 0;
    uStack_168 = 0;
    uStack_158 = 0;
    uStack_128 = 0;
    uStack_130 = 0;
    uStack_118 = 0;
    uStack_120 = 0;
    uStack_108 = 0;
    uStack_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    auStack_1a8[0] = 6;
    uStack_170 = 100;
    pvStack_190 = pvStack_1b0;
    uStack_f0 = 0xffffffff;
    pvStack_140 = pvStack_1d0;
    uStack_198 = uStack_1b8;
    uStack_1a0 = uStack_1c0;
    uStack_16c = 1;
    uStack_148 = uStack_1d8;
    uStack_150 = uStack_1e0;
    uStack_e4 = 0;
    uStack_c8 = 0;
    uStack_d8 = 0;
    uStack_d0 = 0;
    uVar8 = uStack_1e0 >> 1 & 0x7f;
    if ((uStack_1e0 & 1) != 0) {
      uVar8 = uStack_1d8;
    }
    uStack_178 = 0;
    uStack_180 = 0;
    uStack_188 = 0;
    uStack_1c0 = uStack_1c0 & 0xffffffffffff0000;
    uStack_1e0 = uStack_1e0 & 0xffffffffffff0000;
    uStack_16b = 0;
    uStack_138 = 0x100;
    if (uVar8 != 0) {
      uStack_160 = FUN_002edbfc(&uStack_168,&uStack_150);
    }
    FUN_005db5b4(extraout_x8,auStack_1a8);
    uVar9 = FUN_00526810(auStack_1a8);
    if ((uStack_1e0 & 1) != 0) {
      free(pvStack_1d0);
      uVar9 = extraout_x0;
    }
    if ((uStack_1c0 & 1) == 0) goto LAB_0060170c;
    pvStack_208 = pvStack_1b0;
LAB_00601754:
    free(pvStack_208);
    *(undefined1 *)((long)extraout_x8 + 0x3d) = 0;
    uVar9 = extraout_x0_02;
  }
  if (uVar2 != 1) {
    lVar17 = (ulong)uVar2 - 1;
    puVar7 = &uStack_a0;
    do {
      auStack_318[0] = *extraout_x8;
      uStack_308 = *(undefined8 *)(extraout_x8 + 4);
      uStack_310 = *puVar16;
      *puVar16 = 0;
      *(undefined8 *)(extraout_x8 + 4) = 0;
      uStack_300 = *(undefined8 *)(extraout_x8 + 6);
      uStack_2f0 = *(undefined8 *)(extraout_x8 + 10);
      uStack_2f8 = *(undefined8 *)(extraout_x8 + 8);
      uStack_2e8 = *(undefined8 *)(extraout_x8 + 0xc);
      uStack_2d0 = *(undefined8 *)(extraout_x8 + 0x12);
      uStack_2d8 = *(undefined8 *)(extraout_x8 + 0x10);
      uStack_2e0 = extraout_x8[0xe];
      uStack_2b8 = *(undefined8 *)(extraout_x8 + 0x18);
      uStack_2c0 = *(undefined8 *)(extraout_x8 + 0x16);
      uStack_2dc = *(undefined2 *)(extraout_x8 + 0xf);
      uStack_298 = *(undefined8 *)(extraout_x8 + 0x20);
      uStack_2a0 = *(undefined8 *)(extraout_x8 + 0x1e);
      uStack_2c8 = *(undefined8 *)(extraout_x8 + 0x14);
      uStack_288 = *(undefined8 *)(extraout_x8 + 0x24);
      uStack_290 = *(undefined8 *)(extraout_x8 + 0x22);
      uStack_2b0 = *(undefined8 *)(extraout_x8 + 0x1a);
      uStack_278 = *(undefined8 *)(extraout_x8 + 0x28);
      uStack_280 = *(undefined8 *)(extraout_x8 + 0x26);
      uStack_2a8 = *(undefined2 *)(extraout_x8 + 0x1c);
      *(undefined8 *)(extraout_x8 + 0x10) = 0;
      *(undefined8 *)(extraout_x8 + 0x12) = 0;
      uVar13 = *puVar7;
      *(undefined8 *)(extraout_x8 + 0x14) = 0;
      uStack_268 = *(undefined8 *)(extraout_x8 + 0x2c);
      uStack_270 = *(undefined8 *)(extraout_x8 + 0x2a);
      *(undefined8 *)(extraout_x8 + 6) = 0;
      *(undefined8 *)(extraout_x8 + 0x1e) = 0;
      *(undefined8 *)(extraout_x8 + 0x20) = 0;
      uStack_260 = *(undefined8 *)(extraout_x8 + 0x2e);
      uStack_250 = (undefined6)((ulong)*(undefined8 *)((long)extraout_x8 + 0xc6) >> 0x10);
      uStack_238 = *(undefined8 *)(extraout_x8 + 0x38);
      uStack_258 = (undefined6)*(undefined8 *)(extraout_x8 + 0x30);
      uStack_252 = (undefined2)((ulong)*(undefined8 *)(extraout_x8 + 0x30) >> 0x30);
      uStack_240 = *(undefined8 *)(extraout_x8 + 0x36);
      uStack_248 = *(undefined8 *)(extraout_x8 + 0x34);
      *(undefined8 *)(extraout_x8 + 8) = 0;
      *(undefined8 *)(extraout_x8 + 10) = 0;
      *(undefined8 *)(extraout_x8 + 0xc) = 0;
      *(undefined8 *)(extraout_x8 + 0x16) = 0;
      *(undefined8 *)(extraout_x8 + 0x18) = 0;
      *(undefined8 *)(extraout_x8 + 0x1a) = 0;
      *(undefined8 *)(extraout_x8 + 0x22) = 0;
      *(undefined8 *)(extraout_x8 + 0x24) = 0;
      *(undefined8 *)(extraout_x8 + 0x26) = 0;
      *(undefined8 *)(extraout_x8 + 0x28) = 0;
      *(undefined8 *)(extraout_x8 + 0x2a) = 0;
      *(undefined8 *)(extraout_x8 + 0x2c) = 0;
      *(undefined8 *)(extraout_x8 + 0x34) = 0;
      *(undefined8 *)(extraout_x8 + 0x36) = 0;
      *(undefined8 *)(extraout_x8 + 0x38) = 0;
      pbVar10 = (byte *)FUN_005cac44(uVar6,(int)uVar13);
      uVar8 = *(ulong *)(pbVar10 + 8);
      pbVar1 = *(byte **)(pbVar10 + 0x10);
      if ((*pbVar10 & 1) == 0) {
        pbVar1 = pbVar10 + 1;
        uVar8 = (ulong)(*pbVar10 >> 1);
      }
      FUN_005cb2b8(&bStack_418,uVar6,pbVar1,uVar8);
      puVar11 = (ulong *)FUN_005cac44(uVar6,(int)uVar13);
      if ((*puVar11 & 1) == 0) {
        pvStack_420 = (void *)puVar11[2];
        uStack_428 = puVar11[1];
        uStack_430 = *puVar11;
      }
      else {
        FUN_0024a7cc(&uStack_430,puVar11[2],puVar11[1]);
      }
      uStack_340 = 0xffffffff;
      uStack_338 = 0xffffffff;
      uStack_334 = 0xff;
      uStack_3c8 = 100;
      uStack_3b8 = 0;
      uStack_3c0 = 0;
      uStack_3b0 = 0;
      uStack_380 = 0;
      uStack_388 = 0;
      uStack_370 = 0;
      uStack_378 = 0;
      uStack_360 = 0;
      uStack_368 = 0;
      uStack_350 = 0;
      uStack_358 = 0;
      uStack_3f8 = CONCAT62(uStack_416,CONCAT11(uStack_417,bStack_418));
      auStack_400[0] = 4;
      uStack_3f0 = uStack_410;
      pvStack_3e8 = pvStack_408;
      uStack_3e0 = 0;
      uStack_3c4 = 1;
      uStack_390 = 0;
      uStack_348 = 0xffffffff;
      uStack_33c = 0;
      uStack_328 = 0;
      uStack_320 = 0;
      uStack_330 = 0;
      uStack_3d8 = 0;
      uStack_3d0 = 0;
      bStack_418 = 0;
      uStack_417 = 0;
      uStack_3a0 = uStack_428;
      uStack_3a8 = uStack_430;
      pvStack_398 = pvStack_420;
      uStack_430 = uStack_430 & 0xffffffffffff0000;
      uStack_3c3 = 1;
      FUN_006022cc(auStack_1a8,uVar6,auStack_318,auStack_400,1);
      FUN_005db5b4(extraout_x8,auStack_1a8);
      FUN_00526810(auStack_1a8);
      FUN_00526810(auStack_400);
      if ((uStack_430 & 1) != 0) {
        free(pvStack_420);
      }
      if ((bStack_418 & 1) != 0) {
        free(pvStack_408);
      }
      uVar9 = FUN_00526810(auStack_318);
      lVar17 = lVar17 + -1;
      puVar7 = (ulong *)((long)puVar7 + 4);
    } while (lVar17 != 0);
  }
  if ((uStack_c0 & 1) != 0) {
    free(pvStack_b0);
    uVar9 = extraout_x0_03;
  }
  if (*(long *)(lVar4 + 0x28) == lStack_98) {
    return uVar9;
  }
LAB_00601b88:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

