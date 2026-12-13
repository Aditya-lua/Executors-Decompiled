// function: FUN_007840f0
// address: 0x7840f0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_007840f0(long *param_1,undefined4 *param_2,long *param_3,long *param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 uVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  size_t __n;
  undefined4 *puVar11;
  undefined8 uVar12;
  uint uVar13;
  long lVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  ulong uVar26;
  long lVar27;
  ulong uVar28;
  uint uVar29;
  ulong uVar30;
  long lVar31;
  long *plVar32;
  ulong uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  void *__dest;
  ulong local_3d8;
  size_t sStack_3d0;
  void *local_3c8;
  ulong local_3c0;
  undefined4 *puStack_3b8;
  undefined4 *local_3b0;
  undefined4 local_3a0 [2];
  void *local_398;
  undefined8 uStack_390;
  undefined8 local_388;
  undefined8 local_380;
  undefined8 uStack_378;
  undefined8 local_370;
  undefined4 local_368;
  undefined2 local_364;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 local_350;
  ulong local_348;
  size_t sStack_340;
  void *local_338;
  undefined2 local_330;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  byte local_2b8;
  undefined1 uStack_2b7;
  undefined8 uStack_2b0;
  void *local_2a8;
  byte local_2a0;
  undefined1 uStack_29f;
  undefined8 uStack_298;
  void *local_290;
  undefined4 *local_288;
  undefined8 local_280;
  undefined8 uStack_278;
  void *local_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined4 local_250;
  undefined2 local_24c;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  void *pvStack_220;
  undefined2 local_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined4 uStack_1c8;
  undefined1 uStack_1c4;
  undefined1 uStack_1c3;
  undefined2 uStack_1c2;
  undefined4 uStack_1c0;
  byte bStack_1bc;
  undefined1 uStack_1bb;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  ulong local_1a0;
  undefined4 *puStack_198;
  undefined4 *local_190;
  void *local_180;
  void *local_178;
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
  ulong uStack_128;
  size_t sStack_120;
  void *pvStack_118;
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
  undefined4 uStack_c0;
  undefined1 uStack_bc;
  undefined1 uStack_bb;
  undefined4 uStack_b8;
  undefined1 uStack_b4;
  undefined1 uStack_b3;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  ulong local_90;
  ushort local_88;
  long local_78;
  
  lVar7 = tpidr_el0;
  local_78 = *(long *)(lVar7 + 0x28);
  uVar21 = param_2[2];
  uVar26 = (ulong)uVar21;
  lVar14 = *param_1;
  if ((uVar21 - 0x3c < 0x21) && ((1L << ((ulong)(uVar21 - 0x3c) & 0x3f) & 0x12000e101U) != 0)) {
    local_1a0 = local_1a0 & 0xffffffff00000000;
    uVar26 = FUN_0064e2ac(lVar14,*param_2,*(undefined4 *)param_1[1],param_3,&local_1a0);
    if (((uVar26 & 1) == 0) &&
       (uVar26 = FUN_0064f930(lVar14,*param_2,*(undefined4 *)param_1[1],param_3,&local_1a0),
       (uVar26 & 1) == 0)) {
      local_178 = (void *)0x0;
      local_180 = (void *)0x0;
      uStack_170 = 0;
      local_288 = (undefined4 *)0x0;
                    /* try { // try from 00784650 to 00784663 has its CatchHandler @ 00785d4c */
      uVar26 = FUN_00776260(*(undefined8 *)param_1[2],param_2,*(undefined4 *)param_1[1],&local_1a0,
                            &local_180,&local_288);
      puVar10 = local_288;
      if ((uVar26 & 1) == 0) {
LAB_00784738:
        __n = 0;
      }
      else {
        do {
          uVar21 = param_2[1];
          if ((uint)local_1a0 <= uVar21) goto LAB_007854cc;
          if ((((ulong)(*(long *)(lVar14 + 0xb0) - *(long *)(lVar14 + 0xa8) >> 2) <= (ulong)uVar21)
              || (uVar21 = *(uint *)(*(long *)(lVar14 + 0xa8) + (ulong)uVar21 * 4),
                 uVar21 == 0xffffffff)) || (*(long *)(lVar14 + 0x90) == 0)) goto LAB_00784738;
          param_2 = (undefined4 *)(*(long *)(lVar14 + 0x90) + (ulong)uVar21 * 0x18);
                    /* try { // try from 007846c8 to 0078470f has its CatchHandler @ 00785d50 */
          uVar26 = FUN_006431e8(lVar14,param_2,param_3,1);
          if ((uVar26 & 1) == 0) goto LAB_00784738;
          if (((ulong)(byte)((uint)param_2[3] >> 8) <
               (ulong)((param_3[1] - *param_3 >> 3) * 0x34f72c234f72c235)) &&
             (uVar26 = FUN_005fbab8(lVar14,param_2,(uint)param_2[3] >> 8), (uVar26 & 1) != 0)) {
            uVar21 = param_2[3];
            lVar27 = *param_3 + ((ulong)(uVar21 >> 8) & 0xff) * 0xe8;
            *(undefined4 *)(lVar27 + 200) = *param_2;
            *(char *)(lVar27 + 0xcc) = (char)(uVar21 >> 8);
          }
        } while (param_2 != puVar10);
LAB_007854cc:
        __n = 1;
        *param_5 = (uint)local_1a0;
      }
      if (local_180 != (void *)0x0) {
        local_178 = local_180;
        free(local_180);
      }
    }
    else {
      puVar10 = (undefined4 *)FUN_005cb1d8(lVar14,local_1a0 & 0xffffffff);
      if (puVar10 != (undefined4 *)0x0) {
        uVar21 = puVar10[3];
        lVar14 = *param_3 + ((ulong)(uVar21 >> 8) & 0xff) * 0xe8;
        if (*(int *)(lVar14 + 200) == -1) {
          *(undefined4 *)(lVar14 + 200) = *puVar10;
          *(char *)(lVar14 + 0xcc) = (char)(uVar21 >> 8);
        }
      }
      uVar21 = (uint)local_1a0;
LAB_007845f4:
      __n = 1;
      *param_5 = uVar21;
    }
  }
  else {
    uVar25 = 0;
    uVar15 = 0x7b03ee4a;
    uVar29 = 0x4bee3988;
    uVar23 = 0x754a8186;
    uVar34 = 0xc25665ba;
    uVar35 = 0xf4dac623;
    uVar22 = 0xbbe22926;
    uVar36 = 0x1238e50e;
    uVar37 = 0x61707865;
    uVar20 = 0x3320646e;
    uVar18 = 0xa456b43;
    uVar13 = 0x93ad20e9;
    uVar9 = 0x12;
    uVar16 = 0x6b206574;
    uVar17 = 0x79622d32;
    uVar19 = 0x743096c5;
    iVar24 = 10;
    do {
      uVar25 = uVar25 ^ uVar37 + uVar22;
      uVar19 = uVar19 ^ uVar20 + uVar29;
      uVar1 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar9 = uVar9 ^ uVar16 + uVar13;
      uVar18 = uVar18 ^ uVar17 + uVar36;
      uVar2 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar3 = uVar9 >> 0x10 | uVar9 << 0x10;
      uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
      uVar34 = uVar1 + uVar34;
      iVar24 = iVar24 + -1;
      uVar15 = uVar2 + uVar15;
      uVar25 = uVar34 ^ uVar22;
      uVar35 = uVar3 + uVar35;
      uVar23 = uVar18 + uVar23;
      uVar19 = uVar15 ^ uVar29;
      uVar4 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar25 = uVar35 ^ uVar13;
      uVar9 = uVar23 ^ uVar36;
      uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar9 = uVar9 >> 0x14 | uVar9 << 0xc;
      uVar37 = uVar4 + uVar37 + uVar22;
      uVar20 = uVar19 + uVar20 + uVar29;
      uVar1 = uVar37 ^ uVar1;
      uVar16 = uVar25 + uVar16 + uVar13;
      uVar17 = uVar9 + uVar17 + uVar36;
      uVar2 = uVar20 ^ uVar2;
      uVar13 = uVar1 >> 0x18 | uVar1 << 8;
      uVar3 = uVar16 ^ uVar3;
      uVar18 = uVar17 ^ uVar18;
      uVar36 = uVar2 >> 0x18 | uVar2 << 8;
      uVar29 = uVar3 >> 0x18 | uVar3 << 8;
      uVar18 = uVar18 >> 0x18 | uVar18 << 8;
      uVar34 = uVar13 + uVar34;
      uVar15 = uVar36 + uVar15;
      uVar35 = uVar29 + uVar35;
      uVar23 = uVar18 + uVar23;
      uVar19 = uVar15 ^ uVar19;
      uVar25 = uVar35 ^ uVar25;
      uVar4 = uVar34 ^ uVar4;
      uVar9 = uVar23 ^ uVar9;
      uVar19 = uVar19 >> 0x19 | uVar19 << 7;
      uVar25 = uVar25 >> 0x19 | uVar25 << 7;
      uVar9 = uVar9 >> 0x19 | uVar9 << 7;
      uVar22 = uVar4 >> 0x19 | uVar4 << 7;
      uVar37 = uVar19 + uVar37;
      uVar17 = uVar25 + uVar17;
      uVar20 = uVar9 + uVar20;
      uVar16 = uVar16 + uVar22;
      uVar29 = uVar29 ^ uVar37;
      uVar36 = uVar17 ^ uVar36;
      uVar13 = uVar20 ^ uVar13;
      uVar1 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar18 = uVar16 ^ uVar18;
      uVar29 = uVar36 >> 0x10 | uVar36 << 0x10;
      uVar36 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
      uVar23 = uVar1 + uVar23;
      uVar34 = uVar29 + uVar34;
      uVar35 = uVar36 + uVar35;
      uVar19 = uVar23 ^ uVar19;
      uVar25 = uVar34 ^ uVar25;
      uVar15 = uVar18 + uVar15;
      uVar9 = uVar35 ^ uVar9;
      uVar2 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar22 = uVar15 ^ uVar22;
      uVar13 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar3 = uVar9 >> 0x14 | uVar9 << 0xc;
      uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar17 = uVar13 + uVar17;
      uVar37 = uVar2 + uVar37;
      uVar20 = uVar3 + uVar20;
      uVar16 = uVar22 + uVar16;
      uVar29 = uVar17 ^ uVar29;
      uVar1 = uVar37 ^ uVar1;
      uVar36 = uVar20 ^ uVar36;
      uVar18 = uVar16 ^ uVar18;
      uVar19 = uVar29 >> 0x18 | uVar29 << 8;
      uVar9 = uVar1 >> 0x18 | uVar1 << 8;
      uVar25 = uVar36 >> 0x18 | uVar36 << 8;
      uVar18 = uVar18 >> 0x18 | uVar18 << 8;
      uVar34 = uVar19 + uVar34;
      uVar23 = uVar9 + uVar23;
      uVar35 = uVar25 + uVar35;
      uVar13 = uVar34 ^ uVar13;
      uVar15 = uVar18 + uVar15;
      uVar2 = uVar23 ^ uVar2;
      uVar3 = uVar35 ^ uVar3;
      uVar22 = uVar15 ^ uVar22;
      uVar29 = uVar2 >> 0x19 | uVar2 << 7;
      uVar36 = uVar3 >> 0x19 | uVar3 << 7;
      uVar13 = uVar13 >> 0x19 | uVar13 << 7;
      uVar22 = uVar22 >> 0x19 | uVar22 << 7;
    } while (iVar24 != 0);
    iVar24 = uVar20 + 0x3320646e;
    local_88 = (ushort)(byte)((char)uVar17 + 0x32U ^ 0x11);
    local_90 = CONCAT17((char)((uint)iVar24 >> 0x18),
                        CONCAT16((char)((uint)iVar24 >> 0x10),
                                 CONCAT15((char)((uint)iVar24 >> 8),
                                          CONCAT14((char)iVar24,uVar37 + 0x61707865)))) ^
               0xefd90e40695d2c14;
    if (uVar21 < 0x40) {
      if ((1L << (uVar26 & 0x3f) & 0x80000000054000U) != 0) goto LAB_007852a0;
      if ((1L << (uVar26 & 0x3f) & 0x60000000000000U) != 0) {
        uVar26 = FUN_006431e8(lVar14,param_2,param_3,1);
        if ((uVar26 & 1) == 0) goto LAB_00785858;
        uVar21 = param_2[3];
        lVar14 = *param_3 + ((ulong)(uVar21 >> 8) & 0xff) * 0xe8;
        *(undefined4 *)(lVar14 + 200) = *param_2;
        uVar5 = (undefined1)(uVar21 >> 8);
        *(undefined1 *)(lVar14 + 0xcc) = uVar5;
        local_180 = (void *)CONCAT71(local_180._1_7_,uVar5);
        FUN_0067efb4(param_4,&local_180,&local_180);
        goto LAB_00785358;
      }
      if (uVar26 != 0x3f) goto LAB_0078541c;
      if (*(char *)((long)param_2 + 0xe) == '\x02') {
        __n = strlen((char *)&local_90);
        if (0xfffffffffffffff7 < __n) {
          if (*(long *)(lVar7 + 0x28) == local_78) {
            uVar12 = FUN_001f3b50(&local_3d8);
                    /* catch() { ... } // from try @ 00785c48 with catch @ 00785cc0 */
                    /* catch() { ... } // from try @ 007859a4 with catch @ 00785d24 */
            FUN_00526810(&local_288);
            FUN_00647064(&local_1a0);
            __n = FUN_00526810(&local_180);
            if (*(long *)(lVar7 + 0x28) == local_78) {
              __n = FUN_0085cbfc(uVar12);
            }
          }
          goto LAB_00785d88;
        }
        if (__n < 0x17) {
          __dest = (void *)((ulong)&local_3d8 | 1);
          local_3d8 = CONCAT71(local_3d8._1_7_,(char)((int)__n << 1));
          if (__n != 0) goto LAB_0078565c;
        }
        else {
          uVar26 = 0x19;
          if ((__n | 7) != 0x17) {
            uVar26 = (__n | 7) + 1;
          }
          __dest = (void *)FUN_00860984(uVar26);
          local_3d8 = uVar26 | 1;
          sStack_3d0 = __n;
          local_3c8 = __dest;
LAB_0078565c:
          memcpy(__dest,&local_90,__n);
        }
        *(undefined1 *)((long)__dest + __n) = 0;
        local_148 = 100;
        uStack_c0 = 0xffffffff;
        local_180 = (void *)CONCAT44(local_180._4_4_,0xe);
        uStack_138 = 0;
        local_140 = 0;
        local_130 = 0;
        uStack_100 = 0;
        local_108 = 0;
        uStack_f0 = 0;
        local_f8 = 0;
        uStack_e0 = 0;
        local_e8 = 0;
        uStack_d0 = 0;
        local_d8 = 0;
        local_178 = (void *)0x2e2e2e06;
        pvStack_118 = local_3c8;
        local_c8 = 0xffffffff;
        local_110 = 0x100;
        local_144 = 1;
        uStack_bc = 1;
        uStack_b8 = *param_2;
        uVar28 = (param_3[1] - *param_3 >> 3) * 0x34f72c234f72c235;
        uVar26 = (ulong)((uint)param_2[3] >> 8) & 0xff;
        uStack_bb = 0;
        uStack_b3 = 0;
        local_a0 = 0;
        local_b0 = 0;
        uStack_a8 = 0;
        __n = (size_t)(uVar26 < uVar28);
        local_160 = 0;
        sStack_120 = sStack_3d0;
        uStack_128 = local_3d8;
        local_150 = 0;
        uStack_158 = 0;
        uStack_b4 = (undefined1)((uint)param_2[3] >> 8);
        if (uVar26 < uVar28) {
          FUN_005db5b4(*param_3 + uVar26 * 0xe8,&local_180);
          *param_5 = param_2[1];
        }
LAB_00785764:
        FUN_00526810(&local_180);
        goto LAB_00784600;
      }
      if (*(char *)((long)param_2 + 0xe) != '\0') goto LAB_00785424;
      if ((((ulong)(uint)param_2[1] <
            (ulong)(*(long *)(lVar14 + 0xb0) - *(long *)(lVar14 + 0xa8) >> 2)) &&
          (uVar21 = *(uint *)(*(long *)(lVar14 + 0xa8) + (ulong)(uint)param_2[1] * 4),
          uVar21 != 0xffffffff)) && (*(long *)(lVar14 + 0x90) != 0)) {
        puVar10 = (undefined4 *)(*(long *)(lVar14 + 0x90) + (ulong)uVar21 * 0x18);
        if (((puVar10[2] == 0x57) || (puVar10[2] == 0x15)) && ((uint)puVar10[3] >> 0x10 == 0x200)) {
          FUN_0062f1c0(&local_180,lVar14,param_3,(uint)puVar10[3] >> 8,*puVar10);
          iVar8 = (int)local_180;
          iVar24 = 1;
          if ((int)local_180 == 0xb) {
            iVar24 = 2;
          }
          uVar21 = (uint)*(byte *)((long)puVar10 + 0xd) + iVar24;
          if (*(byte *)((long)param_2 + 0xd) < uVar21) {
            __n = 0;
          }
          else {
            puStack_198 = (undefined4 *)0x0;
            local_1a0 = 0;
            local_190 = (undefined4 *)0x0;
            if (uVar21 < *(byte *)((long)param_2 + 0xd)) {
              do {
                    /* try { // try from 00785980 to 00785993 has its CatchHandler @ 00785d34 */
                FUN_0062f1c0(&local_288,lVar14,param_3,uVar21,*puVar10);
                if (puStack_198 < local_190) {
                  *(undefined8 *)(puStack_198 + 0x10) = 0;
                  *(undefined8 *)(puStack_198 + 0x12) = 0;
                  puVar11 = puStack_198 + 0x3a;
                  *(undefined8 *)(puStack_198 + 0x14) = 0;
                  *puStack_198 = local_288._0_4_;
                  *(undefined8 *)(puStack_198 + 0x34) = 0;
                  *(undefined8 *)(puStack_198 + 0x36) = 0;
                  *(undefined8 *)(puStack_198 + 0x38) = 0;
                  *(void **)(puStack_198 + 6) = local_270;
                  *(undefined8 *)(puStack_198 + 4) = uStack_278;
                  *(undefined8 *)(puStack_198 + 2) = local_280;
                  local_280 = 0;
                  uStack_278 = 0;
                  *(undefined8 *)(puStack_198 + 10) = uStack_260;
                  *(undefined8 *)(puStack_198 + 8) = local_268;
                  *(undefined8 *)(puStack_198 + 0xc) = local_258;
                  local_270 = (void *)0x0;
                  local_268 = 0;
                  uStack_260 = 0;
                  local_258 = 0;
                  *(undefined2 *)(puStack_198 + 0xf) = local_24c;
                  puStack_198[0xe] = local_250;
                  *(undefined8 *)(puStack_198 + 0x12) = uStack_240;
                  *(undefined8 *)(puStack_198 + 0x10) = local_248;
                  local_248 = 0;
                  uStack_240 = 0;
                  *(undefined8 *)(puStack_198 + 0x14) = local_238;
                  *(void **)(puStack_198 + 0x1a) = pvStack_220;
                  *(undefined8 *)(puStack_198 + 0x18) = local_228;
                  *(undefined8 *)(puStack_198 + 0x16) = uStack_230;
                  local_238 = 0;
                  uStack_230 = 0;
                  local_228 = 0;
                  pvStack_220 = (void *)0x0;
                  *(undefined2 *)(puStack_198 + 0x1c) = local_218;
                  *(undefined8 *)(puStack_198 + 0x20) = uStack_208;
                  *(undefined8 *)(puStack_198 + 0x1e) = local_210;
                  local_210 = 0;
                  uStack_208 = 0;
                  *(undefined8 *)(puStack_198 + 0x24) = uStack_1f8;
                  *(undefined8 *)(puStack_198 + 0x22) = local_200;
                  local_200 = 0;
                  uStack_1f8 = 0;
                  *(undefined8 *)(puStack_198 + 0x28) = uStack_1e8;
                  *(undefined8 *)(puStack_198 + 0x26) = local_1f0;
                  local_1f0 = 0;
                  uStack_1e8 = 0;
                  *(undefined8 *)(puStack_198 + 0x2c) = uStack_1d8;
                  *(undefined8 *)(puStack_198 + 0x2a) = local_1e0;
                  local_1e0 = 0;
                  uStack_1d8 = 0;
                  *(ulong *)((long)puStack_198 + 0xc6) =
                       CONCAT17(uStack_1bb,CONCAT16(bStack_1bc,CONCAT42(uStack_1c0,uStack_1c2)));
                  *(ulong *)(puStack_198 + 0x30) =
                       CONCAT26(uStack_1c2,CONCAT15(uStack_1c3,CONCAT14(uStack_1c4,uStack_1c8)));
                  *(undefined8 *)(puStack_198 + 0x2e) = local_1d0;
                  *(undefined8 *)(puStack_198 + 0x36) = uStack_1b0;
                  *(undefined8 *)(puStack_198 + 0x34) = local_1b8;
                  local_1b8 = 0;
                  uStack_1b0 = 0;
                  *(undefined8 *)(puStack_198 + 0x38) = local_1a8;
                  local_1a8 = 0;
                }
                else {
                    /* try { // try from 007859a4 to 007859af has its CatchHandler @ 00785d24 */
                  puVar11 = (undefined4 *)FUN_00655d70(&local_1a0,&local_288);
                }
                puStack_198 = puVar11;
                FUN_00526810(&local_288);
                uVar21 = uVar21 + 1;
              } while (uVar21 < *(byte *)((long)param_2 + 0xd));
            }
                    /* try { // try from 007859b4 to 007859c3 has its CatchHandler @ 00785d20 */
            FUN_0029a058(&local_2a0,&DAT_0014f575);
                    /* try { // try from 007859c4 to 007859cf has its CatchHandler @ 00785d00 */
            FUN_0029a058(&local_2b8,&local_90);
            uStack_1c8 = 0xffffffff;
            uStack_1c0 = 0xffffffff;
            bStack_1bc = 0xff;
            uStack_1bb = 0;
            uStack_240 = 0;
            local_248 = 0;
            local_238 = 0;
            uStack_208 = 0;
            local_210 = 0;
            uStack_1f8 = 0;
            local_200 = 0;
            uStack_1e8 = 0;
            local_1f0 = 0;
            uStack_1d8 = 0;
            local_1e0 = 0;
            local_288 = (undefined4 *)CONCAT44(local_288._4_4_,0xe);
            local_250 = 100;
            local_270 = local_290;
            local_1d0 = 0xffffffff;
            uStack_278 = uStack_298;
            uStack_1c4 = 0;
            uStack_1c3 = 0;
            local_1a8 = 0;
            local_1b8 = 0;
            uStack_1b0 = 0;
            local_258 = 0;
            uStack_260 = 0;
            local_268 = 0;
            local_2a0 = 0;
            uStack_29f = 0;
            local_228 = uStack_2b0;
            pvStack_220 = local_2a8;
            local_2b8 = 0;
            uStack_2b7 = 0;
            local_24c = 1;
            local_218 = 0x100;
                    /* try { // try from 00785a70 to 00785a7b has its CatchHandler @ 00785cd8 */
            FUN_0067a168(&local_1a0,&local_288);
            FUN_00526810(&local_288);
            if ((local_2b8 & 1) != 0) {
              free(local_2a8);
            }
            if ((local_2a0 & 1) != 0) {
              free(local_290);
            }
            uStack_390 = uStack_170;
            uStack_170 = 0;
            local_3a0[0] = (int)local_180;
            local_398 = local_178;
            local_388 = local_168;
            uStack_378 = uStack_158;
            local_380 = local_160;
            local_370 = local_150;
            uStack_358 = uStack_138;
            local_360 = local_140;
            local_364 = local_144;
            sStack_340 = sStack_120;
            local_348 = uStack_128;
            local_350 = local_130;
            uStack_320 = uStack_100;
            local_328 = local_108;
            local_330 = local_110;
            uStack_310 = uStack_f0;
            local_318 = local_f8;
            uStack_300 = uStack_e0;
            local_308 = local_e8;
            local_368 = local_148;
            uStack_2f0 = uStack_d0;
            local_2f8 = local_d8;
            local_2c0 = local_a0;
            local_2e8 = local_c8;
            local_178 = (void *)0x0;
            uStack_2c8 = uStack_a8;
            local_2d0 = local_b0;
            local_150 = 0;
            uStack_158 = 0;
            local_168 = 0;
            local_160 = 0;
            uStack_138 = 0;
            local_140 = 0;
            local_338 = pvStack_118;
            local_130 = 0;
            uStack_128 = 0;
            sStack_120 = 0;
            pvStack_118 = (void *)0x0;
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
            puStack_3b8 = puStack_198;
            local_3c0 = local_1a0;
            local_3b0 = local_190;
            puStack_198 = (undefined4 *)0x0;
            local_1a0 = 0;
            local_190 = (undefined4 *)0x0;
                    /* try { // try from 00785bd8 to 00785bef has its CatchHandler @ 00785cc4 */
            FUN_006151f8(&local_288,lVar14,local_3a0,&local_3c0,iVar8 == 0xb);
            FUN_00647064(&local_3c0);
            FUN_00526810(local_3a0);
            uStack_1c4 = 1;
            uStack_1c0 = *puVar10;
            bStack_1bc = (byte)((uint)puVar10[3] >> 8);
                    /* try { // try from 00785c48 to 00785c53 has its CatchHandler @ 00785cc0 */
            if (((ulong)bStack_1bc < (ulong)((param_3[1] - *param_3 >> 3) * 0x34f72c234f72c235)) &&
               (uVar26 = FUN_00632108(lVar14,&local_288), (uVar26 & 1) == 0)) {
              FUN_005db5b4(*param_3 + (ulong)*(byte *)((long)puVar10 + 0xd) * 0xe8,&local_288);
              __n = 1;
              *param_5 = puVar10[1];
            }
            else {
              __n = 0;
            }
            FUN_00526810(&local_288);
            FUN_00647064(&local_1a0);
          }
          goto LAB_00785764;
        }
      }
    }
    else {
LAB_0078541c:
      if (uVar21 != 0x54) {
LAB_00785424:
        uVar26 = FUN_006431e8(lVar14,param_2,param_3,1);
        if ((uVar26 & 1) == 0) goto LAB_00785858;
        iVar24 = param_2[2];
        if (((iVar24 != 0) && (iVar24 != 6)) &&
           ((iVar24 != 0x45 &&
            (((ulong)(byte)((uint)param_2[3] >> 8) <
              (ulong)((param_3[1] - *param_3 >> 3) * 0x34f72c234f72c235) &&
             (uVar26 = FUN_005fbab8(lVar14,param_2,(uint)param_2[3] >> 8), (uVar26 & 1) != 0)))))) {
          uVar21 = param_2[3];
          lVar14 = *param_3 + ((ulong)(uVar21 >> 8) & 0xff) * 0xe8;
          *(undefined4 *)(lVar14 + 200) = *param_2;
          *(char *)(lVar14 + 0xcc) = (char)(uVar21 >> 8);
        }
LAB_00785358:
        uVar21 = param_2[1];
        goto LAB_007845f4;
      }
LAB_007852a0:
      uVar26 = param_4[1];
      uVar23 = 8;
      if (uVar21 != 0x37) {
        uVar23 = 0x10;
      }
      if (uVar26 != 0) {
        uVar34 = param_2[3];
        uVar33 = uVar26 - 1;
        uVar23 = uVar34 >> (ulong)uVar23 & 0xff;
        uVar28 = (ulong)uVar23;
        uVar35 = (uint)uVar26;
        if ((uVar26 & uVar33) == 0) {
          uVar30 = (ulong)(uVar35 - 1 & uVar23);
        }
        else {
          uVar30 = uVar28;
          if (uVar26 <= uVar28) {
            uVar15 = 0;
            if (uVar35 != 0) {
              uVar15 = uVar23 / uVar35;
            }
            uVar30 = (ulong)(uVar23 - uVar15 * uVar35);
          }
        }
        plVar32 = *(long **)(*param_4 + uVar30 * 8);
        if ((plVar32 != (long *)0x0) && (plVar32 = (long *)*plVar32, plVar32 != (long *)0x0)) {
          if ((uVar26 & uVar33) == 0) {
            do {
              if (plVar32[1] == uVar28) {
                if (*(byte *)(plVar32 + 2) == uVar23) goto LAB_007855c0;
              }
              else if ((plVar32[1] & uVar33) != uVar30) goto LAB_00785858;
              plVar32 = (long *)*plVar32;
              __n = 0;
            } while (plVar32 != (long *)0x0);
          }
          else {
            do {
              uVar33 = plVar32[1];
              if (uVar33 == uVar28) {
                if (*(byte *)(plVar32 + 2) == uVar23) goto LAB_007855c0;
              }
              else {
                if (uVar26 <= uVar33) {
                  uVar6 = 0;
                  if (uVar26 != 0) {
                    uVar6 = uVar33 / uVar26;
                  }
                  uVar33 = uVar33 - uVar6 * uVar26;
                }
                if (uVar33 != uVar30) goto LAB_00785858;
              }
              plVar32 = (long *)*plVar32;
              __n = 0;
            } while (plVar32 != (long *)0x0);
          }
          goto LAB_00784600;
        }
      }
    }
LAB_00785858:
    __n = 0;
  }
