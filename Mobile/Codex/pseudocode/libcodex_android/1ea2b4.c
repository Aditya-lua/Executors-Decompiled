// function: JNI_OnLoad
// address: 0x1ea2b4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 JNI_OnLoad(undefined8 param_1)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  uint5 uVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  undefined8 uVar15;
  ulong extraout_x0;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  int unaff_w19;
  undefined4 uVar30;
  uint uVar31;
  int unaff_w21;
  uint uVar32;
  uint unaff_w22;
  uint uVar33;
  int unaff_w23;
  uint uVar34;
  int unaff_w24;
  uint uVar35;
  int unaff_w25;
  uint uVar36;
  int unaff_w26;
  uint uVar37;
  uint unaff_w27;
  uint uVar38;
  uint uVar39;
  int unaff_w28;
  uint uVar40;
  uint uVar41;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  int local_55c;
  int local_558;
  int iStack_554;
  int local_550;
  int iStack_54c;
  uint local_548;
  uint uStack_544;
  int local_540;
  int iStack_53c;
  int local_538;
  int iStack_534;
  uint local_530;
  uint uStack_52c;
  int local_528;
  int iStack_524;
  uint local_520;
  uint uStack_51c;
  int local_518;
  int iStack_514;
  int local_510;
  int iStack_50c;
  int local_508;
  int local_504;
  int local_500;
  int iStack_4fc;
  uint local_4f8;
  uint uStack_4f4;
  uint local_4f0;
  uint uStack_4ec;
  int local_4e8;
  int iStack_4e4;
  uint local_4e0;
  uint uStack_4dc;
  int local_4d8;
  int local_4d4;
  int local_4d0;
  uint local_4cc;
  uint local_4c8;
  uint local_4c4;
  int local_4c0;
  int iStack_4bc;
  uint local_4b8;
  uint uStack_4b4;
  uint local_4b0;
  uint uStack_4ac;
  int local_4a8;
  int iStack_4a4;
  uint local_4a0;
  uint uStack_49c;
  uint local_498;
  uint uStack_494;
  int local_490;
  int iStack_48c;
  uint local_488;
  uint uStack_484;
  int local_480;
  int iStack_47c;
  int local_478;
  int iStack_474;
  uint local_470;
  uint uStack_46c;
  int local_468;
  int local_464;
  int local_460;
  int local_45c;
  int local_458;
  int local_454;
  int local_450;
  int local_44c;
  int local_448;
  int local_444;
  int local_440;
  int local_43c;
  int local_438;
  int local_434;
  int local_430;
  int local_42c;
  int local_428;
  int local_424;
  int local_420;
  int local_41c;
  int local_418;
  int local_414;
  int local_410;
  int local_40c;
  int local_408;
  int local_404;
  int local_400;
  int local_3fc;
  int local_3f8;
  int local_3f4;
  int local_3f0;
  int local_3ec;
  int local_3e8;
  int local_3e4;
  int local_3e0;
  int local_3dc;
  int local_3d8;
  int local_3d4;
  int local_3d0;
  int local_3cc;
  int local_3c8;
  int local_3c4;
  int local_3c0;
  int local_3bc;
  int local_3b8;
  int local_3b4;
  int local_3b0;
  int local_3ac;
  int local_3a8;
  int local_3a4;
  int local_3a0;
  int local_39c;
  int local_398;
  int local_394;
  int local_390;
  int local_38c;
  int local_388;
  int local_384;
  int local_380;
  int local_37c;
  int local_378;
  int local_374;
  int local_370;
  int local_36c;
  int local_368;
  int local_364;
  int local_360;
  int local_35c;
  int local_358;
  int local_354;
  int local_350;
  int local_34c;
  int local_348;
  int local_344;
  int local_340;
  int local_33c;
  int local_338;
  int local_334;
  int local_330;
  int local_32c;
  pthread_t apStack_e8 [2];
  undefined8 *local_d8;
  undefined8 local_d0;
  undefined1 auStack_c4 [4];
  uint local_c0;
  byte local_bc;
  byte local_bb;
  undefined1 uStack_ba;
  uint local_b0;
  ushort local_ac;
  uint5 local_a0;
  uint3 uStack_9b;
  uint local_98;
  undefined1 uStack_94;
  ulong local_90;
  ushort uStack_88;
  uint6 uStack_86;
  ushort local_80;
  uint6 uStack_7e;
  byte local_78;
  undefined1 uStack_77;
  long local_70;
  
  lVar8 = tpidr_el0;
  local_70 = *(long *)(lVar8 + 0x28);
  time((time_t *)0x0);
  uVar14 = FUN_001ea234();
  if ((uVar14 & 1) == 0) {
    local_4f8 = (uint)auStack_c4 ^ 0x87917044;
    local_468 = 0x28a234f9;
    local_464 = 0x28a234f9;
    local_45c = 0x28a234f9;
    local_460 = 0x28a234f9;
    local_478 = 0x28a234f9;
    iStack_474 = 0x28a234f9;
    local_458 = 0x28a234f9;
    local_40c = 0x28a234f9;
    local_428 = 0x28a234f9;
    local_42c = 0x28a234f9;
    local_420 = 0x28a234f9;
    local_424 = 0x28a234f9;
    local_480 = 0x28a234f9;
    iStack_47c = 0x28a234f9;
    local_3dc = 0x28a234f9;
    local_3e0 = 0x28a234f9;
    local_418 = 0x28a234f9;
    local_41c = 0x28a234f9;
    local_490 = 0x28a234f9;
    iStack_48c = 0x28a234f9;
    local_498 = 0x28a234f9;
    uStack_494 = 0x28a234f9;
    local_410 = 0x28a234f9;
    local_414 = 0x28a234f9;
    local_404 = 0x28a234f9;
    local_408 = 0x28a234f9;
    local_3fc = 0x28a234f9;
    local_400 = 0x28a234f9;
    local_4a8 = 0x28a234f9;
    iStack_4a4 = 0x28a234f9;
    local_3f4 = 0x28a234f9;
    local_3f8 = 0x28a234f9;
    local_3c4 = 0x28a234f9;
    local_3c8 = 0x28a234f9;
    local_3b8 = 0x28a234f9;
    local_3b4 = 0x28a234f9;
    local_3e4 = 0x28a234f9;
    local_3e8 = 0x28a234f9;
    local_4b0 = 0x28a234f9;
    uStack_4ac = 0x28a234f9;
    local_43c = 0x28a234f9;
    local_438 = 0x28a234f9;
    local_450 = 0x28a234f9;
    local_454 = 0x28a234f9;
    local_44c = 0x28a234f9;
    local_440 = 0x28a234f9;
    local_444 = 0x28a234f9;
    local_448 = 0x28a234f9;
    local_4c0 = 0x28a234f9;
    iStack_4bc = 0x28a234f9;
    local_430 = 0x28a234f9;
    local_434 = 0x28a234f9;
    local_3ec = 0x28a234f9;
    local_3f0 = 0x28a234f9;
    local_3d8 = 0x28a234f9;
    local_3cc = 0x28a234f9;
    local_3d0 = 0x28a234f9;
    local_3d4 = 0x28a234f9;
    local_4c8 = 0x28a234f9;
    local_38c = 0x28a234f9;
    local_4d0 = 0x28a234f9;
    local_3bc = 0x28a234f9;
    local_3c0 = 0x28a234f9;
    local_3ac = 0x28a234f9;
    local_3b0 = 0x28a234f9;
    local_3a4 = 0x28a234f9;
    local_3a8 = 0x28a234f9;
    local_390 = 0x28a234f9;
    local_4d8 = 0x28a234f9;
    local_4d4 = 0x28a234f9;
    local_39c = 0x28a234f9;
    local_3a0 = 0x28a234f9;
    local_394 = 0x28a234f9;
    local_398 = 0x28a234f9;
    local_4e8 = 0x28a234f9;
    iStack_4e4 = 0x28a234f9;
    local_384 = 0x28a234f9;
    local_388 = 0x28a234f9;
    local_4f0 = 0x28a234f9;
    uStack_4ec = 0x28a234f9;
    local_37c = 0x28a234f9;
    local_380 = 0x28a234f9;
    local_374 = 0x28a234f9;
    local_378 = 0x28a234f9;
    local_36c = 0x28a234f9;
    local_370 = 0x28a234f9;
    local_500 = 0x28a234f9;
    iStack_4fc = 0x28a234f9;
    local_364 = 0x28a234f9;
    local_368 = 0x28a234f9;
    local_35c = 0x28a234f9;
    local_360 = 0x28a234f9;
    local_504 = 0x28a234f9;
    unaff_w19 = 0x28a234f9;
    local_354 = 0x28a234f9;
    local_358 = 0x28a234f9;
    local_34c = 0x28a234f9;
    local_350 = 0x28a234f9;
    unaff_w25 = 0x28a234f9;
    unaff_w23 = 0x28a234f9;
    unaff_w28 = 0x28a234f9;
    unaff_w26 = 0x28a234f9;
    local_344 = 0x28a234f9;
    local_348 = 0x28a234f9;
    local_33c = 0x28a234f9;
    local_340 = 0x28a234f9;
    local_334 = 0x28a234f9;
    local_338 = 0x28a234f9;
    local_330 = 0x28a234f9;
    local_32c = 0x28a234f9;
    unaff_w24 = 0x28a234f9;
    unaff_w21 = 0x28a234f9;
    uVar15 = FUN_00860984(8);
                    /* try { // try from 001eaaf0 to 001eaaf3 has its CatchHandler @ 001ed94c */
    FUN_0081e1dc();
    local_d0 = uVar15;
                    /* try { // try from 001eaaf8 to 001eaaff has its CatchHandler @ 001ed944 */
    local_d8 = (undefined8 *)FUN_00860984(8);
    local_d0 = 0;
    *local_d8 = uVar15;
                    /* try { // try from 001eab0c to 001eab1f has its CatchHandler @ 001ed970 */
    uVar12 = pthread_create(apStack_e8,(pthread_attr_t *)0x0,(__start_routine *)&LAB_001ed9a4,
                            local_d8);
    uVar14 = (ulong)uVar12;
    uStack_4f4 = local_4f8;
    local_4e0 = local_4f8;
    uStack_4dc = local_4f8;
    local_4cc = local_4f8;
    local_4c4 = local_4f8;
    local_4b8 = local_4f8;
    uStack_4b4 = local_4f8;
    local_4a0 = local_4f8;
    uStack_49c = local_4f8;
    local_488 = local_4f8;
    uStack_484 = local_4f8;
    local_470 = local_4f8;
    uStack_46c = local_4f8;
    unaff_w22 = local_4f8;
    unaff_w27 = local_4f8;
    if (uVar12 != 0) goto LAB_001ec188;
                    /* try { // try from 001eab24 to 001eab2b has its CatchHandler @ 001ed934 */
    FUN_0081df90(apStack_e8);
    FUN_0081df70(apStack_e8);
    if (DAT_00880940 != 0) {
      FUN_00512470(DAT_00880940,param_1);
    }
    uVar35 = (uint)auStack_c4 ^ 0x5186e6e7;
    local_4a0 = 0xe1238af1;
    uStack_49c = 0xe1238af1;
    local_490 = -0x1edc750f;
    iStack_48c = -0x1edc750f;
    local_488 = 0xe1238af1;
    uStack_484 = 0xe1238af1;
    local_478 = -0x1edc750f;
    iStack_474 = -0x1edc750f;
    local_414 = -0x1edc750f;
    local_408 = -0x1edc750f;
    local_40c = -0x1edc750f;
    local_410 = -0x1edc750f;
    local_4a8 = -0x1edc750f;
    iStack_4a4 = -0x1edc750f;
    local_3f8 = -0x1edc750f;
    local_3fc = -0x1edc750f;
    local_470 = 0xe1238af1;
    uStack_46c = 0xe1238af1;
    local_480 = -0x1edc750f;
    iStack_47c = -0x1edc750f;
    local_45c = -0x1edc750f;
    local_464 = -0x1edc750f;
    local_460 = -0x1edc750f;
    local_468 = -0x1edc750f;
    local_4b8 = 0xe1238af1;
    uStack_4b4 = 0xe1238af1;
    local_400 = -0x1edc750f;
    local_404 = -0x1edc750f;
    local_3e0 = -0x1edc750f;
    local_448 = -0x1edc750f;
    local_44c = -0x1edc750f;
    local_450 = -0x1edc750f;
    local_4c0 = -0x1edc750f;
    iStack_4bc = -0x1edc750f;
    local_3f0 = -0x1edc750f;
    local_3f4 = -0x1edc750f;
    local_454 = -0x1edc750f;
    local_458 = -0x1edc750f;
    local_440 = -0x1edc750f;
    local_444 = -0x1edc750f;
    local_4d0 = -0x1edc750f;
    local_4cc = 0xe1238af1;
    local_4d8 = -0x1edc750f;
    local_4d4 = -0x1edc750f;
    local_3cc = -0x1edc750f;
    local_3dc = -0x1edc750f;
    local_4e0 = 0xe1238af1;
    uStack_4dc = 0xe1238af1;
    local_4e8 = -0x1edc750f;
    iStack_4e4 = -0x1edc750f;
    local_3e8 = -0x1edc750f;
    local_3ec = -0x1edc750f;
    local_3e4 = -0x1edc750f;
    local_3d8 = -0x1edc750f;
    local_4f8 = 0xe1238af1;
    uStack_4f4 = 0xe1238af1;
    local_500 = -0x1edc750f;
    iStack_4fc = -0x1edc750f;
    local_508 = -0x1edc750f;
    local_504 = -0x1edc750f;
    local_510 = -0x1edc750f;
    iStack_50c = -0x1edc750f;
    local_518 = -0x1edc750f;
    iStack_514 = -0x1edc750f;
    local_3d0 = -0x1edc750f;
    local_3d4 = -0x1edc750f;
    local_3c4 = -0x1edc750f;
    local_3c8 = -0x1edc750f;
    local_3bc = -0x1edc750f;
    local_3c0 = -0x1edc750f;
    local_3b8 = -0x1edc750f;
    local_3ac = -0x1edc750f;
    local_3b0 = -0x1edc750f;
    local_3b4 = -0x1edc750f;
    local_528 = -0x1edc750f;
    iStack_524 = -0x1edc750f;
    local_3a4 = -0x1edc750f;
    local_3a8 = -0x1edc750f;
    local_39c = -0x1edc750f;
    local_3a0 = -0x1edc750f;
    local_35c = -0x1edc750f;
    local_360 = -0x1edc750f;
    local_384 = -0x1edc750f;
    local_388 = -0x1edc750f;
    local_438 = -0x1edc750f;
    local_43c = -0x1edc750f;
    local_428 = -0x1edc750f;
    local_42c = -0x1edc750f;
    local_41c = -0x1edc750f;
    local_418 = -0x1edc750f;
    local_538 = -0x1edc750f;
    iStack_534 = -0x1edc750f;
    local_430 = -0x1edc750f;
    local_434 = -0x1edc750f;
    local_420 = -0x1edc750f;
    local_424 = -0x1edc750f;
    local_540 = -0x1edc750f;
    iStack_53c = -0x1edc750f;
    local_394 = -0x1edc750f;
    local_398 = -0x1edc750f;
    local_38c = -0x1edc750f;
    local_390 = -0x1edc750f;
    local_550 = -0x1edc750f;
    iStack_54c = -0x1edc750f;
    local_348 = -0x1edc750f;
    local_34c = -0x1edc750f;
    local_37c = -0x1edc750f;
    local_380 = -0x1edc750f;
    local_558 = -0x1edc750f;
    iStack_554 = -0x1edc750f;
    local_374 = -0x1edc750f;
    local_378 = -0x1edc750f;
    local_36c = -0x1edc750f;
    local_370 = -0x1edc750f;
    local_364 = -0x1edc750f;
    local_368 = -0x1edc750f;
    local_55c = -0x1edc750f;
    uVar33 = 0xe1238af1;
    local_354 = -0x1edc750f;
    local_358 = -0x1edc750f;
    uVar39 = 0xe1238af1;
    uVar36 = 0xe1238af1;
    local_338 = -0x1edc750f;
    local_32c = -0x1edc750f;
    local_350 = -0x1edc750f;
    local_33c = -0x1edc750f;
    local_340 = -0x1edc750f;
    local_344 = -0x1edc750f;
    uVar13 = 0xe1238af1;
    uVar32 = 0xe1238af1;
    uVar31 = 0xe1238af1;
    uVar41 = 0xe1238af1;
    local_330 = -0x1edc750f;
    local_334 = -0x1edc750f;
    uVar15 = FUN_00860984(8);
                    /* try { // try from 001eaf84 to 001eaf87 has its CatchHandler @ 001ed930 */
    FUN_0081e1dc();
    local_d0 = uVar15;
                    /* try { // try from 001eaf8c to 001eaf93 has its CatchHandler @ 001ed92c */
    local_d8 = (undefined8 *)FUN_00860984(0x10);
    local_d0 = 0;
    *local_d8 = uVar15;
    local_d8[1] = param_1;
                    /* try { // try from 001eafa4 to 001eafb7 has its CatchHandler @ 001ed960 */
    uVar12 = pthread_create(apStack_e8,(pthread_attr_t *)0x0,FUN_001edb18,local_d8);
    uVar14 = (ulong)uVar12;
    uVar34 = uVar35;
    local_548 = uVar35;
    uStack_544 = uVar35;
    local_530 = uVar35;
    uStack_52c = uVar35;
    local_520 = uVar35;
    uStack_51c = uVar35;
    local_4f0 = uVar35;
    uStack_4ec = uVar35;
    local_4c8 = uVar35;
    local_4c4 = uVar35;
    local_4b0 = uVar35;
    uStack_4ac = uVar35;
    local_498 = uVar35;
    uStack_494 = uVar35;
    if (uVar12 == 0) {
                    /* try { // try from 001eafbc to 001eafc3 has its CatchHandler @ 001ed928 */
      FUN_0081df90(apStack_e8);
      uVar40 = 0xbbe22926;
      uVar38 = 0x93ad20e9;
      uVar23 = 0x754a8186;
      uVar31 = 0x7b03ee4a;
      uVar18 = 0xc25665ba;
      uVar32 = 0xf4dac623;
      uVar41 = 0x4bee3988;
      uVar37 = 0x1238e50e;
      FUN_0081df70(apStack_e8);
      uVar13 = FUN_00499b1c();
      uVar25 = 0;
      uVar26 = 0x93c68ea6;
      uVar27 = 0x9ed92573;
      iVar21 = 10;
      uVar24 = 1;
      uVar35 = 0x61707865;
      uVar36 = 0x3320646e;
      uVar34 = 0x79622d32;
      uVar33 = 0x6b206574;
      uVar39 = uVar40;
      uVar28 = uVar18;
      uVar29 = uVar41;
      uVar19 = uVar31;
      uVar17 = uVar37;
      uVar12 = uVar23;
      uVar20 = uVar38;
      uVar16 = uVar32;
      do {
        uVar25 = uVar25 ^ uVar35 + uVar39;
        uVar27 = uVar27 ^ uVar36 + uVar29;
        uVar26 = uVar26 ^ uVar34 + uVar17;
        uVar4 = uVar25 >> 0x10 | uVar25 << 0x10;
        uVar24 = uVar24 ^ uVar33 + uVar20;
        uVar5 = uVar27 >> 0x10 | uVar27 << 0x10;
        uVar6 = uVar26 >> 0x10 | uVar26 << 0x10;
        uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
        uVar28 = uVar4 + uVar28;
        iVar21 = iVar21 + -1;
        uVar19 = uVar5 + uVar19;
        uVar12 = uVar6 + uVar12;
        uVar25 = uVar28 ^ uVar39;
        uVar16 = uVar24 + uVar16;
        uVar27 = uVar19 ^ uVar29;
        uVar26 = uVar12 ^ uVar17;
        uVar7 = uVar25 >> 0x14 | uVar25 << 0xc;
        uVar25 = uVar16 ^ uVar20;
        uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
        uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
        uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
        uVar35 = uVar7 + uVar35 + uVar39;
        uVar36 = uVar27 + uVar36 + uVar29;
        uVar34 = uVar26 + uVar34 + uVar17;
        uVar33 = uVar25 + uVar33 + uVar20;
        uVar4 = uVar35 ^ uVar4;
        uVar5 = uVar36 ^ uVar5;
        uVar6 = uVar34 ^ uVar6;
        uVar24 = uVar33 ^ uVar24;
        uVar17 = uVar4 >> 0x18 | uVar4 << 8;
        uVar29 = uVar5 >> 0x18 | uVar5 << 8;
        uVar20 = uVar6 >> 0x18 | uVar6 << 8;
        uVar24 = uVar24 >> 0x18 | uVar24 << 8;
        uVar28 = uVar17 + uVar28;
        uVar19 = uVar29 + uVar19;
        uVar12 = uVar20 + uVar12;
        uVar16 = uVar24 + uVar16;
        uVar7 = uVar28 ^ uVar7;
        uVar27 = uVar19 ^ uVar27;
        uVar26 = uVar12 ^ uVar26;
        uVar25 = uVar16 ^ uVar25;
        uVar27 = uVar27 >> 0x19 | uVar27 << 7;
        uVar26 = uVar26 >> 0x19 | uVar26 << 7;
        uVar25 = uVar25 >> 0x19 | uVar25 << 7;
        uVar39 = uVar7 >> 0x19 | uVar7 << 7;
        uVar35 = uVar27 + uVar35;
        uVar36 = uVar26 + uVar36;
        uVar34 = uVar25 + uVar34;
        uVar33 = uVar33 + uVar39;
        uVar24 = uVar24 ^ uVar35;
        uVar17 = uVar36 ^ uVar17;
        uVar29 = uVar34 ^ uVar29;
        uVar4 = uVar24 >> 0x10 | uVar24 << 0x10;
        uVar20 = uVar33 ^ uVar20;
        uVar24 = uVar17 >> 0x10 | uVar17 << 0x10;
        uVar17 = uVar29 >> 0x10 | uVar29 << 0x10;
        uVar29 = uVar20 >> 0x10 | uVar20 << 0x10;
        uVar12 = uVar4 + uVar12;
        uVar16 = uVar24 + uVar16;
        uVar28 = uVar17 + uVar28;
        uVar27 = uVar12 ^ uVar27;
        uVar26 = uVar16 ^ uVar26;
        uVar25 = uVar28 ^ uVar25;
        uVar19 = uVar29 + uVar19;
        uVar20 = uVar26 >> 0x14 | uVar26 << 0xc;
        uVar39 = uVar19 ^ uVar39;
        uVar5 = uVar27 >> 0x14 | uVar27 << 0xc;
        uVar6 = uVar25 >> 0x14 | uVar25 << 0xc;
        uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
        uVar36 = uVar20 + uVar36;
        uVar35 = uVar5 + uVar35;
        uVar34 = uVar6 + uVar34;
        uVar24 = uVar36 ^ uVar24;
        uVar33 = uVar39 + uVar33;
        uVar4 = uVar35 ^ uVar4;
        uVar17 = uVar34 ^ uVar17;
        uVar29 = uVar33 ^ uVar29;
        uVar25 = uVar24 >> 0x18 | uVar24 << 8;
        uVar24 = uVar4 >> 0x18 | uVar4 << 8;
        uVar27 = uVar17 >> 0x18 | uVar17 << 8;
        uVar26 = uVar29 >> 0x18 | uVar29 << 8;
        uVar16 = uVar25 + uVar16;
        uVar12 = uVar24 + uVar12;
        uVar28 = uVar27 + uVar28;
        uVar20 = uVar16 ^ uVar20;
        uVar19 = uVar26 + uVar19;
        uVar5 = uVar12 ^ uVar5;
        uVar6 = uVar28 ^ uVar6;
        uVar17 = uVar20 >> 0x19 | uVar20 << 7;
        uVar39 = uVar19 ^ uVar39;
        uVar29 = uVar5 >> 0x19 | uVar5 << 7;
        uVar20 = uVar6 >> 0x19 | uVar6 << 7;
        uVar39 = uVar39 >> 0x19 | uVar39 << 7;
      } while (iVar21 != 0);
      iVar21 = uVar35 + 0x61707865;
      auVar42 = ZEXT816(0xffffffe8fffffff0);
      auVar43[4] = (char)iVar21;
      auVar43._0_4_ = iVar21;
      auVar43[5] = (char)((uint)iVar21 >> 8);
      auVar43[6] = (char)((uint)iVar21 >> 0x10);
      auVar43[7] = (char)((uint)iVar21 >> 0x18);
      auVar43._8_4_ = iVar21;
      auVar43._12_4_ = iVar21;
      auVar43 = NEON_ushl(auVar43,auVar42,4);
      local_ac = (ushort)(byte)((char)uVar36 + 0x6eU ^ 0x2f);
      uVar25 = 0;
      uVar24 = 2;
      uVar26 = 0xc8fb010d;
      uVar27 = 0x3fe8f0b2;
      iVar22 = 10;
      uVar36 = 0x61707865;
      uVar35 = 0x3320646e;
      uStack_ba = 0;
      uVar34 = 0x79622d32;
      uVar33 = 0x6b206574;
      local_b0 = CONCAT13(auVar43[4],CONCAT12(auVar43[0],(short)iVar21)) ^ 0x6949b68a;
      uVar28 = uVar18;
      uVar29 = uVar41;
      uVar12 = uVar23;
      uVar39 = uVar40;
      uVar19 = uVar31;
      uVar17 = uVar37;
      uVar20 = uVar38;
      uVar16 = uVar32;
      do {
        uVar25 = uVar25 ^ uVar36 + uVar39;
        uVar27 = uVar27 ^ uVar35 + uVar29;
        uVar26 = uVar26 ^ uVar34 + uVar17;
        uVar4 = uVar25 >> 0x10 | uVar25 << 0x10;
        uVar24 = uVar24 ^ uVar33 + uVar20;
        uVar5 = uVar27 >> 0x10 | uVar27 << 0x10;
        uVar6 = uVar26 >> 0x10 | uVar26 << 0x10;
        uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
        uVar28 = uVar4 + uVar28;
        iVar22 = iVar22 + -1;
        uVar19 = uVar5 + uVar19;
        uVar12 = uVar6 + uVar12;
        uVar25 = uVar28 ^ uVar39;
        uVar27 = uVar19 ^ uVar29;
        uVar26 = uVar12 ^ uVar17;
        uVar16 = uVar24 + uVar16;
        uVar7 = uVar25 >> 0x14 | uVar25 << 0xc;
        uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
        uVar25 = uVar16 ^ uVar20;
        uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
        uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
        uVar36 = uVar7 + uVar36 + uVar39;
        uVar35 = uVar27 + uVar35 + uVar29;
        uVar34 = uVar26 + uVar34 + uVar17;
        uVar33 = uVar25 + uVar33 + uVar20;
        uVar4 = uVar36 ^ uVar4;
        uVar5 = uVar35 ^ uVar5;
        uVar6 = uVar34 ^ uVar6;
        uVar17 = uVar4 >> 0x18 | uVar4 << 8;
        uVar24 = uVar33 ^ uVar24;
        uVar29 = uVar5 >> 0x18 | uVar5 << 8;
        uVar20 = uVar6 >> 0x18 | uVar6 << 8;
        uVar24 = uVar24 >> 0x18 | uVar24 << 8;
        uVar28 = uVar17 + uVar28;
        uVar19 = uVar29 + uVar19;
        uVar12 = uVar20 + uVar12;
        uVar7 = uVar28 ^ uVar7;
        uVar27 = uVar19 ^ uVar27;
        uVar26 = uVar12 ^ uVar26;
        uVar16 = uVar24 + uVar16;
        uVar27 = uVar27 >> 0x19 | uVar27 << 7;
        uVar26 = uVar26 >> 0x19 | uVar26 << 7;
        uVar25 = uVar16 ^ uVar25;
        uVar39 = uVar7 >> 0x19 | uVar7 << 7;
        uVar25 = uVar25 >> 0x19 | uVar25 << 7;
        uVar36 = uVar27 + uVar36;
        uVar35 = uVar26 + uVar35;
        uVar34 = uVar25 + uVar34;
        uVar33 = uVar33 + uVar39;
        uVar24 = uVar24 ^ uVar36;
        uVar17 = uVar35 ^ uVar17;
        uVar29 = uVar34 ^ uVar29;
        uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
        uVar20 = uVar33 ^ uVar20;
        uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
        uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
        uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
        uVar12 = uVar24 + uVar12;
        uVar16 = uVar17 + uVar16;
        uVar28 = uVar29 + uVar28;
        uVar27 = uVar12 ^ uVar27;
        uVar26 = uVar16 ^ uVar26;
        uVar19 = uVar20 + uVar19;
        uVar25 = uVar28 ^ uVar25;
        uVar4 = uVar27 >> 0x14 | uVar27 << 0xc;
        uVar5 = uVar26 >> 0x14 | uVar26 << 0xc;
        uVar39 = uVar19 ^ uVar39;
        uVar6 = uVar25 >> 0x14 | uVar25 << 0xc;
        uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
        uVar36 = uVar4 + uVar36;
        uVar35 = uVar5 + uVar35;
        uVar34 = uVar6 + uVar34;
        uVar33 = uVar39 + uVar33;
        uVar24 = uVar36 ^ uVar24;
        uVar17 = uVar35 ^ uVar17;
        uVar29 = uVar34 ^ uVar29;
        uVar24 = uVar24 >> 0x18 | uVar24 << 8;
        uVar20 = uVar33 ^ uVar20;
        uVar25 = uVar17 >> 0x18 | uVar17 << 8;
        uVar27 = uVar29 >> 0x18 | uVar29 << 8;
        uVar26 = uVar20 >> 0x18 | uVar20 << 8;
        uVar12 = uVar24 + uVar12;
        uVar16 = uVar25 + uVar16;
        uVar28 = uVar27 + uVar28;
        uVar4 = uVar12 ^ uVar4;
        uVar5 = uVar16 ^ uVar5;
        uVar19 = uVar26 + uVar19;
        uVar6 = uVar28 ^ uVar6;
        uVar17 = uVar5 >> 0x19 | uVar5 << 7;
        uVar39 = uVar19 ^ uVar39;
        uVar29 = uVar4 >> 0x19 | uVar4 << 7;
        uVar20 = uVar6 >> 0x19 | uVar6 << 7;
        uVar39 = uVar39 >> 0x19 | uVar39 << 7;
      } while (iVar22 != 0);
      iVar21 = uVar36 + 0x61707865;
      uVar36 = 0;
      auVar9[4] = (char)iVar21;
      auVar9._0_4_ = iVar21;
      auVar9[5] = (char)((uint)iVar21 >> 8);
      auVar9[6] = (char)((uint)iVar21 >> 0x10);
      auVar9[7] = (char)((uint)iVar21 >> 0x18);
      auVar9._8_4_ = iVar21;
      auVar9._12_4_ = iVar21;
      auVar43 = NEON_ushl(auVar9,auVar42,4);
      uVar33 = 0;
      uVar12 = 0x61707865;
      uVar19 = 0x6b206574;
      local_bc = (byte)(uVar35 + 0x3320646e) ^ 0xf1;
      local_bb = (byte)(uVar35 + 0x3320646e >> 8) ^ 0xfa;
      uVar34 = 0xb4914e01;
      uStack_94 = 0;
      uVar35 = 0xf2d9bb10;
      iVar22 = 10;
      uVar16 = 0x3320646e;
      uVar28 = 0x79622d32;
      local_c0 = CONCAT13(auVar43[4],CONCAT12(auVar43[0],(short)iVar21)) ^ 0xe03ee22e;
      do {
        uVar36 = uVar36 ^ uVar12 + uVar40;
        uVar35 = uVar35 ^ uVar16 + uVar41;
        uVar34 = uVar34 ^ uVar28 + uVar37;
        uVar27 = uVar36 >> 0x10 | uVar36 << 0x10;
        uVar33 = uVar33 ^ uVar19 + uVar38;
        uVar25 = uVar35 >> 0x10 | uVar35 << 0x10;
        uVar26 = uVar34 >> 0x10 | uVar34 << 0x10;
        uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar18 = uVar27 + uVar18;
        iVar22 = iVar22 + -1;
        uVar31 = uVar25 + uVar31;
        uVar23 = uVar26 + uVar23;
        uVar36 = uVar18 ^ uVar40;
        uVar35 = uVar31 ^ uVar41;
        uVar32 = uVar33 + uVar32;
        uVar34 = uVar23 ^ uVar37;
        uVar24 = uVar36 >> 0x14 | uVar36 << 0xc;
        uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
        uVar36 = uVar32 ^ uVar38;
        uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
        uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
        uVar16 = uVar35 + uVar16 + uVar41;
        uVar12 = uVar24 + uVar12 + uVar40;
        uVar28 = uVar34 + uVar28 + uVar37;
        uVar19 = uVar36 + uVar19 + uVar38;
        uVar25 = uVar16 ^ uVar25;
        uVar27 = uVar12 ^ uVar27;
        uVar26 = uVar28 ^ uVar26;
        uVar33 = uVar19 ^ uVar33;
        uVar17 = uVar25 >> 0x18 | uVar25 << 8;
        uVar25 = uVar27 >> 0x18 | uVar27 << 8;
        uVar27 = uVar26 >> 0x18 | uVar26 << 8;
        uVar33 = uVar33 >> 0x18 | uVar33 << 8;
        uVar31 = uVar17 + uVar31;
        uVar18 = uVar25 + uVar18;
        uVar23 = uVar27 + uVar23;
        uVar35 = uVar31 ^ uVar35;
        uVar32 = uVar33 + uVar32;
        uVar24 = uVar18 ^ uVar24;
        uVar34 = uVar23 ^ uVar34;
        uVar35 = uVar35 >> 0x19 | uVar35 << 7;
        uVar36 = uVar32 ^ uVar36;
        uVar34 = uVar34 >> 0x19 | uVar34 << 7;
        uVar26 = uVar24 >> 0x19 | uVar24 << 7;
        uVar36 = uVar36 >> 0x19 | uVar36 << 7;
        uVar12 = uVar35 + uVar12;
        uVar16 = uVar34 + uVar16;
        uVar28 = uVar36 + uVar28;
        uVar19 = uVar19 + uVar26;
        uVar33 = uVar33 ^ uVar12;
        uVar25 = uVar16 ^ uVar25;
        uVar17 = uVar28 ^ uVar17;
        uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar27 = uVar19 ^ uVar27;
        uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
        uVar24 = uVar17 >> 0x10 | uVar17 << 0x10;
        uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
        uVar23 = uVar33 + uVar23;
        uVar32 = uVar25 + uVar32;
        uVar18 = uVar24 + uVar18;
        uVar35 = uVar23 ^ uVar35;
        uVar31 = uVar27 + uVar31;
        uVar34 = uVar32 ^ uVar34;
        uVar36 = uVar18 ^ uVar36;
        uVar17 = uVar35 >> 0x14 | uVar35 << 0xc;
        uVar26 = uVar31 ^ uVar26;
        uVar29 = uVar34 >> 0x14 | uVar34 << 0xc;
        uVar20 = uVar36 >> 0x14 | uVar36 << 0xc;
        uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
        uVar12 = uVar17 + uVar12;
        uVar16 = uVar29 + uVar16;
        uVar28 = uVar20 + uVar28;
        uVar33 = uVar12 ^ uVar33;
        uVar19 = uVar26 + uVar19;
        uVar25 = uVar16 ^ uVar25;
        uVar24 = uVar28 ^ uVar24;
        uVar33 = uVar33 >> 0x18 | uVar33 << 8;
        uVar27 = uVar19 ^ uVar27;
        uVar36 = uVar25 >> 0x18 | uVar25 << 8;
        uVar35 = uVar24 >> 0x18 | uVar24 << 8;
        uVar34 = uVar27 >> 0x18 | uVar27 << 8;
        uVar23 = uVar33 + uVar23;
        uVar32 = uVar36 + uVar32;
        uVar18 = uVar35 + uVar18;
        uVar17 = uVar23 ^ uVar17;
        uVar31 = uVar34 + uVar31;
        uVar29 = uVar32 ^ uVar29;
        uVar20 = uVar18 ^ uVar20;
        uVar41 = uVar17 >> 0x19 | uVar17 << 7;
        uVar26 = uVar31 ^ uVar26;
        uVar37 = uVar29 >> 0x19 | uVar29 << 7;
        uVar38 = uVar20 >> 0x19 | uVar20 << 7;
        uVar40 = uVar26 >> 0x19 | uVar26 << 7;
      } while (iVar22 != 0);
      iVar21 = uVar16 + 0x3320646e;
      iVar22 = uVar28 + 0x79622d32;
      auVar10[4] = (char)iVar22;
      auVar10._0_4_ = iVar22;
      auVar10[5] = (char)((uint)iVar22 >> 8);
      auVar10[6] = (char)((uint)iVar22 >> 0x10);
      auVar10[7] = (char)((uint)iVar22 >> 0x18);
      auVar10._8_4_ = iVar22;
      auVar10._12_4_ = iVar22;
      auVar43 = NEON_ushl(auVar10,auVar42,4);
      uVar30 = 4;
      puVar3 = &local_b0;
      if ((uVar13 & 1) == 0) {
        uVar30 = 6;
        puVar3 = &local_c0;
      }
      local_98 = CONCAT13(auVar43[4],CONCAT12(auVar43[0],(short)iVar22)) ^ 0x2dfa164b;
      uVar11 = CONCAT14((char)iVar21,uVar12 + 0x61707865);
      local_a0 = uVar11 ^ 0xf7f626ac9a;
      uStack_9b = (uint3)(CONCAT17((char)((uint)iVar21 >> 0x18),
                                   CONCAT16((char)((uint)iVar21 >> 0x10),
                                            CONCAT15((char)((uint)iVar21 >> 8),uVar11))) >> 0x28) ^
                  0x7c129f;
      __android_log_print(uVar30,&local_a0,"Roblox VM binding %s",puVar3);
      if ((uVar13 & 1) != 0) {
        uVar12 = FUN_003f6eb8();
        uVar30 = 4;
        if ((uVar12 & 1) == 0) {
          uVar30 = 6;
        }
        __android_log_print(uVar30,&local_a0,"native table.create observer installed=%d",uVar12 & 1)
        ;
        FUN_004042c8();
        uVar12 = FUN_003fd6d4();
        uVar30 = 4;
        if ((uVar12 & 1) == 0) {
          uVar30 = 6;
        }
        __android_log_print(uVar30,&local_a0,"resume observer installed=%d",uVar12 & 1);
      }
      if (*(long *)(lVar8 + 0x28) == local_70) {
        return 0x10006;
      }
      goto LAB_001ed9a0;
    }
  }
  else {
    if (*(long *)(lVar8 + 0x28) != local_70) goto LAB_001ed9a0;
    _Exit(0);
    uVar14 = extraout_x0;
LAB_001ec188:
    uVar23 = 0;
    uVar12 = local_440 + 0x13f62c55U ^ local_44c + 0x13f62c55U;
    uVar16 = local_424 + 0x5f44885bU ^ local_420 + 0x5f44885bU;
    uVar17 = (((((local_470 ^ uStack_46c ^ 0x19dc0730) + (local_470 ^ uStack_46c) * -0x17a5f365 ^
                0xa23e2e16) + (local_468 + 0xcbdfcc47U ^ local_464 + 0xcbdfcc47U)) - local_458) +
              (local_460 + 0x9ec37cd1U ^ local_45c + 0x9ec37cd1U) * 0x2c1be5b3 +
             local_40c + (local_42c + 0xf56cfbd1U ^ local_428 + 0xf56cfbd1U)) -
             (((iStack_474 - local_478) + 0x27d94149U & iStack_474 - local_478) +
              ((iStack_47c - local_480) + 0x9733ca95U & iStack_47c - local_480) +
             (uVar16 + 0xb745e465 & uVar16));
    uVar16 = local_41c + 0xe43afae1U ^ local_418 + 0xe43afae1U;
    uVar36 = 0x61707865;
    uVar28 = local_414 + 0x865448d1U ^ local_410 + 0x865448d1U;
    uVar19 = local_408 + 0x2d98384bU ^ local_404 + 0x2d98384bU;
    uVar35 = local_400 + 0x312f4bcbU ^ local_3fc + 0x312f4bcbU;
    uVar34 = local_3f8 + 0xd4034a07U ^ local_3f4 + 0xd4034a07U;
    uVar33 = local_3e8 + 0xc27087f7U ^ local_3e4 + 0xc27087f7U;
    uVar29 = ((((local_4a0 ^ uStack_49c ^ 0x8f789f86) + (local_4a0 ^ uStack_49c) * -0x350a20f5 ^
               0x9d407a88) - (uVar35 + 0x3562b979 & uVar35)) +
             (iStack_4a4 - local_4a8 | (iStack_4a4 - local_4a8) * 4) + local_3b8 +
             (uVar34 + 0x8bef34f3 & uVar34)) -
             (local_3b4 + (local_3c8 + 0x32cfb3dbU ^ local_3c4 + 0x32cfb3dbU) +
              ((uStack_4ac - local_4b0) + 0x268d0145 & uStack_4ac - local_4b0) +
             (uVar33 + 0x2ab04634 & uVar33));
    uVar35 = local_3f0 + 0x683a9281U ^ local_3ec + 0x683a9281U;
    uVar34 = local_3cc + 0x346a45e7U ^ local_3d8 + 0x346a45e7U;
    uVar33 = local_3d4 + 0x148b9eafU ^ local_3d0 + 0x148b9eafU;
    uVar20 = (((local_3dc +
               ((local_488 ^ uStack_484 ^ 0xe0eb9fd7) + (local_488 ^ uStack_484) * 0x4a770df9 ^
               0xab05a65f)) - (local_3e0 + (uVar16 + 0xaf653ae3 & uVar16))) +
             ((iStack_48c - local_490) + 0xaeed3f53U & iStack_48c - local_490) +
             ((uStack_494 - local_498) + 0x95bf2931 & uStack_494 - local_498)) -
             ((uVar28 + 0x7e5b9b37 & uVar28) + (uVar19 + 0x3ae5e82b & uVar19));
    uVar26 = (((((local_4b8 ^ uStack_4b4 ^ 0x5cc028e3) + (local_4b8 ^ uStack_4b4) * -0x120f22c3 ^
                0xcf6d080a) + (local_454 + 0x552bd755U ^ local_450 + 0x552bd755U) * -0x6be3363d) -
              ((local_438 + 0x61c9c7cbU ^ local_43c + 0x61c9c7cbU) + (uVar12 | uVar12 << 2))) +
              (local_448 + 0x81fd7c51U ^ local_444 + 0x81fd7c51U) +
              ((iStack_4bc - local_4c0) + 0x8a9c1837U & iStack_4bc - local_4c0) +
              (local_434 + 0x159b3605U ^ local_430 + 0x159b3605U) * 0x30a19765 +
             (uVar35 + 0x31db1855 & uVar35)) - ((uVar34 | uVar34 << 7) + (uVar33 | uVar33 << 4));
    uVar12 = local_3b0 + 0xd67555d5U ^ local_3ac + 0xd67555d5U;
    uVar35 = 0x3320646e;
    uVar16 = local_3a8 + 0x91d87ec7U ^ local_3a4 + 0x91d87ec7U;
    uVar19 = ((local_4c8 + local_4d8 +
              ((local_4cc ^ local_4c4 ^ 0x43ad098a) + (local_4cc ^ local_4c4) * 0x440c7529 ^
              0x81fb6c30)) -
             (local_38c + (local_3c0 + 0x47207591U ^ local_3bc + 0x47207591U) +
              ((local_4d0 - local_4d4) + 0xf085802dU & local_4d0 - local_4d4) + local_390 +
             (uVar12 | uVar12 << 6) + (uVar16 + 0xf6adf67 & uVar16))) +
             (local_3a0 + 0xe0f1ffd9U ^ local_39c + 0xe0f1ffd9U);
    uVar12 = local_398 + 0xe6a916c7U ^ local_394 + 0xe6a916c7U;
    uVar32 = 0x69f814a3;
    uVar34 = 0x79622d32;
    uStack_77 = 0;
    uVar31 = 3;
    uVar33 = 0x6b206574;
    uVar28 = ((local_500 - iStack_4fc) - (local_370 + 0xdb40f395U ^ local_36c + 0xdb40f395U)) +
             (local_368 + 0x7aeb3c49U ^ local_364 + 0x7aeb3c49U) +
             ((local_4f8 ^ uStack_4f4 ^ 0x66cbbf50) + (local_4f8 ^ uStack_4f4) * 0x6a00dc89 ^
             0x13813ed6) + (local_360 + 0x294e90fU ^ local_35c + 0x294e90fU) * 0x363f69cb +
             ((local_504 - unaff_w19) + 0x86736610U & local_504 - unaff_w19) +
             (local_358 + 0x56fb3cefU ^ local_354 + 0x56fb3cefU);
    uVar12 = ((((local_4e0 ^ uStack_4dc ^ 0x1fce9e85) + (local_4e0 ^ uStack_4dc) * -0x1754b149 ^
               0x64cd70cf) + (iStack_4e4 - local_4e8 | (iStack_4e4 - local_4e8) * 8)) -
             ((uVar12 + 0x7bb8a1f9 & uVar12) +
             (local_388 + 0x72f33943U ^ local_384 + 0x72f33943U) +
             ((uStack_4ec - local_4f0) + 0x36e200b1 & uStack_4ec - local_4f0))) +
             (local_380 + 0xacdce52bU ^ local_37c + 0xacdce52bU) * 0x23e3fd +
             (local_378 + 0x161b5f19U ^ local_374 + 0x161b5f19U) * -0x7ea8a5c3;
    uVar16 = (((((unaff_w27 ^ unaff_w22 ^ 0x5e623292) + (unaff_w27 ^ unaff_w22) * 0x31566afb ^
                0xaab8f4b1) -
               ((local_350 + 0x610e1d5bU ^ local_34c + 0x610e1d5bU) +
               ((unaff_w25 - unaff_w23) + 0x2631a8dfU & unaff_w25 - unaff_w23))) +
               (unaff_w28 - unaff_w26 | (unaff_w28 - unaff_w26) * 0x10) +
               (local_348 + 0x4c245289U ^ local_344 + 0x4c245289U) * 0x7962b897 +
              (local_340 + 0xbc4c3dedU ^ local_33c + 0xbc4c3dedU)) - local_330) + local_32c +
             (local_338 + 0xead31a81U ^ local_334 + 0xead31a81U) * 0x573d640b +
             ((unaff_w24 - unaff_w21) + 0x6b84f5bfU & unaff_w24 - unaff_w21);
    iVar21 = 10;
    uVar18 = 0x90d6c7f4;
    uVar24 = uVar17;
    uVar27 = uVar29;
    uVar25 = uVar20;
    do {
      uVar23 = uVar23 ^ uVar36 + uVar24;
      uVar32 = uVar32 ^ uVar35 + uVar25;
      uVar18 = uVar18 ^ uVar34 + uVar27;
      uVar39 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar31 = uVar31 ^ uVar33 + uVar26;
      uVar41 = uVar32 >> 0x10 | uVar32 << 0x10;
      uVar37 = uVar18 >> 0x10 | uVar18 << 0x10;
      uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
      uVar19 = uVar39 + uVar19;
      iVar21 = iVar21 + -1;
      uVar12 = uVar41 + uVar12;
      uVar28 = uVar37 + uVar28;
      uVar23 = uVar19 ^ uVar24;
      uVar32 = uVar12 ^ uVar25;
      uVar16 = uVar31 + uVar16;
      uVar18 = uVar28 ^ uVar27;
      uVar38 = uVar23 >> 0x14 | uVar23 << 0xc;
      uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
      uVar23 = uVar16 ^ uVar26;
      uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
      uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
      uVar36 = uVar38 + uVar36 + uVar24;
      uVar35 = uVar32 + uVar35 + uVar25;
      uVar34 = uVar18 + uVar34 + uVar27;
      uVar33 = uVar23 + uVar33 + uVar26;
      uVar39 = uVar36 ^ uVar39;
      uVar41 = uVar35 ^ uVar41;
      uVar37 = uVar34 ^ uVar37;
      uVar25 = uVar39 >> 0x18 | uVar39 << 8;
      uVar31 = uVar33 ^ uVar31;
      uVar27 = uVar41 >> 0x18 | uVar41 << 8;
      uVar26 = uVar37 >> 0x18 | uVar37 << 8;
      uVar31 = uVar31 >> 0x18 | uVar31 << 8;
      uVar19 = uVar25 + uVar19;
      uVar12 = uVar27 + uVar12;
      uVar28 = uVar26 + uVar28;
      uVar38 = uVar19 ^ uVar38;
      uVar32 = uVar12 ^ uVar32;
      uVar16 = uVar31 + uVar16;
      uVar18 = uVar28 ^ uVar18;
      uVar32 = uVar32 >> 0x19 | uVar32 << 7;
      uVar23 = uVar16 ^ uVar23;
      uVar18 = uVar18 >> 0x19 | uVar18 << 7;
      uVar24 = uVar38 >> 0x19 | uVar38 << 7;
      uVar23 = uVar23 >> 0x19 | uVar23 << 7;
      uVar36 = uVar32 + uVar36;
      uVar35 = uVar18 + uVar35;
      uVar34 = uVar23 + uVar34;
      uVar33 = uVar33 + uVar24;
      uVar31 = uVar31 ^ uVar36;
      uVar25 = uVar35 ^ uVar25;
      uVar27 = uVar34 ^ uVar27;
      uVar13 = uVar31 >> 0x10 | uVar31 << 0x10;
      uVar26 = uVar33 ^ uVar26;
      uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar28 = uVar13 + uVar28;
      uVar39 = uVar25 + uVar16;
      uVar19 = uVar27 + uVar19;
      uVar32 = uVar28 ^ uVar32;
      uVar41 = uVar26 + uVar12;
      uVar18 = uVar39 ^ uVar18;
      uVar23 = uVar19 ^ uVar23;
      uVar37 = uVar32 >> 0x14 | uVar32 << 0xc;
      uVar24 = uVar41 ^ uVar24;
      uVar38 = uVar18 >> 0x14 | uVar18 << 0xc;
      uVar40 = uVar23 >> 0x14 | uVar23 << 0xc;
      uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar36 = uVar37 + uVar36;
      uVar35 = uVar38 + uVar35;
      uVar34 = uVar40 + uVar34;
      uVar33 = uVar24 + uVar33;
      uVar25 = uVar35 ^ uVar25;
      uVar27 = uVar34 ^ uVar27;
      uVar31 = (uVar36 ^ uVar13) >> 0x18 | (uVar36 ^ uVar13) << 8;
      uVar26 = uVar33 ^ uVar26;
      uVar23 = uVar25 >> 0x18 | uVar25 << 8;
      uVar32 = uVar27 >> 0x18 | uVar27 << 8;
      uVar18 = uVar26 >> 0x18 | uVar26 << 8;
      uVar28 = uVar31 + uVar28;
      uVar16 = uVar23 + uVar39;
      uVar19 = uVar32 + uVar19;
      uVar37 = uVar28 ^ uVar37;
      uVar12 = uVar18 + uVar41;
      uVar38 = uVar16 ^ uVar38;
      uVar40 = uVar19 ^ uVar40;
      uVar25 = uVar37 >> 0x19 | uVar37 << 7;
      uVar24 = uVar12 ^ uVar24;
      uVar27 = uVar38 >> 0x19 | uVar38 << 7;
      uVar26 = uVar40 >> 0x19 | uVar40 << 7;
      uVar24 = uVar24 >> 0x19 | uVar24 << 7;
    } while (iVar21 != 0);
    iVar21 = uVar35 + 0x3320646e;
    iVar22 = uVar24 + uVar17;
    iVar1 = uVar33 + 0x6b206574;
    iVar2 = uVar25 + uVar20;
    local_78 = (char)uVar27 + (char)uVar29 ^ 0xb5;
    local_90 = CONCAT17((char)((uint)iVar21 >> 0x18),
                        CONCAT16((char)((uint)iVar21 >> 0x10),
                                 CONCAT15((char)((uint)iVar21 >> 8),
                                          CONCAT14((char)iVar21,uVar36 + 0x61707865)))) ^
               0x98939a3edc094e3e;
    local_80 = (ushort)iVar22 ^ 0xf2c6;
    uStack_7e = (uint6)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                 CONCAT16((char)((uint)iVar2 >> 0x10),
                                          CONCAT15((char)((uint)iVar2 >> 8),
                                                   CONCAT14((char)iVar2,iVar22)))) >> 0x10) ^
                0xd8231030cddc;
    uStack_88 = (ushort)(uVar34 + 0x79622d32) ^ 0xcb57;
    uStack_86 = (uint6)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                 CONCAT16((char)((uint)iVar1 >> 0x10),
                                          CONCAT15((char)((uint)iVar1 >> 8),
                                                   CONCAT14((char)iVar1,uVar34 + 0x79622d32)))) >>
                       0x10) ^ 0xcdfcb7d67f4b;
    if (*(long *)(lVar8 + 0x28) != local_70) goto LAB_001ed9a0;
                    /* try { // try from 001ecca8 to 001eccaf has its CatchHandler @ 001ed970 */
    uVar14 = FUN_0081dbb8(uVar14,&local_90);
  }
  uVar38 = 0;
  uVar12 = local_488 + 0x3700ec71 ^ uStack_484 + 0x3700ec71;
  uVar25 = 0x61707865;
  uVar16 = local_480 + 0x965f94fdU ^ iStack_47c + 0x965f94fdU;
  uVar28 = local_458 + 0x69338dd5U ^ local_454 + 0x69338dd5U;
  uVar18 = local_42c + 0x85282e5fU ^ local_428 + 0x85282e5fU;
  uVar26 = local_418 + 0x6ef7edd5U ^ local_41c + 0x6ef7edd5U;
  uVar24 = local_424 + 0xc9d7bd8bU ^ local_420 + 0xc9d7bd8bU;
  uVar19 = local_408 + 0xe9091a75U ^ local_414 + 0xe9091a75U;
  uVar23 = local_410 + 0x2f3c5e4bU ^ local_40c + 0x2f3c5e4bU;
  uVar27 = local_3fc + 0xb210acd1U ^ local_3f8 + 0xb210acd1U;
  uVar17 = local_404 + 0xb5092489U ^ local_400 + 0xb5092489U;
  uVar12 = ((((((local_498 ^ uStack_494 ^ 0x19dc0730) + (local_498 ^ uStack_494) * 0x5993bcbb ^
               0xa23e2e16) + ((uStack_49c - local_4a0) + 0x657dc319 & uStack_49c - local_4a0)) -
             (local_490 + 0x22bd2079U ^ iStack_48c + 0x22bd2079U)) + (uVar12 | uVar12 << 2) +
            (local_478 + 0xbbdf700dU ^ iStack_474 + 0xbbdf700dU) * -0x1e2ea087) -
           ((uVar19 + 0xbb2c5b89 & uVar19) + (uVar23 + 0xe1b69c5e & uVar23) +
           ((iStack_4a4 - local_4a8) + 0xed1bef64U & iStack_4a4 - local_4a8))) +
           (uVar27 + 0x171913bf & uVar27);
  uVar19 = local_3f4 + 0x1353dbfdU ^ local_3f0 + 0x1353dbfdU;
  uVar16 = ((((((local_4b0 ^ uStack_4ac ^ 0xe0eb9fd7) + (local_4b0 ^ uStack_4ac) * 0x149f977b ^
               0xab05a65f) + local_45c) -
             ((uStack_46c + 0xbdae3d8f ^ local_470 + 0xbdae3d8f) + local_460)) +
             (uVar16 + 0x5b048337 & uVar16) +
             (local_468 + 0xa105c53dU ^ local_464 + 0xa105c53dU) * -0x7078c6a5 + local_448 +
            (local_450 + 0xa583da31U ^ local_44c + 0xa583da31U) * -0x1e7a4e89) -
           (((uStack_4b4 - local_4b8) + 0x9d42a580 & uStack_4b4 - local_4b8) + local_3e0 +
            (uVar17 + 0x7d2ed8ca & uVar17) +
           (iStack_4bc - local_4c0 | (iStack_4bc - local_4c0) * 0x10))) +
           (uVar19 + 0xe33ba466 & uVar19);
  uVar28 = (((uVar28 + 0xe8823ba5 & uVar28) +
             ((local_4c8 ^ local_4c4 ^ 0x8f789f86) + (local_4c8 ^ local_4c4) * 0x76705541 ^
             0x9d407a88) + (local_444 + 0xed30bd5fU ^ local_440 + 0xed30bd5fU) * -0x52ac9a7 +
            local_3cc + (uStack_4dc - local_4e0 | (uStack_4dc - local_4e0) * 4)) -
           (((local_4cc - local_4d0) + 0x905254a & local_4cc - local_4d0) + local_3dc +
            ((local_4d4 - local_4d8) + 0x4aeb9b15U & local_4d4 - local_4d8) + local_3e4 +
           ((iStack_4e4 - local_4e8) + 0xd8ede837U & iStack_4e4 - local_4e8))) +
           local_3d8 + (local_3ec + 0x27daf70dU ^ local_3e8 + 0x27daf70dU);
  uVar19 = ((((local_4f0 ^ uStack_4ec ^ 0x5cc028e3) + (local_4f0 ^ uStack_4ec) * -0x324dea27 ^
             0xcf6d080a) + ((uStack_4f4 - local_4f8) + 0xa9ee6b3d & uStack_4f4 - local_4f8)) -
           ((iStack_4fc - local_500 | (iStack_4fc - local_500) * 2) +
            ((local_504 - local_508) + 0x32e32f54U & local_504 - local_508) +
           (iStack_50c - local_510 | (iStack_50c - local_510) * 4) +
           ((iStack_514 - local_518) + 0x17e71c57U & iStack_514 - local_518))) +
           (local_3d4 + 0x2c649d27U ^ local_3d0 + 0x2c649d27U);
  uVar23 = local_3c8 + 0x99fb78f1U ^ local_3c4 + 0x99fb78f1U;
  uVar27 = 0x3320646e;
  uVar17 = local_3a0 + 0xf7746ba3U ^ local_39c + 0xf7746ba3U;
  uVar29 = local_388 + 0xa95824e1U ^ local_384 + 0xa95824e1U;
  uVar20 = local_398 + 0x8028f169U ^ local_394 + 0x8028f169U;
  uVar23 = (((((local_520 ^ uStack_51c ^ 0x43ad098a) + (local_520 ^ uStack_51c) * -0x49edb5ff ^
              0x81fb6c30) -
             ((uVar23 | uVar23 << 4) + (local_3c0 + 0xb5f28553U ^ local_3bc + 0xb5f28553U))) +
            (local_3ac + 0x78bb0149U ^ local_3b8 + 0x78bb0149U) +
            (local_3b4 + 0x42f62193U ^ local_3b0 + 0x42f62193U) +
            ((iStack_524 - local_528) + 0x86e249b1U & iStack_524 - local_528) + local_35c) -
           ((local_3a8 + 0x84ab2cafU ^ local_3a4 + 0x84ab2cafU) + local_360 +
           (uVar17 + 0x9e25c7e3 & uVar17))) + (uVar29 | uVar29 << 5);
  uVar17 = local_390 + 0x2c29a345U ^ local_38c + 0x2c29a345U;
  uVar18 = ((((local_530 ^ uStack_52c ^ 0x1fce9e85) + (local_530 ^ uStack_52c) * 0x72d66cb ^
             0x64cd70cf) + (local_43c + 0x1485cc59U ^ local_438 + 0x1485cc59U) * 0x2d318ec1 +
            (local_434 + 0x93a4ab85U ^ local_430 + 0x93a4ab85U) * 0x42c2eeef) -
           ((uVar18 + 0x68008604 & uVar18) + (uVar26 + 0xfdeae12 & uVar26) +
           ((iStack_534 - local_538) + 0x3ebbad91U & iStack_534 - local_538) +
           (uVar24 + 0x96d8f48b & uVar24))) + (iStack_53c - local_540) * 0x4af89553 +
           (uVar20 | uVar20 << 6);
  uVar26 = 0x79622d32;
  uVar24 = local_380 + 0xb1f642b3U ^ local_37c + 0xb1f642b3U;
  uVar29 = local_370 + 0xe8860e43U ^ local_36c + 0xe8860e43U;
  uVar20 = local_33c + 0x3b306637U ^ local_350 + 0x3b306637U;
  uVar37 = local_344 + 0xed66a757U ^ local_340 + 0xed66a757U;
  uVar33 = ((((local_548 ^ uStack_544 ^ 0x66cbbf50) + (local_548 ^ uStack_544) * -0x439c59d3 ^
             0x13813ed6) - local_348) +
            local_34c + (uVar17 + 0x7dd5fbe9 & uVar17) +
            (iStack_54c - local_550 | (iStack_54c - local_550) * 4) +
            (uVar24 | uVar24 << 4) +
            ((iStack_554 - local_558) + 0xd160e51bU & iStack_554 - local_558) +
            (local_378 + 0xde53eaddU ^ local_374 + 0xde53eaddU) +
           (local_368 + 0xfe420d4dU ^ local_364 + 0xfe420d4dU) * 0x454e2161) -
           ((uVar29 + 0x87ff2b8d & uVar29) +
           ((local_55c - uVar33) + 0x90d9e4eb & local_55c - uVar33));
  uVar17 = 0x69f814a3;
  uVar29 = 0x90d6c7f4;
  uVar40 = 3;
  uVar24 = 0x6b206574;
  uVar36 = ((((((uVar34 ^ uVar35 ^ 0x5e623292) + (uVar34 ^ uVar35) * 0x74df5cbd ^ 0xaab8f4b1) +
               (local_358 + 0xe9953389U ^ local_354 + 0xe9953389U) * -0x3e0ba29f + local_338 +
              (uVar39 - uVar36) * -0x794dc8cf) - local_32c) +
            (uVar20 + 0x21c1e26d & uVar20) + (uVar37 + 0xbf276461 & uVar37)) - local_330) +
           (uVar13 - uVar32 | (uVar13 - uVar32) * 2) + local_334 + (uVar31 - uVar41) * 0xb15e20f;
  iVar21 = 10;
  uStack_77 = 0;
  uVar35 = uVar28;
  uVar34 = uVar16;
  uVar32 = uVar12;
  do {
    uVar38 = uVar38 ^ uVar25 + uVar32;
    uVar17 = uVar17 ^ uVar27 + uVar34;
    uVar29 = uVar29 ^ uVar26 + uVar35;
    uVar20 = uVar38 >> 0x10 | uVar38 << 0x10;
    uVar40 = uVar40 ^ uVar24 + uVar19;
    uVar39 = uVar17 >> 0x10 | uVar17 << 0x10;
    uVar41 = uVar29 >> 0x10 | uVar29 << 0x10;
    uVar37 = uVar40 >> 0x10 | uVar40 << 0x10;
    uVar23 = uVar20 + uVar23;
    iVar21 = iVar21 + -1;
    uVar18 = uVar39 + uVar18;
    uVar33 = uVar41 + uVar33;
    uVar31 = uVar23 ^ uVar32;
    uVar17 = uVar18 ^ uVar34;
    uVar29 = uVar33 ^ uVar35;
    uVar36 = uVar37 + uVar36;
    uVar38 = uVar31 >> 0x14 | uVar31 << 0xc;
    uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
    uVar31 = uVar36 ^ uVar19;
    uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
    uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
    uVar25 = uVar38 + uVar25 + uVar32;
    uVar27 = uVar17 + uVar27 + uVar34;
    uVar26 = uVar29 + uVar26 + uVar35;
    uVar24 = uVar31 + uVar24 + uVar19;
    uVar20 = uVar25 ^ uVar20;
    uVar39 = uVar27 ^ uVar39;
    uVar41 = uVar26 ^ uVar41;
    uVar35 = uVar20 >> 0x18 | uVar20 << 8;
    uVar37 = uVar24 ^ uVar37;
    uVar34 = uVar39 >> 0x18 | uVar39 << 8;
    uVar32 = uVar41 >> 0x18 | uVar41 << 8;
    uVar19 = uVar37 >> 0x18 | uVar37 << 8;
    uVar23 = uVar35 + uVar23;
    uVar18 = uVar34 + uVar18;
    uVar33 = uVar32 + uVar33;
    uVar38 = uVar23 ^ uVar38;
    uVar17 = uVar18 ^ uVar17;
    uVar29 = uVar33 ^ uVar29;
    uVar36 = uVar19 + uVar36;
    uVar17 = uVar17 >> 0x19 | uVar17 << 7;
    uVar29 = uVar29 >> 0x19 | uVar29 << 7;
    uVar31 = uVar36 ^ uVar31;
    uVar20 = uVar38 >> 0x19 | uVar38 << 7;
    uVar31 = uVar31 >> 0x19 | uVar31 << 7;
    uVar25 = uVar17 + uVar25;
    uVar27 = uVar29 + uVar27;
    uVar26 = uVar31 + uVar26;
    uVar24 = uVar24 + uVar20;
    uVar19 = uVar19 ^ uVar25;
    uVar35 = uVar27 ^ uVar35;
    uVar34 = uVar26 ^ uVar34;
    uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
    uVar32 = uVar24 ^ uVar32;
    uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
    uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
    uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
    uVar33 = uVar19 + uVar33;
    uVar36 = uVar35 + uVar36;
    uVar23 = uVar34 + uVar23;
    uVar17 = uVar33 ^ uVar17;
    uVar29 = uVar36 ^ uVar29;
    uVar18 = uVar32 + uVar18;
    uVar31 = uVar23 ^ uVar31;
    uVar39 = uVar17 >> 0x14 | uVar17 << 0xc;
    uVar41 = uVar29 >> 0x14 | uVar29 << 0xc;
    uVar20 = uVar18 ^ uVar20;
    uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
    uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
    uVar25 = uVar39 + uVar25;
    uVar27 = uVar41 + uVar27;
    uVar26 = uVar31 + uVar26;
    uVar24 = uVar20 + uVar24;
    uVar19 = uVar25 ^ uVar19;
    uVar35 = uVar27 ^ uVar35;
    uVar34 = uVar26 ^ uVar34;
    uVar40 = uVar19 >> 0x18 | uVar19 << 8;
    uVar32 = uVar24 ^ uVar32;
    uVar38 = uVar35 >> 0x18 | uVar35 << 8;
    uVar17 = uVar34 >> 0x18 | uVar34 << 8;
    uVar29 = uVar32 >> 0x18 | uVar32 << 8;
    uVar33 = uVar40 + uVar33;
    uVar36 = uVar38 + uVar36;
    uVar23 = uVar17 + uVar23;
    uVar39 = uVar33 ^ uVar39;
    uVar41 = uVar36 ^ uVar41;
    uVar18 = uVar29 + uVar18;
    uVar31 = uVar23 ^ uVar31;
    uVar35 = uVar41 >> 0x19 | uVar41 << 7;
    uVar20 = uVar18 ^ uVar20;
    uVar34 = uVar39 >> 0x19 | uVar39 << 7;
    uVar19 = uVar31 >> 0x19 | uVar31 << 7;
    uVar32 = uVar20 >> 0x19 | uVar20 << 7;
  } while (iVar21 != 0);
  iVar21 = uVar27 + 0x3320646e;
  iVar22 = uVar32 + uVar12;
  iVar1 = uVar24 + 0x6b206574;
  iVar2 = uVar34 + uVar16;
  local_78 = (char)uVar35 + (char)uVar28 ^ 0xb5;
  local_90 = CONCAT17((char)((uint)iVar21 >> 0x18),
                      CONCAT16((char)((uint)iVar21 >> 0x10),
                               CONCAT15((char)((uint)iVar21 >> 8),
                                        CONCAT14((char)iVar21,uVar25 + 0x61707865)))) ^
             0x98939a3edc094e3e;
  local_80 = (ushort)iVar22 ^ 0xf2c6;
  uStack_7e = (uint6)(CONCAT17((char)((uint)iVar2 >> 0x18),
                               CONCAT16((char)((uint)iVar2 >> 0x10),
                                        CONCAT15((char)((uint)iVar2 >> 8),
                                                 CONCAT14((char)iVar2,iVar22)))) >> 0x10) ^
              0xd8231030cddc;
  uStack_88 = (ushort)(uVar26 + 0x79622d32) ^ 0xcb57;
  uStack_86 = (uint6)(CONCAT17((char)((uint)iVar1 >> 0x18),
                               CONCAT16((char)((uint)iVar1 >> 0x10),
                                        CONCAT15((char)((uint)iVar1 >> 8),
                                                 CONCAT14((char)iVar1,uVar26 + 0x79622d32)))) >>
                     0x10) ^ 0xcdfcb7d67f4b;
  if (*(long *)(lVar8 + 0x28) == local_70) {
                    /* try { // try from 001ed920 to 001ed927 has its CatchHandler @ 001ed960 */
    uVar15 = FUN_0081dbb8(uVar14,&local_90);
                    /* catch() { ... } // from try @ 001eafbc with catch @ 001ed928 */
                    /* catch() { ... } // from try @ 001eab24 with catch @ 001ed934 */
    FUN_0081df70(apStack_e8);
    if (*(long *)(lVar8 + 0x28) == local_70) {
      FUN_0085cbfc(uVar15);
    }
  }
LAB_001ed9a0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

