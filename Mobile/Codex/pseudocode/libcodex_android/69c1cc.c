// function: FUN_0069c1cc
// address: 0x69c1cc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

void FUN_0069c1cc(long *param_1,undefined8 *param_2,uint param_3,uint param_4,long *param_5,
                 long param_6,uint param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  int iVar9;
  int *piVar10;
  uint *puVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte **ppbVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  void *pvVar29;
  undefined8 uVar30;
  byte *pbVar31;
  undefined8 uVar32;
  bool bVar33;
  bool bVar34;
  bool bVar35;
  bool bVar36;
  byte bVar37;
  uint uVar38;
  int iVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  undefined4 uVar43;
  uint uVar44;
  uint uVar45;
  ulong uVar46;
  size_t sVar47;
  long lVar48;
  ulong *puVar49;
  undefined4 *puVar50;
  uint uVar51;
  ulong extraout_x1;
  ulong extraout_x1_00;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  uint uVar56;
  uint uVar57;
  byte bVar58;
  undefined8 *puVar59;
  uint *puVar60;
  long lVar61;
  undefined4 *puVar62;
  ulong uVar63;
  uint uVar64;
  uint *puVar65;
  ulong uVar66;
  uint *puVar67;
  ulong uVar68;
  uint uVar69;
  uint *puVar70;
  ulong uVar71;
  uint uVar72;
  long *plVar73;
  uint uVar74;
  ulong uVar75;
  uint uVar76;
  uint uVar77;
  uint uVar78;
  uint uVar79;
  uint uVar80;
  uint uVar81;
  undefined8 *puVar82;
  uint uVar83;
  byte **ppbVar85;
  byte **ppbVar84;
  uint uVar86;
  uint uVar87;
  void *pvVar88;
  uint uVar89;
  uint uVar90;
  ulong uVar91;
  undefined1 auVar92 [16];
  undefined8 uVar93;
  uint local_6bc;
  uint local_6ac;
  ulong local_648;
  undefined8 local_640;
  void *local_638;
  ulong local_630;
  ulong uStack_628;
  void *local_620;
  ulong local_610;
  ulong uStack_608;
  void *local_600;
  byte local_5f8 [16];
  void *local_5e8;
  byte *local_5e0 [2];
  void *local_5d0;
  byte local_5c8 [16];
  void *local_5b8;
  byte local_5ac [4];
  undefined1 auStack_5a8 [232];
  undefined1 auStack_4c0 [240];
  byte **local_3d0;
  byte **ppbStack_3c8;
  undefined4 *puStack_3c0;
  undefined8 *local_3b8;
  byte **local_3b0;
  uint **ppuStack_3a8;
  long *plStack_3a0;
  undefined4 local_398;
  undefined2 local_394;
  undefined8 local_390;
  undefined8 local_388;
  undefined8 local_380;
  undefined8 local_378;
  undefined8 uStack_370;
  undefined8 local_368;
  undefined2 local_360;
  undefined8 local_358;
  undefined8 local_350;
  undefined8 local_348;
  undefined8 local_340;
  undefined8 local_338;
  undefined8 local_330;
  undefined8 local_328;
  undefined8 local_320;
  undefined8 local_318;
  undefined8 local_300;
  undefined8 local_2f8;
  undefined8 local_2f0;
  undefined8 local_2e8;
  void *local_2e0;
  void *local_2d8;
  undefined8 local_2d0;
  undefined8 local_2c8;
  byte *local_2c0;
  byte *local_2b8;
  undefined8 local_2b0;
  uint local_2a8;
  uint uStack_2a4;
  uint uStack_2a0;
  uint uStack_29c;
  undefined2 local_298;
  undefined4 local_290 [2];
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined4 local_258;
  undefined2 local_254;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 local_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined2 local_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined6 uStack_1d0;
  undefined2 uStack_1ca;
  undefined6 uStack_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  uint local_1a8;
  uint uStack_1a4;
  void *local_1a0;
  void *local_198;
  undefined8 local_190;
  undefined8 local_188;
  byte *local_180;
  byte *local_178;
  undefined8 local_170;
  byte local_168;
  uint local_160;
  ushort local_15c;
  uint uStack_150;
  byte bStack_14c;
  byte bStack_14b;
  undefined1 uStack_14a;
  uint local_140;
  ushort local_13c;
  byte *local_130 [4];
  byte *local_110;
  long *plStack_108;
  void *local_100;
  undefined8 uStack_f8;
  uint *local_f0 [4];
  uint *local_d0 [3];
  long local_b8;
  undefined4 local_b0;
  ulong local_a0;
  undefined1 local_98;
  long local_88;
  
  lVar6 = tpidr_el0;
  local_88 = *(long *)(lVar6 + 0x28);
  puVar59 = (undefined8 *)*param_2;
  if ((((ulong)param_3 < (ulong)((long)(puVar59[0x16] - puVar59[0x15]) >> 2)) &&
      (uVar81 = *(uint *)(puVar59[0x15] + (ulong)param_3 * 4), uVar81 != 0xffffffff)) &&
     (puVar59[0x12] != 0)) {
    puVar60 = (uint *)(puVar59[0x12] + (ulong)uVar81 * 0x18);
    uVar46 = FUN_007e21dc(puVar60[2]);
    if ((uVar46 & 1) == 0) goto LAB_0069d75c;
    uVar40 = 0x93ad20e9;
    uVar54 = 0xbbe22926;
    uVar80 = 0x4bee3988;
    uVar78 = 0x1238e50e;
    uVar83 = 0xc25665ba;
    uVar41 = 0x7b03ee4a;
    uVar81 = 0x754a8186;
    uVar57 = 0xf4dac623;
    uVar38 = FUN_005780d4(puVar60[3],*puVar60);
    FUN_006b18b8(local_290,puVar59,param_3,param_4,param_5);
    if (local_168 == 1) {
      if (((local_1a8 <= param_3) || (uStack_1a4 <= local_1a8)) || (param_4 < uStack_1a4)) {
        if (local_180 != (byte *)0x0) {
          local_178 = local_180;
          free(local_180);
        }
        pvVar88 = local_1a0;
        if (local_1a0 != (void *)0x0) {
          for (; pvVar88 != local_198; local_198 = (void *)((long)local_198 + -0xe8)) {
            FUN_00526810((void *)((long)local_198 + -0xe8));
          }
          local_198 = pvVar88;
          free(local_1a0);
        }
        FUN_00526810(local_290);
        local_168 = 0;
        goto LAB_0069d188;
      }
LAB_0069dc24:
      uVar41 = uStack_1a4;
      uVar46 = (ulong)uStack_1a4;
      local_6bc = uStack_1a4;
                    /* try { // try from 0069dc28 to 0069dc67 has its CatchHandler @ 0069fe28 */
      puVar60 = (uint *)FUN_005cb1d8(puVar59,uVar46);
      local_6ac = uVar41;
      if (puVar60 == (uint *)0x0) goto LAB_0069df40;
      if (((puVar60[2] == 0x43) || (puVar60[2] == 0x17)) &&
         (iVar39 = FUN_005780d4(puVar60[3],*puVar60), (int)uStack_1a4 < iVar39)) {
                    /* try { // try from 0069dc7c to 0069dc7f has its CatchHandler @ 0069fc04 */
        local_6ac = FUN_005780d4(puVar60[3],*puVar60);
        if ((int)param_4 < (int)local_6ac) {
          if ((((ulong)((long)(puVar59[0x16] - puVar59[0x15]) >> 2) <= (ulong)param_4) ||
              (uVar40 = *(uint *)(puVar59[0x15] + (ulong)param_4 * 4), uVar40 == 0xffffffff)) ||
             (puVar59[0x12] == 0)) goto LAB_0069ddd0;
          puVar62 = (undefined4 *)(puVar59[0x12] + (ulong)uVar40 * 0x18);
          if ((puVar62[2] != 0x43) && (puVar62[2] != 0x17)) goto LAB_0069ddd0;
                    /* try { // try from 0069dcd8 to 0069dcdb has its CatchHandler @ 0069fb88 */
          uVar40 = FUN_005780d4(puVar62[3],*puVar62);
          bVar34 = uVar40 == local_6ac;
        }
        else {
LAB_0069ddd0:
          bVar34 = false;
        }
        if (((int)param_4 < (int)local_6ac) && (!bVar34)) goto LAB_0069dde0;
        local_6bc = *puVar60;
        uVar40 = param_4;
        if (!bVar34) {
          uVar40 = local_6ac;
        }
LAB_0069e324:
        for (puVar60 = (uint *)puVar59[0x1e]; puVar60 != (uint *)puVar59[0x1f];
            puVar60 = puVar60 + 2) {
          if (((local_1a8 <= *puVar60) && (*puVar60 < local_6bc)) && (puVar60[1] == uVar41)) {
            bVar34 = true;
            bVar37 = 1;
            goto LAB_0069e388;
          }
        }
        bVar34 = true;
      }
      else {
LAB_0069dde0:
        local_6ac = uVar41;
        if (puVar60[2] == 0x16) {
          if (uStack_1a4 < param_4) {
            uVar66 = (ulong)param_4;
            if ((uVar66 < (ulong)((long)(puVar59[0x16] - puVar59[0x15]) >> 2)) &&
               (uVar40 = *(uint *)(puVar59[0x15] + uVar66 * 4), uVar40 != 0xffffffff)) {
              local_110 = (byte *)CONCAT44(local_110._4_4_,param_4);
              if (puVar59[0x12] == 0) goto LAB_0069de4c;
              puVar65 = (uint *)(puVar59[0x12] + (ulong)uVar40 * 0x18);
LAB_0069de90:
              if ((puVar65[2] == 0x16) && (puVar60[2] == 0x16)) {
                uVar40 = puVar65[3] >> 0x10 & 0xff;
                if ((uVar40 == (puVar60[3] >> 0x10 & 0xff)) &&
                   ((uVar40 == 1 || ((puVar65[3] >> 8 & 0xff) == (puVar60[3] >> 8 & 0xff))))) {
                  local_3d0 = (byte **)CONCAT44(local_3d0._4_4_,uStack_1a4);
                    /* try { // try from 0069dedc to 0069deeb has its CatchHandler @ 0069fb80 */
                  FUN_0064debc(local_d0,&local_3d0,1);
                    /* try { // try from 0069deec to 0069def7 has its CatchHandler @ 0069fb78 */
                  FUN_005e3020(local_f0,puVar59);
                  local_130[0] = (byte *)CONCAT71(local_130[0]._1_7_,1);
                  local_5e0[0] = (byte *)((ulong)local_5e0[0] & 0xffffffffffffff00);
                  if (((ulong)uStack_1a4 < (ulong)(puVar59[0x19] - puVar59[0x18])) &&
                     (*(char *)(puVar59[0x18] + (ulong)uStack_1a4) != '\0')) {
                    for (puVar65 = (uint *)puVar59[0x1e]; puVar65 != (uint *)puVar59[0x1f];
                        puVar65 = puVar65 + 2) {
                      if (((*puVar65 < uStack_1a4) && (local_1a8 <= *puVar65)) &&
                         (puVar65[1] == uStack_1a4)) {
                        local_3d0 = &local_110;
                        ppbStack_3c8 = local_5e0;
                        bVar34 = false;
                        puStack_3c0 = local_290;
                        local_6bc = uVar41;
                        local_3b8 = puVar59;
                        goto LAB_0069faac;
                      }
                    }
                  }
                  local_3d0 = &local_110;
                  ppbStack_3c8 = local_5e0;
                  puStack_3c0 = local_290;
                  ppuStack_3a8 = local_d0;
                  local_3b0 = local_130;
                  local_3b8 = puVar59;
                  do {
                    if (local_d0[0] == local_d0[1]) {
                      if ((char)local_5e0[0] != '\x01') {
                        local_6bc = uVar41;
                      }
                      else {
                        local_6ac = (uint)local_110;
                        local_6bc = *puVar60;
                      }
                      bVar34 = (char)local_5e0[0] == '\x01';
                      goto LAB_0069faac;
                    }
                    local_d0[1] = local_d0[1] + -1;
                    if (((ulong)((long)(puVar59[0x16] - puVar59[0x15]) >> 2) <= (ulong)*local_d0[1])
                       || (uVar40 = *(uint *)(puVar59[0x15] + (ulong)*local_d0[1] * 4),
                          uVar66 = (ulong)uVar40, uVar40 == 0xffffffff)) {
                      bVar34 = true;
                      uVar66 = 0xffffffff;
LAB_0069f9b0:
                      uVar63 = FUN_00521fd4(*puVar59,1,*(undefined4 *)(puVar59 + 4));
                      if ((uVar63 & 1) == 0) {
                        local_130[0] = (byte *)((ulong)local_130[0] & 0xffffffffffffff00);
                      }
                      else if ((!bVar34) && (puVar59[0x12] != 0)) {
                        puVar62 = (undefined4 *)(puVar59[0x12] + uVar66 * 0x18);
                        uVar40 = puVar62[2] - 0x16;
                        if (uVar40 < 0x37) {
                          if ((1L << ((ulong)uVar40 & 0x3f) & 0x200000000002U) == 0) {
                            if ((1L << ((ulong)uVar40 & 0x3f) & 0x4000bc00000005U) != 0)
                            goto LAB_0069fa98;
                            goto LAB_0069fa18;
                          }
                          uVar40 = puVar62[3];
LAB_0069f9fc:
                    /* try { // try from 0069fa00 to 0069fa6b has its CatchHandler @ 0069fb98 */
                          uVar43 = FUN_005780d4(uVar40,*puVar62);
                        }
                        else {
LAB_0069fa18:
                          uVar66 = FUN_007e21dc();
                          if (((uVar66 & 1) == 0) &&
                             (uVar66 = FUN_007e21fc(puVar62[2]), (uVar66 & 1) == 0)) {
                            uVar40 = puVar62[2] - 0x3c;
                            if ((uVar40 < 0x21) &&
                               ((1L << ((ulong)uVar40 & 0x3f) & 0x12000e101U) != 0))
                            goto LAB_0069fa48;
                            if ((puVar62[2] == 3) && (uVar40 = puVar62[3], uVar40 >> 0x18 != 0))
                            goto LAB_0069f9fc;
                          }
                          else {
LAB_0069fa48:
                            uVar43 = FUN_005780d4(puVar62[3],*puVar62);
                            FUN_006a69c0(&local_3d0,uVar43);
                          }
                          uVar43 = puVar62[1];
                        }
                        FUN_006a69c0(&local_3d0,uVar43);
                        goto LAB_0069fa6c;
                      }
LAB_0069fa98:
                      bVar34 = false;
                      goto LAB_0069faac;
                    }
                    /* try { // try from 0069f994 to 0069f9c3 has its CatchHandler @ 0069fb94 */
                    uVar63 = FUN_0064df64(local_f0[1],uVar66);
                    if ((uVar63 & 1) != 0) {
                      bVar34 = false;
                      goto LAB_0069f9b0;
                    }
LAB_0069fa6c:
                  } while (((ulong)local_130[0] & 1) != 0);
                  bVar34 = false;
LAB_0069faac:
                  FUN_005e3950(local_f0);
                  if (local_d0[0] != (uint *)0x0) {
                    local_d0[1] = local_d0[0];
                    free(local_d0[0]);
                  }
                  uVar40 = local_6ac;
                  if (bVar34) goto LAB_0069e324;
                  goto LAB_0069df40;
                }
              }
            }
            else {
LAB_0069de4c:
              local_110 = (byte *)CONCAT44(local_110._4_4_,param_4);
                    /* try { // try from 0069de60 to 0069de6b has its CatchHandler @ 0069fbc8 */
              if ((((uVar66 == *(long *)(puVar59[2] + 0x70) - *(long *)(puVar59[2] + 0x68) >> 2) &&
                   (puVar65 = (uint *)FUN_005cb1d8(puVar59,param_4), puVar65 != (uint *)0x0)) &&
                  (puVar65[1] == param_4)) && (uStack_1a4 < *puVar65)) {
                local_110 = (byte *)CONCAT44(local_110._4_4_,*puVar65);
                goto LAB_0069de90;
              }
            }
            local_6bc = uVar41;
          }
        }
LAB_0069df40:
        if (uStack_1a4 < param_4) {
          puVar60 = (uint *)puVar59[0x12];
          puVar65 = (uint *)puVar59[0x13];
          local_b0 = 0x3f800000;
          local_d0[1] = (uint *)0x0;
          local_d0[0] = (uint *)0x0;
          local_b8 = 0;
          local_d0[2] = (uint *)0x0;
          if (puVar60 == puVar65) {
LAB_0069e0c8:
            bVar37 = 0;
            puVar60 = local_d0[0];
            puVar65 = local_d0[2];
          }
          else {
            do {
              if (local_1a8 <= *puVar60) {
                if (uStack_1a4 <= *puVar60) break;
                    /* try { // try from 0069df9c to 0069dfab has its CatchHandler @ 0069fe60 */
                uVar66 = FUN_007e21dc(puVar60[2]);
                    /* try { // try from 0069dfb8 to 0069dfbb has its CatchHandler @ 0069fe5c */
                if (((((((uVar66 & 1) != 0) ||
                       (uVar66 = FUN_007e21fc(puVar60[2]), (uVar66 & 1) != 0)) ||
                      (uVar40 = puVar60[2], uVar40 == 0x43)) ||
                     ((uVar40 == 0x17 || ((uVar40 == 3 && (*(char *)((long)puVar60 + 0xf) != '\0')))
                      ))) && (uVar40 = FUN_005780d4(puVar60[3],*puVar60),
                             (int)uVar40 <= (int)param_4)) && ((int)uStack_1a4 < (int)uVar40)) {
                  if ((((ulong)uVar40 < (ulong)((long)(puVar59[0x16] - puVar59[0x15]) >> 2)) &&
                      (*(int *)(puVar59[0x15] + (ulong)uVar40 * 4) != -1)) && (puVar59[0x12] != 0))
                  {
                    local_3d0 = (byte **)CONCAT44(local_3d0._4_4_,uVar40);
                    /* try { // try from 0069dffc to 0069e00b has its CatchHandler @ 0069fccc */
                    FUN_006a76a4(local_d0,&local_3d0,&local_3d0);
                  }
                }
              }
              puVar60 = puVar60 + 6;
            } while (puVar60 != puVar65);
            uVar40 = local_1a8;
            if (local_b8 != 1) goto LAB_0069e0c8;
            local_130[0] = (byte *)CONCAT44(local_130[0]._4_4_,
                                            *(undefined4 *)((long)local_d0[2] + 0x10));
                    /* try { // try from 0069e054 to 0069e05b has its CatchHandler @ 0069fbe8 */
            local_f0[0] = (uint *)FUN_00860984(4);
            local_f0[1] = local_f0[0] + 1;
            *local_f0[0] = uVar40;
                    /* try { // try from 0069e068 to 0069e073 has its CatchHandler @ 0069fbe0 */
            local_f0[2] = local_f0[1];
            FUN_005e3020(&local_110,puVar59);
            local_3d0 = local_130;
            ppbStack_3c8 = (byte **)local_5f8;
            puStack_3c0 = local_290;
            local_3b0 = local_5e0;
            ppuStack_3a8 = local_f0;
            local_5f8[0] = 0;
            local_5e0[0] = (byte *)CONCAT71(local_5e0[0]._1_7_,1);
            local_3b8 = puVar59;
            while( true ) {
              puVar65 = local_f0[1];
              puVar60 = local_f0[0];
              if (local_f0[0] == local_f0[1]) break;
              local_f0[1] = local_f0[1] + -1;
              uVar40 = *local_f0[1];
              if (((ulong)uVar40 < (ulong)((long)(puVar59[0x16] - puVar59[0x15]) >> 2)) &&
                 (uVar38 = *(uint *)(puVar59[0x15] + (ulong)uVar40 * 4), uVar66 = (ulong)uVar38,
                 uVar38 != 0xffffffff)) {
                    /* try { // try from 0069e120 to 0069e153 has its CatchHandler @ 0069fe1c */
                uVar63 = FUN_0064df64(plStack_108,uVar66);
                if ((uVar63 & 1) != 0) {
                  uVar38 = 1;
                  goto LAB_0069e140;
                }
              }
              else {
                uVar38 = 0;
                uVar66 = 0xffffffff;
LAB_0069e140:
                uVar42 = FUN_00521fd4(*puVar59,1,*(undefined4 *)(puVar59 + 4));
                if ((((uVar38 & uVar42) != 1) || (puVar59[0x12] == 0)) || (uStack_1a4 <= uVar40))
                break;
                puVar62 = (undefined4 *)(puVar59[0x12] + uVar66 * 0x18);
                uVar66 = (ulong)(puVar62[2] - 0x16);
                if (puVar62[2] - 0x16 < 0x37) {
                  if ((1L << (uVar66 & 0x3f) & 0x200000000002U) == 0) {
                    if (uVar66 == 0) goto LAB_0069e0dc;
                    if ((1L << (uVar66 & 0x3f) & 0x4000bc00000004U) == 0) goto LAB_0069e1c0;
                    break;
                  }
                  uVar40 = puVar62[3];
LAB_0069e1a0:
                    /* try { // try from 0069e1a4 to 0069e213 has its CatchHandler @ 0069fe2c */
                  uVar43 = FUN_005780d4(uVar40,*puVar62);
                }
                else {
LAB_0069e1c0:
                  uVar66 = FUN_007e21dc();
                  if (((uVar66 & 1) == 0) && (uVar66 = FUN_007e21fc(puVar62[2]), (uVar66 & 1) == 0))
                  {
                    uVar40 = puVar62[2] - 0x3c;
                    if ((uVar40 < 0x21) && ((1L << ((ulong)uVar40 & 0x3f) & 0x12000e101U) != 0))
                    goto LAB_0069e1fc;
                    if ((puVar62[2] == 3) && (uVar40 = puVar62[3], uVar40 >> 0x18 != 0))
                    goto LAB_0069e1a0;
                  }
                  else {
LAB_0069e1fc:
                    uVar43 = FUN_005780d4(puVar62[3],*puVar62);
                    FUN_006a6b38(&local_3d0,uVar43);
                  }
                  uVar43 = puVar62[1];
                }
                    /* try { // try from 0069e0d4 to 0069e0db has its CatchHandler @ 0069fe2c */
                FUN_006a6b38(&local_3d0,uVar43);
              }
LAB_0069e0dc:
              if (((ulong)local_5e0[0] & 1) == 0) break;
            }
            bVar37 = puVar60 == puVar65 & local_5f8[0];
            uVar40 = uStack_1a4;
            uVar38 = (uint)local_130[0];
            if (bVar37 == 0) {
              uVar40 = local_6bc;
              uVar38 = local_6ac;
            }
            if (plStack_108 != (long *)0x0) {
              puVar60 = (uint *)plStack_108[3];
              puVar65 = (uint *)plStack_108[4];
              if (puVar60 != puVar65) {
                do {
                  puVar67 = puVar60 + 1;
                  *(undefined1 *)(*plStack_108 + (ulong)*puVar60) = 0;
                  puVar60 = puVar67;
                } while (puVar67 != puVar65);
                puVar60 = (uint *)plStack_108[3];
              }
              plStack_108[4] = (long)puVar60;
            }
            if (local_110 != (byte *)0x0) {
              *(long *)(local_110 + 0x610) = *(long *)(local_110 + 0x610) + -1;
            }
            puVar60 = local_d0[0];
            puVar65 = local_d0[2];
            local_6ac = uVar38;
            local_6bc = uVar40;
            if (local_f0[0] != (uint *)0x0) {
              local_f0[1] = local_f0[0];
              free(local_f0[0]);
              puVar60 = local_d0[0];
              puVar65 = local_d0[2];
            }
          }
          while (puVar65 != (void *)0x0) {
            pvVar88 = *(void **)puVar65;
            local_d0[0] = puVar60;
            free(puVar65);
            puVar60 = local_d0[0];
            puVar65 = pvVar88;
          }
          local_d0[0] = (uint *)0x0;
          if (puVar60 != (uint *)0x0) {
            free(puVar60);
          }
          if (bVar37 != 0) {
            uVar40 = local_6ac;
            goto LAB_0069e324;
          }
        }
        bVar34 = false;
        uVar40 = local_6ac;
      }
      bVar37 = 0;
LAB_0069e388:
      local_130[1] = (byte *)0x0;
      local_130[0] = (byte *)0x0;
      local_130[3] = (byte *)0x0;
      local_130[2] = (byte *)0x0;
      plStack_108 = (long *)0x0;
      local_110 = (byte *)0x0;
      uStack_f8 = 0;
      local_100 = (void *)0x0;
      uVar38 = (int)((ulong)(param_5[1] - *param_5) >> 3) * 0x4f72c235;
      local_f0[1] = (uint *)0x0;
      local_f0[0] = (uint *)0x0;
      local_f0[3] = (uint *)0x0;
      local_f0[2] = (uint *)0x0;
      local_d0[1] = (uint *)0x0;
      local_d0[0] = (uint *)0x0;
      local_b8 = 0;
      local_d0[2] = (void *)0x0;
      if (*(byte *)puVar59[2] <= uVar38) {
        uVar38 = (uint)*(byte *)puVar59[2];
      }
      if ((ulong)local_1a8 < (ulong)((long)(puVar59[0x16] - puVar59[0x15]) >> 2)) {
        uVar42 = *(uint *)(puVar59[0x15] + (ulong)local_1a8 * 4);
        puVar60 = (uint *)puVar59[0x12];
        if (uVar42 == 0xffffffff) goto LAB_0069e4a0;
        puVar60 = puVar60 + (ulong)uVar42 * 6;
        puVar65 = (uint *)puVar59[0x13];
LAB_0069e3fc:
        if (puVar60 != puVar65) {
          uVar44 = *puVar60;
          uVar42 = uVar38;
          if (uVar38 < 2) {
            uVar42 = 1;
          }
          while (uVar44 < local_6bc) {
            puVar67 = puVar60 + 6;
                    /* try { // try from 0069e434 to 0069e477 has its CatchHandler @ 0069fe88 */
            uVar66 = FUN_00521fd4(*puVar59,uVar42,*(undefined4 *)(puVar59 + 4));
            if ((uVar66 & 1) == 0) goto LAB_0069e674;
            FUN_005fbbac(puVar59,puVar60,&local_110,0,0,0);
            FUN_005fbbac(puVar59,puVar60,local_d0,0,0,1);
            puVar65 = (uint *)puVar59[0x13];
            if (puVar67 == puVar65) break;
            puVar60 = puVar67;
            uVar44 = *puVar67;
          }
        }
      }
      else {
        puVar60 = (uint *)puVar59[0x12];
LAB_0069e4a0:
        puVar65 = (uint *)puVar59[0x13];
        if ((long)puVar65 - (long)puVar60 != 0) {
          uVar66 = ((long)puVar65 - (long)puVar60 >> 3) * -0x5555555555555555;
          do {
            uVar63 = uVar66 >> 1;
            if (puVar60[uVar63 * 6] < local_1a8) {
              puVar60 = puVar60 + uVar63 * 6 + 6;
              uVar63 = uVar66 + ~uVar63;
            }
            uVar66 = uVar63;
          } while (uVar66 != 0);
          goto LAB_0069e3fc;
        }
      }
      pbVar12 = local_180;
      pbVar13 = local_178;
      if (!bVar34) goto joined_r0x0069e610;
      if (uVar46 < (ulong)((long)(puVar59[0x16] - puVar59[0x15]) >> 2)) {
        uVar42 = *(uint *)(puVar59[0x15] + uVar46 * 4);
        puVar60 = (uint *)puVar59[0x12];
        if (uVar42 == 0xffffffff) goto LAB_0069e5ac;
        puVar60 = puVar60 + (ulong)uVar42 * 6;
      }
      else {
        puVar60 = (uint *)puVar59[0x12];
LAB_0069e5ac:
        if ((long)puVar65 - (long)puVar60 == 0) goto joined_r0x0069e610;
        uVar66 = ((long)puVar65 - (long)puVar60 >> 3) * -0x5555555555555555;
        do {
          uVar63 = uVar66 >> 1;
          if (puVar60[uVar63 * 6] < uVar41) {
            puVar60 = puVar60 + uVar63 * 6 + 6;
            uVar63 = uVar66 + ~uVar63;
          }
          uVar66 = uVar63;
        } while (uVar66 != 0);
      }
      if (puVar60 != puVar65) {
        uVar42 = uVar38;
        if (uVar38 < 2) {
          uVar42 = 1;
        }
        do {
          pbVar12 = local_180;
          pbVar13 = local_178;
          if (uVar40 <= *puVar60) break;
                    /* try { // try from 0069e550 to 0069e593 has its CatchHandler @ 0069fe84 */
          uVar66 = FUN_00521fd4(*puVar59,uVar42,*(undefined4 *)(puVar59 + 4));
          if ((uVar66 & 1) == 0) goto LAB_0069e674;
          FUN_005fbbac(puVar59,puVar60,local_130,0,0,0);
          FUN_005fbbac(puVar59,puVar60,local_f0,0,0,1);
          puVar60 = puVar60 + 6;
          pbVar12 = local_180;
          pbVar13 = local_178;
        } while (puVar60 != (uint *)puVar59[0x13]);
      }
joined_r0x0069e610:
      do {
        pbVar31 = local_178;
        if (pbVar12 == local_178) goto LAB_0069e68c;
        bVar58 = *pbVar12;
        local_178 = pbVar13;
        if (bVar58 < uVar38) {
          uVar66 = 1L << ((ulong)bVar58 & 0x3f);
          if ((((ulong)local_d0[bVar58 >> 6] & uVar66) != 0) ||
             (((ulong)local_f0[bVar58 >> 6] & uVar66) != 0)) {
                    /* try { // try from 0069e668 to 0069e66f has its CatchHandler @ 0069fe80 */
            uVar66 = FUN_006a6cb4(param_2[4],(ulong)bVar58,local_6ac);
            if ((uVar66 & 1) != 0) goto LAB_0069e674;
          }
        }
        pbVar12 = (byte *)((long)pbVar12 + 1);
        pbVar13 = local_178;
        local_178 = pbVar31;
      } while( true );
    }
LAB_0069d188:
    if (((param_7 & 1) == 0) || ((int)uVar38 < 0)) {
LAB_0069d818:
      if (((*(char *)(param_2[3] + 0x48) == '\x01') && ((int)uVar38 <= (int)param_4)) &&
         (uVar41 = puVar60[1], (int)uVar41 < (int)uVar38)) {
                    /* try { // try from 0069d844 to 0069d84f has its CatchHandler @ 0069fddc */
        puVar62 = (undefined4 *)FUN_005cb1d8(puVar59,uVar38);
        if (puVar62 == (undefined4 *)0x0) {
          bVar34 = false;
          bVar37 = 0;
        }
        else {
          iVar39 = puVar62[2];
          bVar34 = iVar39 == 0x16;
          if ((iVar39 == 0x43) || (iVar39 == 0x17)) {
                    /* try { // try from 0069d87c to 0069d87f has its CatchHandler @ 0069fdd4 */
            iVar39 = FUN_005780d4(puVar62[3],*puVar62);
            if (iVar39 != *(int *)(param_2[3] + 8)) {
                    /* try { // try from 0069da6c to 0069daeb has its CatchHandler @ 0069fdd4 */
              iVar39 = FUN_005780d4(puVar62[3],*puVar62);
              if (iVar39 < 0) goto LAB_0069daf0;
              lVar61 = param_2[3];
              iVar39 = FUN_005780d4(puVar62[3],*puVar62);
              piVar10 = *(int **)(lVar61 + 0x28);
              do {
                if (piVar10 == *(int **)(lVar61 + 0x30)) {
                  uVar40 = FUN_005780d4(puVar62[3],*puVar62);
                  if (uVar40 <= *(uint *)(param_2[3] + 8)) goto LAB_0069daf0;
                  uVar43 = FUN_005780d4(puVar62[3],*puVar62);
                  bVar37 = FUN_006c88a4(puVar59,uVar43,*(undefined4 *)(param_2[3] + 8));
                  goto LAB_0069daf4;
                }
                iVar9 = *piVar10;
                piVar10 = piVar10 + 2;
              } while (iVar9 != iVar39);
            }
            bVar37 = 1;
          }
          else {
LAB_0069daf0:
            bVar37 = 0;
          }
        }
LAB_0069daf4:
        bVar58 = bVar34 | bVar37;
        puVar65 = (uint *)puVar59[0x1e];
        puVar67 = (uint *)puVar59[0x1f];
        if (puVar65 == puVar67) {
          if (bVar34 == false && (bVar37 & 1) == 0) goto LAB_0069dc18;
        }
        else {
          do {
                    /* try { // try from 0069db90 to 0069db97 has its CatchHandler @ 0069fe54 */
            if (((bVar58 & 1) == 0) ||
               (uVar46 = FUN_00521fd4(*puVar59,1,*(undefined4 *)(puVar59 + 4)), (uVar46 & 1) == 0))
            goto LAB_0069dc18;
            uVar40 = *puVar65;
            uVar42 = puVar65[1];
            if ((uVar40 < uVar41 || uVar38 <= uVar40) && (uVar41 <= uVar42 && uVar42 < uVar38))
            goto LAB_0069dc18;
            if (((((uVar40 >= uVar41 && uVar38 > uVar40) && (uVar41 > uVar42 || uVar42 >= uVar38))
                 && (puVar70 = (uint *)param_2[3], uVar42 != puVar70[1])) && (uVar42 != puVar70[2]))
               && (uVar42 != *puVar70)) {
              puVar11 = *(uint **)(puVar70 + 10);
              do {
                if (puVar11 == *(uint **)(puVar70 + 0xc)) goto LAB_0069dc18;
                uVar40 = *puVar11;
                puVar11 = puVar11 + 2;
              } while (uVar40 != uVar42);
            }
            puVar65 = puVar65 + 2;
            bVar58 = 1;
          } while (puVar65 != puVar67);
        }
                    /* try { // try from 0069db0c to 0069db13 has its CatchHandler @ 0069fcc8 */
        FUN_006a6828(local_290);
                    /* try { // try from 0069db14 to 0069db2b has its CatchHandler @ 0069fbdc */
        FUN_006407ac(auStack_4c0,puVar59,puVar60,param_5,0);
                    /* try { // try from 0069db2c to 0069db3b has its CatchHandler @ 0069fbcc */
        FUN_0062ee40(&local_3d0,puVar59,auStack_4c0);
        FUN_005db5b4(local_290,&local_3d0);
        FUN_00526810(&local_3d0);
        FUN_00526810(auStack_4c0);
                    /* try { // try from 0069db64 to 0069db6f has its CatchHandler @ 0069fcc8 */
        local_1a8 = uVar41;
        uStack_1a4 = uVar38;
        FUN_006a6964(&local_1a0,param_5);
      }
LAB_0069dc18:
      if ((local_168 & 1) != 0) goto LAB_0069dc24;
                    /* try { // try from 0069dcfc to 0069dd07 has its CatchHandler @ 0069fdd8 */
                    /* try { // try from 0069dd28 to 0069dd2f has its CatchHandler @ 0069fbec */
      if (((((int)uVar38 <= (int)param_4) && ((int)puVar60[1] < (int)uVar38)) &&
          ((puVar62 = (undefined4 *)FUN_005cb1d8(puVar59,uVar38), puVar62 != (undefined4 *)0x0 &&
           ((puVar62[2] == 0x17 || (puVar62[2] == 0x43)))))) &&
         (uVar41 = FUN_005780d4(puVar62[3],*puVar62), -1 < (int)uVar41)) {
        lVar61 = puVar59[0x15];
        uVar46 = puVar59[0x16] - lVar61 >> 2;
        if (((uVar41 < uVar46) && (*(int *)(lVar61 + (ulong)uVar41 * 4) != -1)) &&
           (puVar59[0x12] != 0)) {
          if (((param_4 < uVar46) &&
              (uVar40 = *(uint *)(lVar61 + (ulong)param_4 * 4), uVar40 != 0xffffffff)) &&
             ((int)param_4 < (int)uVar41)) {
            puVar62 = (undefined4 *)(puVar59[0x12] + (ulong)uVar40 * 0x18);
            if ((puVar62[2] == 0x43) || (puVar62[2] == 0x17)) {
                    /* try { // try from 0069dda8 to 0069ddab has its CatchHandler @ 0069fb60 */
              uVar40 = FUN_005780d4(puVar62[3],*puVar62);
              bVar34 = (int)uVar41 <= (int)param_4 || uVar40 == uVar41;
            }
            else {
              bVar34 = (int)uVar41 <= (int)param_4;
            }
          }
          else {
            bVar34 = (int)uVar41 <= (int)param_4;
          }
          if (((int)uVar38 < (int)uVar41) && (bVar34)) {
            puVar65 = (uint *)puVar59[0x1e];
            puVar67 = (uint *)puVar59[0x1f];
            uVar40 = param_4;
            if (uVar41 <= param_4) {
              uVar40 = uVar41;
            }
            if (puVar65 != puVar67) {
              uVar41 = puVar60[1];
              do {
                    /* try { // try from 0069f7f8 to 0069f7ff has its CatchHandler @ 0069fbc0 */
                uVar46 = FUN_00521fd4(*puVar59,1,*(undefined4 *)(puVar59 + 4));
                if ((uVar46 & 1) == 0) goto LAB_0069e674;
                uVar42 = *puVar65;
                uVar44 = puVar65[1];
                bVar34 = uVar42 < uVar41;
                bVar36 = uVar42 < uVar38;
                bVar35 = uVar44 != uVar38;
                if (((uVar42 != *puVar60 && !bVar35) && (!bVar36 || bVar34) ||
                     uVar41 <= uVar44 && (uVar44 < uVar38 && (!bVar36 || bVar34))) ||
                   (((uVar38 <= uVar44 && (uVar44 < uVar40 && (bVar36 || uVar40 <= uVar42))) &&
                    (uVar42 != *puVar60 || bVar35)) && ((!bVar36 || bVar34) || bVar35)))
                goto LAB_0069e674;
                puVar65 = puVar65 + 2;
              } while (puVar65 != puVar67);
            }
                    /* try { // try from 0069f898 to 0069f89f has its CatchHandler @ 0069fb84 */
            FUN_006a6828(local_290);
                    /* try { // try from 0069f8a0 to 0069f8bb has its CatchHandler @ 0069fb74 */
            FUN_006407ac(auStack_5a8,puVar59,puVar60,param_5,0);
                    /* try { // try from 0069f8bc to 0069f8cb has its CatchHandler @ 0069fb64 */
            FUN_0062ee40(&local_3d0,puVar59,auStack_5a8);
            FUN_005db5b4(local_290,&local_3d0);
            FUN_00526810(&local_3d0);
            FUN_00526810(auStack_5a8);
            local_1a8 = puVar60[1];
                    /* try { // try from 0069f8f8 to 0069f903 has its CatchHandler @ 0069fb84 */
            uStack_1a4 = uVar38;
            FUN_006a6964(&local_1a0,param_5);
            goto LAB_0069dc24;
          }
        }
      }
LAB_0069e674:
      *param_1 = 0;
    }
    else {
      puVar82 = (undefined8 *)param_2[1];
      puVar65 = (uint *)*puVar82;
      if ((puVar65[0x12] & 1) == 0) goto LAB_0069d818;
      uVar42 = puVar65[1];
      if (uVar38 != uVar42) {
        if (uVar38 == *puVar65) {
          lVar61 = puVar82[1];
          if ((((ulong)uVar42 < (ulong)(*(long *)(lVar61 + 0xb0) - *(long *)(lVar61 + 0xa8) >> 2))
              && (uVar42 = *(uint *)(*(long *)(lVar61 + 0xa8) + (ulong)uVar42 * 4),
                 uVar42 != 0xffffffff)) && (*(long *)(lVar61 + 0x90) != 0)) {
            puVar62 = (undefined4 *)(*(long *)(lVar61 + 0x90) + (ulong)uVar42 * 0x18);
                    /* try { // try from 0069d804 to 0069d807 has its CatchHandler @ 0069fb8c */
            if (((puVar62[2] - 0x17 < 0x2d) &&
                ((1L << ((ulong)(puVar62[2] - 0x17) & 0x3f) & 0x100000000003U) != 0)) &&
               (iVar39 = FUN_005780d4(puVar62[3],*puVar62), iVar39 == *(int *)*puVar82))
            goto LAB_0069d1b4;
          }
        }
        goto LAB_0069d818;
      }
LAB_0069d1b4:
                    /* try { // try from 0069d1b4 to 0069d1cb has its CatchHandler @ 0069fcc4 */
      FUN_006407ac(&local_3d0,puVar59,puVar60,param_5,0);
                    /* try { // try from 0069d1cc to 0069d1df has its CatchHandler @ 0069fcb4 */
      FUN_0060a64c(&local_110,puVar59,&local_3d0,0);
                    /* try { // try from 0069d1e0 to 0069d1fb has its CatchHandler @ 0069fc94 */
      puVar59 = (undefined8 *)FUN_0081bf60(&local_110,0,&DAT_0014ff34,3);
      local_f0[2] = (uint *)puVar59[2];
      local_f0[1] = (uint *)puVar59[1];
      local_f0[0] = (uint *)*puVar59;
      puVar59[1] = 0;
      puVar59[2] = 0;
      *puVar59 = 0;
      uVar64 = 0;
      uVar87 = 0x79622d32;
      uVar86 = 0x6b206574;
      uVar90 = 0x61707865;
      uVar89 = 0x3320646e;
      uVar69 = 1;
      uVar72 = 0xa6ba7f2f;
      uVar74 = 0x25c22943;
      iVar39 = 10;
      uVar56 = 0x61707865;
      uVar76 = 0x3320646e;
      uVar55 = 0x79622d32;
      uVar52 = 0x6b206574;
      uVar79 = uVar54;
      uVar77 = uVar80;
      uVar45 = uVar41;
      uVar51 = uVar78;
      uVar38 = uVar81;
      uVar53 = uVar40;
      uVar42 = uVar57;
      uVar44 = uVar83;
      do {
        uVar64 = uVar64 ^ uVar56 + uVar79;
        uVar74 = uVar74 ^ uVar76 + uVar77;
        uVar72 = uVar72 ^ uVar55 + uVar51;
        uVar1 = uVar64 >> 0x10 | uVar64 << 0x10;
        uVar69 = uVar69 ^ uVar52 + uVar53;
        uVar2 = uVar74 >> 0x10 | uVar74 << 0x10;
        uVar3 = uVar72 >> 0x10 | uVar72 << 0x10;
        uVar69 = uVar69 >> 0x10 | uVar69 << 0x10;
        uVar44 = uVar1 + uVar44;
        iVar39 = iVar39 + -1;
        uVar45 = uVar2 + uVar45;
        uVar38 = uVar3 + uVar38;
        uVar64 = uVar44 ^ uVar79;
        uVar42 = uVar69 + uVar42;
        uVar74 = uVar45 ^ uVar77;
        uVar72 = uVar38 ^ uVar51;
        uVar4 = uVar64 >> 0x14 | uVar64 << 0xc;
        uVar64 = uVar42 ^ uVar53;
        uVar74 = uVar74 >> 0x14 | uVar74 << 0xc;
        uVar72 = uVar72 >> 0x14 | uVar72 << 0xc;
        uVar64 = uVar64 >> 0x14 | uVar64 << 0xc;
        uVar56 = uVar4 + uVar56 + uVar79;
        uVar76 = uVar74 + uVar76 + uVar77;
        uVar55 = uVar72 + uVar55 + uVar51;
        uVar52 = uVar64 + uVar52 + uVar53;
        uVar1 = uVar56 ^ uVar1;
        uVar2 = uVar76 ^ uVar2;
        uVar3 = uVar55 ^ uVar3;
        uVar51 = uVar1 >> 0x18 | uVar1 << 8;
        uVar69 = uVar52 ^ uVar69;
        uVar77 = uVar2 >> 0x18 | uVar2 << 8;
        uVar53 = uVar3 >> 0x18 | uVar3 << 8;
        uVar69 = uVar69 >> 0x18 | uVar69 << 8;
        uVar44 = uVar51 + uVar44;
        uVar45 = uVar77 + uVar45;
        uVar38 = uVar53 + uVar38;
        uVar4 = uVar44 ^ uVar4;
        uVar42 = uVar69 + uVar42;
        uVar74 = uVar45 ^ uVar74;
        uVar72 = uVar38 ^ uVar72;
        uVar64 = uVar42 ^ uVar64;
        uVar74 = uVar74 >> 0x19 | uVar74 << 7;
        uVar72 = uVar72 >> 0x19 | uVar72 << 7;
        uVar64 = uVar64 >> 0x19 | uVar64 << 7;
        uVar79 = uVar4 >> 0x19 | uVar4 << 7;
        uVar56 = uVar74 + uVar56;
        uVar76 = uVar72 + uVar76;
        uVar55 = uVar64 + uVar55;
        uVar52 = uVar52 + uVar79;
        uVar69 = uVar69 ^ uVar56;
        uVar51 = uVar76 ^ uVar51;
        uVar77 = uVar55 ^ uVar77;
        uVar69 = uVar69 >> 0x10 | uVar69 << 0x10;
        uVar53 = uVar52 ^ uVar53;
        uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
        uVar77 = uVar77 >> 0x10 | uVar77 << 0x10;
        uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
        uVar38 = uVar69 + uVar38;
        uVar42 = uVar51 + uVar42;
        uVar44 = uVar77 + uVar44;
        uVar74 = uVar38 ^ uVar74;
        uVar72 = uVar42 ^ uVar72;
        uVar64 = uVar44 ^ uVar64;
        uVar45 = uVar53 + uVar45;
        uVar1 = uVar74 >> 0x14 | uVar74 << 0xc;
        uVar2 = uVar72 >> 0x14 | uVar72 << 0xc;
        uVar79 = uVar45 ^ uVar79;
        uVar3 = uVar64 >> 0x14 | uVar64 << 0xc;
        uVar79 = uVar79 >> 0x14 | uVar79 << 0xc;
        uVar56 = uVar1 + uVar56;
        uVar76 = uVar2 + uVar76;
        uVar55 = uVar3 + uVar55;
        uVar52 = uVar79 + uVar52;
        uVar69 = uVar56 ^ uVar69;
        uVar51 = uVar76 ^ uVar51;
        uVar77 = uVar55 ^ uVar77;
        uVar69 = uVar69 >> 0x18 | uVar69 << 8;
        uVar53 = uVar52 ^ uVar53;
        uVar64 = uVar51 >> 0x18 | uVar51 << 8;
        uVar74 = uVar77 >> 0x18 | uVar77 << 8;
        uVar72 = uVar53 >> 0x18 | uVar53 << 8;
        uVar38 = uVar69 + uVar38;
        uVar42 = uVar64 + uVar42;
        uVar44 = uVar74 + uVar44;
        uVar1 = uVar38 ^ uVar1;
        uVar2 = uVar42 ^ uVar2;
        uVar45 = uVar72 + uVar45;
        uVar3 = uVar44 ^ uVar3;
        uVar51 = uVar2 >> 0x19 | uVar2 << 7;
        uVar79 = uVar45 ^ uVar79;
        uVar77 = uVar1 >> 0x19 | uVar1 << 7;
        uVar53 = uVar3 >> 0x19 | uVar3 << 7;
        uVar79 = uVar79 >> 0x19 | uVar79 << 7;
      } while (iVar39 != 0);
      iVar39 = uVar56 + 0x61707865;
      auVar7[4] = (char)iVar39;
      auVar7._0_4_ = iVar39;
      auVar7[5] = (char)((uint)iVar39 >> 8);
      auVar7[6] = (char)((uint)iVar39 >> 0x10);
      auVar7[7] = (char)((uint)iVar39 >> 0x18);
      auVar7._8_4_ = iVar39;
      auVar7._12_4_ = iVar39;
      auVar92 = NEON_ushl(auVar7,ZEXT816(0xffffffe8fffffff0),4);
      local_13c = (ushort)(byte)((char)uVar76 + 0x6eU ^ 0x56);
      local_140 = CONCAT13(auVar92[4],CONCAT12(auVar92[0],(short)iVar39)) ^ 0x59975221;
      sVar47 = strlen((char *)&local_140);
                    /* try { // try from 0069d484 to 0069d48f has its CatchHandler @ 0069fc6c */
      puVar59 = (undefined8 *)FUN_0081c200(local_f0,&local_140,sVar47);
      local_d0[2] = (uint *)puVar59[2];
      local_d0[1] = (uint *)puVar59[1];
      local_d0[0] = (uint *)*puVar59;
      puVar59[1] = 0;
      puVar59[2] = 0;
      *puVar59 = 0;
                    /* try { // try from 0069d4a8 to 0069d4b7 has its CatchHandler @ 0069fc30 */
      FUN_005dafcc(param_6,local_d0);
      if (((ulong)local_d0[0] & 1) == 0) {
        if (((ulong)local_f0[0] & 1) != 0) goto LAB_0069d8c0;
LAB_0069d4c8:
        if (((ulong)local_110 & 1) != 0) goto LAB_0069d8d8;
LAB_0069d4d0:
        FUN_00526810(&local_3d0);
        lVar61 = *(long *)(param_6 + 0x30);
        uVar93 = *(undefined8 *)(param_6 + 0x18);
        auVar92 = *(undefined1 (*) [16])(param_6 + 0x28);
      }
      else {
        free(local_d0[2]);
        if (((ulong)local_f0[0] & 1) == 0) goto LAB_0069d4c8;
LAB_0069d8c0:
        free(local_f0[2]);
        if (((ulong)local_110 & 1) == 0) goto LAB_0069d4d0;
LAB_0069d8d8:
        free(local_100);
        FUN_00526810(&local_3d0);
        lVar61 = *(long *)(param_6 + 0x30);
        uVar93 = *(undefined8 *)(param_6 + 0x18);
        auVar92 = *(undefined1 (*) [16])(param_6 + 0x28);
      }
      if (lVar61 != 0) {
        FUN_0085c940(1,lVar61 + 8);
      }
      plStack_3a0 = auVar92._8_8_;
      ppuStack_3a8 = auVar92._0_8_;
      iVar9 = (int)((ulong)uVar93 >> 0x20) + 1;
      uVar38 = 0;
      uVar45 = 6;
      uVar44 = 0x32d97c91;
      uVar42 = 0xc1cde3ba;
      iVar39 = 10;
      ppbStack_3c8 = (byte **)0x0;
      local_3d0 = (byte **)0x0;
      puStack_3c0 = (undefined4 *)0x0;
      local_3b0 = (byte **)((ulong)local_3b0 & 0xffffffffffffff00);
      local_3b8 = (undefined8 *)
                  CONCAT17((char)((uint)iVar9 >> 0x18),
                           CONCAT16((char)((uint)iVar9 >> 0x10),
                                    CONCAT15((char)((uint)iVar9 >> 8),
                                             CONCAT14((char)iVar9,(int)uVar93))));
      local_98 = 0;
      do {
        uVar38 = uVar38 ^ uVar90 + uVar54;
        uVar42 = uVar42 ^ uVar89 + uVar80;
        uVar44 = uVar44 ^ uVar87 + uVar78;
        uVar56 = uVar38 >> 0x10 | uVar38 << 0x10;
        uVar45 = uVar45 ^ uVar86 + uVar40;
        uVar76 = uVar42 >> 0x10 | uVar42 << 0x10;
        uVar55 = uVar44 >> 0x10 | uVar44 << 0x10;
        uVar45 = uVar45 >> 0x10 | uVar45 << 0x10;
        uVar83 = uVar56 + uVar83;
        uVar41 = uVar76 + uVar41;
        iVar39 = iVar39 + -1;
        uVar81 = uVar55 + uVar81;
        uVar38 = uVar83 ^ uVar54;
        uVar42 = uVar41 ^ uVar80;
        uVar44 = uVar81 ^ uVar78;
        uVar57 = uVar45 + uVar57;
        uVar52 = uVar38 >> 0x14 | uVar38 << 0xc;
        uVar38 = uVar57 ^ uVar40;
        uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
        uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
        uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
        uVar90 = uVar52 + uVar90 + uVar54;
        uVar89 = uVar42 + uVar89 + uVar80;
        uVar87 = uVar44 + uVar87 + uVar78;
        uVar56 = uVar90 ^ uVar56;
        uVar86 = uVar38 + uVar86 + uVar40;
        uVar76 = uVar89 ^ uVar76;
        uVar55 = uVar87 ^ uVar55;
        uVar78 = uVar56 >> 0x18 | uVar56 << 8;
        uVar45 = uVar86 ^ uVar45;
        uVar40 = uVar76 >> 0x18 | uVar76 << 8;
        uVar54 = uVar55 >> 0x18 | uVar55 << 8;
        uVar80 = uVar45 >> 0x18 | uVar45 << 8;
        uVar41 = uVar40 + uVar41;
        uVar83 = uVar78 + uVar83;
        uVar81 = uVar54 + uVar81;
        uVar57 = uVar80 + uVar57;
        uVar42 = uVar41 ^ uVar42;
        uVar44 = uVar81 ^ uVar44;
        uVar38 = uVar57 ^ uVar38;
        uVar52 = uVar83 ^ uVar52;
        uVar42 = uVar42 >> 0x19 | uVar42 << 7;
        uVar44 = uVar44 >> 0x19 | uVar44 << 7;
        uVar38 = uVar38 >> 0x19 | uVar38 << 7;
        uVar45 = uVar52 >> 0x19 | uVar52 << 7;
        uVar90 = uVar42 + uVar90;
        uVar89 = uVar44 + uVar89;
        uVar87 = uVar38 + uVar87;
        uVar86 = uVar86 + uVar45;
        uVar80 = uVar80 ^ uVar90;
        uVar78 = uVar89 ^ uVar78;
        uVar40 = uVar87 ^ uVar40;
        uVar80 = uVar80 >> 0x10 | uVar80 << 0x10;
        uVar54 = uVar86 ^ uVar54;
        uVar78 = uVar78 >> 0x10 | uVar78 << 0x10;
        uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
        uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
        uVar81 = uVar80 + uVar81;
        uVar57 = uVar78 + uVar57;
        uVar83 = uVar40 + uVar83;
        uVar42 = uVar81 ^ uVar42;
        uVar44 = uVar57 ^ uVar44;
        uVar38 = uVar83 ^ uVar38;
        uVar41 = uVar54 + uVar41;
        uVar56 = uVar42 >> 0x14 | uVar42 << 0xc;
        uVar45 = uVar41 ^ uVar45;
        uVar76 = uVar44 >> 0x14 | uVar44 << 0xc;
        uVar55 = uVar38 >> 0x14 | uVar38 << 0xc;
        uVar52 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar90 = uVar56 + uVar90;
        uVar89 = uVar76 + uVar89;
        uVar87 = uVar55 + uVar87;
        uVar86 = uVar52 + uVar86;
        uVar80 = uVar90 ^ uVar80;
        uVar78 = uVar89 ^ uVar78;
        uVar40 = uVar87 ^ uVar40;
        uVar45 = uVar80 >> 0x18 | uVar80 << 8;
        uVar54 = uVar86 ^ uVar54;
        uVar38 = uVar78 >> 0x18 | uVar78 << 8;
        uVar42 = uVar40 >> 0x18 | uVar40 << 8;
        uVar44 = uVar54 >> 0x18 | uVar54 << 8;
        uVar81 = uVar45 + uVar81;
        uVar57 = uVar38 + uVar57;
        uVar83 = uVar42 + uVar83;
        uVar56 = uVar81 ^ uVar56;
        uVar41 = uVar44 + uVar41;
        uVar76 = uVar57 ^ uVar76;
        uVar55 = uVar83 ^ uVar55;
        uVar80 = uVar56 >> 0x19 | uVar56 << 7;
        uVar52 = uVar41 ^ uVar52;
        uVar78 = uVar76 >> 0x19 | uVar76 << 7;
        uVar40 = uVar55 >> 0x19 | uVar55 << 7;
        uVar54 = uVar52 >> 0x19 | uVar52 << 7;
      } while (iVar39 != 0);
      iVar39 = uVar89 + 0x3320646e;
      local_a0 = CONCAT17((char)((uint)iVar39 >> 0x18),
                          CONCAT16((char)((uint)iVar39 >> 0x10),
                                   CONCAT15((char)((uint)iVar39 >> 8),
                                            CONCAT14((char)iVar39,uVar90 + 0x61707865)))) ^
                 0x9e711afa94bc1d0d;
      puVar65 = (uint *)strlen((char *)&local_a0);
      if ((uint *)0xfffffffffffffff7 < puVar65) {
        if (*(long *)(lVar6 + 0x28) == local_88) {
                    /* try { // try from 0069fb58 to 0069fb5f has its CatchHandler @ 0069fdc4 */
          uVar93 = FUN_001f3b50(local_d0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0069dda8 with catch @ 0069fb60
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0069e434 with catch @ 0069fe88
                        */
          FUN_006a293c(local_290);
          if (*(long *)(lVar6 + 0x28) == local_88) {
            FUN_0085cbfc(uVar93);
          }
        }
        goto LAB_0069feb0;
      }
      if (&DAT_00000016 < puVar65) {
        uVar46 = 0x19;
        if (((ulong)puVar65 | 7) != 0x17) {
          uVar46 = ((ulong)puVar65 | 7) + 1;
        }
                    /* try { // try from 0069d914 to 0069d91b has its CatchHandler @ 0069fdc4 */
        pvVar88 = (void *)FUN_00860984(uVar46);
        local_d0[0] = (uint *)(uVar46 | 1);
        local_d0[1] = puVar65;
        local_d0[2] = pvVar88;
LAB_0069d92c:
        memcpy(pvVar88,&local_a0,(size_t)puVar65);
      }
      else {
        pvVar88 = (void *)((ulong)local_d0 | 1);
        local_d0[0] = (uint *)CONCAT71(local_d0[0]._1_7_,(char)((int)puVar65 << 1));
        if (puVar65 != (uint *)0x0) goto LAB_0069d92c;
      }
      *(undefined1 *)((long)pvVar88 + (long)puVar65) = 0;
                    /* try { // try from 0069d940 to 0069d94b has its CatchHandler @ 0069fc10 */
      FUN_005dafcc(&local_3d0,local_d0);
      if (((ulong)local_d0[0] & 1) != 0) {
        free(local_d0[2]);
      }
                    /* try { // try from 0069d964 to 0069d96f has its CatchHandler @ 0069fc0c */
      FUN_00662260(param_6,&local_3d0);
      local_d0[0] = (uint *)CONCAT35(local_d0[0]._5_3_,0x646e6506);
                    /* try { // try from 0069d988 to 0069d993 has its CatchHandler @ 0069fc08 */
      FUN_005dafcc(param_6,local_d0);
      if (((ulong)local_d0[0] & 1) != 0) {
        free(local_d0[2]);
      }
      plVar73 = plStack_3a0;
      *(uint *)param_2[2] = puVar60[1];
      *param_1 = 0;
      if ((plStack_3a0 != (long *)0x0) &&
         (lVar61 = FUN_0085c9a0(0xffffffffffffffff,plStack_3a0 + 1), lVar61 == 0)) {
        (**(code **)(*plVar73 + 0x10))(plVar73);
        FUN_0081a3bc(plVar73);
      }
      ppbVar14 = local_3d0;
      if (local_3d0 != (byte **)0x0) {
        if (local_3d0 != ppbStack_3c8) {
          ppbVar84 = ppbStack_3c8;
          do {
            ppbVar85 = ppbVar84 + -3;
            if (((ulong)*ppbVar85 & 1) != 0) {
              free(ppbVar84[-1]);
            }
            ppbVar84 = ppbVar85;
          } while (ppbVar85 != ppbVar14);
        }
        ppbStack_3c8 = ppbVar14;
        free(local_3d0);
      }
    }
    goto joined_r0x0069f700;
  }
LAB_0069d75c:
  *param_1 = 0;
  goto LAB_0069d764;
LAB_0069f34c:
  bVar35 = true;
LAB_0069f2d4:
  lVar61 = puVar59[0x60];
  local_640 = 0;
  local_648 = 0;
  local_638 = (void *)0x0;
                    /* try { // try from 0069f2e8 to 0069f2fb has its CatchHandler @ 0069fdac */
  FUN_005db858(puVar59,uVar63,param_5,param_6,local_6ac,&local_648);
  if ((local_648 & 1) != 0) {
    free(local_638);
  }
  if (bVar36) {
    bVar36 = true;
  }
  else {
    bVar36 = puVar59[0x60] != lVar61;
    if (bVar36) {
      bVar35 = true;
    }
    if (!bVar35) {
                    /* try { // try from 0069f368 to 0069f373 has its CatchHandler @ 0069fbc4 */
      lVar61 = FUN_005d707c(puVar59 + 0x62,local_5ac);
      bVar36 = lVar61 != 0;
    }
  }
LAB_0069e890:
  uVar66 = (ulong)(uVar42 + 1);
  if (uVar38 <= uVar42 + 1) goto LAB_0069f380;
  goto LAB_0069e8a0;
LAB_0069f380:
  if (bVar36) {
                    /* try { // try from 0069f384 to 0069f39b has its CatchHandler @ 0069fc00 */
    FUN_006b18b8(&local_3d0,puVar59,param_3,param_4,param_5);
    if ((((char)local_2a8 == '\x01') && ((uint)local_2e8 == local_1a8)) &&
       (local_2e8._4_4_ == uStack_1a4)) {
                    /* try { // try from 0069f3c8 to 0069f3d3 has its CatchHandler @ 0069fb90 */
      FUN_006a7bd4(local_290,&local_3d0);
    }
    else {
                    /* try { // try from 0069f3dc to 0069f3e7 has its CatchHandler @ 0069fbf0 */
      FUN_006a6964(&local_1a0,param_5);
    }
    FUN_006a293c(&local_3d0);
  }
  goto LAB_0069f3f0;
LAB_0069e68c:
  local_178 = pbVar13;
  if (uVar38 != 0) {
    uVar66 = 0;
    do {
      uVar42 = (uint)uVar66;
      if (local_f0[uVar42 >> 6] == (uint *)0x0 && local_d0[uVar42 >> 6] == (uint *)0x0) {
        uVar42 = uVar42 | 0x3f;
      }
      else {
        uVar63 = (ulong)(uVar42 >> 6 & 3);
        uVar91 = 1L << (uVar66 & 0x3f);
        puVar60 = local_d0[uVar63];
        if ((((ulong)local_f0[uVar63] | (ulong)puVar60) & uVar91) != 0) {
          if (((ulong)local_130[uVar63 + 4] & uVar91) == 0) {
            bVar36 = ((ulong)local_130[uVar63] & uVar91) == 0;
          }
          else {
            bVar36 = false;
          }
                    /* try { // try from 0069e714 to 0069e72b has its CatchHandler @ 0069fe7c */
          lVar61 = FUN_0062f018(puVar59,uVar66,param_3);
                    /* try { // try from 0069e72c to 0069e743 has its CatchHandler @ 0069fe78 */
          FUN_005d58d4(puVar59,uVar66,param_3,0);
          bVar35 = false;
          if (lVar61 != 0) {
            bVar35 = bVar36;
          }
          if (((extraout_x1 & 1) == 0) && (!bVar35)) {
                    /* try { // try from 0069e764 to 0069e76f has its CatchHandler @ 0069fe58 */
            uVar44 = FUN_006a6cb4(param_2[4],uVar66,local_6ac);
            bVar36 = (bool)(bVar37 ^ 1);
            if (((ulong)puVar60 & uVar91) == 0) {
              bVar36 = true;
            }
            if (bVar36) {
              uVar45 = 0;
            }
            else {
                    /* try { // try from 0069e790 to 0069e79b has its CatchHandler @ 0069fe24 */
              uVar45 = FUN_006a6cb4(param_2[4],uVar66,uVar46);
              uVar44 = uVar44 | uVar45;
            }
            if ((uVar44 & 1) != 0) {
              lVar61 = puVar59[0x33];
              if (lVar61 == puVar59[0x34]) {
                bVar36 = false;
              }
              else {
                bVar36 = false;
                do {
                  if (bVar36) {
                    bVar36 = true;
                  }
                  else if ((((*(byte *)(lVar61 + 0x40) & 1) == 0) &&
                           ((*(byte *)(lVar61 + 0x41) & 1) == 0)) &&
                          (((uint)*(byte *)(lVar61 + 0x20) == (uVar42 & 0xff) &&
                           (*(uint *)(lVar61 + 0x18) <= local_6ac)))) {
                    bVar36 = local_6ac <= *(uint *)(lVar61 + 0x1c);
                  }
                  else {
                    bVar36 = false;
                  }
                  lVar61 = lVar61 + 0x48;
                } while (lVar61 != puVar59[0x34]);
              }
              if (((uVar45 & 1) != 0) &&
                 (*(int *)(*param_5 + (ulong)(uVar42 & 0xff) * 0xe8) == 0 && !bVar36))
              goto LAB_0069e674;
            }
          }
        }
      }
      uVar66 = (ulong)(uVar42 + 1);
    } while (uVar42 + 1 < uVar38);
    bVar36 = false;
    uVar66 = 0;
LAB_0069e8a0:
    uVar42 = (uint)uVar66;
    if (local_f0[uVar42 >> 6] == (uint *)0x0 && local_d0[uVar42 >> 6] == (uint *)0x0) {
      uVar42 = uVar42 | 0x3f;
      goto LAB_0069e890;
    }
    uVar63 = (ulong)(uVar42 >> 6 & 3);
    local_5ac[0] = (byte)uVar66;
    puVar65 = local_d0[uVar63];
    puVar60 = local_f0[uVar63];
    uVar91 = 1L << (uVar66 & 0x3f);
    if ((((ulong)puVar60 | (ulong)puVar65) & uVar91) == 0) goto LAB_0069e890;
    if (((ulong)local_130[uVar63 + 4] & uVar91) == 0) {
      bVar35 = ((ulong)local_130[uVar63] & uVar91) != 0;
    }
    else {
      bVar35 = true;
    }
                    /* try { // try from 0069e90c to 0069e91f has its CatchHandler @ 0069fe74 */
    lVar61 = FUN_0062f018(puVar59,uVar66,param_3);
                    /* try { // try from 0069e928 to 0069e937 has its CatchHandler @ 0069fe70 */
    FUN_005d58d4(puVar59,local_5ac[0],param_3,0);
    if (((extraout_x1_00 & 1) != 0) || ((lVar61 != 0 && ((bool)(bVar35 ^ 1))))) goto LAB_0069e890;
                    /* try { // try from 0069e954 to 0069e95b has its CatchHandler @ 0069fe20 */
    uVar44 = FUN_006a6cb4(param_2[4],local_5ac[0],local_6ac);
    uVar66 = (ulong)puVar65 & uVar91;
    bVar33 = (bool)(bVar37 ^ 1);
    if (uVar66 == 0) {
      bVar33 = true;
    }
    if (bVar33) {
      uVar45 = 0;
      if ((uVar44 & 1) != 0) goto LAB_0069e9a8;
      goto LAB_0069e890;
    }
                    /* try { // try from 0069e984 to 0069e98b has its CatchHandler @ 0069fe08 */
    uVar45 = FUN_006a6cb4(param_2[4],local_5ac[0],uVar46);
    if (((uVar44 | uVar45) & 1) == 0) goto LAB_0069e890;
LAB_0069e9a8:
    lVar48 = puVar59[0x33];
    uVar63 = (ulong)local_5ac[0];
    uVar44 = (uint)local_5ac[0];
    if (lVar48 == puVar59[0x34]) {
      bVar33 = false;
    }
    else {
      bVar33 = false;
      do {
        if (bVar33) {
          bVar33 = true;
        }
        else if (((((*(byte *)(lVar48 + 0x40) & 1) == 0) && ((*(byte *)(lVar48 + 0x41) & 1) == 0))
                 && (*(byte *)(lVar48 + 0x20) == uVar44)) && (*(uint *)(lVar48 + 0x18) <= local_6ac)
                ) {
          bVar33 = local_6ac <= *(uint *)(lVar48 + 0x1c);
        }
        else {
          bVar33 = false;
        }
        lVar48 = lVar48 + 0x48;
      } while (lVar48 != puVar59[0x34]);
    }
    if (((uVar45 & 1) == 0) || (*(int *)(*param_5 + uVar63 * 0xe8) != 0 || bVar33)) {
      bVar35 = (bool)(bVar35 ^ 1);
      if (lVar61 == 0) {
        bVar35 = true;
      }
      if (!bVar35) {
        uVar71 = puVar59[0x5e];
        if (uVar71 != 0) {
          uVar75 = uVar71 - 1;
          if ((uVar71 & uVar75) == 0) {
            uVar68 = (uint)uVar71 - 1 & uVar63;
          }
          else {
            uVar68 = uVar63;
            if (uVar71 <= uVar63) {
              uVar45 = (uint)uVar71 & 0xff;
              uVar56 = 0;
              if ((uVar71 & 0xff) != 0) {
                uVar56 = uVar44 / uVar45;
              }
              uVar68 = (ulong)(uVar44 - uVar56 * uVar45);
            }
          }
          plVar73 = *(long **)(puVar59[0x5d] + uVar68 * 8);
          if ((plVar73 != (long *)0x0) && (plVar73 = (long *)*plVar73, plVar73 != (long *)0x0)) {
            if ((uVar71 & uVar75) == 0) {
              do {
                if (plVar73[1] == uVar63) {
                  if (*(byte *)(plVar73 + 2) == uVar44) goto LAB_0069f1f0;
                }
                else if ((plVar73[1] & uVar75) != uVar68) break;
                plVar73 = (long *)*plVar73;
              } while (plVar73 != (long *)0x0);
            }
            else {
              do {
                uVar75 = plVar73[1];
                if (uVar75 == uVar63) {
                  if (*(byte *)(plVar73 + 2) == uVar44) goto LAB_0069f1f0;
                }
                else {
                  if (uVar71 <= uVar75) {
                    uVar5 = 0;
                    if (uVar71 != 0) {
                      uVar5 = uVar75 / uVar71;
                    }
                    uVar75 = uVar75 - uVar5 * uVar71;
                  }
                  if (uVar75 != uVar68) break;
                }
                plVar73 = (long *)*plVar73;
              } while (plVar73 != (long *)0x0);
            }
          }
        }
        uVar76 = 0x7b03ee4a;
        uVar53 = 0x93ad20e9;
        uVar64 = 0;
        uVar87 = 0x79622d32;
        uVar86 = 0x6b206574;
        uVar69 = 0x11;
        uVar72 = 0x32506896;
        uVar74 = 0xf577fe2d;
        iVar39 = 10;
        uVar55 = 0x61707865;
        uVar52 = 0x3320646e;
        uVar90 = 0x79622d32;
        uVar89 = 0x6b206574;
        uVar79 = uVar54;
        uVar56 = uVar83;
        uVar77 = uVar80;
        uVar51 = uVar78;
        uVar44 = uVar81;
        uVar45 = uVar57;
        do {
          uVar64 = uVar64 ^ uVar55 + uVar79;
          uVar74 = uVar74 ^ uVar52 + uVar77;
          uVar72 = uVar72 ^ uVar90 + uVar51;
          uVar1 = uVar64 >> 0x10 | uVar64 << 0x10;
          uVar69 = uVar69 ^ uVar89 + uVar53;
          uVar2 = uVar74 >> 0x10 | uVar74 << 0x10;
          uVar3 = uVar72 >> 0x10 | uVar72 << 0x10;
          uVar69 = uVar69 >> 0x10 | uVar69 << 0x10;
          uVar56 = uVar1 + uVar56;
          iVar39 = iVar39 + -1;
          uVar76 = uVar2 + uVar76;
          uVar44 = uVar3 + uVar44;
          uVar64 = uVar56 ^ uVar79;
          uVar45 = uVar69 + uVar45;
          uVar74 = uVar76 ^ uVar77;
          uVar72 = uVar44 ^ uVar51;
          uVar4 = uVar64 >> 0x14 | uVar64 << 0xc;
          uVar64 = uVar45 ^ uVar53;
          uVar74 = uVar74 >> 0x14 | uVar74 << 0xc;
          uVar72 = uVar72 >> 0x14 | uVar72 << 0xc;
          uVar64 = uVar64 >> 0x14 | uVar64 << 0xc;
          uVar55 = uVar4 + uVar55 + uVar79;
          uVar52 = uVar74 + uVar52 + uVar77;
          uVar90 = uVar72 + uVar90 + uVar51;
          uVar89 = uVar64 + uVar89 + uVar53;
          uVar1 = uVar55 ^ uVar1;
          uVar2 = uVar52 ^ uVar2;
          uVar3 = uVar90 ^ uVar3;
          uVar51 = uVar1 >> 0x18 | uVar1 << 8;
          uVar69 = uVar89 ^ uVar69;
          uVar77 = uVar2 >> 0x18 | uVar2 << 8;
          uVar53 = uVar3 >> 0x18 | uVar3 << 8;
          uVar69 = uVar69 >> 0x18 | uVar69 << 8;
          uVar56 = uVar51 + uVar56;
          uVar76 = uVar77 + uVar76;
          uVar44 = uVar53 + uVar44;
          uVar4 = uVar56 ^ uVar4;
          uVar45 = uVar69 + uVar45;
          uVar74 = uVar76 ^ uVar74;
          uVar72 = uVar44 ^ uVar72;
          uVar64 = uVar45 ^ uVar64;
          uVar74 = uVar74 >> 0x19 | uVar74 << 7;
          uVar72 = uVar72 >> 0x19 | uVar72 << 7;
          uVar64 = uVar64 >> 0x19 | uVar64 << 7;
          uVar79 = uVar4 >> 0x19 | uVar4 << 7;
          uVar55 = uVar74 + uVar55;
          uVar52 = uVar72 + uVar52;
          uVar90 = uVar64 + uVar90;
          uVar89 = uVar89 + uVar79;
          uVar69 = uVar69 ^ uVar55;
          uVar51 = uVar52 ^ uVar51;
          uVar77 = uVar90 ^ uVar77;
          uVar69 = uVar69 >> 0x10 | uVar69 << 0x10;
          uVar53 = uVar89 ^ uVar53;
          uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
          uVar77 = uVar77 >> 0x10 | uVar77 << 0x10;
          uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
          uVar44 = uVar69 + uVar44;
          uVar45 = uVar51 + uVar45;
          uVar56 = uVar77 + uVar56;
          uVar74 = uVar44 ^ uVar74;
          uVar72 = uVar45 ^ uVar72;
          uVar64 = uVar56 ^ uVar64;
          uVar76 = uVar53 + uVar76;
          uVar1 = uVar74 >> 0x14 | uVar74 << 0xc;
          uVar2 = uVar72 >> 0x14 | uVar72 << 0xc;
          uVar79 = uVar76 ^ uVar79;
          uVar3 = uVar64 >> 0x14 | uVar64 << 0xc;
          uVar79 = uVar79 >> 0x14 | uVar79 << 0xc;
          uVar55 = uVar1 + uVar55;
          uVar52 = uVar2 + uVar52;
          uVar90 = uVar3 + uVar90;
          uVar89 = uVar79 + uVar89;
          uVar69 = uVar55 ^ uVar69;
          uVar51 = uVar52 ^ uVar51;
          uVar77 = uVar90 ^ uVar77;
          uVar69 = uVar69 >> 0x18 | uVar69 << 8;
          uVar53 = uVar89 ^ uVar53;
          uVar64 = uVar51 >> 0x18 | uVar51 << 8;
          uVar74 = uVar77 >> 0x18 | uVar77 << 8;
          uVar72 = uVar53 >> 0x18 | uVar53 << 8;
          uVar44 = uVar69 + uVar44;
          uVar45 = uVar64 + uVar45;
          uVar56 = uVar74 + uVar56;
          uVar1 = uVar44 ^ uVar1;
          uVar2 = uVar45 ^ uVar2;
          uVar76 = uVar72 + uVar76;
          uVar3 = uVar56 ^ uVar3;
          uVar51 = uVar2 >> 0x19 | uVar2 << 7;
          uVar79 = uVar76 ^ uVar79;
          uVar77 = uVar1 >> 0x19 | uVar1 << 7;
          uVar53 = uVar3 >> 0x19 | uVar3 << 7;
          uVar79 = uVar79 >> 0x19 | uVar79 << 7;
        } while (iVar39 != 0);
        iVar39 = uVar55 + 0x61707865;
        auVar92[4] = (char)iVar39;
        auVar92._0_4_ = iVar39;
        auVar92[5] = (char)((uint)iVar39 >> 8);
        auVar92[6] = (char)((uint)iVar39 >> 0x10);
        auVar92[7] = (char)((uint)iVar39 >> 0x18);
        auVar92._8_4_ = iVar39;
        auVar92._12_4_ = iVar39;
        auVar92 = NEON_ushl(auVar92,ZEXT816(0xffffffe8fffffff0),4);
        local_15c = (ushort)(byte)((char)uVar52 + 0x6eU ^ 0xf9);
        local_160 = CONCAT13(auVar92[4],CONCAT12(auVar92[0],(short)iVar39)) ^ 0x74fe4bce;
                    /* try { // try from 0069ed6c to 0069ed7b has its CatchHandler @ 0069fda8 */
        FUN_0037eb18(local_5c8,lVar61,&local_160);
                    /* try { // try from 0069ed7c to 0069ed8f has its CatchHandler @ 0069fd90 */
        FUN_005d451c(&local_3d0,puVar59 + 0x3c,local_5c8);
        local_5e0[0] = local_5ac;
                    /* try { // try from 0069ed98 to 0069edb3 has its CatchHandler @ 0069fd70 */
        lVar48 = FUN_005f9734(puVar59 + 0x4e,local_5ac,&DAT_0015a82d,local_5e0,local_5f8);
        if ((*(byte *)(lVar48 + 0x18) & 1) != 0) {
          free(*(void **)(lVar48 + 0x28));
        }
        ppbVar14 = local_3d0;
        local_3d0 = (byte **)((ulong)local_3d0 & 0xffffffffffff0000);
        *(byte ***)(lVar48 + 0x20) = ppbStack_3c8;
        *(byte ***)(lVar48 + 0x18) = ppbVar14;
        *(undefined4 **)(lVar48 + 0x28) = puStack_3c0;
        if ((local_5c8[0] & 1) != 0) {
          free(local_5b8);
        }
                    /* try { // try from 0069ee04 to 0069ee13 has its CatchHandler @ 0069fd6c */
        FUN_005f8274(puVar59 + 0x5d,local_5ac,local_5ac);
                    /* try { // try from 0069ee14 to 0069f07b has its CatchHandler @ 0069fe04 */
        uVar93 = FUN_006311c4(puVar59 + 0x4e,local_5ac);
        uStack_14a = 0;
        uVar76 = 0x7b03ee4a;
        uVar51 = 0x93ad20e9;
        uVar90 = 0;
        uVar74 = 9;
        uVar64 = 0x900bc4a9;
        uVar89 = 0x22863855;
        iVar39 = 10;
        uVar52 = 0x61707865;
        uVar55 = 0x3320646e;
        uVar56 = uVar83;
        uVar69 = uVar80;
        uVar44 = uVar81;
        uVar45 = uVar57;
        uVar77 = uVar54;
        uVar72 = uVar78;
        do {
          uVar90 = uVar90 ^ uVar52 + uVar77;
          uVar89 = uVar89 ^ uVar55 + uVar69;
          uVar64 = uVar64 ^ uVar87 + uVar72;
          uVar53 = uVar90 >> 0x10 | uVar90 << 0x10;
          uVar74 = uVar74 ^ uVar86 + uVar51;
          uVar79 = uVar89 >> 0x10 | uVar89 << 0x10;
          uVar1 = uVar64 >> 0x10 | uVar64 << 0x10;
          uVar74 = uVar74 >> 0x10 | uVar74 << 0x10;
          uVar56 = uVar53 + uVar56;
          iVar39 = iVar39 + -1;
          uVar76 = uVar79 + uVar76;
          uVar44 = uVar1 + uVar44;
          uVar90 = uVar56 ^ uVar77;
          uVar45 = uVar74 + uVar45;
          uVar89 = uVar76 ^ uVar69;
          uVar64 = uVar44 ^ uVar72;
          uVar2 = uVar90 >> 0x14 | uVar90 << 0xc;
          uVar90 = uVar45 ^ uVar51;
          uVar89 = uVar89 >> 0x14 | uVar89 << 0xc;
          uVar64 = uVar64 >> 0x14 | uVar64 << 0xc;
          uVar90 = uVar90 >> 0x14 | uVar90 << 0xc;
          uVar52 = uVar2 + uVar52 + uVar77;
          uVar55 = uVar89 + uVar55 + uVar69;
          uVar87 = uVar64 + uVar87 + uVar72;
          uVar86 = uVar90 + uVar86 + uVar51;
          uVar53 = uVar52 ^ uVar53;
          uVar79 = uVar55 ^ uVar79;
          uVar1 = uVar87 ^ uVar1;
          uVar74 = uVar86 ^ uVar74;
          uVar72 = uVar53 >> 0x18 | uVar53 << 8;
          uVar69 = uVar79 >> 0x18 | uVar79 << 8;
          uVar51 = uVar1 >> 0x18 | uVar1 << 8;
          uVar74 = uVar74 >> 0x18 | uVar74 << 8;
          uVar56 = uVar72 + uVar56;
          uVar76 = uVar69 + uVar76;
          uVar44 = uVar51 + uVar44;
          uVar45 = uVar74 + uVar45;
          uVar2 = uVar56 ^ uVar2;
          uVar89 = uVar76 ^ uVar89;
          uVar64 = uVar44 ^ uVar64;
          uVar90 = uVar45 ^ uVar90;
          uVar89 = uVar89 >> 0x19 | uVar89 << 7;
          uVar64 = uVar64 >> 0x19 | uVar64 << 7;
          uVar90 = uVar90 >> 0x19 | uVar90 << 7;
          uVar77 = uVar2 >> 0x19 | uVar2 << 7;
          uVar52 = uVar89 + uVar52;
          uVar55 = uVar64 + uVar55;
          uVar87 = uVar90 + uVar87;
          uVar86 = uVar86 + uVar77;
          uVar74 = uVar74 ^ uVar52;
          uVar72 = uVar55 ^ uVar72;
          uVar69 = uVar87 ^ uVar69;
          uVar53 = uVar74 >> 0x10 | uVar74 << 0x10;
          uVar51 = uVar86 ^ uVar51;
          uVar74 = uVar72 >> 0x10 | uVar72 << 0x10;
          uVar72 = uVar69 >> 0x10 | uVar69 << 0x10;
          uVar69 = uVar51 >> 0x10 | uVar51 << 0x10;
          uVar44 = uVar53 + uVar44;
          uVar45 = uVar74 + uVar45;
          uVar56 = uVar72 + uVar56;
          uVar89 = uVar44 ^ uVar89;
          uVar64 = uVar45 ^ uVar64;
          uVar90 = uVar56 ^ uVar90;
          uVar76 = uVar69 + uVar76;
          uVar51 = uVar64 >> 0x14 | uVar64 << 0xc;
          uVar77 = uVar76 ^ uVar77;
          uVar79 = uVar89 >> 0x14 | uVar89 << 0xc;
          uVar1 = uVar90 >> 0x14 | uVar90 << 0xc;
          uVar77 = uVar77 >> 0x14 | uVar77 << 0xc;
          uVar55 = uVar51 + uVar55;
          uVar52 = uVar79 + uVar52;
          uVar87 = uVar1 + uVar87;
          uVar74 = uVar55 ^ uVar74;
          uVar86 = uVar77 + uVar86;
          uVar53 = uVar52 ^ uVar53;
          uVar72 = uVar87 ^ uVar72;
          uVar69 = uVar86 ^ uVar69;
          uVar90 = uVar74 >> 0x18 | uVar74 << 8;
          uVar74 = uVar53 >> 0x18 | uVar53 << 8;
          uVar89 = uVar72 >> 0x18 | uVar72 << 8;
          uVar64 = uVar69 >> 0x18 | uVar69 << 8;
          uVar45 = uVar90 + uVar45;
          uVar44 = uVar74 + uVar44;
          uVar56 = uVar89 + uVar56;
          uVar51 = uVar45 ^ uVar51;
          uVar76 = uVar64 + uVar76;
          uVar79 = uVar44 ^ uVar79;
          uVar1 = uVar56 ^ uVar1;
          uVar72 = uVar51 >> 0x19 | uVar51 << 7;
          uVar77 = uVar76 ^ uVar77;
          uVar69 = uVar79 >> 0x19 | uVar79 << 7;
          uVar51 = uVar1 >> 0x19 | uVar1 << 7;
          uVar77 = uVar77 >> 0x19 | uVar77 << 7;
        } while (iVar39 != 0);
        iVar39 = uVar52 + 0x61707865;
        auVar8[4] = (char)iVar39;
        auVar8._0_4_ = iVar39;
        auVar8[5] = (char)((uint)iVar39 >> 8);
        auVar8[6] = (char)((uint)iVar39 >> 0x10);
        auVar8[7] = (char)((uint)iVar39 >> 0x18);
        auVar8._8_4_ = iVar39;
        auVar8._12_4_ = iVar39;
        auVar92 = NEON_ushl(auVar8,ZEXT816(0xffffffe8fffffff0),4);
        bStack_14c = (byte)(uVar55 + 0x646e) ^ 0x73;
        bStack_14b = (byte)(uVar55 + 0x646e >> 8) ^ 0xcf;
        uStack_150 = CONCAT13(auVar92[4],CONCAT12(auVar92[0],(short)iVar39)) ^ 0xba946f05;
        FUN_0081cea8(local_5f8,&uStack_150,uVar93);
                    /* try { // try from 0069f07c to 0069f08f has its CatchHandler @ 0069fd54 */
        FUN_00311508(local_5e0,local_5f8,&DAT_00151c98);
                    /* try { // try from 0069f098 to 0069f0a7 has its CatchHandler @ 0069fd2c */
        FUN_00512694(&local_3d0,local_5e0,lVar61);
                    /* try { // try from 0069f0a8 to 0069f0b3 has its CatchHandler @ 0069fcf0 */
        FUN_005dafcc(param_6,&local_3d0);
        if (((ulong)local_3d0 & 1) != 0) {
          free(puStack_3c0);
        }
        if (((ulong)local_5e0[0] & 1) != 0) {
          free(local_5d0);
        }
        if ((local_5f8[0] & 1) != 0) {
          free(local_5e8);
        }
                    /* try { // try from 0069f0dc to 0069f143 has its CatchHandler @ 0069fe00 */
        puVar49 = (ulong *)FUN_006311c4(puVar59 + 0x4e,local_5ac);
        if ((*puVar49 & 1) == 0) {
          local_600 = (void *)puVar49[2];
          uStack_608 = puVar49[1];
          local_610 = *puVar49;
        }
        else {
          FUN_0024a7cc(&local_610,puVar49[2],puVar49[1]);
        }
                    /* try { // try from 0069f144 to 0069f177 has its CatchHandler @ 0069fde0 */
        puVar49 = (ulong *)FUN_006311c4(puVar59 + 0x4e,local_5ac);
        if ((*puVar49 & 1) == 0) {
          local_620 = (void *)puVar49[2];
          uStack_628 = puVar49[1];
          local_630 = *puVar49;
        }
        else {
          FUN_0024a7cc(&local_630,puVar49[2],puVar49[1]);
        }
                    /* try { // try from 0069f178 to 0069f18b has its CatchHandler @ 0069fcd0 */
        FUN_006010c4(&local_3d0,5,&local_610,&local_630);
        FUN_005db5b4(*param_5 + (ulong)local_5ac[0] * 0xe8,&local_3d0);
        FUN_00526810(&local_3d0);
        if ((local_630 & 1) != 0) {
          free(local_620);
        }
        if ((local_610 & 1) != 0) {
          free(local_600);
        }
        uVar63 = (ulong)local_5ac[0];
        bVar36 = true;
      }
LAB_0069f1f0:
      if (((uVar66 == 0 || ((ulong)puVar60 & uVar91) == 0) &&
          *(int *)(*param_5 + uVar63 * 0xe8) == 0) && !bVar33) goto LAB_0069e890;
      uVar66 = puVar59[99];
      if (uVar66 != 0) {
        uVar91 = uVar66 - 1;
        uVar44 = (uint)uVar63;
        if ((uVar66 & uVar91) == 0) {
          uVar71 = (uint)uVar66 - 1 & uVar63;
        }
        else {
          uVar71 = uVar63;
          if (uVar66 <= uVar63) {
            uVar45 = (uint)uVar66 & 0xff;
            uVar56 = 0;
            if ((uVar66 & 0xff) != 0) {
              uVar56 = uVar44 / uVar45;
            }
            uVar71 = (ulong)(uVar44 - uVar56 * uVar45);
          }
        }
        plVar73 = *(long **)(puVar59[0x62] + uVar71 * 8);
        if ((plVar73 != (long *)0x0) && (plVar73 = (long *)*plVar73, plVar73 != (long *)0x0)) {
          if ((uVar66 & uVar91) == 0) {
            do {
              if (plVar73[1] == uVar63) {
                if (*(byte *)(plVar73 + 2) == uVar44) goto LAB_0069f34c;
              }
              else if ((plVar73[1] & uVar91) != uVar71) break;
              plVar73 = (long *)*plVar73;
            } while (plVar73 != (long *)0x0);
          }
          else {
            do {
              uVar91 = plVar73[1];
              if (uVar91 == uVar63) {
                if (*(byte *)(plVar73 + 2) == uVar44) goto LAB_0069f34c;
              }
              else {
                if (uVar66 <= uVar91) {
                  uVar75 = 0;
                  if (uVar66 != 0) {
                    uVar75 = uVar91 / uVar66;
                  }
                  uVar91 = uVar91 - uVar75 * uVar66;
                }
                if (uVar91 != uVar71) break;
              }
              plVar73 = (long *)*plVar73;
            } while (plVar73 != (long *)0x0);
          }
        }
      }
      bVar35 = false;
      goto LAB_0069f2d4;
    }
    goto LAB_0069e674;
  }
LAB_0069f3f0:
  uVar32 = local_170;
  pbVar13 = local_178;
  pbVar12 = local_180;
  uVar30 = local_190;
  pvVar29 = local_198;
  pvVar88 = local_1a0;
  uVar28 = local_1b0;
  uVar27 = local_1b8;
  uVar26 = local_1c0;
  uVar25 = uStack_1e0;
  uVar24 = local_1e8;
  uVar23 = uStack_1f0;
  uVar22 = local_1f8;
  uVar21 = uStack_200;
  uVar20 = local_208;
  uVar19 = uStack_210;
  uVar18 = local_218;
  uVar17 = local_240;
  uVar16 = local_248;
  uVar15 = local_250;
  local_3b8 = (undefined8 *)local_278;
  puStack_3c0 = (undefined4 *)uStack_280;
  ppbStack_3c8 = (byte **)local_288;
  plStack_3a0 = (long *)local_260;
  ppuStack_3a8 = (uint **)uStack_268;
  local_3b0 = (byte **)local_270;
  local_394 = local_254;
  uVar93 = CONCAT44(uStack_1a4,local_1a8);
  uStack_370 = uStack_230;
  local_378 = local_238;
  local_390 = local_250;
  local_368 = local_228;
  local_358 = local_218;
  local_360 = local_220;
  local_348 = local_208;
  local_350 = uStack_210;
  local_338 = local_1f8;
  local_330 = uStack_1f0;
  local_328 = local_1e8;
  local_300 = local_1c0;
  local_180 = (byte *)0x0;
  local_178 = (byte *)0x0;
  local_170 = 0;
  local_3d0 = (byte **)CONCAT44(local_3d0._4_4_,local_290[0]);
  local_2a8 = local_6bc;
  local_398 = local_258;
  uStack_2a4 = local_6ac;
  local_388 = local_248;
  local_380 = local_240;
  local_340 = uStack_200;
  uStack_280 = 0;
  local_288 = 0;
  local_278 = 0;
  local_270 = 0;
  uStack_268 = 0;
  local_260 = 0;
  local_250 = 0;
  local_248 = 0;
  local_240 = 0;
  local_238 = 0;
  uStack_230 = 0;
  local_228 = 0;
  uStack_210 = 0;
  local_218 = 0;
  uStack_200 = 0;
  local_208 = 0;
  uStack_1f0 = 0;
  local_1f8 = 0;
  uStack_1e0 = 0;
  local_1e8 = 0;
  local_318 = local_1d8;
  local_320 = uVar25;
  local_2f8 = local_1b8;
  local_2f0 = local_1b0;
  local_1c0 = 0;
  local_1b8 = 0;
  local_2e0 = local_1a0;
  local_2d8 = local_198;
  local_2d0 = local_190;
  local_1b0 = 0;
  local_1a0 = (void *)0x0;
  local_198 = (void *)0x0;
  local_190 = 0;
  local_2c8 = local_188;
  local_2c0 = pbVar12;
  local_2b8 = pbVar13;
  local_2b0 = uVar32;
  local_298 = CONCAT11(bVar37,bVar34);
  local_2e8 = uVar93;
  uStack_2a0 = uVar41;
  uStack_29c = uVar40;
                    /* try { // try from 0069f5d4 to 0069f5db has its CatchHandler @ 0069fe0c */
  puVar50 = (undefined4 *)FUN_00860984(0x140);
  puVar62 = puStack_3c0;
  ppbVar14 = ppbStack_3c8;
  *(undefined8 *)(puVar50 + 0x38) = uVar28;
  *(undefined8 *)(puVar50 + 0x3a) = uVar93;
  ppbStack_3c8 = (byte **)0x0;
  puStack_3c0 = (undefined4 *)0x0;
  *puVar50 = local_290[0];
  *(undefined4 **)(puVar50 + 4) = puVar62;
  *(byte ***)(puVar50 + 2) = ppbVar14;
  *(undefined8 **)(puVar50 + 6) = local_3b8;
  *(uint ***)(puVar50 + 10) = ppuStack_3a8;
  *(byte ***)(puVar50 + 8) = local_3b0;
  *(long **)(puVar50 + 0xc) = plStack_3a0;
  *(undefined8 *)(puVar50 + 0x18) = uStack_370;
  *(undefined8 *)(puVar50 + 0x16) = local_378;
  local_3b8 = (undefined8 *)0x0;
  local_3b0 = (byte **)0x0;
  puVar50[0xe] = local_258;
  *(undefined2 *)(puVar50 + 0xf) = local_254;
  *(undefined8 *)(puVar50 + 0x24) = uVar21;
  *(undefined8 *)(puVar50 + 0x22) = uVar20;
  *(undefined8 *)(puVar50 + 0x10) = uVar15;
  *(undefined8 *)(puVar50 + 0x12) = uVar16;
  *(undefined8 *)(puVar50 + 0x20) = uVar19;
  *(undefined8 *)(puVar50 + 0x1e) = uVar18;
  *(undefined8 *)(puVar50 + 0x14) = uVar17;
  ppuStack_3a8 = (uint **)0x0;
  plStack_3a0 = (long *)0x0;
  *(undefined8 *)(puVar50 + 0x1a) = local_368;
  *(undefined8 *)(puVar50 + 0x28) = uVar23;
  *(undefined8 *)(puVar50 + 0x26) = uVar22;
  *(undefined2 *)(puVar50 + 0x1c) = local_220;
  local_390 = 0;
  local_388 = 0;
  *(undefined8 *)(puVar50 + 0x34) = uVar26;
  *(undefined8 *)(puVar50 + 0x36) = uVar27;
  *(ulong *)((long)puVar50 + 0xc6) = CONCAT62(uStack_1c8,uStack_1ca);
  *(ulong *)(puVar50 + 0x30) = CONCAT26(uStack_1ca,uStack_1d0);
  *(undefined8 *)(puVar50 + 0x2e) = local_1d8;
  local_380 = 0;
  local_378 = 0;
  uStack_370 = 0;
  local_368 = 0;
  local_358 = 0;
  local_350 = 0;
  local_348 = 0;
  local_340 = 0;
  local_338 = 0;
  local_330 = 0;
  local_328 = 0;
  local_320 = 0;
  local_300 = 0;
  local_2f8 = 0;
  local_2f0 = 0;
  local_2e0 = (void *)0x0;
  local_2d8 = (void *)0x0;
  local_2d0 = 0;
  local_2c0 = (byte *)0x0;
  local_2b8 = (byte *)0x0;
  local_2b0 = 0;
  *(ulong *)(puVar50 + 0x4c) = CONCAT44(uStack_29c,uStack_2a0);
  *(ulong *)(puVar50 + 0x4a) = CONCAT44(uStack_2a4,local_2a8);
  *(undefined8 *)(puVar50 + 0x2c) = uVar25;
  *(undefined8 *)(puVar50 + 0x2a) = uVar24;
  *(void **)(puVar50 + 0x3c) = pvVar88;
  *(void **)(puVar50 + 0x3e) = pvVar29;
  *(undefined8 *)(puVar50 + 0x40) = uVar30;
  *(undefined8 *)(puVar50 + 0x42) = local_188;
  *(byte **)(puVar50 + 0x44) = pbVar12;
  *(byte **)(puVar50 + 0x46) = pbVar13;
  *(undefined8 *)(puVar50 + 0x48) = uVar32;
  *(undefined2 *)(puVar50 + 0x4e) = local_298;
  *param_1 = (long)puVar50;
  FUN_00526810(&local_3d0);
joined_r0x0069f700:
  if (local_168 == 1) {
    if (local_180 != (byte *)0x0) {
      local_178 = local_180;
      free(local_180);
    }
    pvVar29 = local_1a0;
    pvVar88 = local_198;
    if (local_1a0 != (void *)0x0) {
      for (; pvVar29 != pvVar88; pvVar88 = (void *)((long)pvVar88 + -0xe8)) {
        FUN_00526810((void *)((long)pvVar88 + -0xe8));
      }
      local_198 = pvVar29;
      free(local_1a0);
    }
    FUN_00526810(local_290);
  }
LAB_0069d764:
  if (*(long *)(lVar6 + 0x28) == local_88) {
    return;
  }
LAB_0069feb0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

