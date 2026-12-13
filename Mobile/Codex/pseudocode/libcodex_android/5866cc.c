// function: FUN_005866cc
// address: 0x5866cc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

void FUN_005866cc(char *****param_1,char ***param_2,char ***param_3,char **param_4,char ***param_5,
                 ulong param_6,undefined8 param_7,ulong param_8)

{
  char ****ppppcVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  int extraout_w1;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  char **ppcVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  char ****ppppcVar29;
  ulong uVar30;
  int extraout_w9;
  int iVar31;
  ulong uVar32;
  char *pcVar33;
  char ****ppppcVar34;
  int extraout_w10;
  int iVar35;
  uint uVar36;
  char ****ppppcVar37;
  char ***pppcVar38;
  int extraout_w11;
  int iVar39;
  uint uVar40;
  long lVar41;
  ulong uVar42;
  int extraout_w12;
  int iVar43;
  uint uVar44;
  char **ppcVar45;
  int extraout_w13;
  int iVar46;
  char *pcVar47;
  uint extraout_w14;
  uint uVar48;
  char ***pppcVar49;
  char **ppcVar50;
  int extraout_w15;
  int iVar51;
  int extraout_w16;
  int iVar52;
  int extraout_w17;
  int iVar53;
  void *pvVar54;
  uint uVar55;
  char **ppcVar56;
  uint uVar57;
  char ***pppcVar58;
  uint uVar59;
  char ***pppcVar60;
  uint uVar61;
  char ***pppcVar62;
  int iVar63;
  char ***unaff_x24;
  char ***__src;
  uint uVar64;
  size_t sVar65;
  char **ppcVar66;
  char ***__dest;
  char **ppcVar67;
  int iVar68;
  int local_3e8;
  int iStack_3e4;
  int local_3e0;
  int iStack_3dc;
  uint local_3d8;
  uint uStack_3d4;
  int local_3d0;
  int iStack_3cc;
  int local_3c8;
  int iStack_3c4;
  int local_3c0;
  int iStack_3bc;
  int local_3b8;
  int iStack_3b4;
  uint local_3b0;
  uint uStack_3ac;
  int local_3a8;
  int iStack_3a4;
  int local_3a0;
  int local_39c;
  int local_398;
  uint local_394;
  int local_390;
  uint local_38c;
  int local_388;
  int iStack_384;
  int local_380;
  int iStack_37c;
  uint local_378;
  uint uStack_374;
  int local_370;
  int iStack_36c;
  int local_368;
  int iStack_364;
  int local_360;
  int iStack_35c;
  uint local_358;
  uint uStack_354;
  int local_350;
  int iStack_34c;
  int local_348;
  int iStack_344;
  uint local_340;
  uint uStack_33c;
  int local_338;
  int iStack_334;
  uint local_330;
  uint uStack_32c;
  int local_328;
  int iStack_324;
  int local_320;
  int local_31c;
  int iStack_318;
  int local_314;
  int iStack_310;
  int local_30c;
  int iStack_308;
  int local_304;
  int local_300;
  int local_2fc;
  int local_2f8;
  int local_2f4;
  int local_2f0;
  int local_2ec;
  int local_2e8;
  int local_2e4;
  int local_2e0;
  int local_2dc;
  int local_2d8;
  int local_2d4;
  int local_2d0;
  int local_2cc;
  int local_2c8;
  int local_2c4;
  int local_2c0;
  int local_2bc;
  int local_2b8;
  int local_2b4;
  int local_2b0;
  int local_2ac;
  int local_2a8;
  int local_2a4;
  int local_2a0;
  int local_29c;
  int local_298;
  int local_294;
  int local_290;
  int local_28c;
  int local_288;
  int local_284;
  int local_280;
  int local_27c;
  int local_278;
  int local_274;
  int local_270;
  int local_26c;
  int local_268;
  int local_264;
  int local_260;
  int local_25c;
  int local_258;
  int local_254;
  int local_250;
  int local_24c;
  int local_248;
  int local_244;
  int local_240;
  int local_23c;
  int local_238;
  int local_234;
  int local_230;
  int local_22c;
  int local_228;
  int local_224;
  int local_220;
  int local_21c;
  char ***local_1d0;
  char *local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  char ***local_1b0;
  char **ppcStack_1a8;
  char **local_198;
  char *local_190;
  char ***local_188;
  char ***local_180;
  char ***local_178;
  char ***local_170;
  char ***local_168;
  char ***local_160;
  char *****local_158;
  char ***pppcStack_150;
  undefined8 local_148;
  void *pvStack_140;
  void *local_138;
  undefined8 uStack_130;
  undefined1 auStack_124 [4];
  char ***local_120;
  ulong uStack_118;
  undefined8 *local_110;
  long local_108;
  undefined4 local_100;
  char ****local_f0;
  char **ppcStack_e8;
  char ***local_e0;
  char *****pppppcStack_d8;
  char ***local_d0;
  char **local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined4 local_a8;
  char ***local_a0;
  char **ppcStack_98;
  ulong local_90;
  ulong uStack_88;
  undefined1 local_80;
  long local_78;
  
  lVar11 = tpidr_el0;
  local_78 = *(long *)(lVar11 + 0x28);
  if ((param_1 != (char *****)0x0) && (param_6 < 0x181)) {
    ppppcVar29 = param_1[5];
    ppcVar20 = param_4;
    if (ppppcVar29 == (char ****)0x0) {
      local_1c8 = (char *)0x0;
      if (param_2 < (char ***)0xab) goto LAB_00587ab8;
      ppppcVar29 = (char ****)0x0;
    }
    else {
      ppppcVar37 = param_1[4];
      lVar41 = (long)ppppcVar29 << 3;
      local_1c8 = (char *)0x0;
      do {
        pppcVar49 = *ppppcVar37;
        ppcVar50 = (char **)0x0;
        if (pppcVar49 != (char ***)0x0) {
          if (*(int *)(pppcVar49 + 1) == DAT_00880eb8) {
            ppcVar50 = pppcVar49[5];
          }
          else {
            ppcVar50 = (char **)(ulong)(*(int *)(pppcVar49 + 1) == DAT_00880f18);
          }
        }
        lVar41 = lVar41 + -8;
        local_1c8 = (char *)((long)ppcVar50 + (long)local_1c8);
        ppppcVar37 = ppppcVar37 + 1;
      } while (lVar41 != 0);
      if ((char *)0xaa < local_1c8 + (long)param_2) {
        local_158 = &local_f0;
        local_d0 = (char ***)CONCAT44(local_d0._4_4_,0x3f800000);
        local_a8 = 0x3f800000;
        ppcStack_e8 = (char **)0x0;
        local_f0 = (char ****)0x0;
        pppppcStack_d8 = (char *****)0x0;
        local_e0 = (char ***)0x0;
        uStack_c0 = 0;
        local_c8 = (char **)0x0;
        uStack_b0 = 0;
        local_b8 = 0;
        pvStack_140 = (void *)0x0;
        local_148 = 0;
        uStack_130 = 0;
        local_138 = (void *)0x0;
                    /* try { // try from 005867c8 to 005867d7 has its CatchHandler @ 0058870c */
        pppcVar38 = param_5;
        pppcStack_150 = param_5;
        FUN_005887a0(&local_158,param_1);
        ppppcVar29 = param_1[5];
        local_120 = (char ***)&local_170;
        local_168 = (char ***)0x0;
        local_170 = (char ***)0x0;
        pppcVar49 = (char ***)((long)ppppcVar29 + 2);
        local_160 = (char ***)0x0;
        uStack_118 = uStack_118 & 0xffffffffffffff00;
        if (pppcVar49 == (char ***)0x0) {
LAB_005868c0:
          local_100 = 0x3f800000;
          local_108 = 0;
          local_110 = (undefined8 *)0x0;
          uStack_118 = 0;
          local_120 = (char ***)0x0;
          local_178 = (char ***)0x0;
          local_180 = (char ***)0x0;
          local_188 = (char ***)0x0;
          uVar26 = (uint)auStack_124 ^ 0x853dddf;
          ppppcVar37 = (char ****)0x0;
LAB_0058691c:
          if (((*param_5 == (char **)0x0) ||
              (iVar19 = *(int *)(param_5 + 1), *(int *)(param_5 + 1) = iVar19 + -1, iVar19 + -1 != 0
              )) || (*(undefined4 *)(param_5 + 1) = 0x100, *(char *)*param_5 != '\x01')) {
            pppcVar60 = (char ***)local_170[(long)ppppcVar37 * 3];
            pppcVar49 = (char ***)(local_170 + (long)ppppcVar37 * 3)[1];
            if (pppcVar60 != pppcVar49) {
              pppcVar62 = local_178;
              do {
                __src = local_188;
                uVar48 = (uint)param_8;
                iVar19 = (int)ppcVar20;
                iVar24 = (int)param_7;
                ppcVar50 = *pppcVar60;
                if (pppcVar62 <= local_180) {
                  sVar65 = (long)local_180 - (long)local_188;
                  uVar30 = ((long)sVar65 >> 3) + 1;
                  if (uVar30 >> 0x3d == 0) {
                    uVar32 = (long)pppcVar62 - (long)local_188 >> 2;
                    if (uVar32 <= uVar30) {
                      uVar32 = uVar30;
                    }
                    if (0x7ffffffffffffff7 < (ulong)((long)pppcVar62 - (long)local_188)) {
                      uVar32 = 0x1fffffffffffffff;
                    }
                    if (uVar32 >> 0x3d == 0) {
                    /* try { // try from 005869d0 to 005869d3 has its CatchHandler @ 00588730 */
                      lVar41 = FUN_00860984(uVar32 << 3);
                      puVar14 = (undefined8 *)(lVar41 + sVar65);
                      pppcVar62 = (char ***)(lVar41 + uVar32 * 8);
                      __dest = (char ***)(puVar14 + -((long)sVar65 >> 3));
                      pppcVar58 = (char ***)(puVar14 + 1);
                      *puVar14 = ppcVar50;
                      memcpy(__dest,__src,sVar65);
                      unaff_x24 = __src;
                      local_188 = __dest;
                      local_178 = pppcVar62;
                      if (__src != (char ***)0x0) {
                        free(__src);
                      }
                      goto LAB_00586970;
                    }
                  }
                  else {
                    if (*(long *)(lVar11 + 0x28) != local_78) goto LAB_0058879c;
                    /* try { // try from 00587afc to 00587b1b has its CatchHandler @ 00588734 */
                    FUN_0045c594(&local_188);
                  }
                  uVar26 = uVar48;
                  if (*(long *)(lVar11 + 0x28) != local_78) goto LAB_0058879c;
                  FUN_00266a44();
                  goto LAB_00587b1c;
                }
                pppcVar58 = local_180 + 1;
                *local_180 = ppcVar50;
LAB_00586970:
                pppcVar60 = pppcVar60 + 1;
                local_180 = pppcVar58;
              } while (pppcVar60 != pppcVar49);
              pppcVar60 = (char ***)local_170[(long)ppppcVar37 * 3];
            }
            local_170[(long)ppppcVar37 * 3 + 1] = (char **)pppcVar60;
            pppcVar60 = param_1[4][(long)ppppcVar37];
            if (pppcVar60 != (char ***)0x0) {
              if (*(int *)(pppcVar60 + 1) == DAT_00880eb8) {
                if (pppcVar60[5] == (char **)0x1) {
                  if (pppcVar60[7] < (char **)0x2) {
                    pcVar33 = *pppcVar60[4];
                    if (pcVar33 != (char *)0x0) {
                      local_190 = pcVar33;
                      if (ppcStack_e8 != (char **)0x0) {
                        uVar30 = ((ulong)(uint)((int)pcVar33 << 3) + 8 ^ (ulong)pcVar33 >> 0x20) *
                                 -0x622015f714c7d297;
                        uVar30 = ((ulong)pcVar33 >> 0x20 ^ uVar30 >> 0x2f ^ uVar30) *
                                 -0x622015f714c7d297;
                        ppcVar50 = (char **)((uVar30 ^ uVar30 >> 0x2f) * -0x622015f714c7d297);
                        pcVar47 = (char *)((long)ppcStack_e8 + -1);
                        if (((ulong)ppcStack_e8 & (ulong)pcVar47) == 0) {
                          ppcVar45 = (char **)((ulong)pcVar47 & (ulong)ppcVar50);
                        }
                        else {
                          ppcVar45 = ppcVar50;
                          if (ppcStack_e8 <= ppcVar50) {
                            uVar30 = 0;
                            if (ppcStack_e8 != (char **)0x0) {
                              uVar30 = (ulong)ppcVar50 / (ulong)ppcStack_e8;
                            }
                            ppcVar45 = (char **)((long)ppcVar50 - uVar30 * (long)ppcStack_e8);
                          }
                        }
                        if (local_f0[(long)ppcVar45] != (char ***)0x0) {
                          ppcVar66 = *local_f0[(long)ppcVar45];
                          if (ppcVar66 != (char **)0x0) {
                            if (((ulong)ppcStack_e8 & (ulong)pcVar47) == 0) {
                              do {
                                if ((char **)ppcVar66[1] == ppcVar50) {
                                  if (ppcVar66[2] == pcVar33) goto LAB_00586b78;
                                }
                                else if ((char **)((ulong)ppcVar66[1] & (ulong)pcVar47) != ppcVar45)
                                break;
                                ppcVar66 = (char **)*ppcVar66;
                              } while (ppcVar66 != (char **)0x0);
                            }
                            else {
                              do {
                                ppcVar67 = (char **)ppcVar66[1];
                                if (ppcVar67 == ppcVar50) {
                                  if (ppcVar66[2] == pcVar33) goto LAB_00586b78;
                                }
                                else {
                                  if (ppcStack_e8 <= ppcVar67) {
                                    uVar30 = 0;
                                    if (ppcStack_e8 != (char **)0x0) {
                                      uVar30 = (ulong)ppcVar67 / (ulong)ppcStack_e8;
                                    }
                                    ppcVar67 = (char **)((long)ppcVar67 - uVar30 * (long)ppcStack_e8
                                                        );
                                  }
                                  if (ppcVar67 != ppcVar45) break;
                                }
                                ppcVar66 = (char **)*ppcVar66;
                              } while (ppcVar66 != (char **)0x0);
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            goto LAB_0058690c;
          }
          goto LAB_00588638;
        }
        if (pppcVar49 < (char ***)0xaaaaaaaaaaaaaab) {
                    /* try { // try from 00586818 to 0058681f has its CatchHandler @ 00588714 */
          unaff_x24 = (char ***)FUN_00860984((long)pppcVar49 * 0x18);
          local_160 = unaff_x24 + (long)pppcVar49 * 3;
          uVar30 = ((long)pppcVar49 * 0x18 - 0x18U) / 0x18;
          local_170 = unaff_x24;
          memset(unaff_x24,0,uVar30 * 0x18 + 0x18);
          local_168 = unaff_x24 + uVar30 * 3 + 3;
          local_180 = (char ***)0x0;
          local_100 = 0x3f800000;
          local_188 = (char ***)0x0;
          local_178 = (char ***)0x0;
          uStack_118 = 0;
          local_120 = (char ***)0x0;
          local_108 = 0;
          local_110 = (undefined8 *)0x0;
          pppcVar60 = local_120;
          puVar14 = local_110;
          if (ppppcVar29 != (char ****)0x0) goto LAB_005868c0;
          goto joined_r0x00587444;
        }
        goto LAB_00588664;
      }
    }
    goto LAB_00587584;
  }
  goto LAB_00587ab8;
LAB_00586b78:
  if (*(char *)((long)ppcVar66 + 0x29) != '\x01') goto LAB_0058690c;
  if (((ulong)ppcVar66[5] & 1) != 0) goto LAB_0058690c;
  ppppcVar34 = (char ****)ppcVar66[4];
  if (ppppcVar29 <= ppppcVar34) goto LAB_0058690c;
  if ((char *)0xa5 < local_1c8 + (long)param_2) {
    ppppcVar1 = ppppcVar37;
    if (ppppcVar37 <= ppppcVar34) {
      ppppcVar1 = ppppcVar34;
    }
    if ((long)local_180 - (long)local_188 != 0) {
      lVar41 = (long)local_180 - (long)local_188 >> 3;
LAB_00586bf8:
      lVar41 = lVar41 + -1;
      local_198 = local_188[lVar41];
      local_1b0 = (char ***)CONCAT44(local_1b0._4_4_,0x129d0b1d);
      local_1c0 = (undefined8 *)(CONCAT44(local_1c0._4_4_,(uint)auStack_124) ^ 0x853dddf);
      local_21c = 0x129d0b1d;
      local_220 = 0x129d0b1d;
      local_338 = 0x129d0b1d;
      iStack_334 = 0x129d0b1d;
      local_224 = 0x129d0b1d;
      local_228 = 0x129d0b1d;
      local_22c = 0x129d0b1d;
      local_230 = 0x129d0b1d;
      local_234 = 0x129d0b1d;
      local_238 = 0x129d0b1d;
      local_23c = 0x129d0b1d;
      local_240 = 0x129d0b1d;
      local_348 = 0x129d0b1d;
      iStack_344 = 0x129d0b1d;
      local_244 = 0x129d0b1d;
      local_248 = 0x129d0b1d;
      local_24c = 0x129d0b1d;
      local_250 = 0x129d0b1d;
      local_25c = 0x129d0b1d;
      local_260 = 0x129d0b1d;
      local_258 = 0x129d0b1d;
      local_264 = 0x129d0b1d;
      local_268 = 0x129d0b1d;
      local_26c = 0x129d0b1d;
      local_350 = 0x129d0b1d;
      iStack_34c = 0x129d0b1d;
      local_254 = 0x129d0b1d;
      local_300 = 0x129d0b1d;
      local_2e4 = 0x129d0b1d;
      local_2e0 = 0x129d0b1d;
      local_360 = 0x129d0b1d;
      iStack_35c = 0x129d0b1d;
      local_368 = 0x129d0b1d;
      iStack_364 = 0x129d0b1d;
      local_370 = 0x129d0b1d;
      iStack_36c = 0x129d0b1d;
      local_2f0 = 0x129d0b1d;
      local_2f4 = 0x129d0b1d;
      local_2f8 = 0x129d0b1d;
      local_2fc = 0x129d0b1d;
      local_2e8 = 0x129d0b1d;
      local_2ec = 0x129d0b1d;
      local_380 = 0x129d0b1d;
      iStack_37c = 0x129d0b1d;
      local_2cc = 0x129d0b1d;
      local_2c0 = 0x129d0b1d;
      local_2d0 = 0x129d0b1d;
      local_2d4 = 0x129d0b1d;
      local_2d8 = 0x129d0b1d;
      local_2dc = 0x129d0b1d;
      local_2c4 = 0x129d0b1d;
      local_2c8 = 0x129d0b1d;
      local_2bc = 0x129d0b1d;
      local_2b8 = 0x129d0b1d;
      local_388 = 0x129d0b1d;
      iStack_384 = 0x129d0b1d;
      local_398 = 0x129d0b1d;
      local_390 = 0x129d0b1d;
      local_3a0 = 0x129d0b1d;
      local_39c = 0x129d0b1d;
      local_30c = 0x129d0b1d;
      iStack_308 = 0x129d0b1d;
      local_31c = 0x129d0b1d;
      iStack_318 = 0x129d0b1d;
      local_3a8 = 0x129d0b1d;
      iStack_3a4 = 0x129d0b1d;
      local_314 = 0x129d0b1d;
      iStack_310 = 0x129d0b1d;
      local_304 = 0x129d0b1d;
      local_270 = 0x129d0b1d;
      local_274 = 0x129d0b1d;
      local_278 = 0x129d0b1d;
      local_3b8 = 0x129d0b1d;
      iStack_3b4 = 0x129d0b1d;
      local_27c = 0x129d0b1d;
      local_280 = 0x129d0b1d;
      local_288 = 0x129d0b1d;
      local_290 = 0x129d0b1d;
      local_284 = 0x129d0b1d;
      local_28c = 0x129d0b1d;
      local_3c0 = 0x129d0b1d;
      iStack_3bc = 0x129d0b1d;
      local_3c8 = 0x129d0b1d;
      iStack_3c4 = 0x129d0b1d;
      local_3d0 = 0x129d0b1d;
      iStack_3cc = 0x129d0b1d;
      local_294 = 0x129d0b1d;
      local_298 = 0x129d0b1d;
      local_328 = 0x129d0b1d;
      iStack_324 = 0x129d0b1d;
      local_320 = 0x129d0b1d;
      local_3e0 = 0x129d0b1d;
      iStack_3dc = 0x129d0b1d;
      local_2a8 = 0x129d0b1d;
      local_29c = 0x129d0b1d;
      local_2a0 = 0x129d0b1d;
      local_2a4 = 0x129d0b1d;
      local_2ac = 0x129d0b1d;
      local_2b0 = 0x129d0b1d;
      local_2b4 = 0x129d0b1d;
      iVar39 = 0x129d0b1d;
      iVar35 = 0x129d0b1d;
      param_8 = (ulong)uVar26;
      local_3e8 = 0x129d0b1d;
      iStack_3e4 = 0x129d0b1d;
      iVar43 = 0x129d0b1d;
      iVar52 = 0x129d0b1d;
      iVar17 = 0x129d0b1d;
      iVar46 = 0x129d0b1d;
      iVar19 = 0x129d0b1d;
      ppcVar20 = (char **)0x129d0b1d;
      iVar16 = 0x129d0b1d;
      iVar63 = 0x129d0b1d;
      unaff_x24 = (char ***)0x129d0b1d;
      iVar31 = 0x129d0b1d;
      iVar68 = 0x129d0b1d;
      iVar53 = 0x129d0b1d;
      iVar51 = 0x129d0b1d;
      iVar12 = 0x129d0b1d;
      iVar21 = 0x129d0b1d;
      pppcVar38 = (char ***)0x129d0b1d;
      iVar24 = 0x129d0b1d;
      param_7 = 0x129d0b1d;
      uVar48 = uVar26;
      local_3d8 = uVar26;
      uStack_3d4 = uVar26;
      local_3b0 = uVar26;
      uStack_3ac = uVar26;
      local_394 = uVar26;
      local_38c = uVar26;
      local_378 = uVar26;
      uStack_374 = uVar26;
      local_358 = uVar26;
      uStack_354 = uVar26;
      local_340 = uVar26;
      uStack_33c = uVar26;
      local_330 = uVar26;
      uStack_32c = uVar26;
      if (ppcStack_e8 != (char **)0x0) {
        pcVar33 = (char *)((long)ppcStack_e8 + -1);
        uVar30 = ((ulong)(uint)((int)local_198 << 3) + 8 ^ (ulong)local_198 >> 0x20) *
                 -0x622015f714c7d297;
        uVar30 = ((ulong)local_198 >> 0x20 ^ uVar30 >> 0x2f ^ uVar30) * -0x622015f714c7d297;
        ppcVar50 = (char **)((uVar30 ^ uVar30 >> 0x2f) * -0x622015f714c7d297);
        if (((ulong)ppcStack_e8 & (ulong)pcVar33) == 0) {
          ppcVar45 = (char **)((ulong)ppcVar50 & (ulong)pcVar33);
        }
        else {
          ppcVar45 = ppcVar50;
          if (ppcStack_e8 <= ppcVar50) {
            uVar30 = 0;
            if (ppcStack_e8 != (char **)0x0) {
              uVar30 = (ulong)ppcVar50 / (ulong)ppcStack_e8;
            }
            ppcVar45 = (char **)((long)ppcVar50 - uVar30 * (long)ppcStack_e8);
          }
        }
        if ((local_f0[(long)ppcVar45] != (char ***)0x0) &&
           (ppcVar67 = *local_f0[(long)ppcVar45], ppcVar67 != (char **)0x0)) {
          if (((ulong)ppcStack_e8 & (ulong)pcVar33) != 0) {
            do {
              ppcVar56 = (char **)ppcVar67[1];
              if (ppcVar56 == ppcVar50) {
                if ((char **)ppcVar67[2] == local_198) goto LAB_00587090;
              }
              else {
                if (ppcStack_e8 <= ppcVar56) {
                  uVar30 = 0;
                  if (ppcStack_e8 != (char **)0x0) {
                    uVar30 = (ulong)ppcVar56 / (ulong)ppcStack_e8;
                  }
                  ppcVar56 = (char **)((long)ppcVar56 - uVar30 * (long)ppcStack_e8);
                }
                if (ppcVar56 != ppcVar45) goto LAB_00587b48;
              }
              ppcVar67 = (char **)*ppcVar67;
              if (ppcVar67 == (char **)0x0) goto LAB_00587b48;
            } while( true );
          }
          do {
            if ((char **)ppcVar67[1] == ppcVar50) {
              if ((char **)ppcVar67[2] == local_198) goto LAB_00587090;
            }
            else if ((char **)((ulong)ppcVar67[1] & (ulong)pcVar33) != ppcVar45) break;
            ppcVar67 = (char **)*ppcVar67;
            if (ppcVar67 == (char **)0x0) break;
          } while( true );
        }
      }
      goto LAB_00587b48;
    }
  }
  goto LAB_005872c0;
LAB_00587090:
  if ((local_198 == (char **)0x0) || (unaff_x24 = (char ***)*local_198, unaff_x24 == (char ***)0x0))
  {
    ppcStack_1a8 = (char **)0x0;
    local_1b0 = (char ***)0x0;
  }
  else {
    ppcStack_1a8 = (char **)strlen((char *)unaff_x24);
    local_1b0 = unaff_x24;
    if (ppcStack_1a8 != (char **)0x0) {
      pcVar33 = ppcVar67[3];
                    /* try { // try from 005870c0 to 0058714b has its CatchHandler @ 00588708 */
      local_a0 = unaff_x24;
      ppcStack_98 = ppcStack_1a8;
      lVar13 = FUN_0058bc30(&local_c8,&local_a0);
      if (lVar13 != 0) {
        puVar14 = *(undefined8 **)(lVar13 + 0x20);
        lVar10 = (long)*(undefined8 **)(lVar13 + 0x28) - (long)puVar14;
        if (lVar10 != 0) {
          uVar30 = lVar10 >> 3;
          do {
            uVar42 = uVar30 >> 1;
            uVar32 = uVar30 + ~uVar42;
            uVar30 = uVar42;
            if ((char *)puVar14[uVar42] <= pcVar33) {
              puVar14 = puVar14 + uVar42 + 1;
              uVar30 = uVar32;
            }
          } while (uVar30 != 0);
          if ((puVar14 != *(undefined8 **)(lVar13 + 0x28)) && ((char ****)*puVar14 <= ppppcVar37))
          goto LAB_00586be0;
        }
      }
      lVar13 = FUN_0058bda8(ppcVar66 + 6,&local_1b0);
      if (lVar13 == 0) {
        pcVar33 = ppcVar67[3];
        ppcStack_98 = ppcStack_1a8;
        local_a0 = local_1b0;
        lVar13 = FUN_0058bc30(&local_c8,&local_a0);
        if (lVar13 != 0) {
          puVar14 = *(undefined8 **)(lVar13 + 0x20);
          lVar10 = (long)*(undefined8 **)(lVar13 + 0x28) - (long)puVar14;
          if (lVar10 != 0) {
            uVar30 = lVar10 >> 3;
            do {
              uVar42 = uVar30 >> 1;
              uVar32 = uVar30 + ~uVar42;
              uVar30 = uVar42;
              if ((char *)puVar14[uVar42] <= pcVar33) {
                puVar14 = puVar14 + uVar42 + 1;
                uVar30 = uVar32;
              }
            } while (uVar30 != 0);
            if ((puVar14 != *(undefined8 **)(lVar13 + 0x28)) && ((char ****)*puVar14 <= ppppcVar1))
            goto LAB_00586bf4;
          }
        }
        local_180 = local_180 + -1;
        local_188[lVar41] = *local_180;
                    /* try { // try from 005871b4 to 005871c3 has its CatchHandler @ 005886f0 */
        puVar14 = (undefined8 *)FUN_0043849c(param_4,8);
        pcVar33 = local_190;
                    /* try { // try from 005871cc to 005871eb has its CatchHandler @ 005886fc */
        uVar15 = FUN_0043849c(param_4,0x30);
        FUN_004388b0(uVar15,pcVar33 + 8,local_198,0);
        *puVar14 = uVar15;
        ppcStack_98 = pppcVar60[7];
        local_a0 = (char ***)pppcVar60[6];
        if (ppcStack_98 == (char **)0x0) {
                    /* try { // try from 00587204 to 0058722b has its CatchHandler @ 005886ec */
          pppcVar49 = (char ***)FUN_0043849c(param_4,8);
          ppcVar20 = (char **)FUN_0043849c(param_4,0x20);
          FUN_00438748(ppcVar20,(long)pppcVar60 + 0xc);
          *pppcVar49 = ppcVar20;
          ppcStack_98 = (char **)0x1;
          local_a0 = pppcVar49;
        }
        local_1b8 = 1;
        local_1c0 = puVar14;
                    /* try { // try from 00587244 to 00587263 has its CatchHandler @ 005886f8 */
        unaff_x24 = (char ***)FUN_0043849c(param_4,0x40);
        FUN_00439e9c(unaff_x24,(long)pppcVar60 + 0xc,&local_1c0,&local_a0);
        param_1[4][(long)ppppcVar37] = unaff_x24;
                    /* try { // try from 00587270 to 00587283 has its CatchHandler @ 005886e8 */
        ppcVar20 = (char **)&local_198;
        FUN_0058bf20(&local_120,&local_190,&local_190);
        pppcVar49 = local_170 + (long)ppppcVar1 * 3;
        local_1c8 = local_1c8 + -1;
        ppcVar50 = pppcVar49[4];
        if (ppcVar50 < pppcVar49[5]) {
          ppcVar45 = ppcVar50 + 1;
          *ppcVar50 = (char *)local_198;
        }
        else {
          unaff_x24 = (char ***)pppcVar49[3];
          sVar65 = (long)ppcVar50 - (long)unaff_x24;
          uVar30 = ((long)sVar65 >> 3) + 1;
          if (uVar30 >> 0x3d != 0) goto LAB_005886b4;
          uVar42 = (long)pppcVar49[5] - (long)unaff_x24;
          uVar32 = (long)uVar42 >> 2;
          if (uVar32 <= uVar30) {
            uVar32 = uVar30;
          }
          if (0x7ffffffffffffff7 < uVar42) {
            uVar32 = 0x1fffffffffffffff;
          }
          if (uVar32 >> 0x3d != 0) goto LAB_005886d0;
                    /* try { // try from 005873a8 to 005873ab has its CatchHandler @ 005886e8 */
          lVar41 = FUN_00860984(uVar32 << 3);
          puVar14 = (undefined8 *)(lVar41 + sVar65);
          ppcVar45 = (char **)(puVar14 + 1);
          *puVar14 = local_198;
          memcpy(puVar14 + -((long)sVar65 >> 3),unaff_x24,sVar65);
          pppcVar49[3] = (char **)(puVar14 + -((long)sVar65 >> 3));
          pppcVar49[4] = ppcVar45;
          pppcVar49[5] = (char **)(lVar41 + uVar32 * 8);
          if (unaff_x24 != (char ***)0x0) {
            free(unaff_x24);
          }
        }
        pppcVar49[4] = ppcVar45;
        goto LAB_0058690c;
      }
      goto LAB_00586bf4;
    }
  }
LAB_00586be0:
  local_180 = local_180 + -1;
  local_188[lVar41] = *local_180;
LAB_00586bf4:
  if (lVar41 == 0) goto LAB_005872b8;
  goto LAB_00586bf8;
LAB_005872b8:
  ppppcVar34 = (char ****)ppcVar66[4];
LAB_005872c0:
  ppppcVar1 = ppppcVar37;
  if (ppppcVar37 <= ppppcVar34) {
    ppppcVar1 = ppppcVar34;
  }
  pppcVar49 = local_170 + (long)ppppcVar1 * 3;
  ppcVar50 = pppcVar49[4];
  if (ppcVar50 < pppcVar49[5]) {
    ppcVar45 = ppcVar50 + 1;
    *ppcVar50 = local_190;
  }
  else {
    unaff_x24 = (char ***)pppcVar49[3];
    sVar65 = (long)ppcVar50 - (long)unaff_x24;
    uVar30 = ((long)sVar65 >> 3) + 1;
    if (uVar30 >> 0x3d != 0) goto LAB_00588680;
    uVar42 = (long)pppcVar49[5] - (long)unaff_x24;
    uVar32 = (long)uVar42 >> 2;
    if (uVar32 <= uVar30) {
      uVar32 = uVar30;
    }
    if (0x7ffffffffffffff7 < uVar42) {
      uVar32 = 0x1fffffffffffffff;
    }
    if (uVar32 >> 0x3d != 0) goto LAB_0058869c;
                    /* try { // try from 0058731c to 0058731f has its CatchHandler @ 00588700 */
    lVar41 = FUN_00860984(uVar32 << 3);
    puVar14 = (undefined8 *)(lVar41 + sVar65);
    ppcVar45 = (char **)(puVar14 + 1);
    *puVar14 = local_190;
    memcpy(puVar14 + -((long)sVar65 >> 3),unaff_x24,sVar65);
    pppcVar49[3] = (char **)(puVar14 + -((long)sVar65 >> 3));
    pppcVar49[4] = ppcVar45;
    pppcVar49[5] = (char **)(lVar41 + uVar32 * 8);
    if (unaff_x24 != (char ***)0x0) {
      free(unaff_x24);
    }
  }
  pppcVar49[4] = ppcVar45;
LAB_0058690c:
  ppppcVar37 = (char ****)((long)ppppcVar37 + 1);
  if (ppppcVar37 == ppppcVar29) goto LAB_00587404;
  goto LAB_0058691c;
LAB_00587b1c:
  iVar21 = (int)pppcVar38;
  iVar63 = (int)__src;
  uVar15 = FUN_0085b1e0(1);
  if (*(long *)(lVar11 + 0x28) != local_78) goto LAB_0058879c;
  iVar17 = 0;
  iVar68 = 0x587b48;
  iVar12 = FUN_0085b3c8(uVar15,&PTR_PTR_0086f068);
  iVar35 = extraout_w10;
  iVar43 = extraout_w12;
  iVar39 = extraout_w11;
  iVar31 = extraout_w9;
  iVar53 = extraout_w17;
  iVar46 = extraout_w13;
  iVar52 = extraout_w16;
  iVar16 = extraout_w1;
  uVar48 = extraout_w14;
  iVar51 = extraout_w15;
LAB_00587b48:
  uVar18 = 0;
  local_80 = 0;
  uVar28 = (((local_390 - (local_398 + local_3a0)) + local_39c +
             (local_31c + 0x1157efebU ^ iStack_318 + 0x1157efebU) +
            ((local_394 ^ local_38c ^ 0x43ad098a) + (local_394 ^ local_38c) * -0x5d812b93 ^
            0x81fb6c30)) -
           ((local_30c + 0x3447d137U ^ iStack_308 + 0x3447d137U) + local_304 +
           ((iStack_3a4 - local_3a8) + 0xdc0633d7U & iStack_3a4 - local_3a8))) +
           local_270 + (local_314 + 0xa02a647bU ^ iStack_310 + 0xa02a647bU);
  uVar36 = local_280 + 0xa3eb7d67U ^ local_27c + 0xa3eb7d67U;
  uVar44 = local_298 + 0xe796a231U ^ local_294 + 0xe796a231U;
  uVar61 = 0x291bc806;
  uVar64 = local_2a0 + 0x1a51ede3U ^ local_29c + 0x1a51ede3U;
  uVar59 = local_2ac + 0x9cf1504dU ^ local_2a4 + 0x9cf1504dU;
  uVar40 = ((((local_3b0 ^ uStack_3ac ^ 0x1fce9e85) + (local_3b0 ^ uStack_3ac) * -0x7d0bf58f ^
             0x64cd70cf) +
            (local_278 + 0x2cfec83bU ^ local_274 + 0x2cfec83bU) +
            (local_28c + 0xa3205d59U ^ local_284 + 0xa3205d59U)) -
           (((iStack_3b4 - local_3b8) + 0x7001fce5U & iStack_3b4 - local_3b8) +
            (local_290 + 0xef39c15fU ^ local_288 + 0xef39c15fU) + (uVar36 | uVar36 << 7) +
           (iStack_3bc - local_3c0 | (iStack_3bc - local_3c0) * 0x80))) +
           ((iStack_3c4 - local_3c8) + 0x9ceb2809U & iStack_3c4 - local_3c8) +
           ((iStack_3cc - local_3d0) + 0x3d27ec20U & iStack_3cc - local_3d0);
  uVar36 = (((((local_3d8 ^ uStack_3d4 ^ 0x66cbbf50) + (local_3d8 ^ uStack_3d4) * -0x1695d907 ^
              0x13813ed6) + local_320 +
              (local_328 + 0xde37653dU ^ iStack_324 + 0xde37653dU) * -0x14d2765f + local_2a8) -
            (iStack_3dc + local_3e0 + (uVar44 + 0xbc1fe2fd & uVar44) + (uVar64 | uVar64 << 5))) +
           (uVar59 | uVar59 << 1) + (local_2b4 + 0x2ff1b91U ^ local_2b0 + 0x2ff1b91U)) -
           (iVar35 + 0x3e32067bU ^ iVar39 + 0x3e32067bU);
  uVar44 = iVar46 + 0xb4d4e4abU ^ iVar17 + 0xb4d4e4abU;
  uVar59 = iVar16 + 0x6be5b51dU ^ iVar19 + 0x6be5b51dU;
  uVar64 = 0x61707865;
  uVar22 = local_228 + 0x71f63afdU ^ local_224 + 0x71f63afdU;
  uVar2 = local_230 + 0xda794765U ^ local_22c + 0xda794765U;
  uVar27 = local_238 + 0xf6d6dcd1U ^ local_234 + 0xf6d6dcd1U;
  uVar44 = (((uVar48 ^ uVar26 ^ 0x5e623292) + (uVar48 ^ uVar26) * -0x67b5baa7 ^ 0xaab8f4b1) +
            (iVar63 - iVar31) * 0x9ada13d + (iVar51 - iVar12 | (iVar51 - iVar12) * 0x10)) -
           (((iStack_3e4 - local_3e8) + 0x7a37d737U & iStack_3e4 - local_3e8) +
            (iVar52 + 0x8fc61cdbU ^ iVar43 + 0x8fc61cdbU) + (uVar44 + 0x620db896 & uVar44) +
            (uVar59 | uVar59 << 2) + ((iVar68 - iVar53) + 0xfddfdd11U & iVar68 - iVar53) +
           (iVar24 + 0x5d1285e5U ^ iVar21 + 0x5d1285e5U));
  uVar26 = ((((iStack_334 - local_338) - (local_220 + 0xd49100cdU ^ local_21c + 0xd49100cdU)) +
             (uVar22 | uVar22 << 5) +
            ((local_330 ^ uStack_32c ^ 0x19dc0730) + (local_330 ^ uStack_32c) * -0x5cdc5c2b ^
            0xa23e2e16)) - (uVar2 | uVar2 << 3)) +
           (uVar27 | uVar27 << 2) + (local_240 + 0x54329347U ^ local_23c + 0x54329347U);
  uVar48 = local_248 + 0xf8c8f2ebU ^ local_244 + 0xf8c8f2ebU;
  uVar59 = local_250 + 0x3308b949U ^ local_24c + 0x3308b949U;
  uVar22 = local_264 + 0x173411dU ^ local_258 + 0x173411dU;
  uVar8 = (((local_340 ^ uStack_33c ^ 0xe0eb9fd7) + (local_340 ^ uStack_33c) * 0x67e9c937 ^
           0xab05a65f) +
           (iStack_344 - local_348 | (iStack_344 - local_348) * 8) + local_25c +
           (uVar48 + 0x95b605a5 & uVar48) + (uVar22 + 0xb206175 & uVar22)) -
          (local_260 + (local_26c + 0x702c0e3fU ^ local_268 + 0x702c0e3fU) +
           ((iStack_34c - local_350) + 0xb1710d5dU & iStack_34c - local_350) +
          (uVar59 | uVar59 << 3));
  uVar48 = local_300 + 0x8841aa3bU ^ local_254 + 0x8841aa3bU;
  uVar59 = local_2f4 + 0x4b9406fdU ^ local_2f0 + 0x4b9406fdU;
  uVar22 = local_2ec + 0x973b0121U ^ local_2e8 + 0x973b0121U;
  uVar9 = (((local_2e4 +
            ((local_358 ^ uStack_354 ^ 0x8f789f86) + (local_358 ^ uStack_354) * -0x291ba19d ^
            0x9d407a88)) - (local_2e0 + (uVar48 | uVar48 << 5))) +
           (iStack_35c - local_360) * 0x15ce8833 +
          ((iStack_364 - local_368) + 0x72fe5f4fU & iStack_364 - local_368) +
          (local_2fc + 0x16deca4fU ^ local_2f8 + 0x16deca4fU)) -
          (((iStack_36c - local_370) + 0x557a05f5U & iStack_36c - local_370) +
           (uVar59 | uVar59 << 4) + (uVar22 + 0xef615528 & uVar22));
  uVar48 = 0x3320646e;
  uVar2 = local_2d4 + 0xd18f3395U ^ local_2d0 + 0xd18f3395U;
  uVar27 = local_2c8 + 0x27397a73U ^ local_2c4 + 0x27397a73U;
  uVar59 = 0x79622d32;
  pppcVar49 = (char ***)(ulong)uVar8;
  uVar25 = 3;
  uVar55 = 0x951bd240;
  uVar22 = 0x6b206574;
  uVar2 = ((((local_378 ^ uStack_374 ^ 0x5cc028e3) + (local_378 ^ uStack_374) * -0x662a0adf ^
            0xcf6d080a) +
           (iStack_37c - local_380 | (iStack_37c - local_380) * 8) +
           (local_2dc + 0xa0afdecdU ^ local_2d8 + 0xa0afdecdU)) -
          ((local_2c0 + 0x1b1e23a9U ^ local_2cc + 0x1b1e23a9U) + (uVar2 + 0x647dd391 & uVar2) +
          (uVar27 | uVar27 << 4))) + (local_2b8 + 0x631fa365U ^ local_2bc + 0x631fa365U) +
          (iStack_384 - local_388) * -0x297c3505;
  iVar19 = 10;
  uVar57 = uVar26;
  uVar27 = uVar9;
  uVar23 = uVar2;
  do {
    uVar48 = uVar48 + (uint)pppcVar49;
    uVar18 = uVar18 ^ uVar64 + uVar57;
    uVar61 = uVar61 ^ uVar48;
    uVar55 = uVar55 ^ uVar59 + uVar27;
    uVar3 = uVar18 >> 0x10 | uVar18 << 0x10;
    uVar25 = uVar25 ^ uVar22 + uVar23;
    uVar4 = uVar61 >> 0x10 | uVar61 << 0x10;
    uVar5 = uVar55 >> 0x10 | uVar55 << 0x10;
    uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
    uVar28 = uVar3 + uVar28;
    iVar19 = iVar19 + -1;
    uVar40 = uVar4 + uVar40;
    uVar36 = uVar5 + uVar36;
    uVar18 = uVar28 ^ uVar57;
    uVar61 = uVar40 ^ (uint)pppcVar49;
    uVar44 = uVar25 + uVar44;
    uVar55 = uVar36 ^ uVar27;
    uVar6 = uVar18 >> 0x14 | uVar18 << 0xc;
    uVar61 = uVar61 >> 0x14 | uVar61 << 0xc;
    uVar18 = uVar44 ^ uVar23;
    uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
    uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
    uVar64 = uVar6 + uVar64 + uVar57;
    uVar48 = uVar61 + uVar48;
    uVar59 = uVar55 + uVar59 + uVar27;
    uVar22 = uVar18 + uVar22 + uVar23;
    uVar3 = uVar64 ^ uVar3;
    uVar4 = uVar48 ^ uVar4;
    uVar5 = uVar59 ^ uVar5;
    uVar23 = uVar3 >> 0x18 | uVar3 << 8;
    uVar25 = uVar22 ^ uVar25;
    uVar57 = uVar4 >> 0x18 | uVar4 << 8;
    uVar3 = uVar5 >> 0x18 | uVar5 << 8;
    uVar27 = uVar25 >> 0x18 | uVar25 << 8;
    uVar28 = uVar23 + uVar28;
    uVar40 = uVar57 + uVar40;
    uVar36 = uVar3 + uVar36;
    uVar6 = uVar28 ^ uVar6;
    uVar61 = uVar40 ^ uVar61;
    uVar44 = uVar27 + uVar44;
    uVar55 = uVar36 ^ uVar55;
    uVar61 = uVar61 >> 0x19 | uVar61 << 7;
    uVar18 = uVar44 ^ uVar18;
    uVar55 = uVar55 >> 0x19 | uVar55 << 7;
    uVar25 = uVar6 >> 0x19 | uVar6 << 7;
    uVar18 = uVar18 >> 0x19 | uVar18 << 7;
    uVar64 = uVar61 + uVar64;
    uVar48 = uVar55 + uVar48;
    uVar59 = uVar18 + uVar59;
    uVar22 = uVar22 + uVar25;
    uVar27 = uVar27 ^ uVar64;
    uVar23 = uVar48 ^ uVar23;
    uVar57 = uVar59 ^ uVar57;
    uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
    uVar3 = uVar22 ^ uVar3;
    uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
    uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
    uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
    uVar36 = uVar27 + uVar36;
    uVar44 = uVar23 + uVar44;
    uVar28 = uVar57 + uVar28;
    uVar61 = uVar36 ^ uVar61;
    uVar40 = uVar3 + uVar40;
    uVar55 = uVar44 ^ uVar55;
    uVar18 = uVar28 ^ uVar18;
    uVar4 = uVar61 >> 0x14 | uVar61 << 0xc;
    uVar25 = uVar40 ^ uVar25;
    uVar5 = uVar55 >> 0x14 | uVar55 << 0xc;
    uVar6 = uVar18 >> 0x14 | uVar18 << 0xc;
    uVar7 = uVar25 >> 0x14 | uVar25 << 0xc;
    uVar64 = uVar4 + uVar64;
    uVar48 = uVar5 + uVar48;
    uVar59 = uVar6 + uVar59;
    uVar22 = uVar7 + uVar22;
    uVar27 = uVar64 ^ uVar27;
    uVar23 = uVar48 ^ uVar23;
    uVar57 = uVar59 ^ uVar57;
    uVar25 = uVar27 >> 0x18 | uVar27 << 8;
    uVar3 = uVar22 ^ uVar3;
    uVar18 = uVar23 >> 0x18 | uVar23 << 8;
    uVar61 = uVar57 >> 0x18 | uVar57 << 8;
    uVar55 = uVar3 >> 0x18 | uVar3 << 8;
    uVar36 = uVar25 + uVar36;
    uVar44 = uVar18 + uVar44;
    uVar28 = uVar61 + uVar28;
    uVar4 = uVar36 ^ uVar4;
    uVar40 = uVar55 + uVar40;
    uVar5 = uVar44 ^ uVar5;
    uVar6 = uVar28 ^ uVar6;
    uVar3 = uVar4 >> 0x19 | uVar4 << 7;
    pppcVar49 = (char ***)(ulong)uVar3;
    uVar7 = uVar40 ^ uVar7;
    uVar27 = uVar5 >> 0x19 | uVar5 << 7;
    uVar23 = uVar6 >> 0x19 | uVar6 << 7;
    uVar57 = uVar7 >> 0x19 | uVar7 << 7;
  } while (iVar19 != 0);
  iVar19 = uVar48 + 0x3320646e;
  iVar24 = uVar3 + uVar8;
  iVar39 = uVar23 + uVar2;
  iVar35 = uVar22 + 0x6b206574;
  local_a0 = (char ***)
             (CONCAT17((char)((uint)iVar19 >> 0x18),
                       CONCAT16((char)((uint)iVar19 >> 0x10),
                                CONCAT15((char)((uint)iVar19 >> 8),
                                         CONCAT14((char)iVar19,uVar64 + 0x61707865)))) ^
             0x25338bb3c0ded9b7);
  ppcStack_98 = (char **)(CONCAT17((char)((uint)iVar35 >> 0x18),
                                   CONCAT16((char)((uint)iVar35 >> 0x10),
                                            CONCAT15((char)((uint)iVar35 >> 8),
                                                     CONCAT14((char)iVar35,uVar59 + 0x79622d32)))) ^
                         0xa37ec21e333e1cf7);
  local_90 = CONCAT17((char)((uint)iVar24 >> 0x18),
                      CONCAT16((char)((uint)iVar24 >> 0x10),
                               CONCAT15((char)((uint)iVar24 >> 8),
                                        CONCAT14((char)iVar24,uVar57 + uVar26)))) ^
             0x955dc1ce13ab06bc;
  uStack_88 = CONCAT17((char)((uint)iVar39 >> 0x18),
                       CONCAT16((char)((uint)iVar39 >> 0x10),
                                CONCAT15((char)((uint)iVar39 >> 8),
                                         CONCAT14((char)iVar39,uVar27 + uVar9)))) ^
              0x92b9743dc6791f3;
  if (*(long *)(lVar11 + 0x28) != local_78) goto LAB_0058879c;
                    /* try { // try from 00588630 to 00588637 has its CatchHandler @ 00588728 */
  FUN_00268bc0(&local_a0);
LAB_00588638:
  uVar15 = FUN_0085b1e0(1);
  if (*(long *)(lVar11 + 0x28) != local_78) goto LAB_0058879c;
                    /* try { // try from 00588654 to 00588663 has its CatchHandler @ 00588724 */
  FUN_0085b3c8(uVar15,&PTR_PTR_0086f068,0);
LAB_00588664:
  if (*(long *)(lVar11 + 0x28) == local_78) {
                    /* try { // try from 00588678 to 0058867f has its CatchHandler @ 00588714 */
    FUN_0058b0b0(&local_170);
LAB_00588680:
    if (*(long *)(lVar11 + 0x28) == local_78) {
                    /* try { // try from 00588694 to 005886b3 has its CatchHandler @ 00588704 */
      FUN_0045c594(pppcVar49 + 3);
LAB_0058869c:
      if (*(long *)(lVar11 + 0x28) == local_78) {
        FUN_00266a44();
LAB_005886b4:
        if (*(long *)(lVar11 + 0x28) == local_78) {
                    /* try { // try from 005886c8 to 005886e7 has its CatchHandler @ 005886f4 */
          FUN_0045c594(pppcVar49 + 3);
LAB_005886d0:
          if (*(long *)(lVar11 + 0x28) == local_78) {
            uVar15 = FUN_00266a44();
                    /* catch() { ... } // from try @ 00587270 with catch @ 005886e8
                       catch() { ... } // from try @ 005873a8 with catch @ 005886e8 */
                    /* catch() { ... } // from try @ 00587afc with catch @ 00588734 */
            FUN_00588d10(&local_120);
            if (local_188 != (char ***)0x0) {
              local_180 = local_188;
              free(local_188);
            }
            FUN_00588d68(&local_170);
            if (pvStack_140 != (void *)0x0) {
              local_138 = pvStack_140;
              free(pvStack_140);
            }
            FUN_00588df4(&local_f0);
            if (*(long *)(lVar11 + 0x28) == local_78) {
              FUN_0085cbfc(uVar15);
            }
          }
        }
      }
    }
  }
  goto LAB_0058879c;
LAB_00587404:
  pppcVar60 = local_120;
  puVar14 = local_110;
  if ((local_108 != 0) && (param_1[5] != (char ****)0x0)) {
    lVar41 = (long)param_1[5] << 3;
    ppppcVar29 = param_1[4];
    do {
                    /* try { // try from 0058742c to 00587437 has its CatchHandler @ 0058872c */
      FUN_0058c410(*ppppcVar29,&local_120,param_5);
      lVar41 = lVar41 + -8;
      ppppcVar29 = ppppcVar29 + 1;
      pppcVar60 = local_120;
      puVar14 = local_110;
    } while (lVar41 != 0);
  }
joined_r0x00587444:
  while (puVar14 != (void *)0x0) {
    pvVar54 = (void *)*puVar14;
    local_120 = pppcVar60;
    free(puVar14);
    pppcVar60 = local_120;
    puVar14 = pvVar54;
  }
  local_120 = (char ***)0x0;
  if (pppcVar60 != (char ***)0x0) {
    free(pppcVar60);
  }
  if (local_188 != (char ***)0x0) {
    free(local_188);
  }
  pppcVar49 = local_170;
  if (local_170 != (char ***)0x0) {
    if (local_170 != local_168) {
      pppcVar38 = local_168;
      do {
        pppcVar60 = pppcVar38 + -3;
        ppcVar50 = *pppcVar60;
        if (ppcVar50 != (char **)0x0) {
          pppcVar38[-2] = ppcVar50;
          free(ppcVar50);
        }
        pppcVar38 = pppcVar60;
      } while (pppcVar60 != pppcVar49);
    }
    local_168 = pppcVar49;
    free(local_170);
  }
  if (pvStack_140 != (void *)0x0) {
    local_138 = pvStack_140;
    free(pvStack_140);
  }
  FUN_00588df4(&local_f0);
  ppppcVar29 = param_1[5];
  if ((char *)0xaa < local_1c8 + (long)param_2) {
    local_158 = param_1;
    local_120 = param_2;
    local_a0 = param_3;
    if ((char ****)0x1 < ppppcVar29) {
      local_f0 = &local_120;
      ppcStack_e8 = &local_1c8;
      pppppcStack_d8 = (char *****)&local_158;
      local_d0 = (char ***)&local_a0;
      local_e0 = param_5;
      local_c8 = param_4;
      FUN_0058cb4c(&local_f0,1,1);
      FUN_0058cb4c(&local_f0,0,1);
      FUN_0058cb4c(&local_f0,0,0);
      ppppcVar29 = param_1[5];
    }
  }
LAB_00587584:
  if (ppppcVar29 != (char ****)0x0) {
    ppppcVar37 = param_1[4];
    ppppcVar29 = ppppcVar37 + (long)ppppcVar29;
    local_1d0 = param_2;
    do {
      uVar26 = (uint)param_8;
      iVar19 = (int)ppcVar20;
      iVar24 = (int)param_7;
      pppcVar49 = *ppppcVar37;
      if (pppcVar49 != (char ***)0x0) {
        if (param_6 < 0x180) {
          if ((*param_5 != (char **)0x0) &&
             (iVar39 = *(int *)(param_5 + 1), *(int *)(param_5 + 1) = iVar39 + -1, iVar39 + -1 == 0)
             ) {
            *(undefined4 *)(param_5 + 1) = 0x100;
            pppcVar38 = param_5;
            __src = unaff_x24;
            if (*(char *)*param_5 == '\x01') goto LAB_00587b1c;
          }
          iVar19 = *(int *)(pppcVar49 + 1);
          if (iVar19 == DAT_00880e38) {
            ppcVar20 = param_4;
            FUN_005866cc(pppcVar49,local_1d0,0,param_4,param_5,param_6 + 2);
          }
          else if (iVar19 == DAT_00880e48) {
            FUN_0058d5b0(pppcVar49[4],param_4,param_5,param_6 + 2);
            pppcVar60 = local_1d0;
            if (pppcVar49[0xc] != (char **)0x0) {
              pppcVar60 = (char ***)((long)local_1d0 + 1);
            }
            ppcVar20 = param_4;
            pppcVar38 = param_5;
            FUN_005866cc(pppcVar49[5],pppcVar60,0,param_4,param_5,param_6 + 2);
            for (__src = (char ***)pppcVar49[6]; unaff_x24 = __src, __src != (char ***)0x0;
                __src = (char ***)__src[6]) {
              uVar26 = (uint)param_8;
              iVar19 = (int)ppcVar20;
              iVar24 = (int)param_7;
              if (*(int *)(__src + 1) != DAT_00880e48) {
                if (*(int *)(__src + 1) == DAT_00880e38) {
                  pppcVar38 = local_1d0;
                  goto LAB_005877dc;
                }
                break;
              }
              if (((*param_5 != (char **)0x0) &&
                  (iVar39 = *(int *)(param_5 + 1), *(int *)(param_5 + 1) = iVar39 + -1,
                  iVar39 + -1 == 0)) &&
                 (*(undefined4 *)(param_5 + 1) = 0x100, *(char *)*param_5 == '\x01'))
              goto LAB_00587b1c;
              FUN_0058d5b0(__src[4],param_4,param_5,param_6 + 2);
              pppcVar60 = local_1d0;
              if (__src[0xc] != (char **)0x0) {
                pppcVar60 = (char ***)((long)local_1d0 + 1);
              }
              ppcVar20 = param_4;
              pppcVar38 = param_5;
              FUN_005866cc(__src[5],pppcVar60,0,param_4,param_5,param_6 + 2);
            }
          }
          else {
            if (iVar19 == DAT_00880e58) {
              FUN_0058d5b0(pppcVar49[4],param_4,param_5,param_6 + 2);
              ppcVar50 = pppcVar49[5];
              pppcVar38 = local_1d0;
            }
            else {
              if (iVar19 == DAT_00880e68) {
                FUN_005866cc(pppcVar49[5],local_1d0,pppcVar49[4],param_4,param_5,param_6 + 2);
                ppcVar50 = pppcVar49[4];
                goto LAB_005877bc;
              }
              if (iVar19 != DAT_00880ec8) {
                if (iVar19 == DAT_00880ed8) {
                  if (pppcVar49[7] != (char **)0x0) {
                    lVar41 = (long)pppcVar49[7] << 3;
                    ppcVar20 = pppcVar49[6];
                    do {
                      FUN_0058d5b0(*ppcVar20,param_4,param_5,param_6 + 2);
                      lVar41 = lVar41 + -8;
                      ppcVar20 = ppcVar20 + 1;
                    } while (lVar41 != 0);
                  }
                  ppcVar20 = param_4;
                  FUN_005866cc(pppcVar49[8],(long)pppcVar49[5] + (long)local_1d0,0,param_4,param_5,
                               param_6 + 2);
                  unaff_x24 = param_5;
                }
                else {
                  if (iVar19 == DAT_00880f08) {
                    ppcVar20 = (char **)(param_6 + 2);
                    FUN_0058d5b0(pppcVar49[4],param_4,param_5);
                  }
                  else if (iVar19 != DAT_00880f18) {
                    if (iVar19 == DAT_00880e98) {
                      if (pppcVar49[5] != (char **)0x0) {
                        lVar41 = (long)pppcVar49[5] << 3;
                        ppcVar50 = pppcVar49[4];
                        do {
                          ppcVar20 = (char **)(param_6 + 2);
                          FUN_0058d5b0(*ppcVar50,param_4,param_5);
                          lVar41 = lVar41 + -8;
                          ppcVar50 = ppcVar50 + 1;
                        } while (lVar41 != 0);
                      }
                    }
                    else if (iVar19 == DAT_00880ea8) {
                      ppcVar50 = pppcVar49[4];
LAB_005877bc:
                      ppcVar20 = (char **)(param_6 + 2);
                      FUN_0058d5b0(ppcVar50,param_4,param_5);
                    }
                    else if (iVar19 == DAT_00880eb8) {
                      if (pppcVar49[7] != (char **)0x0) {
                        lVar41 = (long)pppcVar49[7] << 3;
                        ppcVar50 = pppcVar49[6];
                        do {
                          ppcVar20 = (char **)(param_6 + 2);
                          FUN_0058d5b0(*ppcVar50,param_4,param_5);
                          lVar41 = lVar41 + -8;
                          ppcVar50 = ppcVar50 + 1;
                        } while (lVar41 != 0);
                      }
                    }
                    else if (iVar19 == DAT_00880ee8) {
                      if (pppcVar49[5] != (char **)0x0) {
                        lVar41 = (long)pppcVar49[5] << 3;
                        ppcVar50 = pppcVar49[4];
                        do {
                          ppcVar20 = (char **)(param_6 + 2);
                          FUN_0058d5b0(*ppcVar50,param_4,param_5);
                          lVar41 = lVar41 + -8;
                          ppcVar50 = ppcVar50 + 1;
                        } while (lVar41 != 0);
                      }
                      unaff_x24 = param_5;
                      if (pppcVar49[7] != (char **)0x0) {
                        lVar41 = (long)pppcVar49[7] << 3;
                        ppcVar50 = pppcVar49[6];
                        do {
                          ppcVar20 = (char **)(param_6 + 2);
                          FUN_0058d5b0(*ppcVar50,param_4,param_5);
                          lVar41 = lVar41 + -8;
                          ppcVar50 = ppcVar50 + 1;
                        } while (lVar41 != 0);
                      }
                    }
                    else if (iVar19 == DAT_00880ef8) {
                      FUN_0058d5b0(pppcVar49[5],param_4,param_5,param_6 + 2);
                      ppcVar50 = pppcVar49[6];
                      goto LAB_005877bc;
                    }
                    goto LAB_00587978;
                  }
                  ppcVar50 = pppcVar49[5];
                  if (ppcVar50 != (char **)0x0) {
                    pppcVar38 = (char ***)ppcVar50[0xc];
                    __src = (char ***)ppcVar50[0x12];
                    if (ppcVar50[10] != (char *)0x0) {
                      pppcVar38 = (char ***)((long)pppcVar38 + 1);
                    }
LAB_005877dc:
                    ppcVar20 = param_4;
                    FUN_005866cc(__src,pppcVar38,0,param_4,param_5,param_6 + 2);
                  }
                }
                goto LAB_00587978;
              }
              FUN_0058d5b0(pppcVar49[5],param_4,param_5,param_6 + 2);
              FUN_0058d5b0(pppcVar49[6],param_4,param_5,param_6 + 2);
              FUN_0058d5b0(pppcVar49[7],param_4,param_5,param_6 + 2);
              ppcVar50 = pppcVar49[8];
              pppcVar38 = (char ***)((long)local_1d0 + 1);
            }
            ppcVar20 = param_4;
            FUN_005866cc(ppcVar50,pppcVar38,0,param_4,param_5,param_6 + 2);
          }
        }
LAB_00587978:
        if (*(int *)(pppcVar49 + 1) == DAT_00880eb8) {
          ppcVar50 = pppcVar49[5];
        }
        else {
          ppcVar50 = (char **)(ulong)(*(int *)(pppcVar49 + 1) == DAT_00880f18);
        }
        local_1d0 = (char ***)((long)ppcVar50 + (long)local_1d0);
      }
      ppppcVar37 = ppppcVar37 + 1;
    } while (ppppcVar37 != ppppcVar29);
  }
LAB_00587ab8:
  if (*(long *)(lVar11 + 0x28) == local_78) {
    return;
  }
LAB_0058879c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