LAB_00784600:
  if (*(long *)(lVar7 + 0x28) == local_78) {
    return;
  }
LAB_00785d88:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(__n);
LAB_007855c0:
  lVar27 = *param_3;
  uVar26 = (param_3[1] - lVar27 >> 3) * 0x34f72c234f72c235;
  if ((uVar28 < uVar26) && (lVar31 = *(long *)(lVar27 + uVar28 * 0xe8 + 0x78), lVar31 != 0)) {
    plVar32 = (long *)(lVar27 + 0x78);
    uVar33 = uVar26;
    do {
      if ((uVar28 != 0) && (*plVar32 == lVar31)) goto LAB_00785858;
      uVar33 = uVar33 - 1;
      plVar32 = plVar32 + 0x1d;
      uVar28 = uVar28 - 1;
    } while (uVar33 != 0);
    if (uVar21 == 0x37) {
      if (uVar34 >> 0x18 != 0) {
        uVar21 = (uVar34 >> 0x18) - 1;
        uVar28 = (ulong)uVar21;
        if (((uVar34 >> 8 & 0xff) < (uVar34 >> 0x10 & 0xff)) ||
           (uVar21 + (uVar34 >> 0x10 & 0xff) <= (uVar34 >> 8 & 0xff))) {
          if (uVar21 != 0) {
            uVar21 = uVar34 >> 0x10 & 0xff;
            do {
              if (uVar26 <= uVar21) break;
              if (*(long *)(lVar27 + (ulong)uVar21 * 0xe8 + 0x78) == lVar31) goto LAB_00785858;
              uVar28 = uVar28 - 1;
              uVar21 = uVar21 + 1;
            } while (uVar28 != 0);
          }
LAB_00785844:
          uVar26 = FUN_006431e8(lVar14,param_2,param_3,1);
          if ((uVar26 & 1) != 0) goto LAB_00785358;
        }
      }
    }
    else if (uVar23 != (uVar34 >> 8 & 0xff)) {
      uVar35 = uVar34 >> 0x18;
      if ((((uVar21 != 0xe) || (uVar35 != uVar23)) &&
          ((uVar28 = (ulong)(uVar34 >> 8) & 0xff, uVar26 <= uVar28 ||
           (*(long *)(lVar27 + uVar28 * 0xe8 + 0x78) != lVar31)))) &&
         (((uVar21 != 0xe || (uVar26 <= uVar35)) ||
          (*(long *)(lVar27 + (ulong)uVar35 * 0xe8 + 0x78) != lVar31)))) goto LAB_00785844;
    }
  }
  goto LAB_00785858;
}

