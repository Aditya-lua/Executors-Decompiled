// function: FUN_0067f2c0
// address: 0x67f2c0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

void FUN_0067f2c0(undefined8 *param_1,uint *param_2,uint param_3,long *param_4,long param_5)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  uint *extraout_x1;
  ulong extraout_x1_00;
  ulong extraout_x1_01;
  uint uVar10;
  ulong uVar11;
  byte bVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  int iVar16;
  long *plVar17;
  uint *puVar18;
  uint *puVar19;
  undefined8 uVar20;
  long *plVar21;
  uint *puVar22;
  uint *puVar23;
  uint *puVar24;
  long lVar25;
  undefined1 auVar26 [16];
  ulong local_7e8;
  long local_7d8;
  byte local_7c8 [16];
  void *local_7b8;
  undefined4 local_7b0 [2];
  undefined8 local_7a8;
  undefined8 uStack_7a0;
  undefined8 local_798;
  undefined8 local_790;
  undefined8 uStack_788;
  undefined8 local_780;
  undefined4 local_778;
  undefined2 local_774;
  undefined8 local_770;
  undefined8 uStack_768;
  undefined8 local_760;
  undefined8 local_758;
  undefined8 uStack_750;
  undefined8 local_748;
  undefined2 local_740;
  undefined8 local_738;
  undefined8 uStack_730;
  undefined8 local_728;
  undefined8 uStack_720;
  undefined8 local_718;
  undefined8 uStack_710;
  undefined8 local_708;
  undefined8 uStack_700;
  undefined8 local_6f8;
  undefined8 local_6e0;
  undefined8 uStack_6d8;
  undefined8 local_6d0;
  undefined4 local_6c8 [2];
  undefined8 local_6c0;
  undefined8 uStack_6b8;
  undefined8 local_6b0;
  long local_6a8;
  long lStack_6a0;
  undefined8 local_698;
  undefined4 local_690;
  undefined2 local_68c;
  undefined8 local_688;
  undefined8 uStack_680;
  undefined8 local_678;
  undefined8 local_670;
  undefined8 uStack_668;
  undefined8 local_660;
  undefined2 local_658;
  undefined8 local_650;
  undefined8 uStack_648;
  undefined8 local_640;
  undefined8 uStack_638;
  undefined8 local_630;
  undefined8 uStack_628;
  undefined8 local_620;
  undefined8 uStack_618;
  undefined8 local_610;
  undefined8 local_5f8;
  undefined8 uStack_5f0;
  undefined8 local_5e8;
  undefined1 auStack_5e0 [232];
  byte local_4f8 [16];
  void *local_4e8;
  byte local_4e0 [16];
  void *local_4d0;
  byte local_4c8 [16];
  void *local_4b8;
  undefined1 auStack_4b0 [232];
  undefined4 local_3c8 [2];
  undefined8 local_3c0;
  undefined8 uStack_3b8;
  undefined8 local_3b0;
  undefined8 local_3a8;
  undefined8 uStack_3a0;
  undefined8 local_398;
  undefined4 local_390;
  undefined2 local_38c;
  undefined8 local_388;
  undefined8 uStack_380;
  undefined8 local_378;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 local_360;
  undefined2 local_358;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  undefined1 auStack_2e0 [32];
  ulong local_2c0;
  undefined8 local_2b8;
  void *local_2b0;
  long *local_2a8;
  long *local_2a0;
  undefined8 local_298;
  long local_290;
  long local_288;
  undefined8 local_280;
  uint *local_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  long lStack_258;
  long local_250;
  undefined8 uStack_248;
  undefined4 local_240;
  undefined2 local_23c;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined2 local_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  uint uStack_1b8;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined4 local_170;
  undefined8 local_160;
  undefined8 uStack_158;
  long *local_150;
  undefined8 uStack_148;
  undefined4 local_140;
  long local_138 [3];
  long local_120 [3];
  long local_108 [3];
  undefined8 local_f0;
  undefined8 uStack_e8;
  long local_e0 [2];
  undefined4 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 local_80;
  long local_78;
  
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  uVar11 = (ulong)*param_2;
  if (((((((ulong)((long)(param_1[0x16] - param_1[0x15]) >> 2) <= uVar11) ||
         (uVar10 = *(uint *)(param_1[0x15] + uVar11 * 4), uVar10 == 0xffffffff)) ||
        (param_1[0x12] == 0)) ||
       (puVar22 = (uint *)(param_1[0x12] + (ulong)uVar10 * 0x18), puVar22[2] != 9)) ||
      ((uVar11 < (ulong)(param_1[0x96] - param_1[0x95]) &&
       (*(char *)(param_1[0x95] + uVar11) != '\0')))) ||
     ((iVar6 = FUN_005fbe7c(param_1,puVar22[3] >> 8,*puVar22), iVar6 != 1 ||
      ((extraout_x1 == (uint *)0x0 || (extraout_x1[2] != 0xe)))))) {
LAB_0067f434:
    uVar20 = 0;
    if (*(long *)(lVar4 + 0x28) == local_78) {
      return;
    }
    goto LAB_0067f6e0;
  }
  uVar10 = *extraout_x1;
  if (param_3 <= uVar10) goto LAB_0067f434;
  uVar13 = extraout_x1[3];
  uVar2 = uVar13 >> 0x10 & 0xff;
  if (uVar2 != *(byte *)((long)puVar22 + 0xd)) goto LAB_0067f434;
  uVar3 = uVar13 >> 8 & 0xff;
  iVar6 = 1;
  if (uVar3 == uVar2) {
    iVar6 = 2;
  }
  if ((((uVar13 >> 0x18 == uVar2) || (iVar6 != 1)) || (uVar3 == uVar13 >> 0x18)) || (uVar3 == uVar2)
     ) goto LAB_0067f434;
  lVar7 = param_1[0x15];
  uVar13 = *puVar22;
  uVar11 = param_1[0x16] - lVar7 >> 2;
  if (uVar13 < uVar11) {
    puVar23 = (uint *)(ulong)*(uint *)(lVar7 + (ulong)uVar13 * 4);
  }
  else {
    puVar23 = (uint *)0xffffffff;
  }
  if (((uVar11 <= uVar10) ||
      (uVar2 = *(uint *)(lVar7 + (ulong)uVar10 * 4), puVar19 = (uint *)(ulong)uVar2,
      uVar2 == 0xffffffff)) ||
     ((local_7e8 = (long)puVar19 - (long)puVar23, puVar19 < puVar23 || local_7e8 == 0 ||
      (0x20 < local_7e8)))) goto LAB_0067f434;
  for (lVar7 = param_1[0x33]; lVar7 != param_1[0x34]; lVar7 = lVar7 + 0x48) {
    if ((((*(byte *)(lVar7 + 0x40) & 1) == 0) && ((*(byte *)(lVar7 + 0x41) & 1) == 0)) &&
       ((uVar13 < *(uint *)(lVar7 + 0x18) && (*(uint *)(lVar7 + 0x18) <= uVar10))))
    goto LAB_0067f434;
  }
  local_140 = 0x3f800000;
  uStack_158 = 0;
  local_160 = 0;
  uStack_148 = 0;
  local_150 = (long *)0x0;
  local_288 = 0;
  local_290 = 0;
  local_280 = 0;
  uVar10 = (uint)*(byte *)param_1[2];
  if (*(byte *)param_1[2] < 2) {
    uVar10 = 1;
  }
                    /* try { // try from 0067f4fc to 0067f4ff has its CatchHandler @ 006802b4 */
  uVar11 = FUN_00521fd4(*param_1,((long)(param_1[0x13] - param_1[0x12]) >> 3) * -0x5555555555555555
                                 + (local_7e8 & 0xffffffff) * (ulong)uVar10 * 8,
                        *(undefined4 *)(param_1 + 4));
  if ((uVar11 & 1) != 0) {
    puVar24 = puVar23;
    do {
      puVar18 = (uint *)(param_1[0x12] + (long)puVar24 * 0x18);
      if (((ulong)*puVar18 < (ulong)(param_1[0x96] - param_1[0x95])) &&
         (*(char *)(param_1[0x95] + (ulong)*puVar18) != '\0')) goto LAB_0067f6b8;
      uVar11 = FUN_00680328(puVar18[2]);
      if ((uVar11 & 1) == 0) {
                    /* try { // try from 0067f568 to 0067f573 has its CatchHandler @ 006802b0 */
        uVar11 = FUN_00642ffc(param_1,puVar18);
        if ((uVar11 & 1) == 0) {
          uVar10 = puVar18[2];
          uVar20 = 0;
          if ((int)uVar10 < 0x55) {
            if (uVar10 != 0x14) {
              if (uVar10 != 0x15) goto LAB_0067f6bc;
LAB_0067f5ac:
              uVar20 = 0;
              if (((puVar18[3] & 0xff0000) == 0) || ((puVar18[3] & 0xff000000) != 0x2000000))
              goto LAB_0067f6bc;
            }
          }
          else if (uVar10 != 0x55) {
            if (uVar10 == 0x57) goto LAB_0067f5ac;
            goto LAB_0067f6bc;
          }
        }
        uStack_248 = 0;
        local_250 = 0;
        lStack_258 = 0;
        local_260 = 0;
        uStack_268 = 0;
        local_270 = 0;
        local_278 = puVar18;
        if (*(char *)param_1[2] != '\0') {
          uVar10 = 0;
          do {
            local_3c8[0] = CONCAT31(local_3c8[0]._1_3_,(char)uVar10);
                    /* try { // try from 0067f614 to 0067f643 has its CatchHandler @ 006802f4 */
            uVar11 = FUN_005fb648(param_1,puVar18,uVar10);
            if ((uVar11 & 1) != 0) {
              FUN_0055a828(&local_270,local_3c8);
            }
            uVar11 = FUN_005fbab8(param_1,puVar18,(byte)local_3c8[0]);
            if ((uVar11 & 1) != 0) {
                    /* try { // try from 0067f650 to 0067f66b has its CatchHandler @ 006802f0 */
              FUN_005d58d4(param_1,(byte)local_3c8[0],*puVar18,0);
              if (((extraout_x1_00 & 1) != 0) ||
                 (lVar7 = FUN_005d707c(param_1 + 0x5d,local_3c8), lVar7 != 0)) goto LAB_0067f6b0;
                    /* try { // try from 0067f670 to 0067f68b has its CatchHandler @ 006802f4 */
              FUN_0055a828(&lStack_258,local_3c8);
              FUN_005f8274(&local_160,local_3c8,local_3c8);
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < *(byte *)param_1[2]);
          if (lStack_258 != local_250) {
                    /* try { // try from 0067f6a0 to 0067f6ab has its CatchHandler @ 006802ac */
            FUN_0068035c(&local_290,&local_278);
            FUN_0068058c(&local_278);
            goto LAB_0067f524;
          }
        }
LAB_0067f6b0:
        FUN_0068058c(&local_278);
        goto LAB_0067f6b8;
      }
LAB_0067f524:
      lVar25 = local_288;
      lVar7 = local_290;
      puVar24 = (uint *)((long)puVar24 + 1);
    } while (puVar24 != puVar19);
    if (local_290 != local_288) {
      puVar24 = (uint *)param_1[0x13];
      for (puVar19 = (uint *)param_1[0x12]; puVar19 != puVar24; puVar19 = puVar19 + 6) {
        uVar10 = puVar19[2] - 0x38;
                    /* try { // try from 0067f7c4 to 0067f7d3 has its CatchHandler @ 00680250 */
        if ((((uVar10 < 0x22 && (1L << ((ulong)uVar10 & 0x3f) & 0x2001e183fU) != 0) ||
             (puVar19[2] - 0x17 < 2)) || (uVar11 = FUN_007e21dc(), (uVar11 & 1) != 0)) ||
           ((uVar11 = FUN_007e21fc(puVar19[2]), (uVar11 & 1) != 0 ||
            ((puVar19[2] == 3 && (*(char *)((long)puVar19 + 0xf) != '\0')))))) {
                    /* try { // try from 0067f744 to 0067f747 has its CatchHandler @ 006802a0 */
          iVar6 = FUN_005780d4(puVar19[3],*puVar19);
          uVar11 = FUN_00680328(puVar19[2]);
          uVar10 = *puVar22;
          if (((uVar11 & 1) == 0) ||
             ((uVar13 = *puVar19, uVar13 < uVar10 || (*extraout_x1 <= uVar13)))) {
            bVar12 = 0;
          }
          else {
            if (iVar6 < 0) {
              lVar8 = 0;
            }
            else {
                    /* try { // try from 0067f77c to 0067f787 has its CatchHandler @ 0068024c */
              lVar8 = FUN_005cb1d8(param_1,iVar6);
              uVar13 = *puVar19;
            }
            if (iVar6 <= (int)uVar13) goto LAB_0067f6b8;
            uVar20 = 0;
            if ((lVar8 == 0) || ((int)*extraout_x1 < iVar6)) goto LAB_0067f6bc;
            if (((*(int *)(lVar8 + 8) != 0x57) && (*(int *)(lVar8 + 8) != 0x15)) ||
               (*(char *)(lVar8 + 0xf) != '\x02')) goto LAB_0067f6b8;
            uVar10 = *puVar22;
            bVar12 = 1;
          }
          if (((int)uVar10 < iVar6) && ((bool)(iVar6 <= (int)*extraout_x1 & (bVar12 ^ 1))))
          goto LAB_0067f6b8;
        }
      }
      local_d0 = 0x3f800000;
      local_a8 = 0x3f800000;
      local_80 = 0x3f800000;
      uStack_e8 = 0;
      local_f0 = 0;
      local_e0[1] = 0;
      local_e0[0] = 0;
      uStack_c0 = 0;
      local_c8 = 0;
      uStack_b0 = 0;
      local_b8 = 0;
      uStack_98 = 0;
      local_a0 = 0;
      uStack_88 = 0;
      uStack_90 = 0;
                    /* try { // try from 0067f878 to 0067f88f has its CatchHandler @ 00680244 */
      FUN_006805e0(local_138,&local_290,&local_f0,*(undefined2 *)((long)extraout_x1 + 0xe),0);
                    /* try { // try from 0067f89c to 0067f8d7 has its CatchHandler @ 00680254 */
      FUN_006805e0(local_120,&local_290,&local_f0,*(undefined1 *)((long)extraout_x1 + 0xf),1);
      FUN_006805e0(local_108,&local_290,&local_f0,extraout_x1[3] >> 8,2);
      uVar11 = 0;
      iVar6 = -1;
      do {
        uVar14 = uVar11 >> 6;
        uVar15 = 1L << (uVar11 & 0x3f);
        uVar9 = *(ulong *)(local_120[0] + uVar14 * 8) & uVar15;
        if ((*(ulong *)(local_138[0] + uVar14 * 8) & uVar15) == 0) {
          if (uVar9 != 0) {
            iVar16 = 1;
            goto LAB_0067f944;
          }
          if (((*(ulong *)(local_108[0] + uVar14 * 8) & uVar15) == 0) ||
             (bVar1 = 2 < iVar6, iVar6 = 2, bVar1)) goto LAB_0067f984;
        }
        else {
          iVar16 = 0;
          if (uVar9 != 0) goto LAB_0067f984;
LAB_0067f944:
          if (((*(ulong *)(local_108[0] + uVar14 * 8) & uVar15) != 0) ||
             (bVar1 = iVar16 < iVar6, iVar6 = iVar16, bVar1)) goto LAB_0067f984;
        }
        uVar11 = uVar11 + 1;
        plVar17 = local_150;
      } while ((lVar25 - lVar7 >> 3) * 0x6db6db6db6db6db7 != uVar11);
      for (; plVar17 != (long *)0x0; plVar17 = (long *)*plVar17) {
                    /* try { // try from 0067f9b0 to 0067f9b7 has its CatchHandler @ 00680288 */
        iVar6 = FUN_005fbe7c(param_1,*(undefined1 *)(plVar17 + 2),*extraout_x1);
        if (iVar6 != 0) goto LAB_0067f984;
      }
      local_170 = 0x3f800000;
      lVar7 = 0;
      local_2a0 = (long *)0x0;
      local_2a8 = (long *)0x0;
      local_7d8 = (long)puVar23 * 0x18;
      local_298 = 0;
      uStack_178 = 0;
      local_180 = 0;
      uStack_188 = 0;
      local_190 = 0;
      do {
        plVar17 = local_2a8;
        plVar5 = local_2a0;
        for (plVar21 = *(long **)((long)local_e0 + lVar7); local_2a8 = plVar17, local_2a0 = plVar5,
            plVar21 != (long *)0x0; plVar21 = (long *)*plVar21) {
          local_3c8[0]._1_3_ = (undefined3)((uint)local_3c8[0] >> 8);
          local_3c8[0] = CONCAT31(local_3c8[0]._1_3_,*(undefined1 *)(plVar21 + 2));
                    /* try { // try from 0067fa48 to 0067fa57 has its CatchHandler @ 006802a4 */
          FUN_005f8274(&local_190,local_3c8,local_3c8);
          if ((extraout_x1_01 & 1) != 0) {
            uVar11 = (ulong)(byte)local_3c8[0];
            lVar25 = *param_4;
                    /* try { // try from 0067fa68 to 0067fa77 has its CatchHandler @ 0068029c */
            auVar26 = FUN_005d58d4(param_1,uVar11,*puVar22,0);
            puVar19 = (uint *)(lVar25 + uVar11 * 0xe8);
                    /* try { // try from 0067fab0 to 0067fabb has its CatchHandler @ 00680298 */
                    /* try { // try from 0067fac4 to 0067facf has its CatchHandler @ 00680290 */
            if (((((auVar26._8_8_ & 1) == 0) || (*puVar19 != 5)) ||
                (uVar11 = FUN_0037ec18(puVar19 + 2,param_1[0x33] + auVar26._0_8_ * 0x48 + 0x28),
                (uVar11 & 1) == 0)) &&
               (((lVar25 = FUN_00680ab4(param_1 + 0x4e,local_3c8), lVar25 == 0 ||
                 (lVar8 = FUN_005d707c(param_1 + 0x5d,local_3c8), lVar8 == 0)) ||
                ((*puVar19 != 5 ||
                 (uVar11 = FUN_0037ec18(puVar19 + 2,lVar25 + 0x18), (uVar11 & 1) == 0)))))) {
                    /* try { // try from 0067faf0 to 0067fb27 has its CatchHandler @ 006802a8 */
              lVar25 = FUN_005d707c(param_1 + 0x5d,local_3c8);
              if (lVar25 != 0) {
                lVar25 = FUN_005d707c(param_1 + 0x62,local_3c8);
                if (lVar25 != 0) goto LAB_0067fbf8;
                FUN_006625c0(param_1 + 0x5d,local_3c8);
                FUN_006626c0(param_1 + 0x4e,local_3c8);
              }
              uVar10 = *puVar19;
              if ((uVar10 < 0xe) && ((1 << (ulong)(uVar10 & 0x1f) & 0x3040U) != 0)) {
LAB_0067fb48:
                puVar19 = puVar23;
                lVar25 = local_7d8;
                do {
                  puVar24 = puVar19;
                  if (puVar24 == (uint *)0x0) break;
                  lVar25 = lVar25 + -0x18;
                    /* try { // try from 0067fb60 to 0067fb6b has its CatchHandler @ 006802bc */
                  uVar11 = FUN_005fbab8(param_1,param_1[0x12] + lVar25,(byte)local_3c8[0]);
                  puVar19 = (uint *)((long)puVar24 + -1);
                } while ((uVar11 & 1) == 0);
                local_270 = CONCAT71(local_270._1_7_,(byte)local_3c8[0]);
                    /* try { // try from 0067fa2c to 0067fa37 has its CatchHandler @ 00680294 */
                local_278 = puVar24;
                FUN_00680b88(&local_2a8,&local_278);
              }
              else if ((puVar19[0x30] == 0xffffffff) && ((char)puVar19[0xf] == '\x01')) {
                if ((uVar10 != 0) && ((*(byte *)((long)puVar19 + 0x3d) & 1) == 0))
                goto LAB_0067fb48;
              }
              else if (uVar10 != 0) goto LAB_0067fb48;
            }
          }
          plVar17 = local_2a8;
          plVar5 = local_2a0;
        }
        lVar7 = lVar7 + 0x28;
      } while (lVar7 != 0x78);
      FUN_00680c74(plVar17,plVar5);
      uVar11 = (long)plVar5 - (long)plVar17 >> 4;
      if (1 < uVar11) {
        lVar7 = uVar11 - 1;
        plVar21 = plVar17;
        do {
          if ((*plVar21 != 0) && (*plVar21 == plVar21[2])) goto LAB_0067fbf8;
          lVar7 = lVar7 + -1;
          plVar21 = plVar21 + 2;
        } while (lVar7 != 0);
      }
      for (; plVar17 != plVar5; plVar17 = plVar17 + 2) {
        local_2b8 = 0;
        local_2c0 = 0;
        local_2b0 = (void *)0x0;
                    /* try { // try from 0067fc38 to 0067fc53 has its CatchHandler @ 00680224 */
        FUN_005d8fa8(param_1,(char)plVar17[1],param_4,param_5,&local_2c0,0,0);
        if ((local_2c0 & 1) != 0) {
          free(local_2b0);
        }
      }
                    /* try { // try from 0067fc70 to 0067fc7b has its CatchHandler @ 006801f0 */
      FUN_00635a80(auStack_2e0,param_4);
      do {
        lVar7 = param_1[0x12];
        uVar11 = FUN_00680328(*(undefined4 *)(lVar7 + local_7d8 + 8));
                    /* try { // try from 0067fcb4 to 0067fcc7 has its CatchHandler @ 00680214 */
        if (((uVar11 & 1) == 0) &&
           (uVar11 = FUN_006431e8(param_1,lVar7 + local_7d8,auStack_2e0,0), (uVar11 & 1) == 0)) {
          uVar20 = 0;
          goto LAB_00680098;
        }
        local_7e8 = local_7e8 - 1;
        local_7d8 = local_7d8 + 0x18;
      } while (local_7e8 != 0);
                    /* try { // try from 0067fce0 to 0067fcef has its CatchHandler @ 006801ec */
      FUN_0062f1c0(&local_278,param_1,auStack_2e0,*(undefined2 *)((long)extraout_x1 + 0xe),
                   *extraout_x1);
                    /* try { // try from 0067fcfc to 0067fd0b has its CatchHandler @ 006801e4 */
      FUN_0062f1c0(local_3c8,param_1,auStack_2e0,*(undefined1 *)((long)extraout_x1 + 0xf),
                   *extraout_x1);
                    /* try { // try from 0067fd1c to 0067fd2b has its CatchHandler @ 006801dc */
      FUN_0062f1c0(auStack_4b0,param_1,auStack_2e0,extraout_x1[3] >> 8,*extraout_x1);
      uVar20 = uStack_268;
      if (((int)local_278 == 5) && (uStack_1b8 == *(byte *)((long)puVar22 + 0xe))) {
        local_6c8[0] = 5;
        uStack_268 = 0;
        uStack_6b8 = uVar20;
        local_6c0 = local_270;
        local_6b0 = local_260;
        local_698 = uStack_248;
        lStack_6a0 = local_250;
        local_6a8 = lStack_258;
        local_68c = local_23c;
        local_690 = local_240;
        local_270 = 0;
        uStack_680 = uStack_230;
        local_688 = local_238;
        local_660 = local_210;
        uStack_668 = uStack_218;
        local_670 = local_220;
        local_678 = local_228;
        uStack_648 = uStack_1f8;
        local_650 = local_200;
        local_658 = local_208;
        uStack_638 = uStack_1e8;
        local_640 = local_1f0;
        uStack_628 = uStack_1d8;
        local_630 = local_1e0;
        local_260 = 0;
        uStack_618 = uStack_1c8;
        local_620 = local_1d0;
        lStack_258 = 0;
        local_610 = local_1c0;
        uStack_248 = 0;
        local_5e8 = local_198;
        uStack_5f0 = uStack_1a0;
        local_5f8 = local_1a8;
        local_7b0[0] = local_3c8[0];
        local_798 = local_3b0;
        local_780 = local_398;
        uStack_7a0 = uStack_3b8;
        local_7a8 = local_3c0;
        local_774 = local_38c;
        uStack_788 = uStack_3a0;
        local_790 = local_3a8;
        local_778 = local_390;
        uStack_768 = uStack_380;
        local_770 = local_388;
        local_760 = local_378;
        uStack_750 = uStack_368;
        local_758 = local_370;
        local_740 = local_358;
        uStack_730 = uStack_348;
        local_738 = local_350;
        uStack_720 = uStack_338;
        local_728 = local_340;
        local_250 = 0;
        uStack_710 = uStack_328;
        local_718 = local_330;
        uStack_230 = 0;
        uStack_700 = uStack_318;
        local_708 = local_320;
        local_238 = 0;
        local_6f8 = local_310;
        local_228 = 0;
        local_220 = 0;
        uStack_218 = 0;
        local_210 = 0;
        uStack_1f8 = 0;
        local_200 = 0;
        uStack_1e8 = 0;
        local_1f0 = 0;
        uStack_1d8 = 0;
        local_1e0 = 0;
        uStack_1c8 = 0;
        local_1d0 = 0;
        uStack_1a0 = 0;
        local_1a8 = 0;
        local_198 = 0;
        uStack_3b8 = 0;
        local_3c0 = 0;
        local_3b0 = 0;
        local_3a8 = 0;
        uStack_3a0 = 0;
        local_398 = 0;
        uStack_380 = 0;
        local_388 = 0;
        local_748 = local_360;
        local_378 = 0;
        local_370 = 0;
        uStack_368 = 0;
        local_360 = 0;
        uStack_348 = 0;
        local_350 = 0;
        uStack_338 = 0;
        local_340 = 0;
        uStack_328 = 0;
        local_330 = 0;
        uStack_318 = 0;
        local_320 = 0;
        uStack_6d8 = uStack_2f0;
        local_6e0 = local_2f8;
        local_6d0 = local_2e8;
        uStack_2f0 = 0;
        local_2f8 = 0;
        local_2e8 = 0;
                    /* try { // try from 0067ff74 to 0067ff8b has its CatchHandler @ 006801d4 */
        FUN_006022cc(auStack_5e0,param_1,local_6c8,local_7b0,0);
                    /* try { // try from 0067ff90 to 0067ff9f has its CatchHandler @ 006801b4 */
        FUN_0060a64c(local_4f8,param_1,auStack_5e0,*(undefined4 *)(param_5 + 0x1c));
                    /* try { // try from 0067ffa0 to 0067ffb3 has its CatchHandler @ 00680194 */
        FUN_00311508(local_4e0,local_4f8,&DAT_00151c98);
                    /* try { // try from 0067ffb8 to 0067ffc7 has its CatchHandler @ 0068016c */
        FUN_0060a64c(local_7c8,param_1,auStack_4b0,*(undefined4 *)(param_5 + 0x1c));
                    /* try { // try from 0067ffc8 to 0067ffd7 has its CatchHandler @ 00680144 */
        FUN_00601b8c(local_4c8,local_4e0,local_7c8);
                    /* try { // try from 0067ffd8 to 0067ffe3 has its CatchHandler @ 00680100 */
        FUN_005dafcc(param_5,local_4c8);
        if ((local_4c8[0] & 1) != 0) {
          free(local_4b8);
        }
        if ((local_7c8[0] & 1) != 0) {
          free(local_7b8);
        }
        if ((local_4e0[0] & 1) != 0) {
          free(local_4d0);
        }
        if ((local_4f8[0] & 1) != 0) {
          free(local_4e8);
        }
        FUN_00526810(auStack_5e0);
        FUN_00526810(local_7b0);
        FUN_00526810(local_6c8);
        for (plVar17 = local_150; plVar17 != (long *)0x0; plVar17 = (long *)*plVar17) {
          bVar12 = *(byte *)(plVar17 + 2);
                    /* try { // try from 0068003c to 00680043 has its CatchHandler @ 006801f4 */
          FUN_005f2448(auStack_5e0);
          FUN_005db5b4(*param_4 + (ulong)bVar12 * 0xe8,auStack_5e0);
          FUN_00526810(auStack_5e0);
        }
        uVar20 = 1;
        *param_2 = extraout_x1[1];
      }
      else {
        uVar20 = 0;
      }
      FUN_00526810(auStack_4b0);
      FUN_00526810(local_3c8);
      FUN_00526810(&local_278);
LAB_00680098:
      FUN_006395cc(auStack_2e0);
      FUN_005ca754(&local_190);
      goto joined_r0x0067fc08;
    }
  }
LAB_0067f6b8:
  uVar20 = 0;
  goto LAB_0067f6bc;
LAB_0067f984:
  uVar20 = 0;
  goto LAB_0067f988;
LAB_0067fbf8:
  uVar20 = 0;
  FUN_005ca754(&local_190);
joined_r0x0067fc08:
  if (local_2a8 != (long *)0x0) {
    free(local_2a8);
  }
LAB_0067f988:
  FUN_00680d20(local_138);
  FUN_00680d80(&local_f0);
LAB_0067f6bc:
  FUN_005ca754(&local_160);
  FUN_00680e40(&local_290);
  if (*(long *)(lVar4 + 0x28) == local_78) {
    return;
  }
LAB_0067f6e0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar20);
}

