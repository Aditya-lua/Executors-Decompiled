// function: FUN_00774450
// address: 0x774450
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 FUN_00774450(byte *param_1,uint *param_2,uint param_3,long *param_4,undefined8 param_5)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  void *pvVar9;
  undefined8 *puVar10;
  byte *pbVar11;
  undefined8 *****pppppuVar12;
  long *plVar13;
  bool bVar14;
  bool bVar15;
  undefined4 uVar16;
  ulong uVar17;
  undefined8 ******ppppppuVar18;
  undefined1 *puVar19;
  undefined8 ******ppppppuVar20;
  char *pcVar21;
  uint *puVar22;
  ulong extraout_x1;
  int iVar23;
  long *plVar24;
  ulong uVar25;
  ulong uVar26;
  undefined8 *******pppppppuVar27;
  uint *puVar28;
  undefined8 *******pppppppuVar29;
  undefined8 *******pppppppuVar30;
  long *plVar31;
  ulong uVar32;
  undefined8 *******pppppppuVar33;
  uint uVar34;
  ulong uVar35;
  undefined8 *******pppppppuVar36;
  undefined8 uVar37;
  void *pvVar38;
  byte *pbVar39;
  byte *pbVar40;
  uint uVar41;
  ulong uVar42;
  long lVar43;
  undefined4 *puVar44;
  uint *__dest;
  uint uVar45;
  size_t sVar46;
  undefined8 ******ppppppuVar47;
  undefined8 ******ppppppuVar48;
  ulong in_stack_fffffffffffffa18;
  uint *local_5c0;
  uint *local_598;
  uint *local_588;
  undefined4 local_580 [2];
  undefined8 *******local_578;
  undefined8 *******pppppppuStack_570;
  undefined8 *****local_568;
  undefined8 *****local_560;
  undefined8 *****pppppuStack_558;
  undefined8 *****local_550;
  undefined4 local_548;
  undefined2 local_544;
  undefined8 *****local_540;
  undefined8 *****pppppuStack_538;
  undefined8 *****local_530;
  undefined8 local_528;
  undefined8 uStack_520;
  undefined8 local_518;
  undefined2 local_510;
  undefined8 local_508;
  undefined8 uStack_500;
  undefined8 local_4f8;
  undefined8 uStack_4f0;
  undefined8 local_4e8;
  undefined8 uStack_4e0;
  undefined8 local_4d8;
  undefined8 uStack_4d0;
  undefined8 local_4c8;
  undefined8 local_4b0;
  undefined8 uStack_4a8;
  undefined8 local_4a0;
  byte *local_498;
  undefined1 **ppuStack_490;
  byte **local_488;
  byte **local_480;
  undefined1 *puStack_478;
  undefined1 uStack_469;
  undefined8 *******local_468;
  byte *pbStack_460;
  byte **local_458;
  uint *local_450;
  byte **local_448;
  byte **ppbStack_440;
  undefined4 local_434;
  byte *local_430;
  undefined1 **local_428;
  undefined8 *******pppppppuStack_420;
  byte *local_418;
  uint *puStack_410;
  byte **local_408;
  byte *local_400;
  undefined1 *puStack_3f8;
  undefined1 uStack_3e9;
  byte *local_3e8;
  byte *local_3e0;
  byte *local_3d8;
  uint local_3cc;
  uint *local_3c8;
  uint *local_3c0;
  uint *local_3b8;
  long *local_3b0;
  undefined8 local_3a8;
  long local_3a0;
  undefined8 *******local_398;
  undefined8 *******local_390;
  ulong local_388;
  byte *local_380;
  undefined4 *local_378;
  byte **local_370;
  byte *local_368;
  undefined4 uStack_35c;
  byte *local_358;
  uint local_34c;
  uint local_348;
  byte abStack_344 [4];
  undefined8 uStack_340;
  uint local_338;
  uint uStack_334;
  void **ppvStack_330;
  uint *local_328;
  undefined8 *******local_320;
  long **local_318;
  void *local_248 [2];
  void *local_238;
  void *local_220;
  undefined8 uStack_218;
  undefined8 *local_210;
  undefined8 uStack_208;
  undefined4 local_200;
  void *local_1f0;
  undefined8 uStack_1e8;
  void *local_1e0;
  undefined8 uStack_1d8;
  undefined4 local_1d0;
  undefined8 *******local_1c0;
  undefined8 *******local_1b8;
  undefined8 *******pppppppuStack_1b0;
  undefined8 *****local_1a8;
  undefined8 *****apppppuStack_1a0 [3];
  undefined8 local_188;
  undefined8 *****pppppuStack_180;
  undefined8 *****local_178;
  undefined8 *****pppppuStack_170;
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
  char local_d8;
  byte *local_d0;
  byte *local_c8;
  undefined8 local_c0;
  byte **local_b0;
  ulong local_a0 [5];
  long local_78;
  
  lVar8 = tpidr_el0;
  local_78 = *(long *)(lVar8 + 0x28);
  uVar41 = *param_2;
  uVar42 = (ulong)uVar41;
  local_348 = param_3;
  if ((((uVar42 < (ulong)(*(long *)(param_1 + 0xb0) - *(long *)(param_1 + 0xa8) >> 2)) &&
       (*(int *)(*(long *)(param_1 + 0xa8) + uVar42 * 4) != -1)) && (uVar41 < param_3)) &&
     (*(long *)(param_1 + 0x90) != 0)) {
    local_34c = (int)((ulong)(param_4[1] - *param_4) >> 3) * 0x4f72c235;
    if (**(byte **)(param_1 + 0x10) <= local_34c) {
      local_34c = (uint)**(byte **)(param_1 + 0x10);
    }
    local_358 = param_1;
    if ((((uVar42 < (ulong)(*(long *)(param_1 + 0xb0) - *(long *)(param_1 + 0xa8) >> 2)) &&
         (uVar34 = *(uint *)(*(long *)(param_1 + 0xa8) + uVar42 * 4), uVar34 != 0xffffffff)) &&
        (*(long *)(param_1 + 0x90) != 0)) &&
       (((uVar41 == *param_2 ||
         ((ulong)(*(long *)(param_1 + 200) - *(long *)(param_1 + 0xc0)) <= uVar42)) ||
        (*(char *)(*(long *)(param_1 + 0xc0) + uVar42) == '\0')))) {
      lVar43 = *(long *)(param_1 + 0x90) + (ulong)uVar34 * 0x18;
      uVar42 = FUN_007e21dc(*(undefined4 *)(lVar43 + 8));
      if ((uVar42 & 1) != 0) {
LAB_00774560:
        if (*(long *)(param_1 + 0x90) == *(long *)(param_1 + 0x98)) {
          uStack_35c = 0;
        }
        else {
          uStack_35c = *(undefined4 *)(*(long *)(param_1 + 0x98) + -0x14);
        }
        local_378 = &uStack_35c;
        local_370 = &local_368;
        local_388 = 0;
        local_390 = (undefined8 *******)0x0;
        local_1c0 = (undefined8 *******)CONCAT44(local_1c0._4_4_,*param_2);
                    /* try { // try from 007748d4 to 007748f3 has its CatchHandler @ 00775f84 */
        local_398 = &local_390;
        local_380 = param_1;
        local_368 = param_1;
        FUN_007760ec(&local_3b0,&local_1c0,1,&ppvStack_330);
        local_588 = (uint *)0x0;
        local_598 = (uint *)0x0;
        local_5c0 = (uint *)0x0;
        uVar34 = 0;
        bVar15 = false;
        local_3c0 = (uint *)0x0;
        local_3c8 = (uint *)0x0;
        local_3b8 = (uint *)0x0;
        uStack_1d8 = 0;
        local_1e0 = (void *)0x0;
        uStack_1e8 = 0;
        local_1f0 = (void *)0x0;
        local_1d0 = 0x3f800000;
        while ((local_3a0 != 0 && (local_388 < 0x80))) {
                    /* try { // try from 00774950 to 00774957 has its CatchHandler @ 00776060 */
          uVar42 = FUN_00521fd4(*(undefined8 *)param_1,1,*(undefined4 *)(param_1 + 0x20));
          plVar31 = local_3b0;
          if ((uVar42 & 1) == 0) goto LAB_00775e40;
          local_220 = (void *)CONCAT44(local_220._4_4_,*(undefined4 *)((long)local_3b0 + 0x1c));
          plVar24 = local_3b0;
          plVar13 = (long *)local_3b0[1];
          if ((long *)local_3b0[1] == (long *)0x0) {
            do {
              local_3b0 = (long *)plVar24[2];
              bVar14 = plVar24 != (long *)*local_3b0;
              plVar24 = local_3b0;
            } while (bVar14);
          }
          else {
            do {
              local_3b0 = plVar13;
              plVar13 = (long *)*local_3b0;
            } while ((long *)*local_3b0 != (long *)0x0);
          }
          local_3a0 = local_3a0 + -1;
          FUN_0029a100(local_3a8,plVar31);
          free(plVar31);
          uVar45 = (uint)local_220;
          puVar28 = local_598;
          if (local_3a0 == 0) {
            if (uVar41 < (uint)local_220) {
              if ((uint)local_220 <= local_348) {
                if (local_598 < local_5c0) {
                  puVar28 = local_598 + 1;
                  *local_598 = (uint)local_220;
                  __dest = local_588;
                }
                else {
                  sVar46 = (long)local_598 - (long)local_588;
                  uVar42 = ((long)sVar46 >> 2) + 1;
                  if (uVar42 >> 0x3e != 0) goto LAB_00775f08;
                  uVar17 = (long)local_5c0 - (long)local_588 >> 1;
                  if (uVar17 <= uVar42) {
                    uVar17 = uVar42;
                  }
                  if (0x7ffffffffffffffb < (ulong)((long)local_5c0 - (long)local_588)) {
                    uVar17 = 0x3fffffffffffffff;
                  }
                  if (uVar17 >> 0x3e != 0) goto LAB_00775ef0;
                    /* try { // try from 00774a44 to 00774a47 has its CatchHandler @ 00775f54 */
                  lVar43 = FUN_00860984(uVar17 << 2);
                  puVar22 = (uint *)(lVar43 + sVar46);
                  local_5c0 = (uint *)(lVar43 + uVar17 * 4);
                  __dest = puVar22 + -((long)sVar46 >> 2);
                  puVar28 = puVar22 + 1;
                  *puVar22 = uVar45;
                  memcpy(__dest,local_588,sVar46);
                  local_3c8 = __dest;
                  local_3b8 = local_5c0;
                  if (local_588 != (uint *)0x0) {
                    local_3c0 = puVar28;
                    free(local_588);
                  }
                }
                local_588 = __dest;
                local_3c0 = puVar28;
              }
            }
          }
          local_598 = puVar28;
          if ((local_348 <= (uint)local_220) || (0xc < (ulong)((long)puVar28 - (long)local_588)))
          break;
          if (((ulong)(*(long *)(param_1 + 0xb0) - *(long *)(param_1 + 0xa8) >> 2) <=
               (ulong)(uint)local_220) ||
             ((uVar45 = *(uint *)(*(long *)(param_1 + 0xa8) + (ulong)(uint)local_220 * 4),
              uVar45 == 0xffffffff || (*(long *)(param_1 + 0x90) == 0)))) break;
          local_1c0 = (undefined8 *******)CONCAT44(local_1c0._4_4_,(uint)local_220);
          ppvStack_330 = &local_220;
          puVar44 = (undefined4 *)(*(long *)(param_1 + 0x90) + (ulong)uVar45 * 0x18);
          local_320 = &local_1c0;
          local_328 = &local_348;
          pppppuStack_170 = (undefined8 *****)0x0;
          local_178 = (undefined8 *****)0x0;
          pppppuStack_180 = (undefined8 *****)0x0;
          local_188 = (undefined8 *****)0x0;
          apppppuStack_1a0[2] = (undefined8 *****)0x0;
          apppppuStack_1a0[1] = (undefined8 *****)0x0;
          apppppuStack_1a0[0] = (undefined8 *****)0x0;
          local_1a8 = (undefined8 *****)0x0;
          pppppppuStack_1b0 = (undefined8 *******)0x0;
          local_1b8 = (undefined8 *******)0x0;
          local_318 = &local_3b0;
          iVar23 = puVar44[2];
          if (iVar23 < 0x43) {
            if (iVar23 == 3) {
              uVar45 = puVar44[3];
              if ((uVar45 & 0xff000000) == 0) goto LAB_00774d24;
              uVar1 = uVar45 >> 0xe & 3;
              apppppuStack_1a0[uVar1] =
                   (undefined8 *****)
                   ((ulong)apppppuStack_1a0[uVar1] | 1L << ((ulong)(uVar45 >> 8) & 0x3f));
              uVar16 = FUN_005780d4(uVar45,*puVar44);
              uVar42 = FUN_0077662c(&ppvStack_330,uVar16);
            }
            else {
              if (iVar23 != 0x17) {
                if (iVar23 == 0x3c) goto LAB_00774b58;
                goto LAB_00774d24;
              }
LAB_00774c1c:
                    /* try { // try from 00774c24 to 00774ecb has its CatchHandler @ 00776078 */
              uVar16 = FUN_005780d4(puVar44[3],*puVar44);
              uVar42 = FUN_0077662c(&ppvStack_330,uVar16);
            }
            goto LAB_00774c34;
          }
          uVar45 = iVar23 - 0x43;
          if (uVar45 < 0x1a) {
            if ((1 << (ulong)(uVar45 & 0x1f) & 0x24001c2U) == 0) {
              if (uVar45 == 0) goto LAB_00774c1c;
              goto LAB_00774d24;
            }
LAB_00774b58:
            local_a0[0] = local_a0[0] & 0xffffffff00000000;
            local_d0 = (byte *)0x0;
            local_c8 = (byte *)0x0;
            local_c0 = 0;
                    /* try { // try from 00774b68 to 00774bbb has its CatchHandler @ 0077603c */
            uVar42 = FUN_00776260(local_358,puVar44,local_348,local_a0,&local_d0,&local_468);
            pbVar11 = local_c8;
            pbVar39 = local_d0;
            if ((uVar42 & 1) == 0) {
              uVar42 = 0;
              iVar23 = 6;
            }
            else {
              for (; pbVar39 != pbVar11; pbVar39 = pbVar39 + 1) {
                uVar42 = (ulong)(*pbVar39 >> 3) & 0x18;
                *(ulong *)((long)apppppuStack_1a0 + uVar42) =
                     1L << ((ulong)*pbVar39 & 0x3f) | *(ulong *)((long)apppppuStack_1a0 + uVar42);
              }
              uVar17 = FUN_0077662c(&ppvStack_330,local_a0[0] & 0xffffffff);
              uVar42 = uVar17 & 0xffffffff;
              iVar23 = 0;
              if ((uVar17 & 1) == 0) {
                iVar23 = 6;
              }
            }
            if (local_d0 != (byte *)0x0) {
              local_c8 = local_d0;
              free(local_d0);
            }
            bVar15 = false;
            if ((uVar42 & 1) == 0) goto LAB_00774e24;
LAB_00774c40:
            uVar45 = (uint)local_220;
            pppppppuVar36 = local_390;
            pppppppuVar29 = &local_390;
            while( true ) {
              pppppppuVar27 = pppppppuVar29;
              if (pppppppuVar36 == (undefined8 *******)0x0) break;
              while( true ) {
                pppppppuVar29 = pppppppuVar36;
                if ((uint)local_220 < *(uint *)(pppppppuVar29 + 4)) break;
                if ((uint)local_220 <= *(uint *)(pppppppuVar29 + 4)) {
                  iVar23 = 0;
                  goto LAB_00774e24;
                }
                pppppppuVar36 = (undefined8 *******)pppppppuVar29[1];
                if ((undefined8 *******)pppppppuVar29[1] == (undefined8 *******)0x0) {
                  pppppppuVar27 = pppppppuVar29 + 1;
                  goto LAB_00774c7c;
                }
              }
              pppppppuVar36 = (undefined8 *******)*pppppppuVar29;
            }
LAB_00774c7c:
            ppppppuVar18 = (undefined8 ******)FUN_00860984(0x80);
            pppppuVar12 = local_1a8;
            pppppppuVar36 = pppppppuStack_1b0;
            *(uint *)(ppppppuVar18 + 4) = uVar45;
            pppppppuStack_1b0 = (undefined8 *******)0x0;
            local_1a8 = (undefined8 *****)0x0;
            ppppppuVar18[8] = pppppuVar12;
            ppppppuVar18[7] = pppppppuVar36;
            ppppppuVar18[6] = local_1b8;
            *(int *)(ppppppuVar18 + 5) = (int)local_1c0;
            local_1b8 = (undefined8 *******)0x0;
            ppppppuVar18[0xc] = local_188;
            ppppppuVar18[0xb] = apppppuStack_1a0[2];
            ppppppuVar18[10] = apppppuStack_1a0[1];
            ppppppuVar18[9] = apppppuStack_1a0[0];
            ppppppuVar18[0xe] = local_178;
            ppppppuVar18[0xd] = pppppuStack_180;
            ppppppuVar18[0xf] = pppppuStack_170;
            local_178 = (undefined8 *****)0x0;
            pppppuStack_170 = (undefined8 *****)0x0;
            pppppuStack_180 = (undefined8 *****)0x0;
            *ppppppuVar18 = (undefined8 *****)0x0;
            ppppppuVar18[1] = (undefined8 *****)0x0;
            ppppppuVar18[2] = pppppppuVar29;
            *pppppppuVar27 = ppppppuVar18;
            if ((undefined8 *******)*local_398 != (undefined8 *******)0x0) {
              local_398 = (undefined8 *******)*local_398;
            }
            FUN_006bea84(local_390);
            iVar23 = 0;
            local_388 = local_388 + 1;
          }
          else {
LAB_00774d24:
            uVar42 = FUN_007e21dc();
            if ((uVar42 & 1) == 0) {
              uVar45 = puVar44[2];
              if ((uVar45 == 0x15) || (uVar45 == 0x57)) {
                uVar1 = puVar44[3];
                if (uVar1 >> 0x18 == 2) {
                  if ((uVar1 & 0xff0000) == 0) {
                    if (!bVar15) goto LAB_00774f9c;
                    if (uVar34 <= (uVar1 >> 8 & 0xff)) {
                      iVar23 = 6;
                      bVar15 = true;
                      goto LAB_00774e24;
                    }
                  }
                  uVar42 = (ulong)(uVar1 >> 0xe) & 3;
                  apppppuStack_1a0[uVar42] =
                       (undefined8 *****)
                       ((ulong)apppppuStack_1a0[uVar42] | 1L << ((ulong)(uVar1 >> 8) & 0x3f));
                  uVar42 = FUN_0077662c(&ppvStack_330,puVar44[1]);
                  goto LAB_00774c34;
                }
LAB_00774ed0:
                if (uVar45 - 0x35 < 2) {
                  uVar45 = puVar44[3];
                  uVar42 = (ulong)(uVar45 >> 0xe) & 3;
                  local_d0 = (byte *)CONCAT71(local_d0._1_7_,(char)(uVar45 >> 8));
                  apppppuStack_1a0[uVar42] =
                       (undefined8 *****)
                       (1L << ((ulong)(uVar45 >> 8) & 0x3f) | (ulong)apppppuStack_1a0[uVar42]);
                    /* try { // try from 00774efc to 00774f0b has its CatchHandler @ 00775f2c */
                  FUN_0067efb4(&local_1f0,&local_d0,&local_d0);
                    /* try { // try from 00774f10 to 00774f17 has its CatchHandler @ 00776078 */
                  uVar42 = FUN_0077662c(&ppvStack_330,puVar44[1]);
                }
                else {
                  if ((uVar45 == 0x37) && ((uint)puVar44[3] >> 0x18 != 0)) {
                    local_d0 = (byte *)CONCAT71(local_d0._1_7_,(char)((uint)puVar44[3] >> 8));
                    /* try { // try from 00774f38 to 00774f43 has its CatchHandler @ 00775f28 */
                    lVar43 = FUN_005d707c(&local_1f0,&local_d0);
                    if (lVar43 != 0) {
                      uVar42 = (ulong)((uint)puVar44[3] >> 0xe) & 3;
                      apppppuStack_1a0[uVar42] =
                           (undefined8 *****)
                           (1L << ((ulong)((uint)puVar44[3] >> 8) & 0x3f) |
                           (ulong)apppppuStack_1a0[uVar42]);
                    /* try { // try from 00774f68 to 00774f6f has its CatchHandler @ 00776078 */
                      uVar42 = FUN_0077662c(&ppvStack_330,puVar44[1]);
                      goto LAB_00774c34;
                    }
                    uVar45 = puVar44[2];
                  }
LAB_00774fac:
                  if (((uVar45 < 0x13) && ((1 << (ulong)(uVar45 & 0x1f) & 0x54000U) != 0)) ||
                     (uVar45 == 0x54)) {
                    local_d0 = (byte *)CONCAT71(local_d0._1_7_,
                                                (char)*(undefined2 *)((long)puVar44 + 0xe));
                    /* try { // try from 00774fd8 to 00774fe3 has its CatchHandler @ 00775f30 */
                    lVar43 = FUN_005d707c(&local_1f0,&local_d0);
                    if (lVar43 != 0) {
                      uVar42 = (ulong)((uint)puVar44[3] >> 0x16) & 3;
                      apppppuStack_1a0[uVar42] =
                           (undefined8 *****)
                           (1L << ((ulong)((uint)puVar44[3] >> 0x10) & 0x3f) |
                           (ulong)apppppuStack_1a0[uVar42]);
                    /* try { // try from 00775008 to 0077509f has its CatchHandler @ 00776078 */
                      uVar42 = FUN_0077662c(&ppvStack_330,puVar44[1]);
                      goto LAB_00774c34;
                    }
                  }
                  uVar42 = FUN_00642ffc(param_1,puVar44);
                  if ((((uVar42 & 1) == 0) && (iVar23 = puVar44[2], iVar23 != 0x14)) &&
                     ((iVar23 != 0x55 &&
                      ((iVar23 != 0x3f || (*(char *)((long)puVar44 + 0xe) != '\x02')))))) {
                    iVar23 = 6;
                    goto LAB_00774e24;
                  }
                  FUN_005fbbac(param_1,puVar44,apppppuStack_1a0,0,0,0);
                  if ((puVar44[2] == 0x55) || (puVar44[2] == 0x14)) {
                    uVar45 = puVar44[3];
                    uVar42 = (ulong)(uVar45 >> 0xe) & 3;
                    apppppuStack_1a0[uVar42] =
                         (undefined8 *****)
                         (1L << ((ulong)(uVar45 >> 8) & 0x3f) | (ulong)apppppuStack_1a0[uVar42]);
                    if (((uVar45 ^ 0xffffffff) & 0xff00) != 0) {
                      uVar45 = (uVar45 >> 8) + 1;
                      uVar1 = uVar45 >> 6 & 3;
                      apppppuStack_1a0[uVar1] =
                           (undefined8 *****)
                           ((ulong)apppppuStack_1a0[uVar1] | 1L << ((ulong)uVar45 & 0x3f));
                    }
                  }
                  uVar42 = FUN_0077662c(&ppvStack_330,puVar44[1]);
                }
LAB_00774c34:
                bVar15 = false;
                if ((uVar42 & 1) != 0) goto LAB_00774c40;
              }
              else {
                if (uVar45 != 0x3f) goto LAB_00774ed0;
                uVar1 = puVar44[3];
                if ((uVar1 & 0xff0000) != 0) goto LAB_00774fac;
                if ((((ulong)(uint)puVar44[1] <
                      (ulong)(*(long *)(param_1 + 0xb0) - *(long *)(param_1 + 0xa8) >> 2)) &&
                    (uVar45 = *(uint *)(*(long *)(param_1 + 0xa8) + (ulong)(uint)puVar44[1] * 4),
                    uVar45 != 0xffffffff)) && (*(long *)(param_1 + 0x90) != 0)) {
                  puVar28 = (uint *)(*(long *)(param_1 + 0x90) + (ulong)uVar45 * 0x18);
                  if (((puVar28[2] == 0x57) || (puVar28[2] == 0x15)) &&
                     ((puVar28[3] >> 0x10 == 0x200 &&
                      (uVar45 = uVar1 >> 8, (puVar28[3] >> 8 & 0xff) < (uVar45 & 0xff))))) {
                    if (((ulong)(*(long *)(param_1 + 200) - *(long *)(param_1 + 0xc0)) <=
                         (ulong)*puVar28) ||
                       (*(char *)(*(long *)(param_1 + 0xc0) + (ulong)*puVar28) == '\0')) {
                      uVar34 = uVar1 >> 0xe & 3;
                      apppppuStack_1a0[uVar34] =
                           (undefined8 *****)
                           ((ulong)apppppuStack_1a0[uVar34] | 1L << ((ulong)(uVar1 >> 8) & 0x3f));
                    /* try { // try from 007750f0 to 007750f7 has its CatchHandler @ 00775f24 */
                      uVar42 = FUN_0077662c(&ppvStack_330);
                      bVar15 = true;
                      if ((uVar42 & 1) != 0) {
                        uVar34 = uVar45 & 0xff;
                        goto LAB_00774c40;
                      }
                      uVar34 = uVar45 & 0xff;
                    }
                  }
                  iVar23 = 6;
                  goto LAB_00774e24;
                }
              }
              iVar23 = 6;
            }
            else {
              uVar42 = FUN_0077662c(&ppvStack_330,puVar44[1]);
              if ((uVar42 & 1) != 0) {
                uVar16 = FUN_005780d4(puVar44[3],*puVar44);
                uVar42 = FUN_0077662c(&ppvStack_330,uVar16);
                goto LAB_00774c34;
              }
LAB_00774f9c:
              bVar15 = false;
              iVar23 = 6;
            }
          }
LAB_00774e24:
          if (pppppuStack_180 != (undefined8 *****)0x0) {
            local_178 = pppppuStack_180;
            free(pppppuStack_180);
          }
          if (local_1b8 != (undefined8 *******)0x0) {
            pppppppuStack_1b0 = local_1b8;
            free(local_1b8);
          }
          if (iVar23 != 0) break;
        }
        if (local_588 != local_598) {
          do {
            puVar28 = *(uint **)(param_1 + 0xf0);
            local_3cc = *local_588;
            if (puVar28 != *(uint **)(param_1 + 0xf8)) {
              do {
                if ((((*puVar28 < *param_2) || (local_3cc <= *puVar28)) && (*param_2 < puVar28[1]))
                   && (puVar28[1] < local_3cc)) goto LAB_00775158;
                puVar28 = puVar28 + 2;
              } while (puVar28 != *(uint **)(param_1 + 0xf8));
            }
            uVar42 = 0;
            uVar37 = 0;
            local_a0[1] = 0;
            local_a0[0] = 0;
            local_a0[3] = 0;
            local_a0[2] = 0;
            if ((undefined8 ********)local_398 != &local_390) {
              if (*(uint *)(local_398 + 4) < local_3cc) {
                local_a0[2] = 0;
                local_a0[3] = 0;
                pppppppuVar36 = local_398;
                do {
                  pppppppuVar29 = pppppppuVar36;
                  pppppppuVar27 = (undefined8 *******)pppppppuVar36[1];
                  if ((undefined8 *******)pppppppuVar36[1] == (undefined8 *******)0x0) {
                    do {
                      pppppppuVar30 = (undefined8 *******)pppppppuVar29[2];
                      bVar15 = pppppppuVar29 != (undefined8 *******)*pppppppuVar30;
                      pppppppuVar29 = pppppppuVar30;
                    } while (bVar15);
                  }
                  else {
                    do {
                      pppppppuVar30 = pppppppuVar27;
                      pppppppuVar27 = (undefined8 *******)*pppppppuVar30;
                    } while ((undefined8 *******)*pppppppuVar30 != (undefined8 *******)0x0);
                  }
                  ppppppuVar47 = pppppppuVar36[10];
                  ppppppuVar18 = pppppppuVar36[9];
                  ppppppuVar48 = pppppppuVar36[0xc];
                  ppppppuVar20 = pppppppuVar36[0xb];
                  uVar42 = CONCAT17((byte)(uVar42 >> 0x38) | (byte)((ulong)ppppppuVar18 >> 0x38),
                                    CONCAT16((byte)(uVar42 >> 0x30) |
                                             (byte)((ulong)ppppppuVar18 >> 0x30),
                                             CONCAT15((byte)(uVar42 >> 0x28) |
                                                      (byte)((ulong)ppppppuVar18 >> 0x28),
                                                      CONCAT14((byte)(uVar42 >> 0x20) |
                                                               (byte)((ulong)ppppppuVar18 >> 0x20),
                                                               CONCAT13((byte)(uVar42 >> 0x18) |
                                                                        (byte)((ulong)ppppppuVar18
                                                                              >> 0x18),
                                                                        CONCAT12((byte)(uVar42 >>
                                                                                       0x10) |
                                                                                 (byte)((ulong)
                                                  ppppppuVar18 >> 0x10),
                                                  CONCAT11((byte)(uVar42 >> 8) |
                                                           (byte)((ulong)ppppppuVar18 >> 8),
                                                           (byte)uVar42 | (byte)ppppppuVar18)))))));
                  uVar37 = CONCAT17((byte)((ulong)uVar37 >> 0x38) |
                                    (byte)((ulong)ppppppuVar47 >> 0x38),
                                    CONCAT16((byte)((ulong)uVar37 >> 0x30) |
                                             (byte)((ulong)ppppppuVar47 >> 0x30),
                                             CONCAT15((byte)((ulong)uVar37 >> 0x28) |
                                                      (byte)((ulong)ppppppuVar47 >> 0x28),
                                                      CONCAT14((byte)((ulong)uVar37 >> 0x20) |
                                                               (byte)((ulong)ppppppuVar47 >> 0x20),
                                                               CONCAT13((byte)((ulong)uVar37 >> 0x18
                                                                              ) | (byte)((ulong)
                                                  ppppppuVar47 >> 0x18),
                                                  CONCAT12((byte)((ulong)uVar37 >> 0x10) |
                                                           (byte)((ulong)ppppppuVar47 >> 0x10),
                                                           CONCAT11((byte)((ulong)uVar37 >> 8) |
                                                                    (byte)((ulong)ppppppuVar47 >> 8)
                                                                    ,(byte)uVar37 |
                                                                     (byte)ppppppuVar47)))))));
                  local_a0[2] = CONCAT17((byte)(local_a0[2] >> 0x38) |
                                         (byte)((ulong)ppppppuVar20 >> 0x38),
                                         CONCAT16((byte)(local_a0[2] >> 0x30) |
                                                  (byte)((ulong)ppppppuVar20 >> 0x30),
                                                  CONCAT15((byte)(local_a0[2] >> 0x28) |
                                                           (byte)((ulong)ppppppuVar20 >> 0x28),
                                                           CONCAT14((byte)(local_a0[2] >> 0x20) |
                                                                    (byte)((ulong)ppppppuVar20 >>
                                                                          0x20),
                                                                    CONCAT13((byte)(local_a0[2] >>
                                                                                   0x18) |
                                                                             (byte)((ulong)
                                                  ppppppuVar20 >> 0x18),
                                                  CONCAT12((byte)(local_a0[2] >> 0x10) |
                                                           (byte)((ulong)ppppppuVar20 >> 0x10),
                                                           CONCAT11((byte)(local_a0[2] >> 8) |
                                                                    (byte)((ulong)ppppppuVar20 >> 8)
                                                                    ,(byte)local_a0[2] |
                                                                     (byte)ppppppuVar20)))))));
                  local_a0[3] = CONCAT17((byte)(local_a0[3] >> 0x38) |
                                         (byte)((ulong)ppppppuVar48 >> 0x38),
                                         CONCAT16((byte)(local_a0[3] >> 0x30) |
                                                  (byte)((ulong)ppppppuVar48 >> 0x30),
                                                  CONCAT15((byte)(local_a0[3] >> 0x28) |
                                                           (byte)((ulong)ppppppuVar48 >> 0x28),
                                                           CONCAT14((byte)(local_a0[3] >> 0x20) |
                                                                    (byte)((ulong)ppppppuVar48 >>
                                                                          0x20),
                                                                    CONCAT13((byte)(local_a0[3] >>
                                                                                   0x18) |
                                                                             (byte)((ulong)
                                                  ppppppuVar48 >> 0x18),
                                                  CONCAT12((byte)(local_a0[3] >> 0x10) |
                                                           (byte)((ulong)ppppppuVar48 >> 0x10),
                                                           CONCAT11((byte)(local_a0[3] >> 8) |
                                                                    (byte)((ulong)ppppppuVar48 >> 8)
                                                                    ,(byte)local_a0[3] |
                                                                     (byte)ppppppuVar48)))))));
                } while (((undefined8 ********)pppppppuVar30 != &local_390) &&
                        (pppppppuVar36 = pppppppuVar30, *(uint *)(pppppppuVar30 + 4) < local_3cc));
              }
              else {
                uVar37 = 0;
                uVar42 = 0;
                local_a0[3] = 0;
                local_a0[2] = 0;
              }
              local_a0[1] = uVar37;
              local_a0[0] = uVar42;
            }
            local_3e0 = (byte *)0x0;
            local_3e8 = (byte *)0x0;
            local_3d8 = (byte *)0x0;
            if (local_34c != 0) {
              pbVar39 = (byte *)0x0;
              uVar42 = 0;
              do {
                uVar34 = (uint)uVar42;
                if (local_a0[uVar34 >> 6] == 0) {
                  uVar34 = uVar34 | 0x3f;
                }
                else if ((local_a0[uVar34 >> 6 & 3] >> (uVar42 & 0x3f) & 1) != 0) {
                    /* try { // try from 007752ac to 00775303 has its CatchHandler @ 007760bc */
                  uVar17 = FUN_00776834(&local_380,uVar42,local_3cc);
                  pbVar11 = local_3e8;
                  pbVar40 = pbVar39;
                  if ((uVar17 & 1) != 0) {
                    if (pbVar39 < local_3d8) {
                      pbVar40 = pbVar39 + 1;
                      *pbVar39 = (byte)uVar42;
                    }
                    else {
                      sVar46 = (long)pbVar39 - (long)local_3e8;
                      uVar17 = sVar46 + 1;
                      if ((long)uVar17 < 0) {
                        if (*(long *)(lVar8 + 0x28) != local_78) goto LAB_00775eb8;
                    /* try { // try from 00775ed0 to 00775ed7 has its CatchHandler @ 007760b8 */
                        FUN_0024ab84(&local_3e8);
                        goto LAB_00775ed8;
                      }
                      uVar25 = ((long)local_3d8 - (long)local_3e8) * 2;
                      if (uVar25 <= uVar17) {
                        uVar25 = uVar17;
                      }
                      if (0x3ffffffffffffffe < (ulong)((long)local_3d8 - (long)local_3e8)) {
                        uVar25 = 0x7fffffffffffffff;
                      }
                      if (uVar25 == 0) {
                        pbVar39 = (byte *)0x0;
                      }
                      else {
                        pbVar39 = (byte *)FUN_00860984(uVar25);
                      }
                      pbVar40 = pbVar39 + sVar46 + 1;
                      pbVar39[sVar46] = (byte)uVar42;
                      memcpy(pbVar39,pbVar11,sVar46);
                      local_3e8 = pbVar39;
                      local_3d8 = pbVar39 + uVar25;
                      if (pbVar11 != (byte *)0x0) {
                        free(pbVar11);
                      }
                    }
                    local_3e0 = pbVar40;
                  }
                  pbVar39 = pbVar40;
                }
                pbVar11 = local_3e8;
                uVar42 = (ulong)(uVar34 + 1);
              } while (uVar34 + 1 < local_34c);
              if ((long)pbVar39 - (long)local_3e8 == 1) {
                bVar4 = *local_3e8;
                uVar42 = (ulong)bVar4;
                uVar34 = (uint)bVar4;
                if (local_34c != 0) {
                  uVar17 = 0;
                  do {
                    uVar45 = (uint)uVar17;
                    if (local_a0[uVar45 >> 6] == 0) {
                      uVar45 = uVar45 | 0x3f;
                    }
                    else if (((local_a0[uVar45 >> 6 & 3] >> (uVar17 & 0x3f) & 1) != 0) &&
                            (uVar34 != (uVar45 & 0xff))) {
                    /* try { // try from 007753b4 to 007754b3 has its CatchHandler @ 00776098 */
                      FUN_005d58d4(param_1,uVar17,*param_2,0);
                      if ((extraout_x1 & 1) != 0) goto LAB_00775e00;
                      uVar25 = *(ulong *)(param_1 + 0x318);
                      uVar1 = uVar45 & 0xff;
                      uVar35 = (ulong)uVar1;
                      if (uVar25 != 0) {
                        uVar32 = uVar25 - 1;
                        if ((uVar25 & uVar32) == 0) {
                          uVar26 = (ulong)((uint)uVar25 - 1 & uVar1);
                        }
                        else {
                          uVar26 = (ulong)(uVar45 & 0xff);
                          if (uVar25 <= uVar35) {
                            uVar2 = (uint)uVar25 & 0xff;
                            uVar6 = 0;
                            if ((uVar25 & 0xff) != 0) {
                              uVar6 = (uVar45 & 0xff) / uVar2;
                            }
                            uVar26 = (ulong)((uVar45 & 0xff) - uVar6 * uVar2);
                          }
                        }
                        plVar31 = *(long **)(*(long *)(param_1 + 0x310) + uVar26 * 8);
                        if ((plVar31 != (long *)0x0) &&
                           (plVar31 = (long *)*plVar31, plVar31 != (long *)0x0)) {
                          if ((uVar25 & uVar32) == 0) {
                            do {
                              if (plVar31[1] == uVar35) {
                                if ((uint)*(byte *)(plVar31 + 2) == (uVar45 & 0xff))
                                goto LAB_00775bf8;
                              }
                              else if ((plVar31[1] & uVar32) != uVar26) break;
                              plVar31 = (long *)*plVar31;
                            } while (plVar31 != (long *)0x0);
                          }
                          else {
                            do {
                              uVar32 = plVar31[1];
                              if (uVar32 == uVar35) {
                                if ((uint)*(byte *)(plVar31 + 2) == (uVar45 & 0xff))
                                goto LAB_00775bf8;
                              }
                              else {
                                if (uVar25 <= uVar32) {
                                  uVar7 = 0;
                                  if (uVar25 != 0) {
                                    uVar7 = uVar32 / uVar25;
                                  }
                                  uVar32 = uVar32 - uVar7 * uVar25;
                                }
                                if (uVar32 != uVar26) break;
                              }
                              plVar31 = (long *)*plVar31;
                            } while (plVar31 != (long *)0x0);
                          }
                        }
                      }
                      lVar43 = FUN_0062f018(param_1,uVar17,*param_2);
                      if (lVar43 != 0) goto LAB_00775e00;
                      uVar17 = *(ulong *)(param_1 + 0x3b8);
                      if (uVar17 != 0) {
                        uVar25 = uVar17 - 1;
                        if ((uVar17 & uVar25) == 0) {
                          uVar32 = (ulong)((uint)uVar17 - 1 & uVar1);
                        }
                        else {
                          uVar32 = (ulong)(uVar45 & 0xff);
                          if (uVar17 <= uVar35) {
                            uVar1 = (uint)uVar17 & 0xff;
                            uVar2 = 0;
                            if ((uVar17 & 0xff) != 0) {
                              uVar2 = (uVar45 & 0xff) / uVar1;
                            }
                            uVar32 = (ulong)((uVar45 & 0xff) - uVar2 * uVar1);
                          }
                        }
                        plVar31 = *(long **)(*(long *)(param_1 + 0x3b0) + uVar32 * 8);
                        if ((plVar31 != (long *)0x0) &&
                           (plVar31 = (long *)*plVar31, plVar31 != (long *)0x0)) {
                          if ((uVar17 & uVar25) == 0) {
                            do {
                              if (plVar31[1] == uVar35) {
                                if ((uint)*(byte *)(plVar31 + 2) == (uVar45 & 0xff))
                                goto LAB_00775bf8;
                              }
                              else if ((plVar31[1] & uVar25) != uVar32) break;
                              plVar31 = (long *)*plVar31;
                            } while (plVar31 != (long *)0x0);
                          }
                          else {
                            do {
                              uVar25 = plVar31[1];
                              if (uVar25 == uVar35) {
                                if ((uint)*(byte *)(plVar31 + 2) == (uVar45 & 0xff))
                                goto LAB_00775bf8;
                              }
                              else {
                                if (uVar17 <= uVar25) {
                                  uVar26 = 0;
                                  if (uVar17 != 0) {
                                    uVar26 = uVar25 / uVar17;
                                  }
                                  uVar25 = uVar25 - uVar26 * uVar17;
                                }
                                if (uVar25 != uVar32) break;
                              }
                              plVar31 = (long *)*plVar31;
                            } while (plVar31 != (long *)0x0);
                          }
                        }
                      }
                    }
                    uVar17 = (ulong)(uVar45 + 1);
                  } while (uVar45 + 1 < local_34c);
                }
                uVar17 = *(ulong *)(param_1 + 0x3b8);
                if (uVar17 != 0) {
                  uVar25 = uVar17 - 1;
                  if ((uVar17 & uVar25) == 0) {
                    uVar35 = (uint)uVar17 - 1 & uVar42;
                  }
                  else {
                    uVar35 = uVar42;
                    if (uVar17 <= uVar42) {
                      uVar45 = (uint)uVar17 & 0xff;
                      uVar1 = 0;
                      if ((uVar17 & 0xff) != 0) {
                        uVar1 = uVar34 / uVar45;
                      }
                      uVar35 = (ulong)(uVar34 - uVar1 * uVar45);
                    }
                  }
                  plVar31 = *(long **)(*(long *)(param_1 + 0x3b0) + uVar35 * 8);
                  if ((plVar31 != (long *)0x0) &&
                     (plVar31 = (long *)*plVar31, plVar31 != (long *)0x0)) {
                    if ((uVar17 & uVar25) == 0) {
                      do {
                        if (plVar31[1] == uVar42) {
                          if (*(byte *)(plVar31 + 2) == bVar4) goto LAB_00775bf8;
                        }
                        else if ((plVar31[1] & uVar25) != uVar35) break;
                        plVar31 = (long *)*plVar31;
                      } while (plVar31 != (long *)0x0);
                    }
                    else {
                      do {
                        uVar25 = plVar31[1];
                        if (uVar25 == uVar42) {
                          if (*(byte *)(plVar31 + 2) == uVar34) goto LAB_00775bf8;
                        }
                        else {
                          if (uVar17 <= uVar25) {
                            uVar32 = 0;
                            if (uVar17 != 0) {
                              uVar32 = uVar25 / uVar17;
                            }
                            uVar25 = uVar25 - uVar32 * uVar17;
                          }
                          if (uVar25 != uVar35) break;
                        }
                        plVar31 = (long *)*plVar31;
                      } while (plVar31 != (long *)0x0);
                    }
                  }
                }
                lVar43 = *(long *)(param_1 + 0x198);
                if (lVar43 != *(long *)(param_1 + 0x1a0)) {
                  do {
                    if (((((*(byte *)(lVar43 + 0x40) & 1) == 0) &&
                         ((*(byte *)(lVar43 + 0x41) & 1) == 0)) &&
                        (uVar34 = *(uint *)(lVar43 + 0x18), *param_2 < uVar34)) &&
                       ((uVar34 <= local_3cc &&
                        ((bVar15 = true, uVar34 != local_3cc || (*(byte *)(lVar43 + 0x20) != bVar4))
                        )))) goto LAB_00775e0c;
                    lVar43 = lVar43 + 0x48;
                  } while (lVar43 != *(long *)(param_1 + 0x1a0));
                }
                if (*(int *)(*param_4 + uVar42 * 0xe8) == 0) {
                  local_1b8 = (undefined8 *******)0x0;
                  pppppppuStack_1b0 = (undefined8 *******)0x0;
                    /* try { // try from 00775970 to 0077597b has its CatchHandler @ 00775f58 */
                  local_1c0 = &local_1b8;
                  puVar19 = (undefined1 *)FUN_00776fd4(&local_1c0,param_2);
                  *puVar19 = 0;
                  if ((undefined8 ********)local_398 != &local_390) {
                    pppppppuVar36 = local_398;
                    do {
                      uVar34 = *(uint *)(pppppppuVar36 + 4);
                      if (local_3cc <= uVar34) break;
                      if (local_1b8 != (undefined8 *******)0x0) {
                        pppppppuVar29 = &local_1b8;
                        pppppppuVar27 = local_1b8;
                        do {
                          pppppppuVar33 = pppppppuVar27;
                          pppppppuVar30 = pppppppuVar29;
                          lVar43 = 8;
                          pppppppuVar29 = pppppppuVar30;
                          if (uVar34 <= *(uint *)((long)pppppppuVar33 + 0x1c)) {
                            lVar43 = 0;
                            pppppppuVar29 = pppppppuVar33;
                          }
                          pppppppuVar27 = *(undefined8 ********)((long)pppppppuVar33 + lVar43);
                        } while (*(undefined8 ********)((long)pppppppuVar33 + lVar43) !=
                                 (undefined8 *******)0x0);
                        if ((undefined8 ********)pppppppuVar29 != &local_1b8) {
                          if (uVar34 <= *(uint *)((long)pppppppuVar33 + 0x1c)) {
                            pppppppuVar30 = pppppppuVar33;
                          }
                          if (*(uint *)((long)pppppppuVar30 + 0x1c) <= uVar34) {
                            if ((((ulong)uVar34 <
                                  (ulong)(*(long *)(param_1 + 0xb0) - *(long *)(param_1 + 0xa8) >> 2
                                         )) &&
                                (uVar34 = *(uint *)(*(long *)(param_1 + 0xa8) + (ulong)uVar34 * 4),
                                uVar34 != 0xffffffff)) &&
                               ((*(char *)(pppppppuVar29 + 4) == '\0' &&
                                (*(long *)(param_1 + 0x90) != 0)))) {
                    /* try { // try from 00775a84 to 00775a87 has its CatchHandler @ 00775f4c */
                              uVar17 = FUN_00777098(local_368,
                                                    *(long *)(param_1 + 0x90) + (ulong)uVar34 * 0x18
                                                    ,uVar42);
                              if ((uVar17 & 1) != 0) goto LAB_00775df8;
LAB_00775a9c:
                              bVar15 = ((ulong)pppppppuVar36[(ulong)(bVar4 >> 6) + 9] &
                                       1L << (uVar42 & 0x3f)) != 0;
                            }
                            else {
                              if (*(char *)(pppppppuVar29 + 4) == '\0') goto LAB_00775a9c;
                              bVar15 = true;
                            }
                            ppppppuVar47 = pppppppuVar36[7];
                            for (ppppppuVar18 = pppppppuVar36[6]; ppppppuVar18 != ppppppuVar47;
                                ppppppuVar18 = (undefined8 ******)((long)ppppppuVar18 + 4)) {
                              uVar34 = *(uint *)ppppppuVar18;
                              pppppppuVar29 = &local_1b8;
                              pppppppuVar27 = local_1b8;
                              while( true ) {
                                pppppppuVar30 = pppppppuVar29;
                                if (pppppppuVar27 == (undefined8 *******)0x0) break;
                                while( true ) {
                                  pppppppuVar30 = pppppppuVar27;
                                  if (uVar34 < *(uint *)((long)pppppppuVar30 + 0x1c)) break;
                                  if (uVar34 <= *(uint *)((long)pppppppuVar30 + 0x1c)) {
                                    bVar3 = *(byte *)(pppppppuVar30 + 4);
                                    if (bVar15 <= *(byte *)(pppppppuVar30 + 4)) {
                                      bVar3 = bVar15;
                                    }
                                    *(byte *)(pppppppuVar30 + 4) = bVar3;
                                    goto LAB_00775acc;
                                  }
                                  pppppppuVar27 = (undefined8 *******)pppppppuVar30[1];
                                  if ((undefined8 *******)pppppppuVar30[1] ==
                                      (undefined8 *******)0x0) {
                                    pppppppuVar29 = pppppppuVar30 + 1;
                                    goto LAB_00775b28;
                                  }
                                }
                                pppppppuVar27 = (undefined8 *******)*pppppppuVar30;
                                pppppppuVar29 = pppppppuVar30;
                              }
LAB_00775b28:
                    /* try { // try from 00775b28 to 00775b33 has its CatchHandler @ 0077609c */
                              ppppppuVar20 = (undefined8 ******)FUN_00860984(0x28);
                              *(uint *)((long)ppppppuVar20 + 0x1c) = uVar34;
                              *(bool *)(ppppppuVar20 + 4) = bVar15;
                              *ppppppuVar20 = (undefined8 *****)0x0;
                              ppppppuVar20[1] = (undefined8 *****)0x0;
                              ppppppuVar20[2] = pppppppuVar30;
                              *pppppppuVar29 = ppppppuVar20;
                              if ((undefined8 *******)*local_1c0 != (undefined8 *******)0x0) {
                                local_1c0 = (undefined8 *******)*local_1c0;
                              }
                              FUN_006bea84(local_1b8);
                              pppppppuStack_1b0 = (undefined8 *******)((long)pppppppuStack_1b0 + 1);
LAB_00775acc:
                            }
                          }
                        }
                      }
                      pppppppuVar29 = (undefined8 *******)pppppppuVar36[1];
                      pppppppuVar27 = pppppppuVar36;
                      if ((undefined8 *******)pppppppuVar36[1] == (undefined8 *******)0x0) {
                        do {
                          pppppppuVar36 = (undefined8 *******)pppppppuVar27[2];
                          bVar15 = pppppppuVar27 != (undefined8 *******)*pppppppuVar36;
                          pppppppuVar27 = pppppppuVar36;
                        } while (bVar15);
                      }
                      else {
                        do {
                          pppppppuVar36 = pppppppuVar29;
                          pppppppuVar29 = (undefined8 *******)*pppppppuVar36;
                        } while ((undefined8 *******)*pppppppuVar36 != (undefined8 *******)0x0);
                      }
                    } while ((undefined8 ********)pppppppuVar36 != &local_390);
                  }
                  if (local_1b8 != (undefined8 *******)0x0) {
                    pppppppuVar36 = &local_1b8;
                    pppppppuVar29 = local_1b8;
                    do {
                      pppppppuVar30 = pppppppuVar29;
                      pppppppuVar27 = pppppppuVar36;
                      uVar34 = *(uint *)((long)pppppppuVar30 + 0x1c);
                      lVar43 = 8;
                      if (local_3cc <= uVar34) {
                        lVar43 = 0;
                      }
                      pppppppuVar36 = pppppppuVar27;
                      if (local_3cc <= uVar34) {
                        pppppppuVar36 = pppppppuVar30;
                      }
                      pppppppuVar29 = *(undefined8 ********)((long)pppppppuVar30 + lVar43);
                    } while (*(undefined8 ********)((long)pppppppuVar30 + lVar43) !=
                             (undefined8 *******)0x0);
                    if ((undefined8 ********)pppppppuVar36 != &local_1b8) {
                      if (local_3cc <= uVar34) {
                        pppppppuVar27 = pppppppuVar30;
                      }
                      if (*(uint *)((long)pppppppuVar27 + 0x1c) <= local_3cc) {
                    /* try { // try from 00775bd0 to 00775bdb has its CatchHandler @ 00775f34 */
                        pcVar21 = (char *)FUN_00776fd4(&local_1c0,&local_3cc);
                        cVar5 = *pcVar21;
                        FUN_0077dc10(&local_1c0,local_1b8);
                        if (cVar5 == '\0') {
LAB_00775bf8:
                          bVar15 = true;
                          goto LAB_00775e0c;
                        }
                        goto LAB_007756ec;
                      }
                    }
                  }
LAB_00775df8:
                  FUN_0077dc10(&local_1c0,local_1b8);
LAB_00775e00:
                  bVar15 = true;
                }
                else {
LAB_007756ec:
                  local_480 = &local_430;
                  local_488 = &local_400;
                  puStack_3f8 = &uStack_3e9;
                  puStack_410 = &local_3cc;
                  local_408 = &local_358;
                  local_468 = &local_398;
                  local_458 = &local_368;
                  local_450 = &local_34c;
                  local_448 = &local_380;
                  puStack_478 = &uStack_469;
                  local_434 = 0;
                  local_b0 = (byte **)0x0;
                    /* try { // try from 0077574c to 0077575b has its CatchHandler @ 00775f64 */
                  local_498 = param_1;
                  ppuStack_490 = &puStack_3f8;
                  pbStack_460 = param_1;
                  ppbStack_440 = &local_418;
                  local_430 = param_1;
                  local_428 = &puStack_3f8;
                  pppppppuStack_420 = local_468;
                  local_418 = param_1;
                  local_400 = param_1;
                  local_b0 = (byte **)FUN_00860984(0x60);
                  uVar45 = local_3cc;
                  local_b0[7] = (byte *)&local_400;
                  local_b0[8] = (byte *)&local_430;
                  *local_b0 = (byte *)&PTR_LAB_00870b80;
                  local_b0[1] = (byte *)&local_434;
                  local_b0[2] = param_1;
                  local_b0[3] = (byte *)&pppppppuStack_420;
                  local_b0[4] = (byte *)&local_468;
                  local_b0[5] = (byte *)&local_d0;
                  local_b0[6] = (byte *)&puStack_3f8;
                  uVar34 = *param_2;
                  local_b0[9] = (byte *)&local_418;
                  local_b0[10] = (byte *)&puStack_478;
                  local_b0[0xb] = (byte *)&local_498;
                  uStack_218 = 0;
                  local_220 = (void *)0x0;
                  uStack_208 = 0;
                  local_210 = (undefined8 *)0x0;
                  local_200 = 0x3f800000;
                    /* try { // try from 007757b4 to 007757bf has its CatchHandler @ 00775f7c */
                  FUN_005d68f0(local_248,&local_220);
                  local_338 = uVar45;
                  ppvStack_330 = (void **)0x0;
                  uStack_340 = 0;
                  abStack_344[0] = bVar4;
                  uStack_334 = uVar34;
                  if (local_b0 == (byte **)0x0) {
LAB_00775ed8:
                    if (*(long *)(lVar8 + 0x28) == local_78) {
                    /* try { // try from 00775eec to 00775eef has its CatchHandler @ 00775f68 */
                      FUN_0045d7fc();
LAB_00775ef0:
                      if (*(long *)(lVar8 + 0x28) == local_78) {
                    /* try { // try from 00775f04 to 00775f23 has its CatchHandler @ 00775f60 */
                        FUN_00266a44();
LAB_00775f08:
                        if (*(long *)(lVar8 + 0x28) == local_78) {
                          uVar37 = FUN_00306218(&local_3c8);
                    /* catch() { ... } // from try @ 00774c24 with catch @ 00776078
                       catch() { ... } // from try @ 00774f10 with catch @ 00776078
                       catch() { ... } // from try @ 00774f68 with catch @ 00776078
                       catch() { ... } // from try @ 00775008 with catch @ 00776078 */
                          FUN_007767e0(&local_1c0);
                          FUN_005ca754(&local_1f0);
                    /* catch() { ... } // from try @ 007750f0 with catch @ 00775f24 */
                          while( true ) {
                            if (local_3c8 != (uint *)0x0) {
                              local_3c0 = local_3c8;
                              free(local_3c8);
                            }
                            FUN_006bea3c(&local_3b0,local_3a8);
                            FUN_0077dba4(local_390);
                            if (*(long *)(lVar8 + 0x28) != local_78) break;
                            plVar31 = (long *)FUN_0085cbfc(uVar37);
                            (**(code **)(*plVar31 + 0x28))();
                            if (local_3e8 == (byte *)0x0) {
                              FUN_005ca754(&local_1f0);
                            }
                            else {
                              local_3e0 = local_3e8;
                              free(local_3e8);
                              FUN_005ca754(&local_1f0);
                            }
                          }
                        }
                      }
                    }
                    goto LAB_00775eb8;
                  }
                    /* try { // try from 007757e8 to 00775813 has its CatchHandler @ 00775f6c */
                  (**(code **)(*local_b0 + 0x30))
                            (&local_1c0,local_b0,&uStack_334,&local_338,param_4,local_248,
                             (long)&uStack_340 + 4,&ppvStack_330,&uStack_340,abStack_344);
                  pvVar9 = local_248[0];
                  puVar10 = local_238;
                  while (puVar10 != (void *)0x0) {
                    pvVar38 = (void *)*puVar10;
                    local_248[0] = pvVar9;
                    free(puVar10);
                    pvVar9 = local_248[0];
                    puVar10 = pvVar38;
                  }
                  local_248[0] = (void *)0x0;
                  if (pvVar9 != (void *)0x0) {
                    free(pvVar9);
                  }
                  bVar15 = true;
                    /* try { // try from 00775878 to 00775883 has its CatchHandler @ 00775f50 */
                  if (((local_d8 == '\x01') && ((int)local_1c0 != 0xb)) &&
                     (((((ulong)local_1b8 & 1) == 0 ||
                       (pppppppuStack_1b0 < (undefined8 *******)0x4001)) &&
                      (uVar17 = FUN_00632108(param_1,&local_1c0), (uVar17 & 1) == 0)))) {
                    if (local_34c != 0) {
                      uVar17 = 0;
                      do {
                        uVar34 = (uint)uVar17;
                        uStack_334 = CONCAT31(uStack_334._1_3_,(char)uVar17);
                        if (((local_a0[uVar34 >> 6 & 3] >> (uVar17 & 0x3f) & 1) != 0) &&
                           ((uint)bVar4 != (uVar34 & 0xff))) {
                    /* try { // try from 007758ec to 00775923 has its CatchHandler @ 00775f8c */
                          lVar43 = FUN_005d707c(param_1 + 0x2e8,&uStack_334);
                          if ((lVar43 != 0) &&
                             (lVar43 = FUN_005d707c(param_1 + 0x310,&uStack_334), lVar43 == 0)) {
                            FUN_006625c0(param_1 + 0x2e8,&uStack_334);
                            FUN_006626c0(param_1 + 0x270,&uStack_334);
                          }
                          if ((ulong)(byte)uStack_334 <
                              (ulong)((param_4[1] - *param_4 >> 3) * 0x34f72c234f72c235)) {
                    /* try { // try from 00775954 to 0077595b has its CatchHandler @ 00775f5c */
                            FUN_005f2448(&ppvStack_330);
                            FUN_005db5b4(*param_4 + (ulong)(byte)uStack_334 * 0xe8,&ppvStack_330);
                            FUN_00526810(&ppvStack_330);
                          }
                        }
                        uVar17 = (ulong)(uVar34 + 1);
                      } while (uVar34 + 1 < local_34c);
                    }
                    uVar34 = *param_2;
                    if (uVar41 != uVar34) {
                      in_stack_fffffffffffffa18 =
                           in_stack_fffffffffffffa18 & 0xffffffffffff0000 | uVar42 | 0x100;
                    /* try { // try from 00775c20 to 00775c3f has its CatchHandler @ 00775f50 */
                      FUN_0065ccb0(param_1,param_4,param_5,(ulong)uVar34,0,in_stack_fffffffffffffa18
                                   ,0,0,(ulong)uVar34 | 0x100000000,in_stack_fffffffffffffa18);
                    }
                    /* try { // try from 00775c44 to 00775c4b has its CatchHandler @ 00775f48 */
                    puVar22 = (uint *)FUN_005cb1d8(param_1,local_3cc);
                    pppppppuStack_570 = pppppppuStack_1b0;
                    local_578 = local_1b8;
                    local_568 = local_1a8;
                    local_1b8 = (undefined8 *******)0x0;
                    pppppppuStack_1b0 = (undefined8 *******)0x0;
                    local_580[0] = (int)local_1c0;
                    pppppuStack_558 = apppppuStack_1a0[1];
                    local_560 = apppppuStack_1a0[0];
                    local_548 = (undefined4)local_188;
                    pppppuStack_538 = local_178;
                    local_540 = pppppuStack_180;
                    local_550 = apppppuStack_1a0[2];
                    uStack_520 = uStack_160;
                    local_528 = local_168;
                    local_544 = local_188._4_2_;
                    uStack_500 = uStack_140;
                    local_508 = local_148;
                    local_1a8 = (undefined8 *****)0x0;
                    local_530 = pppppuStack_170;
                    uStack_4f0 = uStack_130;
                    local_4f8 = local_138;
                    local_518 = local_158;
                    uStack_4e0 = uStack_120;
                    local_4e8 = local_128;
                    local_510 = local_150;
                    uStack_4d0 = uStack_110;
                    local_4d8 = local_118;
                    local_4c8 = local_108;
                    apppppuStack_1a0[0] = (undefined8 *****)0x0;
                    apppppuStack_1a0[1] = (undefined8 *****)0x0;
                    apppppuStack_1a0[2] = (undefined8 *****)0x0;
                    pppppuStack_180 = (undefined8 *****)0x0;
                    local_178 = (undefined8 *****)0x0;
                    pppppuStack_170 = (undefined8 *****)0x0;
                    local_168 = 0;
                    uStack_160 = 0;
                    local_158 = 0;
                    local_148 = 0;
                    uStack_140 = 0;
                    local_138 = 0;
                    uStack_130 = 0;
                    local_128 = 0;
                    uStack_120 = 0;
                    local_118 = 0;
                    uStack_110 = 0;
                    uStack_4a8 = uStack_e8;
                    local_4b0 = local_f0;
                    local_4a0 = local_e0;
                    puVar28 = param_2;
                    if (puVar22 != (uint *)0x0) {
                      puVar28 = puVar22;
                    }
                    local_f0 = 0;
                    uStack_e8 = 0;
                    local_e0 = 0;
                    /* try { // try from 00775d40 to 00775d5b has its CatchHandler @ 00775f38 */
                    FUN_0063263c(param_1,param_4,param_5,uVar42,local_580,*puVar28,1);
                    FUN_00526810(local_580);
                    bVar15 = false;
                    *param_2 = local_3cc;
                  }
                  pvVar9 = local_220;
                  puVar10 = local_210;
                  if (local_d8 == '\x01') {
                    FUN_00526810(&local_1c0);
                    pvVar9 = local_220;
                    puVar10 = local_210;
                  }
                  while (puVar10 != (void *)0x0) {
                    pvVar38 = (void *)*puVar10;
                    local_220 = pvVar9;
                    free(puVar10);
                    pvVar9 = local_220;
                    puVar10 = pvVar38;
                  }
                  local_220 = (void *)0x0;
                  if (pvVar9 != (void *)0x0) {
                    free(pvVar9);
                  }
                  if (local_b0 == &local_d0) {
                    lVar43 = 0x20;
                  }
                  else {
                    if (local_b0 == (byte **)0x0) goto LAB_00775e0c;
                    lVar43 = 0x28;
                  }
                  (**(code **)(*local_b0 + lVar43))();
                }
              }
              else {
                bVar15 = true;
              }
LAB_00775e0c:
              if (pbVar11 != (byte *)0x0) {
                local_3e0 = pbVar11;
                free(pbVar11);
              }
              if (!bVar15) {
                uVar37 = 1;
                pvVar9 = local_1f0;
                puVar10 = local_1e0;
                goto joined_r0x00775e38;
              }
            }
LAB_00775158:
            local_588 = local_588 + 1;
          } while (local_588 != local_598);
        }
LAB_00775e40:
        uVar37 = 0;
        pvVar9 = local_1f0;
        puVar10 = local_1e0;
joined_r0x00775e38:
        while (puVar10 != (void *)0x0) {
          pvVar38 = (void *)*puVar10;
          local_1f0 = pvVar9;
          free(puVar10);
          pvVar9 = local_1f0;
          puVar10 = pvVar38;
        }
        local_1f0 = (void *)0x0;
        if (pvVar9 != (void *)0x0) {
          free(pvVar9);
        }
        if (local_3c8 != (uint *)0x0) {
          free(local_3c8);
        }
        FUN_006bea3c(&local_3b0,local_3a8);
        FUN_0077dba4(local_390);
        if (*(long *)(lVar8 + 0x28) == local_78) {
          return uVar37;
        }
        goto LAB_00775eb8;
      }
      uVar42 = FUN_00642ffc(param_1,lVar43);
      if (((uVar42 & 1) != 0) && ((*(int *)(lVar43 + 8) != 3 || (*(char *)(lVar43 + 0xf) == '\0'))))
      {
        uVar41 = *(uint *)(lVar43 + 4);
        uVar42 = (ulong)uVar41;
        if (((uVar41 < param_3) &&
            (((uVar42 < (ulong)(*(long *)(param_1 + 0xb0) - *(long *)(param_1 + 0xa8) >> 2) &&
              (uVar34 = *(uint *)(*(long *)(param_1 + 0xa8) + uVar42 * 4), uVar34 != 0xffffffff)) &&
             (*(long *)(param_1 + 0x90) != 0)))) &&
           (((uVar41 == *param_2 ||
             ((ulong)(*(long *)(param_1 + 200) - *(long *)(param_1 + 0xc0)) <= uVar42)) ||
            (*(char *)(*(long *)(param_1 + 0xc0) + uVar42) == '\0')))) {
          lVar43 = *(long *)(param_1 + 0x90) + (ulong)uVar34 * 0x18;
          uVar42 = FUN_007e21dc(*(undefined4 *)(lVar43 + 8));
          if ((uVar42 & 1) != 0) goto LAB_00774560;
          uVar42 = FUN_00642ffc(param_1,lVar43);
          if (((uVar42 & 1) != 0) &&
             ((*(int *)(lVar43 + 8) != 3 || (*(char *)(lVar43 + 0xf) == '\0')))) {
            uVar41 = *(uint *)(lVar43 + 4);
            uVar42 = (ulong)uVar41;
            if ((uVar41 < param_3) &&
               ((((uVar42 < (ulong)(*(long *)(param_1 + 0xb0) - *(long *)(param_1 + 0xa8) >> 2) &&
                  (uVar34 = *(uint *)(*(long *)(param_1 + 0xa8) + uVar42 * 4), uVar34 != 0xffffffff)
                  ) && (*(long *)(param_1 + 0x90) != 0)) &&
                (((uVar41 == *param_2 ||
                  ((ulong)(*(long *)(param_1 + 200) - *(long *)(param_1 + 0xc0)) <= uVar42)) ||
                 (*(char *)(*(long *)(param_1 + 0xc0) + uVar42) == '\0')))))) {
              lVar43 = *(long *)(param_1 + 0x90) + (ulong)uVar34 * 0x18;
              uVar42 = FUN_007e21dc(*(undefined4 *)(lVar43 + 8));
              if ((uVar42 & 1) != 0) goto LAB_00774560;
              uVar42 = FUN_00642ffc(param_1,lVar43);
              if (((uVar42 & 1) != 0) &&
                 ((*(int *)(lVar43 + 8) != 3 || (*(char *)(lVar43 + 0xf) == '\0')))) {
                uVar41 = *(uint *)(lVar43 + 4);
                uVar42 = (ulong)uVar41;
                if (((uVar41 < param_3) &&
                    (((uVar42 < (ulong)(*(long *)(param_1 + 0xb0) - *(long *)(param_1 + 0xa8) >> 2)
                      && (uVar34 = *(uint *)(*(long *)(param_1 + 0xa8) + uVar42 * 4),
                         uVar34 != 0xffffffff)) && (*(long *)(param_1 + 0x90) != 0)))) &&
                   (((uVar41 == *param_2 ||
                     ((ulong)(*(long *)(param_1 + 200) - *(long *)(param_1 + 0xc0)) <= uVar42)) ||
                    (*(char *)(*(long *)(param_1 + 0xc0) + uVar42) == '\0')))) {
                  lVar43 = *(long *)(param_1 + 0x90) + (ulong)uVar34 * 0x18;
                  uVar42 = FUN_007e21dc(*(undefined4 *)(lVar43 + 8));
                  if ((uVar42 & 1) != 0) goto LAB_00774560;
                  uVar42 = FUN_00642ffc(param_1,lVar43);
                  if (((uVar42 & 1) != 0) &&
                     ((*(int *)(lVar43 + 8) != 3 || (*(char *)(lVar43 + 0xf) == '\0')))) {
                    uVar41 = *(uint *)(lVar43 + 4);
                    uVar42 = (ulong)uVar41;
                    if (((uVar41 < param_3) &&
                        (((uVar42 < (ulong)(*(long *)(param_1 + 0xb0) - *(long *)(param_1 + 0xa8) >>
                                           2) &&
                          (uVar34 = *(uint *)(*(long *)(param_1 + 0xa8) + uVar42 * 4),
                          uVar34 != 0xffffffff)) && (*(long *)(param_1 + 0x90) != 0)))) &&
                       (((uVar41 == *param_2 ||
                         ((ulong)(*(long *)(param_1 + 200) - *(long *)(param_1 + 0xc0)) <= uVar42))
                        || (*(char *)(*(long *)(param_1 + 0xc0) + uVar42) == '\0')))) {
                      lVar43 = *(long *)(param_1 + 0x90) + (ulong)uVar34 * 0x18;
                      uVar42 = FUN_007e21dc(*(undefined4 *)(lVar43 + 8));
                      if ((uVar42 & 1) != 0) goto LAB_00774560;
                      uVar42 = FUN_00642ffc(param_1,lVar43);
                      if (((uVar42 & 1) != 0) &&
                         ((*(int *)(lVar43 + 8) != 3 || (*(char *)(lVar43 + 0xf) == '\0')))) {
                        uVar41 = *(uint *)(lVar43 + 4);
                        uVar42 = (ulong)uVar41;
                        if ((uVar41 < param_3) &&
                           ((((uVar42 < (ulong)(*(long *)(param_1 + 0xb0) -
                                                *(long *)(param_1 + 0xa8) >> 2) &&
                              (uVar34 = *(uint *)(*(long *)(param_1 + 0xa8) + uVar42 * 4),
                              uVar34 != 0xffffffff)) && (*(long *)(param_1 + 0x90) != 0)) &&
                            (((uVar41 == *param_2 ||
                              ((ulong)(*(long *)(param_1 + 200) - *(long *)(param_1 + 0xc0)) <=
                               uVar42)) || (*(char *)(*(long *)(param_1 + 0xc0) + uVar42) == '\0')))
                            ))) {
                          lVar43 = *(long *)(param_1 + 0x90) + (ulong)uVar34 * 0x18;
                          uVar42 = FUN_007e21dc(*(undefined4 *)(lVar43 + 8));
                          if ((uVar42 & 1) != 0) goto LAB_00774560;
                          FUN_00642ffc(param_1,lVar43);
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
  if (*(long *)(lVar8 + 0x28) == local_78) {
    return 0;
  }
LAB_00775eb8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

