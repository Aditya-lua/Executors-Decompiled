// function: FUN_005c446c
// address: 0x5c446c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005c446c(long *param_1)

{
  short *psVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  ulong uVar17;
  long lVar18;
  undefined1 auVar19 [16];
  ushort uVar20;
  undefined1 auVar21 [12];
  undefined1 auVar22 [12];
  undefined4 *puVar23;
  long lVar24;
  void *pvVar25;
  void *pvVar26;
  void *pvVar27;
  byte *pbVar28;
  undefined8 uVar29;
  int iVar30;
  uint extraout_w1;
  ulong extraout_x1;
  undefined1 (*pauVar31) [16];
  undefined8 *puVar32;
  ulong extraout_x1_00;
  ulong extraout_x1_01;
  ulong extraout_x1_02;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  int iVar37;
  long lVar38;
  ulong uVar39;
  ulong uVar40;
  ulong *puVar42;
  ulong *puVar41;
  uint uVar43;
  uint uVar44;
  long lVar45;
  uint uVar46;
  int *piVar47;
  ulong uVar48;
  long *plVar49;
  ulong uVar50;
  bool bVar51;
  uint *puVar52;
  bool bVar53;
  bool bVar54;
  uint uVar55;
  undefined8 *puVar56;
  undefined8 *puVar57;
  uint uVar58;
  size_t sVar59;
  uint *puVar60;
  uint *puVar61;
  uint uVar62;
  long lVar63;
  uint uVar64;
  uint uVar65;
  long lVar66;
  uint *puVar67;
  uint uVar68;
  uint uVar69;
  long lVar70;
  int *piVar71;
  uint uVar72;
  uint uVar73;
  uint uVar74;
  byte bVar75;
  undefined8 uVar76;
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar84 [16];
  undefined1 auVar83 [16];
  undefined1 auVar82 [16];
  undefined1 auVar81 [16];
  undefined1 auVar85 [16];
  undefined8 uVar86;
  undefined8 uVar87;
  uint uStack_45c;
  ulong local_3d8;
  size_t local_3d0;
  void *local_3c8;
  ulong local_3c0;
  size_t local_3b8;
  void *local_3b0;
  byte local_3a8 [16];
  void *local_398;
  void *local_390;
  ulong uStack_388;
  undefined8 *local_380;
  ulong local_370;
  size_t local_368;
  void *local_360;
  void *local_358;
  void *local_350;
  undefined8 local_348;
  void *local_340;
  void *local_338;
  void *local_330;
  void *local_328;
  void *local_320;
  void *local_318;
  void *local_310;
  void *local_308;
  void *local_300;
  void *local_2f0;
  undefined8 uStack_2e8;
  undefined8 *local_2e0;
  undefined8 uStack_2d8;
  undefined4 local_2d0;
  void *local_2c0;
  undefined8 uStack_2b8;
  undefined8 *local_2b0;
  undefined8 uStack_2a8;
  undefined4 local_2a0;
  void *local_290;
  undefined8 uStack_288;
  undefined8 *local_280;
  undefined8 uStack_278;
  undefined4 local_270;
  void *local_260;
  undefined8 uStack_258;
  undefined8 *local_250;
  long local_248;
  undefined4 local_240;
  uint local_230;
  byte local_22c;
  byte local_22b;
  undefined1 uStack_22a;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  int local_208;
  int local_204;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 *local_1e0;
  undefined5 local_1d8;
  undefined3 uStack_1d3;
  uint uStack_1d0;
  uint uStack_1cc;
  undefined4 uStack_1c8;
  byte bStack_1c4;
  undefined1 local_1c3;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0 [6];
  undefined4 local_180;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160 [8];
  undefined7 local_120 [9];
  undefined7 uStack_d8;
  undefined1 uStack_d1;
  undefined7 uStack_d0;
  undefined8 uStack_c9;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  int local_98;
  int iStack_94;
  int local_90;
  int iStack_8c;
  int local_88;
  uint uStack_84;
  long local_80;
  
  lVar18 = tpidr_el0;
  local_80 = *(long *)(lVar18 + 0x28);
  if ((int)param_1[4] == *(int *)(param_1[1] + 0x338)) {
    lVar38 = param_1[0x12];
    lVar70 = param_1[0x13];
    local_240 = 0x3f800000;
    uStack_258 = 0;
    local_260 = (void *)0x0;
    local_248 = 0;
    local_250 = (undefined8 *)0x0;
    pvVar27 = local_260;
    puVar32 = local_250;
    if (lVar38 != lVar70) {
      uVar9 = 0xbbe22926;
      uVar10 = 0x93ad20e9;
      uVar11 = 0xc25665ba;
      uVar12 = 0x4bee3988;
      uVar13 = 0x1238e50e;
      uVar14 = 0x7b03ee4a;
      uVar15 = 0x754a8186;
      uVar16 = 0xf4dac623;
      do {
        if (*(int *)(lVar38 + 8) == 0x5a) {
          local_290 = (void *)CONCAT71(local_290._1_7_,
                                       (char)((uint)*(undefined4 *)(lVar38 + 0xc) >> 8));
                    /* try { // try from 005c5200 to 005c5217 has its CatchHandler @ 005c7bb4 */
          local_220 = &local_290;
          lVar24 = FUN_005f3dd8(&local_260,&local_290,&DAT_0015a82d,&local_220,&local_c0);
          *(int *)(lVar24 + 0x14) = *(int *)(lVar24 + 0x14) + 1;
        }
        lVar38 = lVar38 + 0x18;
      } while (lVar38 != lVar70);
      pvVar27 = local_260;
      puVar32 = local_250;
      if (local_248 != 0) {
        local_310 = (void *)0x0;
        local_300 = (void *)0x0;
        lVar70 = param_1[1];
        local_308 = (void *)0x0;
        lVar38 = *(long *)(lVar70 + 0x328) - *(long *)(lVar70 + 800);
        if (lVar38 == 0) {
LAB_005c5608:
          local_318 = (void *)0x0;
          local_320 = (void *)0x0;
          local_328 = (void *)0x0;
LAB_005c5614:
          local_330 = (void *)0x0;
          local_338 = (void *)0x0;
          local_340 = (void *)0x0;
          local_270 = 0x3f800000;
          uStack_288 = 0;
          local_290 = (void *)0x0;
          uStack_278 = 0;
          local_280 = (undefined8 *)0x0;
        }
        else {
          lVar38 = lVar38 >> 3;
          if ((ulong)(lVar38 * -0x5075075075075075) >> 0x3e != 0) {
LAB_005c78c0:
            if (*(long *)(lVar18 + 0x28) != local_80) goto LAB_005c7bdc;
                    /* try { // try from 005c78d4 to 005c78db has its CatchHandler @ 005c7a9c */
            FUN_00306218(&local_310);
LAB_005c78dc:
            if (*(long *)(lVar18 + 0x28) != local_80) goto LAB_005c7bdc;
                    /* try { // try from 005c78f0 to 005c78f7 has its CatchHandler @ 005c7a6c */
            FUN_00306218(&local_328);
LAB_005c78f8:
            if (*(long *)(lVar18 + 0x28) == local_80) {
                    /* try { // try from 005c790c to 005c7913 has its CatchHandler @ 005c7a50 */
              FUN_00306218(&local_340);
LAB_005c7914:
              if (*(long *)(lVar18 + 0x28) == local_80) {
                    /* try { // try from 005c7928 to 005c794b has its CatchHandler @ 005c7a30 */
                FUN_002ede20(&local_200);
LAB_005c7934:
                if (*(long *)(lVar18 + 0x28) == local_80) {
                  FUN_00266a44();
LAB_005c794c:
                  if (*(long *)(lVar18 + 0x28) == local_80) {
                    /* try { // try from 005c7960 to 005c7967 has its CatchHandler @ 005c7a04 */
                    FUN_001f3b50(&local_370);
LAB_005c7968:
                    if (*(long *)(lVar18 + 0x28) == local_80) {
                    /* try { // try from 005c7980 to 005c7987 has its CatchHandler @ 005c79f8 */
                      uVar29 = FUN_002ede20(&local_200);
                    /* catch() { ... } // from try @ 005c67b8 with catch @ 005c7988 */
                      if (((ulong)local_c0 & 1) != 0) {
                        free(local_b0);
                      }
                      if (((ulong)local_390 & 1) != 0) {
                        free(local_380);
                      }
                      FUN_0033ed90(&local_2f0);
                      FUN_00526a98(&local_220);
                      FUN_0033ed90(&local_2c0);
                      FUN_005cb110(&local_358);
                      pvVar27 = local_340;
                      FUN_005cb180(&local_290);
                      if (pvVar27 != (void *)0x0) {
                        local_338 = pvVar27;
                        free(pvVar27);
                      }
                      if (local_328 != (void *)0x0) {
                        local_320 = local_328;
                        free(local_328);
                      }
                      if (local_310 != (void *)0x0) {
                        local_308 = local_310;
                        free(local_310);
                      }
                      FUN_005ca7ac(&local_260);
                      if (*(long *)(lVar18 + 0x28) == local_80) {
                        FUN_0085cbfc(uVar29);
                      }
                    }
                  }
                }
              }
            }
            goto LAB_005c7bdc;
          }
          sVar59 = lVar38 * -0x41d41d41d41d41d4;
                    /* try { // try from 005c526c to 005c5273 has its CatchHandler @ 005c7a9c */
          pvVar25 = (void *)FUN_00860984(sVar59);
          local_300 = (void *)((long)pvVar25 + lVar38 * -0x41d41d41d41d41d4);
          pvVar27 = (void *)((long)pvVar25 + sVar59);
          local_310 = pvVar25;
          memset(pvVar25,0,sVar59);
          local_320 = (void *)0x0;
          lVar24 = *(long *)(lVar70 + 0x328) - *(long *)(lVar70 + 800);
          local_328 = (void *)0x0;
          local_318 = (void *)0x0;
          local_308 = pvVar27;
          if (lVar24 == 0) goto LAB_005c5608;
          lVar24 = lVar24 >> 3;
          uVar39 = lVar24 * -0x5075075075075075;
          if (uVar39 >> 0x3e != 0) goto LAB_005c78dc;
          sVar59 = lVar24 * -0x41d41d41d41d41d4;
                    /* try { // try from 005c52d0 to 005c52d7 has its CatchHandler @ 005c7a6c */
          pvVar26 = (void *)FUN_00860984(sVar59);
          pvVar27 = (void *)((long)pvVar26 + sVar59);
          local_318 = (void *)((long)pvVar26 + lVar24 * -0x41d41d41d41d41d4);
          local_328 = pvVar26;
          memset(pvVar26,0,sVar59);
          local_338 = (void *)0x0;
          lVar24 = *(long *)(lVar70 + 0x328) - *(long *)(lVar70 + 800);
          local_340 = (void *)0x0;
          local_330 = (void *)0x0;
          local_320 = pvVar27;
          if (lVar24 == 0) goto LAB_005c5614;
          lVar24 = lVar24 >> 3;
          if ((ulong)(lVar24 * -0x5075075075075075) >> 0x3e != 0) goto LAB_005c78f8;
          sVar59 = lVar24 * -0x41d41d41d41d41d4;
                    /* try { // try from 005c5330 to 005c5337 has its CatchHandler @ 005c7a50 */
          pvVar27 = (void *)FUN_00860984(sVar59);
          local_330 = (void *)((long)pvVar27 + lVar24 * -0x41d41d41d41d41d4);
          local_340 = pvVar27;
          memset(pvVar27,0,sVar59);
          lVar45 = *(long *)(lVar70 + 800);
          local_270 = 0x3f800000;
          uStack_288 = 0;
          local_290 = (void *)0x0;
          uStack_278 = 0;
          local_280 = (undefined8 *)0x0;
          local_338 = (void *)((long)pvVar27 + sVar59);
          if (*(long *)(lVar70 + 0x328) != lVar45) {
            uVar50 = 0;
            do {
              lVar45 = lVar45 + uVar50 * 0x118;
              puVar61 = *(uint **)(lVar45 + 0xa0);
              for (puVar60 = *(uint **)(lVar45 + 0x98); puVar60 != puVar61; puVar60 = puVar60 + 1) {
                uVar48 = (ulong)*puVar60;
                if (uVar48 < (ulong)(lVar38 * -0x5075075075075075)) {
                  *(int *)((long)pvVar25 + uVar48 * 4) = *(int *)((long)pvVar25 + uVar48 * 4) + 1;
                }
              }
              piVar47 = *(int **)(lVar45 + 0x88);
              for (piVar71 = *(int **)(lVar45 + 0x80); piVar71 != piVar47; piVar71 = piVar71 + 0x24)
              {
                if ((*piVar71 == 6) &&
                   (uVar48 = (ulong)(uint)piVar71[0xe],
                   uVar48 < (ulong)(lVar24 * -0x5075075075075075))) {
                  *(int *)((long)pvVar27 + uVar48 * 4) = *(int *)((long)pvVar27 + uVar48 * 4) + 1;
                }
              }
              lVar66 = *(long *)(lVar45 + 0x68);
              if (*(long *)(lVar45 + 0x70) != lVar66) {
                uVar48 = 0;
LAB_005c5474:
                do {
                  uVar44 = *(uint *)(lVar66 + uVar48 * 4);
                  uVar43 = uVar44 & 0xff;
                  if (0x5e < uVar43) break;
                  uVar44 = (int)uVar44 >> 0x10;
                  uVar40 = (ulong)uVar44;
                  if ((uVar43 == 0x13) && (-1 < (int)uVar44)) {
                    if (uVar40 < (ulong)(*(long *)(lVar45 + 0xa0) - *(long *)(lVar45 + 0x98) >> 2))
                    {
                      uVar44 = *(uint *)(*(long *)(lVar45 + 0x98) + uVar40 * 4);
                      goto joined_r0x005c5568;
                    }
joined_r0x005c5590:
                    uVar40 = 0xffffffff;
                    if (0xffffffff < uVar39) {
LAB_005c5594:
                      *(int *)((long)pvVar26 + uVar40 * 4) =
                           *(int *)((long)pvVar26 + uVar40 * 4) + 1;
                    }
                  }
                  else {
                    if ((((uVar43 != 0x40) || ((int)uVar44 < 0)) ||
                        ((ulong)((*(long *)(lVar45 + 0x88) - *(long *)(lVar45 + 0x80) >> 4) *
                                -0x71c71c71c71c71c7) <= uVar40)) ||
                       (piVar71 = (int *)(*(long *)(lVar45 + 0x80) + uVar40 * 0x90), *piVar71 != 6))
                    goto joined_r0x005c5590;
                    local_c0 = (void *)(uVar50 << 0x20 | uVar40);
                    uVar44 = piVar71[0xe];
                    local_220 = (void **)&local_c0;
                    /* try { // try from 005c5510 to 005c552b has its CatchHandler @ 005c7aec */
                    lVar70 = FUN_005f4294(&local_290,&local_c0,&DAT_0015a82d,&local_220,&local_2c0);
                    *(int *)(lVar70 + 0x18) = *(int *)(lVar70 + 0x18) + 1;
joined_r0x005c5568:
                    uVar40 = (ulong)uVar44;
                    if (uVar40 < uVar39) goto LAB_005c5594;
                  }
                  switch(uVar43) {
                  case 7:
                  case 8:
                  case 0xc:
                  case 0xf:
                  case 0x10:
                  case 0x14:
                  case 0x1b:
                  case 0x1c:
                  case 0x1d:
                  case 0x1e:
                  case 0x1f:
                  case 0x20:
                  case 0x35:
                  case 0x37:
                  case 0x3a:
                  case 0x3c:
                  case 0x42:
                  case 0x4a:
                  case 0x4b:
                  case 0x4d:
                  case 0x4e:
                  case 0x4f:
                  case 0x50:
                  case 0x53:
                  case 0x54:
                  case 0x55:
                  case 0x56:
                  case 0x57:
                  case 0x58:
                  case 0x5a:
                  case 0x5b:
                  case 0x5d:
                  case 0x5e:
                    lVar66 = *(long *)(lVar45 + 0x68);
                    uVar48 = (ulong)((int)uVar48 + 2);
                    if ((ulong)(*(long *)(lVar45 + 0x70) - lVar66 >> 2) <= uVar48)
                    goto LAB_005c53ac;
                    goto LAB_005c5474;
                  }
                  lVar66 = *(long *)(lVar45 + 0x68);
                  uVar48 = (ulong)((int)uVar48 + 1);
                } while (uVar48 < (ulong)(*(long *)(lVar45 + 0x70) - lVar66 >> 2));
LAB_005c53ac:
                lVar70 = param_1[1];
              }
              lVar45 = *(long *)(lVar70 + 800);
              uVar50 = (ulong)((int)uVar50 + 1);
            } while (uVar50 < (ulong)((*(long *)(lVar70 + 0x328) - lVar45 >> 3) *
                                     -0x5075075075075075));
          }
        }
        local_350 = (void *)0x0;
        puVar60 = (uint *)param_1[0x12];
        puVar61 = (uint *)param_1[0x13];
        local_358 = (void *)0x0;
        local_348 = 0;
        uStack_2b8 = 0;
        local_2c0 = (void *)0x0;
        uStack_2a8 = 0;
        local_2b0 = (undefined8 *)0x0;
        local_2a0 = 0x3f800000;
        if (puVar60 == puVar61) {
          uVar39 = 0;
          uStack_b8 = 0;
          local_c0 = (void *)0x0;
          local_a8 = 0;
          local_b0 = (undefined8 *)0x0;
          uStack_a0 = CONCAT44(uStack_a0._4_4_,0x3f800000);
          puVar61 = puVar60;
        }
        else {
          do {
                    /* try { // try from 005c5704 to 005c570b has its CatchHandler @ 005c7b38 */
            if ((puVar60[2] == 0x5a) &&
               (uVar39 = FUN_00521fd4(*param_1,1,(int)param_1[4]), (uVar39 & 1) != 0)) {
              local_2f0 = (void *)CONCAT71(local_2f0._1_7_,(char)(puVar60[3] >> 8));
                    /* try { // try from 005c5720 to 005c5737 has its CatchHandler @ 005c7b04 */
              local_220 = &local_2f0;
              lVar38 = FUN_005f3dd8(&local_260,&local_2f0,&DAT_0015a82d,&local_220,&local_c0);
              if (*(int *)(lVar38 + 0x14) == 1) {
                lVar38 = *(long *)(param_1[2] + 0x80);
                if (((lVar38 != 0) &&
                    ((ulong)puVar60[4] <
                     (ulong)((*(long *)(param_1[2] + 0x88) - lVar38 >> 4) * -0x71c71c71c71c71c7)))
                   && (piVar71 = (int *)(lVar38 + (ulong)puVar60[4] * 0x90), *piVar71 == 9)) {
                  uStack_218 = 0;
                  local_220 = (void **)0x0;
                  local_210 = (short *)0x0;
                  uStack_1f8 = (undefined8 *)0x0;
                  local_200 = (void *)0x0;
                  local_1e8 = 0;
                  local_1f0 = (undefined8 *)0x0;
                  uStack_1c8 = 0;
                  uStack_1cc = 0;
                  local_1d8 = 0;
                  uStack_1d3 = 0;
                  local_1e0 = (undefined8 *)0x0;
                  uStack_1d0 = *puVar60;
                  uVar43 = puVar60[3];
                  bStack_1c4 = (byte)(uVar43 >> 8);
                  local_1c3 = (undefined1)(uVar43 >> 0x10);
                  local_208 = CONCAT31((int3)((uint)local_208 >> 8),uVar43 >> 0x18 == 1);
                    /* try { // try from 005c57d0 to 005c584f has its CatchHandler @ 005c7ac0 */
                  pbVar28 = (byte *)FUN_005cac44(param_1,piVar71[0x16]);
                  if ((byte *)&local_220 != pbVar28) {
                    bVar75 = *pbVar28;
                    if (((ulong)local_220 & 1) == 0) {
                      if ((bVar75 & 1) == 0) {
                        local_210 = *(short **)(pbVar28 + 0x10);
                        uStack_218 = *(ulong *)(pbVar28 + 8);
                        local_220 = *(void ***)pbVar28;
                      }
                      else {
                        FUN_0026a954(&local_220,*(undefined8 *)(pbVar28 + 0x10),
                                     *(undefined8 *)(pbVar28 + 8));
                      }
                    }
                    else {
                      uVar39 = *(ulong *)(pbVar28 + 8);
                      pbVar2 = *(byte **)(pbVar28 + 0x10);
                      if ((bVar75 & 1) == 0) {
                        pbVar2 = pbVar28 + 1;
                        uVar39 = (ulong)(bVar75 >> 1);
                      }
                      FUN_0026a9fc(&local_220,pbVar2,uVar39);
                    }
                  }
                  uVar39 = (ulong)local_220 >> 1 & 0x7f;
                  psVar1 = (short *)((ulong)&local_220 | 1);
                  if (((ulong)local_220 & 1) != 0) {
                    uVar39 = uStack_218;
                    psVar1 = local_210;
                  }
                  uVar39 = FUN_007e2490(psVar1,uVar39);
                    /* try { // try from 005c5874 to 005c5883 has its CatchHandler @ 005c7a34 */
                  if (((uVar39 & 1) != 0) &&
                     (FUN_0033ef58(&local_2c0,&local_220,&local_220), (extraout_x1 & 1) != 0)) {
                    /* try { // try from 005c588c to 005c5897 has its CatchHandler @ 005c7ac0 */
                    lVar38 = FUN_003f5668(*param_1 + 0x18,&local_220);
                    puVar32 = uStack_1f8;
                    pvVar27 = local_200;
                    if (lVar38 == 0) {
                      uVar39 = (ulong)local_220 >> 1 & 0x7f;
                      if (((ulong)local_220 & 1) != 0) {
                        uVar39 = uStack_218;
                      }
                      if (uVar39 == 2) {
                        psVar1 = (short *)((ulong)&local_220 | 1);
                        if (((ulong)local_220 & 1) != 0) {
                          psVar1 = local_210;
                        }
                        if ((*psVar1 == 0x475f) &&
                           (lVar38 = *param_1, *(char *)(lVar38 + 0x58) == '\x01'))
                        goto LAB_005c58b0;
                      }
                      local_2d0 = 0x3f800000;
                      uStack_2e8 = 0;
                      local_2f0 = (void *)0x0;
                      uStack_2d8 = 0;
                      local_2e0 = (undefined8 *)0x0;
                      uVar39 = *(long *)(piVar71 + 0x1a) - *(long *)(piVar71 + 0x18) >> 2;
                      if ((ulong)(((long)local_1f0 - (long)local_200 >> 3) * -0x5555555555555555) <
                          uVar39) {
                        if (0xaaaaaaaaaaaaaaa < uVar39) goto LAB_005c7968;
                    /* try { // try from 005c5d78 to 005c5d7b has its CatchHandler @ 005c79fc */
                        pvVar25 = (void *)FUN_00860984(uVar39 * 0x18);
                        puVar56 = (undefined8 *)((long)pvVar25 + uVar39 * 0x18);
                        puVar57 = (undefined8 *)((long)pvVar25 + ((long)puVar32 - (long)pvVar27));
                        memcpy(pvVar25,pvVar27,(long)puVar32 - (long)pvVar27);
                        local_200 = pvVar25;
                        uStack_1f8 = puVar57;
                        local_1f0 = puVar56;
                        if (pvVar27 != (void *)0x0) {
                          free(pvVar27);
                        }
                      }
                      puVar3 = *(undefined4 **)(piVar71 + 0x1a);
                      if (*(undefined4 **)(piVar71 + 0x18) == puVar3) {
LAB_005c6018:
                        lVar38 = *(long *)(piVar71 + 0x1e);
                        lVar70 = *(long *)(piVar71 + 0x20);
                        uVar62 = puVar60[1];
                        uVar36 = 0;
                        uVar72 = 0x79622d32;
                        uVar68 = 0x6b206574;
                        uStack_22a = 0;
                        uVar58 = 1;
                        uVar33 = 0xee3ad295;
                        uVar35 = 0xbde940d0;
                        iVar37 = 10;
                        uVar74 = 0x61707865;
                        uVar69 = 0x3320646e;
                        uVar46 = uVar11;
                        uVar65 = uVar12;
                        uVar34 = uVar9;
                        uVar73 = uVar14;
                        uVar64 = uVar13;
                        uVar43 = uVar15;
                        uVar55 = uVar10;
                        uVar44 = uVar16;
                        do {
                          uVar36 = uVar36 ^ uVar74 + uVar34;
                          uVar35 = uVar35 ^ uVar69 + uVar65;
                          uVar33 = uVar33 ^ uVar72 + uVar64;
                          uVar4 = uVar36 >> 0x10 | uVar36 << 0x10;
                          uVar58 = uVar58 ^ uVar68 + uVar55;
                          uVar5 = uVar35 >> 0x10 | uVar35 << 0x10;
                          uVar6 = uVar33 >> 0x10 | uVar33 << 0x10;
                          uVar58 = uVar58 >> 0x10 | uVar58 << 0x10;
                          uVar46 = uVar4 + uVar46;
                          iVar37 = iVar37 + -1;
                          uVar73 = uVar5 + uVar73;
                          uVar43 = uVar6 + uVar43;
                          uVar36 = uVar46 ^ uVar34;
                          uVar35 = uVar73 ^ uVar65;
                          uVar33 = uVar43 ^ uVar64;
                          uVar44 = uVar58 + uVar44;
                          uVar7 = uVar36 >> 0x14 | uVar36 << 0xc;
                          uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
                          uVar36 = uVar44 ^ uVar55;
                          uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
                          uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
                          uVar74 = uVar7 + uVar74 + uVar34;
                          uVar69 = uVar35 + uVar69 + uVar65;
                          uVar72 = uVar33 + uVar72 + uVar64;
                          uVar68 = uVar36 + uVar68 + uVar55;
                          uVar4 = uVar74 ^ uVar4;
                          uVar5 = uVar69 ^ uVar5;
                          uVar6 = uVar72 ^ uVar6;
                          uVar65 = uVar4 >> 0x18 | uVar4 << 8;
                          uVar58 = uVar68 ^ uVar58;
                          uVar64 = uVar5 >> 0x18 | uVar5 << 8;
                          uVar55 = uVar6 >> 0x18 | uVar6 << 8;
                          uVar58 = uVar58 >> 0x18 | uVar58 << 8;
                          uVar46 = uVar65 + uVar46;
                          uVar73 = uVar64 + uVar73;
                          uVar43 = uVar55 + uVar43;
                          uVar7 = uVar46 ^ uVar7;
                          uVar35 = uVar73 ^ uVar35;
                          uVar33 = uVar43 ^ uVar33;
                          uVar44 = uVar58 + uVar44;
                          uVar35 = uVar35 >> 0x19 | uVar35 << 7;
                          uVar33 = uVar33 >> 0x19 | uVar33 << 7;
                          uVar36 = uVar44 ^ uVar36;
                          uVar34 = uVar7 >> 0x19 | uVar7 << 7;
                          uVar36 = uVar36 >> 0x19 | uVar36 << 7;
                          uVar74 = uVar35 + uVar74;
                          uVar69 = uVar33 + uVar69;
                          uVar72 = uVar36 + uVar72;
                          uVar68 = uVar68 + uVar34;
                          uVar58 = uVar58 ^ uVar74;
                          uVar65 = uVar69 ^ uVar65;
                          uVar64 = uVar72 ^ uVar64;
                          uVar58 = uVar58 >> 0x10 | uVar58 << 0x10;
                          uVar55 = uVar68 ^ uVar55;
                          uVar65 = uVar65 >> 0x10 | uVar65 << 0x10;
                          uVar64 = uVar64 >> 0x10 | uVar64 << 0x10;
                          uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
                          uVar43 = uVar58 + uVar43;
                          uVar44 = uVar65 + uVar44;
                          uVar46 = uVar64 + uVar46;
                          uVar35 = uVar43 ^ uVar35;
                          uVar33 = uVar44 ^ uVar33;
                          uVar73 = uVar55 + uVar73;
                          uVar36 = uVar46 ^ uVar36;
                          uVar34 = uVar73 ^ uVar34;
                          uVar4 = uVar35 >> 0x14 | uVar35 << 0xc;
                          uVar5 = uVar33 >> 0x14 | uVar33 << 0xc;
                          uVar6 = uVar36 >> 0x14 | uVar36 << 0xc;
                          uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
                          uVar74 = uVar4 + uVar74;
                          uVar69 = uVar5 + uVar69;
                          uVar72 = uVar6 + uVar72;
                          uVar68 = uVar34 + uVar68;
                          uVar58 = uVar74 ^ uVar58;
                          uVar65 = uVar69 ^ uVar65;
                          uVar64 = uVar72 ^ uVar64;
                          uVar55 = uVar68 ^ uVar55;
                          uVar58 = uVar58 >> 0x18 | uVar58 << 8;
                          uVar36 = uVar65 >> 0x18 | uVar65 << 8;
                          uVar35 = uVar64 >> 0x18 | uVar64 << 8;
                          uVar33 = uVar55 >> 0x18 | uVar55 << 8;
                          uVar43 = uVar58 + uVar43;
                          uVar44 = uVar36 + uVar44;
                          uVar46 = uVar35 + uVar46;
                          uVar73 = uVar33 + uVar73;
                          uVar4 = uVar43 ^ uVar4;
                          uVar5 = uVar44 ^ uVar5;
                          uVar6 = uVar46 ^ uVar6;
                          uVar34 = uVar73 ^ uVar34;
                          uVar65 = uVar4 >> 0x19 | uVar4 << 7;
                          uVar64 = uVar5 >> 0x19 | uVar5 << 7;
                          uVar55 = uVar6 >> 0x19 | uVar6 << 7;
                          uVar34 = uVar34 >> 0x19 | uVar34 << 7;
                        } while (iVar37 != 0);
                        iVar37 = uVar74 + 0x61707865;
                        lVar66 = lVar70 - lVar38;
                        lVar45 = lVar66 >> 2;
                        auVar80[4] = (char)iVar37;
                        auVar80._0_4_ = iVar37;
                        auVar80[5] = (char)((uint)iVar37 >> 8);
                        auVar80[6] = (char)((uint)iVar37 >> 0x10);
                        auVar80[7] = (char)((uint)iVar37 >> 0x18);
                        auVar80._8_4_ = iVar37;
                        auVar80._12_4_ = iVar37;
                        auVar80 = NEON_ushl(auVar80,ZEXT816(0xffffffe8fffffff0),4);
                        lVar24 = lVar45 + -1;
                        local_22c = (byte)(uVar69 + 0x646e) ^ 0x59;
                        local_22b = (byte)(uVar69 + 0x646e >> 8) ^ 100;
                        local_230 = CONCAT13(auVar80[4],CONCAT12(auVar80[0],(short)iVar37)) ^
                                    0xe30fa3ab;
                        if (lVar45 == 0 || lVar24 == 0) {
LAB_005c62e4:
                          if (lVar70 == lVar38) {
                            uVar43 = 0;
                            uVar39 = 0;
                            lVar63 = 0;
                          }
                          else {
                            uVar29 = FUN_005cac44(param_1,*(undefined4 *)
                                                           (*(long *)(piVar71 + 0x1e) + lVar24 * 4))
                            ;
                            uVar50 = FUN_00244bc8(uVar29,&DAT_0015484c);
                            uVar39 = uVar50 & 0xffffffff;
                            uVar43 = 0;
                            lVar63 = lVar24;
                            if ((uVar50 & 1) == 0) {
                              lVar63 = lVar45;
                            }
                          }
                        }
                        else {
                          lVar63 = lVar45 + -2;
                    /* try { // try from 005c62a0 to 005c6337 has its CatchHandler @ 005c7a00 */
                          uVar29 = FUN_005cac44(param_1,*(undefined4 *)
                                                         (*(long *)(piVar71 + 0x1e) + lVar63 * 4));
                          uVar39 = FUN_00244bc8(uVar29,&DAT_0015484c);
                          if ((uVar39 & 1) == 0) goto LAB_005c62e4;
                          uVar29 = FUN_005cac44(param_1,*(undefined4 *)
                                                         (*(long *)(piVar71 + 0x1e) + lVar66 + -4));
                          uVar39 = FUN_00244bc8(uVar29,&local_230);
                          if ((uVar39 & 1) == 0) goto LAB_005c62e4;
                          uVar43 = 1;
                          uVar39 = 1;
                        }
                        FUN_005cad98(&local_1e8,lVar63);
                        if (lVar63 != 0) {
                          lVar38 = 0;
                          do {
                            uVar44 = *(uint *)(*(long *)(piVar71 + 0x1e) + lVar38 * 4);
                    /* try { // try from 005c634c to 005c637f has its CatchHandler @ 005c7a68 */
                            pbVar28 = (byte *)FUN_005cac44(param_1,uVar44);
                            if ((*pbVar28 & 1) == 0) {
                              local_380 = *(undefined8 **)(pbVar28 + 0x10);
                              uStack_388 = *(ulong *)(pbVar28 + 8);
                              local_390 = *(void **)pbVar28;
                            }
                            else {
                              FUN_0024a7cc(&local_390,*(undefined8 *)(pbVar28 + 0x10),
                                           *(undefined8 *)(pbVar28 + 8));
                            }
                            if (((ulong)uVar62 < (ulong)(param_1[0x16] - param_1[0x15] >> 2)) &&
                               (uVar46 = *(uint *)(param_1[0x15] + (ulong)uVar62 * 4),
                               uVar46 != 0xffffffff)) {
                              puVar67 = (uint *)(param_1[0x12] + (ulong)uVar46 * 0x18);
                            }
                            else {
                              puVar67 = (uint *)0x0;
                            }
                            uVar50 = (ulong)local_390 >> 1 & 0x7f;
                            puVar32 = (undefined8 *)((ulong)&local_390 | 1);
                            if (((ulong)local_390 & 1) != 0) {
                              uVar50 = uStack_388;
                              puVar32 = local_380;
                            }
                    /* try { // try from 005c63e0 to 005c63e3 has its CatchHandler @ 005c7a38 */
                            uVar50 = FUN_007e5768(puVar32,uVar50);
                    /* try { // try from 005c63e8 to 005c63f7 has its CatchHandler @ 005c7a2c */
                            if ((((((uVar50 & 1) == 0) ||
                                  (FUN_0033ef58(&local_2f0,&local_390,&local_390),
                                  puVar67 == (uint *)0x0)) || ((extraout_x1_01 & 1) == 0)) ||
                                ((uVar46 = puVar67[2], uVar46 != 0x40 && (uVar46 != 0x13)))) ||
                               ((uint)bStack_1c4 == (puVar67[3] >> 8 & 0xff))) {
LAB_005c65cc:
                              bVar51 = false;
                            }
                            else {
                              if (((ulong)*puVar67 < (ulong)(param_1[0x19] - param_1[0x18])) &&
                                 (*(char *)(param_1[0x18] + (ulong)*puVar67) != '\0'))
                              goto LAB_005c65cc;
                              uVar73 = (int)puVar67[3] >> 0x10;
                              uVar50 = (ulong)uVar73;
                              if (uVar46 == 0x13) {
                                if (((int)uVar73 < 0) ||
                                   (lVar70 = *(long *)(param_1[2] + 0x98),
                                   (ulong)(*(long *)(param_1[2] + 0xa0) - lVar70 >> 2) <= uVar50))
                                goto LAB_005c65cc;
                                puVar52 = (uint *)(lVar70 + uVar50 * 4);
                              }
                              else {
                                lVar70 = *(long *)(param_1[2] + 0x80);
                                if (((lVar70 == 0) ||
                                    ((ulong)((*(long *)(param_1[2] + 0x88) - lVar70 >> 4) *
                                            -0x71c71c71c71c71c7) <= uVar50)) ||
                                   (piVar47 = (int *)(lVar70 + uVar50 * 0x90), *piVar47 != 6))
                                goto LAB_005c65cc;
                                puVar52 = (uint *)(piVar47 + 0xe);
                              }
                              uVar74 = *puVar52;
                              uVar50 = (ulong)uVar74;
                              lVar70 = *(long *)(param_1[1] + 800);
                              if (((uVar50 < (ulong)((*(long *)(param_1[1] + 0x328) - lVar70 >> 3) *
                                                    -0x5075075075075075)) &&
                                  (*(int *)((long)local_310 + uVar50 * 4) == 1)) &&
                                 (*(int *)((long)local_328 + uVar50 * 4) == 1)) {
                                if (uVar46 == 0x40) {
                                  local_c0 = (void *)CONCAT44((int)param_1[4],uVar73);
                    /* try { // try from 005c6548 to 005c6553 has its CatchHandler @ 005c79a8 */
                                  lVar70 = FUN_005caecc(&local_290,&local_c0);
                                  if (((*(int *)((long)local_340 + uVar50 * 4) == 1) &&
                                      (lVar70 != 0)) && (*(int *)(lVar70 + 0x18) == 1)) {
                                    lVar70 = *(long *)(param_1[1] + 800);
                                    goto LAB_005c6580;
                                  }
                                }
                                else {
LAB_005c6580:
                                  pvVar27 = local_390;
                                  uVar62 = puVar67[1];
                                  lVar24 = param_1[0x15];
                                  uVar48 = param_1[0x16] - lVar24 >> 2;
                                  uVar46 = (uint)*(byte *)(lVar70 + uVar50 * 0x118 + 2);
                                  if (uVar46 != 0) {
                                    if (param_1[0x12] == 0) goto LAB_005c6714;
                                    uVar73 = 0;
                                    do {
                                      if (((((uVar48 <= uVar62) ||
                                            (uVar69 = *(uint *)(lVar24 + (ulong)uVar62 * 4),
                                            uVar69 == 0xffffffff)) ||
                                           (puVar52 = (uint *)(param_1[0x12] + (ulong)uVar69 * 0x18)
                                           , puVar52[2] != 0x46)) ||
                                          (((ulong)*puVar52 < (ulong)(param_1[0x19] - param_1[0x18])
                                           && (*(char *)(param_1[0x18] + (ulong)*puVar52) != '\0')))
                                          ) || (((puVar52[3] & 0xff00) == 0 &&
                                                ((uint)*(byte *)((long)puVar67 + 0xd) ==
                                                 (puVar52[3] >> 0x10 & 0xff))))) goto LAB_005c6714;
                                      uVar73 = uVar73 + 1;
                                      uVar62 = puVar52[1];
                                    } while (uVar73 < uVar46);
                                  }
                                  if (((uVar62 < uVar48) &&
                                      (uVar46 = *(uint *)(lVar24 + (ulong)uVar62 * 4),
                                      uVar46 != 0xffffffff)) &&
                                     ((param_1[0x12] != 0 &&
                                      ((((puVar52 = (uint *)(param_1[0x12] + (ulong)uVar46 * 0x18),
                                         puVar52[2] == 0x56 &&
                                         (uVar46 = puVar52[3], (uVar46 & 0xff0000) == 0)) &&
                                        ((uint)bStack_1c4 == (uVar46 >> 8 & 0xff))) &&
                                       (((uint)*(byte *)((long)puVar67 + 0xd) == uVar46 >> 0x18 &&
                                        (puVar52[4] == uVar44)))))))) {
                                    if (((ulong)(param_1[0x19] - param_1[0x18]) <= (ulong)*puVar52)
                                       || (*(char *)(param_1[0x18] + (ulong)*puVar52) == '\0')) {
                                      local_390 = (void *)((ulong)local_390 & 0xffffffffffff0000);
                                      uStack_b8 = uStack_388;
                                      local_c0 = pvVar27;
                                      local_b0 = local_380;
                                      local_a8._4_4_ = *puVar67;
                                      local_a8._0_4_ = uVar74;
                                      uStack_a0 = *(undefined8 *)puVar52;
                                      uVar8 = (undefined1)(puVar67[3] >> 8);
                                      local_98 = CONCAT31((int3)((uint)local_98 >> 8),uVar8);
                                      if (local_1e0 < (undefined8 *)CONCAT35(uStack_1d3,local_1d8))
                                      {
                                        local_1e0[2] = local_380;
                                        local_1e0[1] = uStack_388;
                                        *local_1e0 = pvVar27;
                                        uStack_b8 = 0;
                                        local_b0 = (undefined8 *)0x0;
                                        local_c0 = (void *)0x0;
                                        local_1e0[4] = uStack_a0;
                                        local_1e0[3] = local_a8;
                                        *(undefined1 *)(local_1e0 + 5) = uVar8;
                                        uVar62 = puVar52[1];
                                        local_1e0 = local_1e0 + 6;
                                      }
                                      else {
                    /* try { // try from 005c67b8 to 005c67c7 has its CatchHandler @ 005c7988 */
                                        local_1e0 = (undefined8 *)FUN_005e7174(&local_1e8,&local_c0)
                                        ;
                                        uVar62 = puVar52[1];
                                        if (((ulong)local_c0 & 1) != 0) {
                                          free(local_b0);
                                        }
                                      }
                                      bVar51 = true;
                                      goto joined_r0x005c6604;
                                    }
                                  }
                                }
LAB_005c6714:
                                bVar51 = false;
                              }
                              else {
                                bVar51 = false;
                              }
                            }
joined_r0x005c6604:
                            if (((ulong)local_390 & 1) != 0) {
                              free(local_380);
                            }
                            pvVar27 = local_2f0;
                            puVar32 = local_2e0;
                            if (!bVar51) goto joined_r0x005c693c;
                            lVar38 = lVar38 + 1;
                          } while (lVar38 != lVar63);
                        }
                        if ((uVar39 & 1) == 0) {
                          if (uVar43 != 0) goto LAB_005c6840;
                        }
                        else {
                    /* try { // try from 005c680c to 005c681b has its CatchHandler @ 005c79f4 */
                          FUN_0029a058(local_3a8,&DAT_0015484c);
                    /* try { // try from 005c681c to 005c682b has its CatchHandler @ 005c79dc */
                          FUN_003f522c(&local_2f0,local_3a8,local_3a8);
                          uVar50 = (ulong)extraout_w1;
                          if ((uVar43 & extraout_w1) == 0) {
LAB_005c687c:
                            if ((local_3a8[0] & 1) != 0) {
                              free(local_398);
                            }
                          }
                          else {
LAB_005c6840:
                    /* try { // try from 005c6840 to 005c684b has its CatchHandler @ 005c79d0 */
                            FUN_0029a058(&local_c0,&local_230);
                    /* try { // try from 005c684c to 005c685b has its CatchHandler @ 005c79b0 */
                            FUN_003f522c(&local_2f0,&local_c0,&local_c0);
                            if (((ulong)local_c0 & 1) != 0) {
                              free(local_b0);
                            }
                            uVar50 = extraout_x1_02;
                            if ((uVar39 & 1) != 0) goto LAB_005c687c;
                          }
                          pvVar27 = local_2f0;
                          puVar32 = local_2e0;
                          if ((uVar50 & 1) == 0) goto joined_r0x005c693c;
                        }
                        if ((((ulong)uVar62 < (ulong)(param_1[0x16] - param_1[0x15] >> 2)) &&
                            (uVar43 = *(uint *)(param_1[0x15] + (ulong)uVar62 * 4),
                            uVar43 != 0xffffffff)) &&
                           ((param_1[0x12] != 0 &&
                            (lVar38 = param_1[0x12] + (ulong)uVar43 * 0x18,
                            *(int *)(lVar38 + 8) == 0x56)))) {
                          pvVar27 = local_2f0;
                          puVar32 = local_2e0;
                          if (bStack_1c4 == *(byte *)(lVar38 + 0xd)) goto joined_r0x005c693c;
                        }
                        uStack_1cc = uVar62;
                        uVar39 = FUN_005caff0(param_1[0x1e],param_1[0x1f],uStack_1d0,uVar62);
                        pvVar27 = local_2f0;
                        puVar32 = local_2e0;
                        if ((uVar39 & 1) == 0) {
                    /* try { // try from 005c6908 to 005c6913 has its CatchHandler @ 005c79ac */
                          FUN_005cb058(&local_358,&local_220);
                          pvVar27 = local_2f0;
                          puVar32 = local_2e0;
                        }
                      }
                      else {
                        bVar51 = true;
                        puVar23 = *(undefined4 **)(piVar71 + 0x18);
                        do {
                    /* try { // try from 005c5df4 to 005c5e23 has its CatchHandler @ 005c7ab0 */
                          pbVar28 = (byte *)FUN_005cac44(param_1,*puVar23);
                          if ((*pbVar28 & 1) == 0) {
                            local_b0 = *(undefined8 **)(pbVar28 + 0x10);
                            uStack_b8 = *(ulong *)(pbVar28 + 8);
                            local_c0 = *(void **)pbVar28;
                          }
                          else {
                            FUN_0024a7cc(&local_c0,*(undefined8 *)(pbVar28 + 0x10),
                                         *(undefined8 *)(pbVar28 + 8));
                          }
                          uVar39 = (ulong)local_c0 >> 1 & 0x7f;
                          puVar32 = (undefined8 *)((ulong)&local_c0 | 1);
                          if (((ulong)local_c0 & 1) != 0) {
                            uVar39 = uStack_b8;
                            puVar32 = local_b0;
                          }
                    /* try { // try from 005c5e40 to 005c5e43 has its CatchHandler @ 005c7a7c */
                          uVar39 = FUN_007e560c(puVar32,uVar39);
                          if ((uVar39 & 1) == 0) {
LAB_005c5e8c:
                            bVar51 = false;
                            bVar54 = true;
                            bVar53 = true;
                          }
                          else {
                    /* try { // try from 005c5e48 to 005c5e57 has its CatchHandler @ 005c7a64 */
                            FUN_0033ef58(&local_2f0,&local_c0,&local_c0);
                            pvVar27 = local_200;
                            if ((extraout_x1_00 & 1) == 0) goto LAB_005c5e8c;
                            if (uStack_1f8 < local_1f0) {
                              puVar32 = uStack_1f8 + 3;
                              uStack_1f8[2] = local_b0;
                              uStack_1f8[1] = uStack_b8;
                              *uStack_1f8 = local_c0;
                              uStack_b8 = 0;
                              local_b0 = (undefined8 *)0x0;
                              local_c0 = (void *)0x0;
                            }
                            else {
                              sVar59 = (long)uStack_1f8 - (long)local_200;
                              uVar39 = ((long)sVar59 >> 3) * -0x5555555555555555 + 1;
                              if (0xaaaaaaaaaaaaaaa < uVar39) goto LAB_005c7914;
                              lVar38 = (long)local_1f0 - (long)local_200 >> 3;
                              uVar50 = lVar38 * 0x5555555555555556;
                              if (uVar50 <= uVar39) {
                                uVar50 = uVar39;
                              }
                              if (0x555555555555554 < (ulong)(lVar38 * -0x5555555555555555)) {
                                uVar50 = 0xaaaaaaaaaaaaaaa;
                              }
                              if (0xaaaaaaaaaaaaaaa < uVar50) goto LAB_005c7934;
                    /* try { // try from 005c5f08 to 005c5f0b has its CatchHandler @ 005c7a7c */
                              pvVar25 = (void *)FUN_00860984(uVar50 * 0x18);
                              puVar32 = (undefined8 *)((long)pvVar25 + sVar59);
                              puVar57 = (undefined8 *)((long)pvVar25 + uVar50 * 0x18);
                              puVar32[1] = uStack_b8;
                              *puVar32 = local_c0;
                              puVar32[2] = local_b0;
                              puVar32 = puVar32 + 3;
                              local_c0 = (void *)0x0;
                              uStack_b8 = 0;
                              local_b0 = (undefined8 *)0x0;
                              memcpy(pvVar25,pvVar27,sVar59);
                              local_200 = pvVar25;
                              local_1f0 = puVar57;
                              if (pvVar27 != (void *)0x0) {
                                uStack_1f8 = puVar32;
                                free(pvVar27);
                              }
                            }
                            bVar54 = false;
                            bVar53 = false;
                            uStack_1f8 = puVar32;
                          }
                          if (((ulong)local_c0 & 1) != 0) {
                            free(local_b0);
                            bVar53 = bVar54;
                          }
                          if (puVar23 + 1 == puVar3) {
                            bVar53 = true;
                          }
                          puVar23 = puVar23 + 1;
                        } while (!bVar53);
                        pvVar27 = local_2f0;
                        puVar32 = local_2e0;
                        if (bVar51) goto LAB_005c6018;
                      }
joined_r0x005c693c:
                      while (puVar32 != (void *)0x0) {
                        pvVar25 = (void *)*puVar32;
                        local_2f0 = pvVar27;
                        if ((*(byte *)(puVar32 + 2) & 1) != 0) {
                          free((void *)puVar32[4]);
                        }
                        free(puVar32);
                        pvVar27 = local_2f0;
                        puVar32 = pvVar25;
                      }
                      local_2f0 = (void *)0x0;
                      if (pvVar27 != (void *)0x0) {
                        free(pvVar27);
                      }
                    }
                    else {
                      lVar38 = *param_1;
LAB_005c58b0:
                      iVar37 = 0;
                      lVar70 = 0;
                      bVar51 = true;
                      uStack_d8 = 0xe1ef18237880e2;
                      local_120[8]._0_8_ = 0x6bbd7734b351359c;
                      local_120[5]._0_8_ = 0x5edccafb12bafee;
                      local_120[4]._0_8_ = 0xb32d394d14d4f80a;
                      local_120[7]._0_8_ = 0x6eed856899dcf1c5;
                      local_120[6]._0_8_ = 0xaddff9012c1cb3e5;
                      uStack_c9 = 0xe74866880abfca;
                      uStack_d1 = 8;
                      uStack_d0 = 0x787a179e0b5ca2;
                      local_120[1]._0_8_ = 0x49da2bc16aa0fb89;
                      local_120[0]._0_8_ = 0xb432ef5ce5b558cc;
                      local_120[3]._0_8_ = 0xdaad3d883a19c19b;
                      local_120[2]._0_8_ = 0x7f346b27454ad253;
                      bVar75 = 0;
                      do {
                        uVar35 = 0x2b58fe7;
                        uVar33 = 0x88fd81ac;
                        iVar30 = 10;
                        uVar74 = 0x61707865;
                        uVar69 = 0x3320646e;
                        uVar72 = 0x79622d32;
                        uVar68 = 0x6b206574;
                        uVar64 = uVar9;
                        uVar46 = uVar11;
                        uVar58 = uVar12;
                        uVar73 = uVar14;
                        uVar62 = uVar13;
                        uVar43 = uVar15;
                        uVar65 = uVar10;
                        uVar44 = uVar16;
                        uVar36 = (uint)bVar75;
                        uStack_84 = 0;
                        do {
                          uVar36 = uVar36 ^ uVar74 + uVar64;
                          uVar35 = uVar35 ^ uVar69 + uVar58;
                          uVar33 = uVar33 ^ uVar72 + uVar62;
                          uVar55 = uVar36 >> 0x10 | uVar36 << 0x10;
                          uStack_84 = uStack_84 ^ uVar68 + uVar65;
                          uVar34 = uVar35 >> 0x10 | uVar35 << 0x10;
                          uVar4 = uVar33 >> 0x10 | uVar33 << 0x10;
                          uVar5 = uStack_84 >> 0x10 | uStack_84 << 0x10;
                          uVar46 = uVar55 + uVar46;
                          iVar30 = iVar30 + -1;
                          uVar73 = uVar34 + uVar73;
                          uVar43 = uVar4 + uVar43;
                          uVar36 = uVar46 ^ uVar64;
                          uVar35 = uVar73 ^ uVar58;
                          uVar33 = uVar43 ^ uVar62;
                          uVar44 = uVar5 + uVar44;
                          uVar6 = uVar36 >> 0x14 | uVar36 << 0xc;
                          uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
                          uVar36 = uVar44 ^ uVar65;
                          uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
                          uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
                          uVar74 = uVar6 + uVar74 + uVar64;
                          uVar69 = uVar35 + uVar69 + uVar58;
                          uVar72 = uVar33 + uVar72 + uVar62;
                          uVar68 = uVar36 + uVar68 + uVar65;
                          uVar55 = uVar74 ^ uVar55;
                          uVar34 = uVar69 ^ uVar34;
                          uVar4 = uVar72 ^ uVar4;
                          uVar62 = uVar55 >> 0x18 | uVar55 << 8;
                          uVar5 = uVar68 ^ uVar5;
                          uVar65 = uVar34 >> 0x18 | uVar34 << 8;
                          uVar64 = uVar4 >> 0x18 | uVar4 << 8;
                          uVar58 = uVar5 >> 0x18 | uVar5 << 8;
                          uVar46 = uVar62 + uVar46;
                          uVar73 = uVar65 + uVar73;
                          uVar43 = uVar64 + uVar43;
                          uVar6 = uVar46 ^ uVar6;
                          uVar35 = uVar73 ^ uVar35;
                          uVar44 = uVar58 + uVar44;
                          uVar33 = uVar43 ^ uVar33;
                          uVar35 = uVar35 >> 0x19 | uVar35 << 7;
                          uVar36 = uVar44 ^ uVar36;
                          uVar33 = uVar33 >> 0x19 | uVar33 << 7;
                          uVar36 = uVar36 >> 0x19 | uVar36 << 7;
                          uVar55 = uVar6 >> 0x19 | uVar6 << 7;
                          uVar74 = uVar35 + uVar74;
                          uVar69 = uVar33 + uVar69;
                          uVar72 = uVar36 + uVar72;
                          uVar68 = uVar68 + uVar55;
                          uVar58 = uVar58 ^ uVar74;
                          uVar62 = uVar69 ^ uVar62;
                          uVar65 = uVar72 ^ uVar65;
                          uVar58 = uVar58 >> 0x10 | uVar58 << 0x10;
                          uVar64 = uVar68 ^ uVar64;
                          uVar62 = uVar62 >> 0x10 | uVar62 << 0x10;
                          uVar65 = uVar65 >> 0x10 | uVar65 << 0x10;
                          uVar64 = uVar64 >> 0x10 | uVar64 << 0x10;
                          uVar43 = uVar58 + uVar43;
                          uVar44 = uVar62 + uVar44;
                          uVar46 = uVar65 + uVar46;
                          uVar35 = uVar43 ^ uVar35;
                          uVar33 = uVar44 ^ uVar33;
                          uVar36 = uVar46 ^ uVar36;
                          uVar73 = uVar64 + uVar73;
                          uVar34 = uVar35 >> 0x14 | uVar35 << 0xc;
                          uVar55 = uVar73 ^ uVar55;
                          uVar4 = uVar33 >> 0x14 | uVar33 << 0xc;
                          uVar5 = uVar36 >> 0x14 | uVar36 << 0xc;
                          uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
                          uVar74 = uVar34 + uVar74;
                          uVar69 = uVar4 + uVar69;
                          uVar72 = uVar5 + uVar72;
                          uVar68 = uVar55 + uVar68;
                          uVar58 = uVar74 ^ uVar58;
                          uVar62 = uVar69 ^ uVar62;
                          uVar65 = uVar72 ^ uVar65;
                          uStack_84 = uVar58 >> 0x18 | uVar58 << 8;
                          uVar64 = uVar68 ^ uVar64;
                          uVar36 = uVar62 >> 0x18 | uVar62 << 8;
                          uVar35 = uVar65 >> 0x18 | uVar65 << 8;
                          uVar33 = uVar64 >> 0x18 | uVar64 << 8;
                          uVar43 = uStack_84 + uVar43;
                          uVar44 = uVar36 + uVar44;
                          uVar46 = uVar35 + uVar46;
                          uVar34 = uVar43 ^ uVar34;
                          uVar73 = uVar33 + uVar73;
                          uVar4 = uVar44 ^ uVar4;
                          uVar5 = uVar46 ^ uVar5;
                          uVar58 = uVar34 >> 0x19 | uVar34 << 7;
                          uVar55 = uVar73 ^ uVar55;
                          uVar62 = uVar4 >> 0x19 | uVar4 << 7;
                          uVar65 = uVar5 >> 0x19 | uVar5 << 7;
                          uVar64 = uVar55 >> 0x19 | uVar55 << 7;
                        } while (iVar30 != 0);
                        local_90 = bVar75 + uVar36;
                        iStack_8c = uVar35 + 0x2b58fe7;
                        local_c0 = (void *)CONCAT44(uVar69 + 0x3320646e,uVar74 + 0x61707865);
                        local_88 = uVar33 + 0x88fd81ac;
                        uStack_b8 = CONCAT44(uVar68 + 0x6b206574,uVar72 + 0x79622d32);
                        local_b0 = (undefined8 *)CONCAT44(uVar58 + 0x4bee3988,uVar64 + 0xbbe22926);
                        local_a8._4_4_ = uVar65 + 0x93ad20e9;
                        local_a8._0_4_ = uVar62 + 0x1238e50e;
                        uStack_a0 = CONCAT44(uVar73 + 0x7b03ee4a,uVar46 + 0xc25665ba);
                        local_98 = uVar43 + 0x754a8186;
                        iStack_94 = uVar44 + 0xf4dac623;
                        uVar43 = iVar37 * -0x40 + 0x5e;
                        uVar44 = 0x5e - (int)lVar70;
                        if (0x3f < uVar43) {
                          uVar43 = 0x40;
                        }
                        uVar39 = (ulong)uVar43;
                        if (0x3f < uVar44) {
                          uVar44 = 0x40;
                        }
                        if (bVar51) {
                          uVar48 = uVar39 & 0x40;
                          uVar50 = uVar39 & 0x40;
                          pauVar31 = (undefined1 (*) [16])&local_b0;
                          puVar32 = (undefined8 *)((long)local_120 + lVar70 + 0x10);
                          do {
                            uVar87 = puVar32[1];
                            uVar86 = *puVar32;
                            uVar50 = uVar50 - 0x20;
                            uVar76 = *(undefined8 *)(pauVar31[-1] + 8);
                            uVar29 = *(undefined8 *)pauVar31[-1];
                            auVar80 = *pauVar31;
                            pauVar31 = pauVar31 + 2;
                            auVar77._0_8_ =
                                 CONCAT17(*(byte *)((long)puVar32 + -9) ^
                                          (byte)((ulong)uVar29 >> 0x38),
                                          CONCAT16(*(byte *)((long)puVar32 + -10) ^
                                                   (byte)((ulong)uVar29 >> 0x30),
                                                   CONCAT15(*(byte *)((long)puVar32 + -0xb) ^
                                                            (byte)((ulong)uVar29 >> 0x28),
                                                            CONCAT14(*(byte *)((long)puVar32 + -0xc)
                                                                     ^ (byte)((ulong)uVar29 >> 0x20)
                                                                     ,CONCAT13(*(byte *)((long)
                                                  puVar32 + -0xd) ^ (byte)((ulong)uVar29 >> 0x18),
                                                  CONCAT12(*(byte *)((long)puVar32 + -0xe) ^
                                                           (byte)((ulong)uVar29 >> 0x10),
                                                           CONCAT11(*(byte *)((long)puVar32 + -0xf)
                                                                    ^ (byte)((ulong)uVar29 >> 8),
                                                                    *(byte *)(puVar32 + -2) ^
                                                                    (byte)uVar29)))))));
                            auVar77[8] = *(byte *)(puVar32 + -1) ^ (byte)uVar76;
                            auVar77[9] = *(byte *)((long)puVar32 + -7) ^ (byte)((ulong)uVar76 >> 8);
                            auVar77[10] = *(byte *)((long)puVar32 + -6) ^
                                          (byte)((ulong)uVar76 >> 0x10);
                            auVar77[0xb] = *(byte *)((long)puVar32 + -5) ^
                                           (byte)((ulong)uVar76 >> 0x18);
                            auVar77[0xc] = *(byte *)((long)puVar32 + -4) ^
                                           (byte)((ulong)uVar76 >> 0x20);
                            auVar77[0xd] = *(byte *)((long)puVar32 + -3) ^
                                           (byte)((ulong)uVar76 >> 0x28);
                            auVar77[0xe] = *(byte *)((long)puVar32 + -2) ^
                                           (byte)((ulong)uVar76 >> 0x30);
                            auVar77[0xf] = *(byte *)((long)puVar32 + -1) ^
                                           (byte)((ulong)uVar76 >> 0x38);
                            puVar32[-1] = auVar77._8_8_;
                            puVar32[-2] = auVar77._0_8_;
                            puVar32[1] = CONCAT17((byte)((ulong)uVar87 >> 0x38) ^ auVar80[0xf],
                                                  CONCAT16((byte)((ulong)uVar87 >> 0x30) ^
                                                           auVar80[0xe],
                                                           CONCAT15((byte)((ulong)uVar87 >> 0x28) ^
                                                                    auVar80[0xd],
                                                                    CONCAT14((byte)((ulong)uVar87 >>
                                                                                   0x20) ^
                                                                             auVar80[0xc],
                                                                             CONCAT13((byte)((ulong)
                                                  uVar87 >> 0x18) ^ auVar80[0xb],
                                                  CONCAT12((byte)((ulong)uVar87 >> 0x10) ^
                                                           auVar80[10],
                                                           CONCAT11((byte)((ulong)uVar87 >> 8) ^
                                                                    auVar80[9],
                                                                    (byte)uVar87 ^ auVar80[8])))))))
                            ;
                            *puVar32 = CONCAT17((byte)((ulong)uVar86 >> 0x38) ^ auVar80[7],
                                                CONCAT16((byte)((ulong)uVar86 >> 0x30) ^ auVar80[6],
                                                         CONCAT15((byte)((ulong)uVar86 >> 0x28) ^
                                                                  auVar80[5],
                                                                  CONCAT14((byte)((ulong)uVar86 >>
                                                                                 0x20) ^ auVar80[4],
                                                                           CONCAT13((byte)((ulong)
                                                  uVar86 >> 0x18) ^ auVar80[3],
                                                  CONCAT12((byte)((ulong)uVar86 >> 0x10) ^
                                                           auVar80[2],
                                                           CONCAT11((byte)((ulong)uVar86 >> 8) ^
                                                                    auVar80[1],
                                                                    (byte)uVar86 ^ auVar80[0])))))))
                            ;
                            puVar32 = puVar32 + 4;
                          } while (uVar50 != 0);
                          if (uVar48 != uVar39) {
                            uVar50 = uVar48;
                            if ((uVar43 & 0x18) != 0) goto LAB_005c5c28;
                            goto LAB_005c5c68;
                          }
                        }
                        else {
                          uVar50 = 0;
LAB_005c5c28:
                          uVar48 = uVar39 & 0x58;
                          lVar24 = uVar50 - uVar48;
                          puVar32 = (undefined8 *)((long)local_120 + uVar50 + lVar70);
                          puVar57 = (undefined8 *)((long)&local_c0 + uVar50);
                          do {
                            uVar76 = *puVar57;
                            uVar29 = *puVar32;
                            lVar24 = lVar24 + 8;
                            *puVar32 = CONCAT17((byte)((ulong)uVar29 >> 0x38) ^
                                                (byte)((ulong)uVar76 >> 0x38),
                                                CONCAT16((byte)((ulong)uVar29 >> 0x30) ^
                                                         (byte)((ulong)uVar76 >> 0x30),
                                                         CONCAT15((byte)((ulong)uVar29 >> 0x28) ^
                                                                  (byte)((ulong)uVar76 >> 0x28),
                                                                  CONCAT14((byte)((ulong)uVar29 >>
                                                                                 0x20) ^
                                                                           (byte)((ulong)uVar76 >>
                                                                                 0x20),
                                                                           CONCAT13((byte)((ulong)
                                                  uVar29 >> 0x18) ^ (byte)((ulong)uVar76 >> 0x18),
                                                  CONCAT12((byte)((ulong)uVar29 >> 0x10) ^
                                                           (byte)((ulong)uVar76 >> 0x10),
                                                           CONCAT11((byte)((ulong)uVar29 >> 8) ^
                                                                    (byte)((ulong)uVar76 >> 8),
                                                                    (byte)uVar29 ^ (byte)uVar76)))))
                                                  ));
                            puVar32 = puVar32 + 1;
                            puVar57 = puVar57 + 1;
                          } while (lVar24 != 0);
                          if (uVar48 != uVar39) {
LAB_005c5c68:
                            do {
                              *(byte *)((long)local_120 + uVar48 + lVar70 + -0x120 + 0x120) =
                                   *(byte *)((long)local_120 + uVar48 + lVar70 + -0x120 + 0x120) ^
                                   *(byte *)((long)&local_c0 + uVar48);
                              uVar48 = uVar48 + 1;
                            } while (uVar48 < uVar44);
                          }
                        }
                        iVar30 = iVar37 + 1;
                        bVar51 = false;
                        lVar70 = 0x40;
                        bVar75 = (byte)iVar30;
                        iVar37 = 1;
                      } while (iVar30 != 2);
                      sVar59 = strlen((char *)local_120);
                      if (0xfffffffffffffff7 < sVar59) goto LAB_005c794c;
                      if (sVar59 < 0x17) {
                        local_370 = CONCAT71(local_370._1_7_,(char)((int)sVar59 << 1));
                        pvVar27 = (void *)((ulong)&local_370 | 1);
                        if (sVar59 != 0) goto LAB_005c5fb0;
                      }
                      else {
                        uVar39 = 0x19;
                        if ((sVar59 | 7) != 0x17) {
                          uVar39 = (sVar59 | 7) + 1;
                        }
                    /* try { // try from 005c5f8c to 005c5f93 has its CatchHandler @ 005c7ac0 */
                        pvVar27 = (void *)FUN_00860984(uVar39);
                        local_370 = uVar39 | 1;
                        local_368 = sVar59;
                        local_360 = pvVar27;
LAB_005c5fb0:
                        memcpy(pvVar27,local_120,sVar59);
                      }
                      *(undefined1 *)((long)pvVar27 + sVar59) = 0;
                    /* try { // try from 005c5fcc to 005c5fdb has its CatchHandler @ 005c7a08 */
                      FUN_005231d8(lVar38,2,&local_370,(int)param_1[4],*puVar60);
                      if ((local_370 & 1) != 0) {
                        free(local_360);
                      }
                    }
                  }
                  FUN_00526a98(&local_220);
                }
              }
            }
            puVar60 = puVar60 + 6;
          } while (puVar60 != puVar61);
          puVar60 = (uint *)param_1[0x12];
          puVar61 = (uint *)param_1[0x13];
          uStack_a0 = CONCAT44(uStack_a0._4_4_,0x3f800000);
          uStack_b8 = 0;
          local_c0 = (void *)0x0;
          local_a8 = 0;
          local_b0 = (undefined8 *)0x0;
          if (puVar61 == puVar60) {
            uVar39 = 0;
          }
          else {
            uVar39 = (ulong)(puVar60[2] == 0x41);
          }
        }
        local_a8 = 0;
        local_b0 = (undefined8 *)0x0;
        uStack_b8 = 0;
        local_c0 = (void *)0x0;
        if ((uVar39 < (ulong)(((long)puVar61 - (long)puVar60 >> 3) * -0x5555555555555555)) &&
           (puVar67 = puVar60 + uVar39 * 6, puVar67[2] == 2)) {
          uVar50 = uVar39 << 3 | uVar39 << 4 | 0x20;
          do {
            local_220 = (void **)CONCAT71(local_220._1_7_,(char)(puVar67[3] >> 8));
                    /* try { // try from 005c6a14 to 005c6a23 has its CatchHandler @ 005c7b00 */
            FUN_005f475c(&local_c0,&local_220,&local_220);
            uVar39 = uVar39 + 1;
            puVar60 = (uint *)param_1[0x12];
            puVar61 = (uint *)param_1[0x13];
            if ((ulong)(((long)puVar61 - (long)puVar60 >> 3) * -0x5555555555555555) <= uVar39)
            break;
            puVar67 = puVar60 + uVar39 * 6;
            piVar71 = (int *)((long)puVar60 + uVar50);
            uVar50 = uVar50 + 0x18;
          } while (*piVar71 == 2);
        }
        pvVar27 = local_350;
        if (local_358 != local_350) {
          pvVar25 = local_358;
          if (uStack_b8 != 0) {
joined_r0x005c6a7c:
            if (uStack_b8 != 0) {
              uVar50 = uStack_b8 - 1;
              pbVar28 = (byte *)((long)pvVar25 + 0x5c);
              uVar39 = (ulong)*pbVar28;
              uVar43 = (uint)uStack_b8;
              uVar44 = (uint)*pbVar28;
              if ((uStack_b8 & uVar50) == 0) {
                uVar48 = uVar43 - 1 & uVar39;
                plVar49 = *(long **)((long)local_c0 + uVar48 * 8);
              }
              else {
                uVar48 = uVar39;
                if (uStack_b8 <= uVar39) {
                  uVar46 = 0;
                  if (uVar43 != 0) {
                    uVar46 = uVar44 / uVar43;
                  }
                  uVar48 = (ulong)(uVar44 - uVar46 * uVar43);
                }
                plVar49 = *(long **)((long)local_c0 + uVar48 * 8);
              }
              if ((plVar49 != (long *)0x0) && (plVar49 = (long *)*plVar49, plVar49 != (long *)0x0))
              {
                if ((uStack_b8 & uVar50) == 0) {
                  do {
                    if (plVar49[1] == uVar39) {
                      if (*(byte *)(plVar49 + 2) == uVar44) goto LAB_005c6b58;
                    }
                    else if ((plVar49[1] & uVar50) != uVar48) break;
                    plVar49 = (long *)*plVar49;
                  } while (plVar49 != (long *)0x0);
                }
                else {
                  do {
                    uVar50 = plVar49[1];
                    if (uVar50 == uVar39) {
                      if (*(byte *)(plVar49 + 2) == uVar44) goto LAB_005c6b58;
                    }
                    else {
                      if (uStack_b8 <= uVar50) {
                        uVar40 = 0;
                        if (uStack_b8 != 0) {
                          uVar40 = uVar50 / uStack_b8;
                        }
                        uVar50 = uVar50 - uVar40 * uStack_b8;
                      }
                      if (uVar50 != uVar48) break;
                    }
                    plVar49 = (long *)*plVar49;
                  } while (plVar49 != (long *)0x0);
                }
              }
            }
            goto LAB_005c6c4c;
          }
          goto LAB_005c6c60;
        }
        pvVar27 = local_c0;
        puVar32 = local_b0;
        if (puVar60 != puVar61) goto LAB_005c6c78;
        goto joined_r0x005c76e0;
      }
    }
    goto joined_r0x005c77ec;
  }
  goto LAB_005c7820;
LAB_005c6b58:
  uVar43 = *(uint *)((long)plVar49 + 0x14);
  puVar60 = (uint *)((long)pvVar25 + 0x50);
  if (uVar43 < *puVar60) {
    puVar61 = (uint *)((long)pvVar25 + 0x58);
    *puVar61 = uVar43;
    if ((((ulong)uVar43 < (ulong)(param_1[0x16] - param_1[0x15] >> 2)) &&
        (uVar44 = *(uint *)(param_1[0x15] + (ulong)uVar43 * 4), uVar44 != 0xffffffff)) &&
       (param_1[0x12] != 0)) {
      if ((ulong *)param_1[0x1e] != (ulong *)param_1[0x1f]) {
        uVar44 = *(uint *)(param_1[0x12] + (ulong)uVar44 * 0x18 + 4);
        puVar41 = (ulong *)param_1[0x1e];
        do {
          puVar42 = puVar41 + 1;
          uVar39 = *puVar41;
          auVar19._8_8_ = 0;
          auVar19._0_8_ = uVar39;
          auVar80 = NEON_rev64(auVar19,4);
          uVar46 = (uint)uVar39;
          auVar81._4_12_ = auVar80._4_12_;
          auVar81._0_4_ = uVar46;
          uVar73 = (uint)(uVar39 >> 0x20);
          auVar83._12_4_ = auVar80._12_4_;
          auVar83._0_8_ = auVar81._0_8_;
          auVar83._8_4_ = uVar73;
          uVar74 = auVar80._0_4_;
          auVar82._8_8_ = auVar83._8_8_;
          auVar82._4_4_ = uVar74;
          auVar82._0_4_ = uVar46;
          auVar84._0_12_ = auVar82._0_12_;
          auVar84._12_4_ = auVar80._4_4_;
          auVar21._4_8_ = auVar84._8_8_;
          auVar21._0_4_ = -(uint)(uVar44 <= uVar74);
          auVar85._0_8_ = auVar21._0_8_ << 0x20;
          auVar85._8_4_ = -(uint)(uVar44 <= uVar73);
          auVar85._12_4_ = -(uint)(uVar44 <= auVar80._4_4_);
          auVar22._2_10_ = auVar85._6_10_;
          auVar22._0_2_ = (short)auVar85._8_4_;
          uVar20 = NEON_umaxv(CONCAT44((int)(CONCAT26((short)auVar85._12_4_,auVar22._0_6_ << 0x20)
                                            >> 0x20),
                                       CONCAT22(-(ushort)(uVar74 < uVar44),
                                                -(ushort)(uVar46 < uVar44))) &
                              (CONCAT17((char)((ushort)-(ushort)(uVar73 < uVar43) >> 8),
                                        CONCAT16((char)-(ushort)(uVar73 < uVar43),
                                                 CONCAT15((char)((ushort)-(ushort)(uVar46 < uVar43)
                                                                >> 8),
                                                          CONCAT14((char)-(ushort)(uVar46 < uVar43),
                                                                   CONCAT13((char)((ushort)-(ushort)
                                                  (uVar73 < uVar43) >> 8),
                                                  CONCAT12((char)-(ushort)(uVar73 < uVar43),
                                                           -(ushort)(uVar46 < uVar43))))))) ^
                              0xffffffff),2);
          if ((uVar20 & 1) != 0) goto LAB_005c6c4c;
          puVar41 = puVar42;
        } while (puVar42 != (ulong *)param_1[0x1f]);
      }
                    /* try { // try from 005c6c08 to 005c6c4b has its CatchHandler @ 005c7a28 */
      FUN_005f4a68(param_1 + 0x29,pbVar28,pbVar28,puVar60);
      FUN_005f4d74(param_1 + 0x2e,puVar61,puVar61,puVar60);
      FUN_005f507c(param_1 + 0x24,puVar60,puVar60,pvVar25);
    }
  }
LAB_005c6c4c:
  pvVar25 = (void *)((long)pvVar25 + 0x60);
  if (pvVar25 == pvVar27) goto code_r0x005c6c58;
  goto joined_r0x005c6a7c;
code_r0x005c6c58:
  puVar60 = (uint *)param_1[0x12];
  puVar61 = (uint *)param_1[0x13];
LAB_005c6c60:
  pvVar27 = local_c0;
  puVar32 = local_b0;
  if (puVar60 != puVar61) {
LAB_005c6c78:
    uStack_45c = 0x2180766d;
    do {
      if (puVar60[2] == 0x56) {
        for (plVar49 = (long *)param_1[0x26]; plVar49 != (long *)0x0; plVar49 = (long *)*plVar49) {
          lVar38 = plVar49[10];
          if (lVar38 != plVar49[0xb]) {
            do {
              if (*(uint *)(lVar38 + 0x20) == *puVar60) goto LAB_005c6cd8;
              lVar38 = lVar38 + 0x30;
            } while (lVar38 != plVar49[0xb]);
          }
        }
        local_180 = 0x14e5e7;
        iVar37 = 0;
        lVar38 = 0;
        local_1b0[1] = 0x6e5a415cd4319bd7;
        local_1b0[0] = 0x35ee4c54907252ee;
        lVar70 = *param_1;
        uStack_1b8 = 0x225743b226320f39;
        local_1c0 = 0xd6ac5ffe2455acca;
        bVar75 = 0;
        bVar51 = true;
        local_1b0[3] = 0x4239293cb6659337;
        local_1b0[2] = 0xa50c41e08188e0dc;
        local_1b0[5] = 0xe668921221043266;
        local_1b0[4] = 0xe5121c0a733272c7;
        do {
          uVar35 = 0x6610ef21;
          uVar33 = 0x7929ca6a;
          iVar30 = 10;
          uVar74 = 0x61707865;
          uVar69 = 0x3320646e;
          uVar72 = 0x79622d32;
          uVar68 = 0x6b206574;
          uVar55 = uVar9;
          uVar46 = uVar11;
          uVar62 = uVar12;
          uVar73 = uVar14;
          uVar65 = uVar13;
          uVar43 = uVar15;
          uVar64 = uVar10;
          uVar44 = uVar16;
          uVar36 = (uint)bVar75;
          uVar58 = 3;
          do {
            uVar36 = uVar36 ^ uVar74 + uVar55;
            uVar35 = uVar35 ^ uVar69 + uVar62;
            uVar33 = uVar33 ^ uVar72 + uVar65;
            uVar34 = uVar36 >> 0x10 | uVar36 << 0x10;
            uVar58 = uVar58 ^ uVar68 + uVar64;
            uVar4 = uVar35 >> 0x10 | uVar35 << 0x10;
            uVar5 = uVar33 >> 0x10 | uVar33 << 0x10;
            uVar58 = uVar58 >> 0x10 | uVar58 << 0x10;
            uVar46 = uVar34 + uVar46;
            iVar30 = iVar30 + -1;
            uVar73 = uVar4 + uVar73;
            uVar43 = uVar5 + uVar43;
            uVar36 = uVar46 ^ uVar55;
            uVar35 = uVar73 ^ uVar62;
            uVar33 = uVar43 ^ uVar65;
            uVar44 = uVar58 + uVar44;
            uVar6 = uVar36 >> 0x14 | uVar36 << 0xc;
            uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
            uVar36 = uVar44 ^ uVar64;
            uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
            uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
            uVar74 = uVar6 + uVar74 + uVar55;
            uVar69 = uVar35 + uVar69 + uVar62;
            uVar72 = uVar33 + uVar72 + uVar65;
            uVar68 = uVar36 + uVar68 + uVar64;
            uVar34 = uVar74 ^ uVar34;
            uVar4 = uVar69 ^ uVar4;
            uVar5 = uVar72 ^ uVar5;
            uVar62 = uVar34 >> 0x18 | uVar34 << 8;
            uVar58 = uVar68 ^ uVar58;
            uVar65 = uVar4 >> 0x18 | uVar4 << 8;
            uVar64 = uVar5 >> 0x18 | uVar5 << 8;
            uVar58 = uVar58 >> 0x18 | uVar58 << 8;
            uVar46 = uVar62 + uVar46;
            uVar73 = uVar65 + uVar73;
            uVar43 = uVar64 + uVar43;
            uVar6 = uVar46 ^ uVar6;
            uVar35 = uVar73 ^ uVar35;
            uVar33 = uVar43 ^ uVar33;
            uVar44 = uVar58 + uVar44;
            uVar35 = uVar35 >> 0x19 | uVar35 << 7;
            uVar36 = uVar44 ^ uVar36;
            uVar33 = uVar33 >> 0x19 | uVar33 << 7;
            uVar55 = uVar6 >> 0x19 | uVar6 << 7;
            uVar36 = uVar36 >> 0x19 | uVar36 << 7;
            uVar74 = uVar35 + uVar74;
            uVar69 = uVar33 + uVar69;
            uVar72 = uVar36 + uVar72;
            uVar68 = uVar68 + uVar55;
            uVar58 = uVar58 ^ uVar74;
            uVar62 = uVar69 ^ uVar62;
            uVar65 = uVar72 ^ uVar65;
            uVar58 = uVar58 >> 0x10 | uVar58 << 0x10;
            uVar64 = uVar68 ^ uVar64;
            uVar62 = uVar62 >> 0x10 | uVar62 << 0x10;
            uVar65 = uVar65 >> 0x10 | uVar65 << 0x10;
            uVar64 = uVar64 >> 0x10 | uVar64 << 0x10;
            uVar43 = uVar58 + uVar43;
            uVar44 = uVar62 + uVar44;
            uVar46 = uVar65 + uVar46;
            uVar35 = uVar43 ^ uVar35;
            uVar73 = uVar64 + uVar73;
            uVar33 = uVar44 ^ uVar33;
            uVar36 = uVar46 ^ uVar36;
            uVar34 = uVar35 >> 0x14 | uVar35 << 0xc;
            uVar55 = uVar73 ^ uVar55;
            uVar4 = uVar33 >> 0x14 | uVar33 << 0xc;
            uVar5 = uVar36 >> 0x14 | uVar36 << 0xc;
            uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
            uVar74 = uVar34 + uVar74;
            uVar69 = uVar4 + uVar69;
            uVar72 = uVar5 + uVar72;
            uVar68 = uVar55 + uVar68;
            uVar58 = uVar74 ^ uVar58;
            uVar62 = uVar69 ^ uVar62;
            uVar65 = uVar72 ^ uVar65;
            uVar58 = uVar58 >> 0x18 | uVar58 << 8;
            uVar64 = uVar68 ^ uVar64;
            uVar36 = uVar62 >> 0x18 | uVar62 << 8;
            uVar35 = uVar65 >> 0x18 | uVar65 << 8;
            uVar33 = uVar64 >> 0x18 | uVar64 << 8;
            uVar43 = uVar58 + uVar43;
            uVar44 = uVar36 + uVar44;
            uVar46 = uVar35 + uVar46;
            uVar34 = uVar43 ^ uVar34;
            uVar73 = uVar33 + uVar73;
            uVar4 = uVar44 ^ uVar4;
            uVar5 = uVar46 ^ uVar5;
            uVar62 = uVar34 >> 0x19 | uVar34 << 7;
            uVar55 = uVar73 ^ uVar55;
            uVar65 = uVar4 >> 0x19 | uVar4 << 7;
            uVar64 = uVar5 >> 0x19 | uVar5 << 7;
            uVar55 = uVar55 >> 0x19 | uVar55 << 7;
          } while (iVar30 != 0);
          local_220 = (void **)CONCAT44(uVar69 + 0x3320646e,uVar74 + 0x61707865);
          uStack_218 = CONCAT44(uVar68 + 0x6b206574,uVar72 + 0x79622d32);
          local_210 = (short *)CONCAT44(uVar62 + 0x4bee3988,uVar55 + 0xbbe22926);
          local_208 = uVar65 + 0x1238e50e;
          local_204 = uVar64 + 0x93ad20e9;
          local_200 = (void *)CONCAT44(uVar73 + 0x7b03ee4a,uVar46 + 0xc25665ba);
          uStack_1f8 = (undefined8 *)CONCAT44(uVar44 + 0xf4dac623,uVar43 + 0x754a8186);
          uVar43 = iVar37 * -0x40 + 0x43;
          uVar44 = 0x43 - (int)lVar38;
          local_1f0 = (undefined8 *)CONCAT44(uVar35 + 0x6610ef21,bVar75 + uVar36);
          local_1e8 = CONCAT44(uVar58 + 3,uVar33 + 0x7929ca6a);
          if (0x3f < uVar43) {
            uVar43 = 0x40;
          }
          uVar39 = (ulong)uVar43;
          if (0x3f < uVar44) {
            uVar44 = 0x40;
          }
          if (bVar51) {
            uVar50 = uVar39 & 0x40;
            uVar48 = uVar39 & 0x40;
            pauVar31 = (undefined1 (*) [16])&local_210;
            puVar32 = (undefined8 *)((long)local_1b0 + lVar38);
            do {
              uVar87 = puVar32[1];
              uVar86 = *puVar32;
              uVar48 = uVar48 - 0x20;
              uVar76 = *(undefined8 *)(pauVar31[-1] + 8);
              uVar29 = *(undefined8 *)pauVar31[-1];
              auVar80 = *pauVar31;
              pauVar31 = pauVar31 + 2;
              auVar78._0_8_ =
                   CONCAT17(*(byte *)((long)puVar32 + -9) ^ (byte)((ulong)uVar29 >> 0x38),
                            CONCAT16(*(byte *)((long)puVar32 + -10) ^ (byte)((ulong)uVar29 >> 0x30),
                                     CONCAT15(*(byte *)((long)puVar32 + -0xb) ^
                                              (byte)((ulong)uVar29 >> 0x28),
                                              CONCAT14(*(byte *)((long)puVar32 + -0xc) ^
                                                       (byte)((ulong)uVar29 >> 0x20),
                                                       CONCAT13(*(byte *)((long)puVar32 + -0xd) ^
                                                                (byte)((ulong)uVar29 >> 0x18),
                                                                CONCAT12(*(byte *)((long)puVar32 +
                                                                                  -0xe) ^
                                                                         (byte)((ulong)uVar29 >>
                                                                               0x10),
                                                                         CONCAT11(*(byte *)((long)
                                                  puVar32 + -0xf) ^ (byte)((ulong)uVar29 >> 8),
                                                  *(byte *)(puVar32 + -2) ^ (byte)uVar29)))))));
              auVar78[8] = *(byte *)(puVar32 + -1) ^ (byte)uVar76;
              auVar78[9] = *(byte *)((long)puVar32 + -7) ^ (byte)((ulong)uVar76 >> 8);
              auVar78[10] = *(byte *)((long)puVar32 + -6) ^ (byte)((ulong)uVar76 >> 0x10);
              auVar78[0xb] = *(byte *)((long)puVar32 + -5) ^ (byte)((ulong)uVar76 >> 0x18);
              auVar78[0xc] = *(byte *)((long)puVar32 + -4) ^ (byte)((ulong)uVar76 >> 0x20);
              auVar78[0xd] = *(byte *)((long)puVar32 + -3) ^ (byte)((ulong)uVar76 >> 0x28);
              auVar78[0xe] = *(byte *)((long)puVar32 + -2) ^ (byte)((ulong)uVar76 >> 0x30);
              auVar78[0xf] = *(byte *)((long)puVar32 + -1) ^ (byte)((ulong)uVar76 >> 0x38);
              puVar32[-1] = auVar78._8_8_;
              puVar32[-2] = auVar78._0_8_;
              puVar32[1] = CONCAT17((byte)((ulong)uVar87 >> 0x38) ^ auVar80[0xf],
                                    CONCAT16((byte)((ulong)uVar87 >> 0x30) ^ auVar80[0xe],
                                             CONCAT15((byte)((ulong)uVar87 >> 0x28) ^ auVar80[0xd],
                                                      CONCAT14((byte)((ulong)uVar87 >> 0x20) ^
                                                               auVar80[0xc],
                                                               CONCAT13((byte)((ulong)uVar87 >> 0x18
                                                                              ) ^ auVar80[0xb],
                                                                        CONCAT12((byte)((ulong)
                                                  uVar87 >> 0x10) ^ auVar80[10],
                                                  CONCAT11((byte)((ulong)uVar87 >> 8) ^ auVar80[9],
                                                           (byte)uVar87 ^ auVar80[8])))))));
              *puVar32 = CONCAT17((byte)((ulong)uVar86 >> 0x38) ^ auVar80[7],
                                  CONCAT16((byte)((ulong)uVar86 >> 0x30) ^ auVar80[6],
                                           CONCAT15((byte)((ulong)uVar86 >> 0x28) ^ auVar80[5],
                                                    CONCAT14((byte)((ulong)uVar86 >> 0x20) ^
                                                             auVar80[4],
                                                             CONCAT13((byte)((ulong)uVar86 >> 0x18)
                                                                      ^ auVar80[3],
                                                                      CONCAT12((byte)((ulong)uVar86
                                                                                     >> 0x10) ^
                                                                               auVar80[2],
                                                                               CONCAT11((byte)((
                                                  ulong)uVar86 >> 8) ^ auVar80[1],
                                                  (byte)uVar86 ^ auVar80[0])))))));
              puVar32 = puVar32 + 4;
            } while (uVar48 != 0);
            if (uVar50 != uVar39) goto LAB_005c70dc;
          }
          else {
            uVar50 = 0;
LAB_005c70dc:
            do {
              *(byte *)((long)local_1b0 + uVar50 + lVar38 + -0x1c0 + 0x1b0) =
                   *(byte *)((long)local_1b0 + uVar50 + lVar38 + -0x1c0 + 0x1b0) ^
                   *(byte *)((long)local_1b0 + (uVar50 - 0x70));
              uVar50 = uVar50 + 1;
            } while (uVar50 < uVar44);
          }
          iVar30 = iVar37 + 1;
          bVar51 = false;
          lVar38 = 0x40;
          bVar75 = (byte)iVar30;
          iVar37 = 1;
        } while (iVar30 != 2);
        sVar59 = strlen((char *)&local_1c0);
        if (0xfffffffffffffff7 < sVar59) {
LAB_005c78a4:
          if (*(long *)(lVar18 + 0x28) != local_80) goto LAB_005c7bdc;
                    /* try { // try from 005c78b8 to 005c78bf has its CatchHandler @ 005c7ad0 */
          FUN_001f3b50(&local_3d8);
          goto LAB_005c78c0;
        }
        if (sVar59 < 0x17) {
          local_3d8 = CONCAT71(local_3d8._1_7_,(char)((int)sVar59 << 1));
          pvVar27 = (void *)((ulong)&local_3d8 | 1);
          if (sVar59 != 0) goto LAB_005c7694;
        }
        else {
          uVar39 = 0x19;
          if ((sVar59 | 7) != 0x17) {
            uVar39 = (sVar59 | 7) + 1;
          }
                    /* try { // try from 005c7678 to 005c767f has its CatchHandler @ 005c7aac */
          pvVar27 = (void *)FUN_00860984(uVar39);
          local_3d8 = uVar39 | 1;
          local_3d0 = sVar59;
          local_3c8 = pvVar27;
LAB_005c7694:
          memcpy(pvVar27,&local_1c0,sVar59);
        }
        *(undefined1 *)((long)pvVar27 + sVar59) = 0;
                    /* try { // try from 005c76b8 to 005c76c7 has its CatchHandler @ 005c7ad4 */
        FUN_005231d8(lVar70,2,&local_3d8,(int)param_1[4],*puVar60);
        if ((local_3d8 & 1) != 0) {
          pvVar27 = local_3c8;
LAB_005c6ccc:
          free(pvVar27);
        }
      }
      else if (puVar60[2] == 0x5a) {
        uVar39 = param_1[0x25];
        if (uVar39 != 0) {
          uVar48 = uVar39 - 1;
          uVar43 = *puVar60;
          uVar50 = (ulong)uVar43;
          uVar44 = (uint)uVar39;
          if ((uVar39 & uVar48) == 0) {
            uVar40 = (ulong)(uVar44 - 1 & uVar43);
            plVar49 = *(long **)(param_1[0x24] + uVar40 * 8);
          }
          else {
            uVar40 = uVar50;
            if (uVar39 <= uVar50) {
              uVar46 = 0;
              if (uVar44 != 0) {
                uVar46 = uVar43 / uVar44;
              }
              uVar40 = (ulong)(uVar43 - uVar46 * uVar44);
            }
            plVar49 = *(long **)(param_1[0x24] + uVar40 * 8);
          }
          if ((plVar49 != (long *)0x0) && (plVar49 = (long *)*plVar49, plVar49 != (long *)0x0)) {
            if ((uVar39 & uVar48) == 0) {
              do {
                if (plVar49[1] == uVar50) {
                  if (*(uint *)(plVar49 + 2) == uVar43) goto LAB_005c6cd8;
                }
                else if ((plVar49[1] & uVar48) != uVar40) break;
                plVar49 = (long *)*plVar49;
              } while (plVar49 != (long *)0x0);
            }
            else {
              do {
                uVar48 = plVar49[1];
                if (uVar48 == uVar50) {
                  if (*(uint *)(plVar49 + 2) == uVar43) goto LAB_005c6cd8;
                }
                else {
                  if (uVar39 <= uVar48) {
                    uVar17 = 0;
                    if (uVar39 != 0) {
                      uVar17 = uVar48 / uVar39;
                    }
                    uVar48 = uVar48 - uVar17 * uVar39;
                  }
                  if (uVar48 != uVar40) break;
                }
                plVar49 = (long *)*plVar49;
              } while (plVar49 != (long *)0x0);
            }
          }
        }
        lVar70 = *param_1;
        iVar37 = 0;
        lVar38 = 0;
        local_160[1] = 0x89db405361a82d7e;
        local_160[0] = 0x24cab19257f427af;
        local_160[3] = 0x8d178696c48f8b1e;
        local_160[2] = 0x3825a7ec4c6021d8;
        local_160[5] = 0x74766b082895f477;
        local_160[4] = 0xc3fee6b8fb070ab2;
        bVar75 = 0;
        local_160[6] = 0xef921737f0ca45;
        bVar51 = true;
        uStack_168 = 0xae6b81ebab6f128e;
        local_170 = 0xe2c6d480363fee66;
        do {
          uVar33 = 0x7d97ba9f;
          iVar30 = 10;
          uVar74 = 0x61707865;
          uVar69 = 0x3320646e;
          uVar72 = 0x79622d32;
          uVar68 = 0x6b206574;
          uVar55 = uVar9;
          uVar46 = uVar11;
          uVar62 = uVar12;
          uVar73 = uVar14;
          uVar65 = uVar13;
          uVar43 = uVar15;
          uVar64 = uVar10;
          uVar44 = uVar16;
          uVar36 = (uint)bVar75;
          uVar35 = uStack_45c;
          uVar58 = 2;
          do {
            uVar36 = uVar36 ^ uVar74 + uVar55;
            uVar35 = uVar35 ^ uVar69 + uVar62;
            uVar33 = uVar33 ^ uVar72 + uVar65;
            uVar34 = uVar36 >> 0x10 | uVar36 << 0x10;
            uVar58 = uVar58 ^ uVar68 + uVar64;
            uVar4 = uVar35 >> 0x10 | uVar35 << 0x10;
            uVar5 = uVar33 >> 0x10 | uVar33 << 0x10;
            uVar58 = uVar58 >> 0x10 | uVar58 << 0x10;
            uVar46 = uVar34 + uVar46;
            iVar30 = iVar30 + -1;
            uVar73 = uVar4 + uVar73;
            uVar43 = uVar5 + uVar43;
            uVar36 = uVar46 ^ uVar55;
            uVar35 = uVar73 ^ uVar62;
            uVar33 = uVar43 ^ uVar65;
            uVar44 = uVar58 + uVar44;
            uVar6 = uVar36 >> 0x14 | uVar36 << 0xc;
            uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
            uVar36 = uVar44 ^ uVar64;
            uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
            uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
            uVar74 = uVar6 + uVar74 + uVar55;
            uVar69 = uVar35 + uVar69 + uVar62;
            uVar72 = uVar33 + uVar72 + uVar65;
            uVar68 = uVar36 + uVar68 + uVar64;
            uVar34 = uVar74 ^ uVar34;
            uVar4 = uVar69 ^ uVar4;
            uVar5 = uVar72 ^ uVar5;
            uVar62 = uVar34 >> 0x18 | uVar34 << 8;
            uVar58 = uVar68 ^ uVar58;
            uVar65 = uVar4 >> 0x18 | uVar4 << 8;
            uVar64 = uVar5 >> 0x18 | uVar5 << 8;
            uVar58 = uVar58 >> 0x18 | uVar58 << 8;
            uVar46 = uVar62 + uVar46;
            uVar73 = uVar65 + uVar73;
            uVar43 = uVar64 + uVar43;
            uVar6 = uVar46 ^ uVar6;
            uVar35 = uVar73 ^ uVar35;
            uVar33 = uVar43 ^ uVar33;
            uVar44 = uVar58 + uVar44;
            uVar35 = uVar35 >> 0x19 | uVar35 << 7;
            uVar36 = uVar44 ^ uVar36;
            uVar33 = uVar33 >> 0x19 | uVar33 << 7;
            uVar55 = uVar6 >> 0x19 | uVar6 << 7;
            uVar36 = uVar36 >> 0x19 | uVar36 << 7;
            uVar74 = uVar35 + uVar74;
            uVar69 = uVar33 + uVar69;
            uVar72 = uVar36 + uVar72;
            uVar68 = uVar68 + uVar55;
            uVar58 = uVar58 ^ uVar74;
            uVar62 = uVar69 ^ uVar62;
            uVar65 = uVar72 ^ uVar65;
            uVar58 = uVar58 >> 0x10 | uVar58 << 0x10;
            uVar64 = uVar68 ^ uVar64;
            uVar62 = uVar62 >> 0x10 | uVar62 << 0x10;
            uVar65 = uVar65 >> 0x10 | uVar65 << 0x10;
            uVar64 = uVar64 >> 0x10 | uVar64 << 0x10;
            uVar43 = uVar58 + uVar43;
            uVar44 = uVar62 + uVar44;
            uVar46 = uVar65 + uVar46;
            uVar35 = uVar43 ^ uVar35;
            uVar73 = uVar64 + uVar73;
            uVar33 = uVar44 ^ uVar33;
            uVar36 = uVar46 ^ uVar36;
            uVar34 = uVar35 >> 0x14 | uVar35 << 0xc;
            uVar55 = uVar73 ^ uVar55;
            uVar4 = uVar33 >> 0x14 | uVar33 << 0xc;
            uVar5 = uVar36 >> 0x14 | uVar36 << 0xc;
            uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
            uVar74 = uVar34 + uVar74;
            uVar69 = uVar4 + uVar69;
            uVar72 = uVar5 + uVar72;
            uVar68 = uVar55 + uVar68;
            uVar58 = uVar74 ^ uVar58;
            uVar62 = uVar69 ^ uVar62;
            uVar65 = uVar72 ^ uVar65;
            uVar58 = uVar58 >> 0x18 | uVar58 << 8;
            uVar64 = uVar68 ^ uVar64;
            uVar36 = uVar62 >> 0x18 | uVar62 << 8;
            uVar35 = uVar65 >> 0x18 | uVar65 << 8;
            uVar33 = uVar64 >> 0x18 | uVar64 << 8;
            uVar43 = uVar58 + uVar43;
            uVar44 = uVar36 + uVar44;
            uVar46 = uVar35 + uVar46;
            uVar34 = uVar43 ^ uVar34;
            uVar73 = uVar33 + uVar73;
            uVar4 = uVar44 ^ uVar4;
            uVar5 = uVar46 ^ uVar5;
            uVar62 = uVar34 >> 0x19 | uVar34 << 7;
            uVar55 = uVar73 ^ uVar55;
            uVar65 = uVar4 >> 0x19 | uVar4 << 7;
            uVar64 = uVar5 >> 0x19 | uVar5 << 7;
            uVar55 = uVar55 >> 0x19 | uVar55 << 7;
          } while (iVar30 != 0);
          local_220 = (void **)CONCAT44(uVar69 + 0x3320646e,uVar74 + 0x61707865);
          uStack_218 = CONCAT44(uVar68 + 0x6b206574,uVar72 + 0x79622d32);
          local_210 = (short *)CONCAT44(uVar62 + 0x4bee3988,uVar55 + 0xbbe22926);
          local_208 = uVar65 + 0x1238e50e;
          local_204 = uVar64 + 0x93ad20e9;
          local_200 = (void *)CONCAT44(uVar73 + 0x7b03ee4a,uVar46 + 0xc25665ba);
          uStack_1f8 = (undefined8 *)CONCAT44(uVar44 + 0xf4dac623,uVar43 + 0x754a8186);
          uVar43 = iVar37 * -0x40 + 0x47;
          uVar44 = 0x47 - (int)lVar38;
          local_1f0 = (undefined8 *)CONCAT44(uVar35 + 0x2180766d,bVar75 + uVar36);
          local_1e8 = CONCAT44(uVar58 + 2,uVar33 + 0x7d97ba9f);
          if (0x3f < uVar43) {
            uVar43 = 0x40;
          }
          uVar39 = (ulong)uVar43;
          if (0x3f < uVar44) {
            uVar44 = 0x40;
          }
          if (bVar51) {
            uVar50 = uVar39 & 0x40;
            uVar48 = uVar39 & 0x40;
            pauVar31 = (undefined1 (*) [16])&local_210;
            puVar32 = (undefined8 *)((long)local_160 + lVar38);
            do {
              uVar87 = puVar32[1];
              uVar86 = *puVar32;
              uVar48 = uVar48 - 0x20;
              uVar76 = *(undefined8 *)(pauVar31[-1] + 8);
              uVar29 = *(undefined8 *)pauVar31[-1];
              auVar80 = *pauVar31;
              pauVar31 = pauVar31 + 2;
              auVar79._0_8_ =
                   CONCAT17(*(byte *)((long)puVar32 + -9) ^ (byte)((ulong)uVar29 >> 0x38),
                            CONCAT16(*(byte *)((long)puVar32 + -10) ^ (byte)((ulong)uVar29 >> 0x30),
                                     CONCAT15(*(byte *)((long)puVar32 + -0xb) ^
                                              (byte)((ulong)uVar29 >> 0x28),
                                              CONCAT14(*(byte *)((long)puVar32 + -0xc) ^
                                                       (byte)((ulong)uVar29 >> 0x20),
                                                       CONCAT13(*(byte *)((long)puVar32 + -0xd) ^
                                                                (byte)((ulong)uVar29 >> 0x18),
                                                                CONCAT12(*(byte *)((long)puVar32 +
                                                                                  -0xe) ^
                                                                         (byte)((ulong)uVar29 >>
                                                                               0x10),
                                                                         CONCAT11(*(byte *)((long)
                                                  puVar32 + -0xf) ^ (byte)((ulong)uVar29 >> 8),
                                                  *(byte *)(puVar32 + -2) ^ (byte)uVar29)))))));
              auVar79[8] = *(byte *)(puVar32 + -1) ^ (byte)uVar76;
              auVar79[9] = *(byte *)((long)puVar32 + -7) ^ (byte)((ulong)uVar76 >> 8);
              auVar79[10] = *(byte *)((long)puVar32 + -6) ^ (byte)((ulong)uVar76 >> 0x10);
              auVar79[0xb] = *(byte *)((long)puVar32 + -5) ^ (byte)((ulong)uVar76 >> 0x18);
              auVar79[0xc] = *(byte *)((long)puVar32 + -4) ^ (byte)((ulong)uVar76 >> 0x20);
              auVar79[0xd] = *(byte *)((long)puVar32 + -3) ^ (byte)((ulong)uVar76 >> 0x28);
              auVar79[0xe] = *(byte *)((long)puVar32 + -2) ^ (byte)((ulong)uVar76 >> 0x30);
              auVar79[0xf] = *(byte *)((long)puVar32 + -1) ^ (byte)((ulong)uVar76 >> 0x38);
              puVar32[-1] = auVar79._8_8_;
              puVar32[-2] = auVar79._0_8_;
              puVar32[1] = CONCAT17((byte)((ulong)uVar87 >> 0x38) ^ auVar80[0xf],
                                    CONCAT16((byte)((ulong)uVar87 >> 0x30) ^ auVar80[0xe],
                                             CONCAT15((byte)((ulong)uVar87 >> 0x28) ^ auVar80[0xd],
                                                      CONCAT14((byte)((ulong)uVar87 >> 0x20) ^
                                                               auVar80[0xc],
                                                               CONCAT13((byte)((ulong)uVar87 >> 0x18
                                                                              ) ^ auVar80[0xb],
                                                                        CONCAT12((byte)((ulong)
                                                  uVar87 >> 0x10) ^ auVar80[10],
                                                  CONCAT11((byte)((ulong)uVar87 >> 8) ^ auVar80[9],
                                                           (byte)uVar87 ^ auVar80[8])))))));
              *puVar32 = CONCAT17((byte)((ulong)uVar86 >> 0x38) ^ auVar80[7],
                                  CONCAT16((byte)((ulong)uVar86 >> 0x30) ^ auVar80[6],
                                           CONCAT15((byte)((ulong)uVar86 >> 0x28) ^ auVar80[5],
                                                    CONCAT14((byte)((ulong)uVar86 >> 0x20) ^
                                                             auVar80[4],
                                                             CONCAT13((byte)((ulong)uVar86 >> 0x18)
                                                                      ^ auVar80[3],
                                                                      CONCAT12((byte)((ulong)uVar86
                                                                                     >> 0x10) ^
                                                                               auVar80[2],
                                                                               CONCAT11((byte)((
                                                  ulong)uVar86 >> 8) ^ auVar80[1],
                                                  (byte)uVar86 ^ auVar80[0])))))));
              puVar32 = puVar32 + 4;
            } while (uVar48 != 0);
            if (uVar50 != uVar39) goto LAB_005c7594;
          }
          else {
            uVar50 = 0;
LAB_005c7594:
            do {
              *(byte *)((long)local_160 + uVar50 + lVar38 + -0x170 + 0x160) =
                   *(byte *)((long)local_160 + uVar50 + lVar38 + -0x170 + 0x160) ^
                   *(byte *)((long)local_1b0 + (uVar50 - 0x70));
              uVar50 = uVar50 + 1;
            } while (uVar50 < uVar44);
          }
          iVar30 = iVar37 + 1;
          bVar51 = false;
          lVar38 = 0x40;
          bVar75 = (byte)iVar30;
          iVar37 = 1;
        } while (iVar30 != 2);
        sVar59 = strlen((char *)&local_170);
        if (0xfffffffffffffff7 < sVar59) {
          if (*(long *)(lVar18 + 0x28) == local_80) {
                    /* try { // try from 005c789c to 005c78a3 has its CatchHandler @ 005c7b28 */
            FUN_001f3b50(&local_3c0);
            goto LAB_005c78a4;
          }
          goto LAB_005c7bdc;
        }
        if (sVar59 < 0x17) {
          local_3c0 = CONCAT71(local_3c0._1_7_,(char)((int)sVar59 << 1));
          pvVar27 = (void *)((ulong)&local_3c0 | 1);
          if (sVar59 != 0) goto LAB_005c7620;
        }
        else {
          uVar39 = 0x19;
          if ((sVar59 | 7) != 0x17) {
            uVar39 = (sVar59 | 7) + 1;
          }
                    /* try { // try from 005c7600 to 005c7607 has its CatchHandler @ 005c7afc */
          pvVar27 = (void *)FUN_00860984(uVar39);
          local_3c0 = uVar39 | 1;
          local_3b8 = sVar59;
          local_3b0 = pvVar27;
LAB_005c7620:
          memcpy(pvVar27,&local_170,sVar59);
        }
        *(undefined1 *)((long)pvVar27 + sVar59) = 0;
                    /* try { // try from 005c7644 to 005c7653 has its CatchHandler @ 005c7b08 */
        FUN_005231d8(lVar70,2,&local_3c0,(int)param_1[4],*puVar60);
        if ((local_3c0 & 1) != 0) {
          pvVar27 = local_3b0;
          goto LAB_005c6ccc;
        }
      }
LAB_005c6cd8:
      puVar60 = puVar60 + 6;
      pvVar27 = local_c0;
      puVar32 = local_b0;
    } while (puVar60 != puVar61);
  }
joined_r0x005c76e0:
  while (puVar32 != (void *)0x0) {
    pvVar25 = (void *)*puVar32;
    local_c0 = pvVar27;
    free(puVar32);
    pvVar27 = local_c0;
    puVar32 = pvVar25;
  }
  local_c0 = (void *)0x0;
  pvVar25 = local_2c0;
  puVar32 = local_2b0;
  if (pvVar27 != (void *)0x0) {
    free(pvVar27);
    pvVar25 = local_2c0;
    puVar32 = local_2b0;
  }
  while (puVar32 != (void *)0x0) {
    pvVar27 = (void *)*puVar32;
    local_2c0 = pvVar25;
    if ((*(byte *)(puVar32 + 2) & 1) != 0) {
      free((void *)puVar32[4]);
    }
    free(puVar32);
    pvVar25 = local_2c0;
    puVar32 = pvVar27;
  }
  local_2c0 = (void *)0x0;
  if (pvVar25 != (void *)0x0) {
    free(pvVar25);
  }
  pvVar26 = local_358;
  pvVar27 = local_290;
  puVar32 = local_280;
  pvVar25 = local_350;
  if (local_358 != (void *)0x0) {
    for (; pvVar26 != pvVar25; pvVar25 = (void *)((long)pvVar25 + -0x60)) {
      FUN_00526a98((void *)((long)pvVar25 + -0x60));
    }
    local_350 = pvVar26;
    free(local_358);
    pvVar27 = local_290;
    puVar32 = local_280;
  }
  while (puVar32 != (void *)0x0) {
    pvVar25 = (void *)*puVar32;
    local_290 = pvVar27;
    free(puVar32);
    pvVar27 = local_290;
    puVar32 = pvVar25;
  }
  local_290 = (void *)0x0;
  if (pvVar27 != (void *)0x0) {
    free(pvVar27);
  }
  if (local_340 != (void *)0x0) {
    local_338 = local_340;
    free(local_340);
  }
  if (local_328 != (void *)0x0) {
    local_320 = local_328;
    free(local_328);
  }
  pvVar27 = local_260;
  puVar32 = local_250;
  if (local_310 != (void *)0x0) {
    free(local_310);
    pvVar27 = local_260;
    puVar32 = local_250;
  }
joined_r0x005c77ec:
  while (puVar32 != (void *)0x0) {
    pvVar25 = (void *)*puVar32;
    local_260 = pvVar27;
    free(puVar32);
    pvVar27 = local_260;
    puVar32 = pvVar25;
  }
  local_260 = (void *)0x0;
  if (pvVar27 != (void *)0x0) {
    free(pvVar27);
  }
LAB_005c7820:
  if (*(long *)(lVar18 + 0x28) == local_80) {
    return;
  }
LAB_005c7bdc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

