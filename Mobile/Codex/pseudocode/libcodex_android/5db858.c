// function: FUN_005db858
// address: 0x5db858
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x005dd398) */
/* WARNING: Type propagation algorithm not settling */

void FUN_005db858(long param_1,byte param_2,long *param_3,long param_4,uint param_5,
                 undefined1 (*param_6) [16])

{
  undefined1 (*pauVar1) [16];
  void *pvVar2;
  undefined4 uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 *puVar13;
  byte *pbVar14;
  uint uVar15;
  size_t sVar16;
  long lVar17;
  size_t sVar18;
  void *pvVar19;
  undefined1 (*pauVar20) [16];
  long lVar21;
  undefined8 uVar22;
  ulong uVar23;
  uint uVar24;
  uint uVar25;
  ulong uVar26;
  uint uVar27;
  uint uVar28;
  ulong uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  int iVar34;
  long *plVar35;
  uint uVar36;
  uint uVar37;
  ulong uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  uint local_41c;
  ulong local_3f0;
  undefined8 uStack_3e8;
  void *local_3e0;
  byte local_3d0;
  undefined1 uStack_3cf;
  undefined6 uStack_3ce;
  size_t sStack_3c8;
  void *local_3c0;
  ulong local_3b0;
  size_t sStack_3a8;
  void *local_3a0;
  ulong local_390;
  size_t sStack_388;
  void *local_380;
  byte local_370;
  undefined1 uStack_36f;
  undefined6 uStack_36e;
  ulong uStack_368;
  void *local_360;
  ulong local_350;
  void *pvStack_348;
  void *local_340;
  undefined8 local_330;
  ulong uStack_328;
  void *pvStack_320;
  void *local_318;
  undefined8 local_310;
  undefined8 local_308;
  undefined8 local_300;
  undefined4 local_2f8;
  undefined1 local_2f4;
  undefined1 local_2f3;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  ulong local_2d0;
  void *pvStack_2c8;
  undefined2 local_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined4 local_270;
  undefined2 local_26c;
  undefined4 local_268;
  undefined2 local_264;
  undefined8 local_260;
  undefined8 local_258;
  undefined8 local_250;
  byte local_240;
  undefined1 auStack_23f [7];
  ulong local_238;
  undefined1 *local_230;
  undefined8 local_228;
  ulong local_220;
  void *local_218;
  ulong local_210;
  undefined8 uStack_208;
  void *local_200;
  byte local_1f0;
  undefined1 uStack_1ef;
  undefined6 uStack_1ee;
  size_t sStack_1e8;
  void *local_1e0;
  ulong local_1d0;
  size_t sStack_1c8;
  void *local_1c0;
  undefined8 local_1b0;
  ulong local_1a8;
  void *pvStack_1a0;
  void *local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined4 local_178;
  undefined1 local_174;
  undefined1 local_173;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  ulong local_158;
  size_t sStack_150;
  void *pvStack_148;
  undefined2 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  long local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined4 local_f0;
  undefined2 local_ec;
  undefined4 local_e8;
  undefined2 local_e4;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  byte local_c8 [8];
  byte local_c0 [16];
  void *local_b0;
  char local_a8;
  uint uStack_a0;
  byte bStack_9c;
  byte bStack_9b;
  undefined1 uStack_9a;
  uint uStack_90;
  byte bStack_8c;
  byte bStack_8b;
  undefined1 uStack_8a;
  uint local_80;
  ushort local_7c;
  long local_78;
  
  uVar29 = (ulong)param_2;
  lVar10 = tpidr_el0;
  local_78 = *(long *)(lVar10 + 0x28);
  uVar26 = *(ulong *)(param_1 + 0x2f0);
  local_41c = (uint)param_2;
  local_c8[0] = param_2;
  if (uVar26 != 0) {
    uVar23 = uVar26 - 1;
    uVar24 = (uint)uVar26;
    if ((uVar26 & uVar23) == 0) {
      uVar38 = uVar24 - 1 & uVar29;
      plVar35 = *(long **)(*(long *)(param_1 + 0x2e8) + uVar38 * 8);
    }
    else {
      uVar38 = uVar29;
      if (uVar26 <= uVar29) {
        uVar31 = 0;
        if (uVar24 != 0) {
          uVar31 = local_41c / uVar24;
        }
        uVar38 = (ulong)(local_41c - uVar31 * uVar24);
      }
      plVar35 = *(long **)(*(long *)(param_1 + 0x2e8) + uVar38 * 8);
    }
    if ((plVar35 != (long *)0x0) && (plVar35 = (long *)*plVar35, plVar35 != (long *)0x0)) {
      if ((uVar26 & uVar23) == 0) {
        do {
          if (plVar35[1] == uVar29) {
            if (*(byte *)(plVar35 + 2) == local_41c) goto LAB_005dd548;
          }
          else if ((plVar35[1] & uVar23) != uVar38) break;
          plVar35 = (long *)*plVar35;
        } while (plVar35 != (long *)0x0);
      }
      else {
        do {
          uVar23 = plVar35[1];
          if (uVar23 == uVar29) {
            if (*(byte *)(plVar35 + 2) == local_41c) goto LAB_005dd548;
          }
          else {
            if (uVar26 <= uVar23) {
              uVar9 = 0;
              if (uVar26 != 0) {
                uVar9 = uVar23 / uVar26;
              }
              uVar23 = uVar23 - uVar9 * uVar26;
            }
            if (uVar23 != uVar38) break;
          }
          plVar35 = (long *)*plVar35;
        } while (plVar35 != (long *)0x0);
      }
    }
  }
  uVar24 = 0xbbe22926;
  uVar31 = 0x4bee3988;
  uVar33 = 0x1238e50e;
  uVar41 = 0x93ad20e9;
  uVar39 = 0xc25665ba;
  uVar25 = 0x7b03ee4a;
  uVar45 = 0xf4dac623;
  uVar49 = 0x754a8186;
  auVar52 = ZEXT816(0xffffffe8fffffff0);
  lVar17 = *(long *)(param_1 + 0x198);
LAB_005dc800:
  uStack_8a = 0;
  uVar30 = 0;
  uVar36 = 0x49;
  uVar32 = 0x4c71f894;
  uVar40 = 0x8d295615;
  iVar34 = 10;
  uVar28 = 0x61707865;
  uVar42 = 0x3320646e;
  uVar27 = 0x79622d32;
  uVar37 = 0x6b206574;
  uVar48 = uVar24;
  uVar46 = uVar31;
  uVar51 = uVar33;
  uVar44 = uVar41;
  uVar43 = uVar39;
  uVar15 = uVar25;
  uVar50 = uVar45;
  uVar47 = uVar49;
  do {
    uVar30 = uVar30 ^ uVar28 + uVar48;
    uVar40 = uVar40 ^ uVar42 + uVar46;
    uVar32 = uVar32 ^ uVar27 + uVar51;
    uVar5 = uVar30 >> 0x10 | uVar30 << 0x10;
    uVar36 = uVar36 ^ uVar37 + uVar44;
    uVar6 = uVar40 >> 0x10 | uVar40 << 0x10;
    uVar7 = uVar32 >> 0x10 | uVar32 << 0x10;
    uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
    uVar43 = uVar5 + uVar43;
    iVar34 = iVar34 + -1;
    uVar15 = uVar6 + uVar15;
    uVar47 = uVar7 + uVar47;
    uVar30 = uVar43 ^ uVar48;
    uVar40 = uVar15 ^ uVar46;
    uVar32 = uVar47 ^ uVar51;
    uVar50 = uVar36 + uVar50;
    uVar8 = uVar30 >> 0x14 | uVar30 << 0xc;
    uVar40 = uVar40 >> 0x14 | uVar40 << 0xc;
    uVar30 = uVar50 ^ uVar44;
    uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
    uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
    uVar42 = uVar40 + uVar42 + uVar46;
    uVar28 = uVar8 + uVar28 + uVar48;
    uVar27 = uVar32 + uVar27 + uVar51;
    uVar37 = uVar30 + uVar37 + uVar44;
    uVar6 = uVar42 ^ uVar6;
    uVar7 = uVar27 ^ uVar7;
    uVar5 = uVar28 ^ uVar5;
    uVar36 = uVar37 ^ uVar36;
    uVar44 = uVar6 >> 0x18 | uVar6 << 8;
    uVar51 = uVar7 >> 0x18 | uVar7 << 8;
    uVar46 = uVar5 >> 0x18 | uVar5 << 8;
    uVar36 = uVar36 >> 0x18 | uVar36 << 8;
    uVar15 = uVar44 + uVar15;
    uVar47 = uVar51 + uVar47;
    uVar43 = uVar46 + uVar43;
    uVar40 = uVar15 ^ uVar40;
    uVar32 = uVar47 ^ uVar32;
    uVar50 = uVar36 + uVar50;
    uVar8 = uVar43 ^ uVar8;
    uVar40 = uVar40 >> 0x19 | uVar40 << 7;
    uVar32 = uVar32 >> 0x19 | uVar32 << 7;
    uVar30 = uVar50 ^ uVar30;
    uVar48 = uVar8 >> 0x19 | uVar8 << 7;
    uVar30 = uVar30 >> 0x19 | uVar30 << 7;
    uVar28 = uVar40 + uVar28;
    uVar42 = uVar32 + uVar42;
    uVar37 = uVar37 + uVar48;
    uVar36 = uVar36 ^ uVar28;
    uVar46 = uVar42 ^ uVar46;
    uVar27 = uVar30 + uVar27;
    uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
    uVar51 = uVar37 ^ uVar51;
    uVar44 = uVar27 ^ uVar44;
    uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
    uVar6 = uVar51 >> 0x10 | uVar51 << 0x10;
    uVar51 = uVar44 >> 0x10 | uVar44 << 0x10;
    uVar47 = uVar36 + uVar47;
    uVar50 = uVar46 + uVar50;
    uVar43 = uVar51 + uVar43;
    uVar40 = uVar47 ^ uVar40;
    uVar32 = uVar50 ^ uVar32;
    uVar15 = uVar6 + uVar15;
    uVar30 = uVar43 ^ uVar30;
    uVar44 = uVar40 >> 0x14 | uVar40 << 0xc;
    uVar48 = uVar15 ^ uVar48;
    uVar7 = uVar32 >> 0x14 | uVar32 << 0xc;
    uVar5 = uVar30 >> 0x14 | uVar30 << 0xc;
    uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
    uVar28 = uVar44 + uVar28;
    uVar42 = uVar7 + uVar42;
    uVar27 = uVar5 + uVar27;
    uVar36 = uVar28 ^ uVar36;
    uVar37 = uVar48 + uVar37;
    uVar46 = uVar42 ^ uVar46;
    uVar51 = uVar27 ^ uVar51;
    uVar36 = uVar36 >> 0x18 | uVar36 << 8;
    uVar6 = uVar37 ^ uVar6;
    uVar30 = uVar46 >> 0x18 | uVar46 << 8;
    uVar40 = uVar51 >> 0x18 | uVar51 << 8;
    uVar32 = uVar6 >> 0x18 | uVar6 << 8;
    uVar47 = uVar36 + uVar47;
    uVar50 = uVar30 + uVar50;
    uVar43 = uVar40 + uVar43;
    uVar44 = uVar47 ^ uVar44;
    uVar15 = uVar32 + uVar15;
    uVar7 = uVar50 ^ uVar7;
    uVar5 = uVar43 ^ uVar5;
    uVar46 = uVar44 >> 0x19 | uVar44 << 7;
    uVar48 = uVar15 ^ uVar48;
    uVar51 = uVar7 >> 0x19 | uVar7 << 7;
    uVar44 = uVar5 >> 0x19 | uVar5 << 7;
    uVar48 = uVar48 >> 0x19 | uVar48 << 7;
  } while (iVar34 != 0);
  uVar47 = 0x3320646e;
  iVar34 = uVar28 + 0x61707865;
  auVar53[4] = (char)iVar34;
  auVar53._0_4_ = iVar34;
  auVar53[5] = (char)((uint)iVar34 >> 8);
  auVar53[6] = (char)((uint)iVar34 >> 0x10);
  auVar53[7] = (char)((uint)iVar34 >> 0x18);
  auVar53._8_4_ = iVar34;
  auVar53._12_4_ = iVar34;
  auVar53 = NEON_ushl(auVar53,auVar52,4);
  bStack_8c = (byte)(uVar42 + 0x3320646e) ^ 0x8a;
  bStack_8b = (byte)(uVar42 + 0x3320646e >> 8) ^ 0x70;
  uStack_90 = CONCAT13(auVar53[4],CONCAT12(auVar53[0],(short)iVar34)) ^ 0x4caefe97;
  if (lVar17 == *(long *)(param_1 + 0x1a0)) {
    iVar34 = *(int *)(*param_3 + (ulong)param_2 * 0xe8);
    if (iVar34 == 0) {
      uVar50 = 0x6b206574;
      uVar26 = (ulong)((byte)(*param_6)[0] >> 1);
      if (((*param_6)[0] & 1) != 0) {
        uVar26 = *(ulong *)(*param_6 + 8);
      }
      if (uVar26 == 0) {
        uVar42 = 0;
        uVar37 = 0x41;
        uVar27 = 0xaf080a45;
        uVar28 = 0x68c97c1d;
        iVar34 = 10;
        uVar43 = 0x61707865;
        uVar15 = 0x79622d32;
        do {
          uVar28 = uVar28 ^ uVar47 + uVar31;
          uVar42 = uVar42 ^ uVar43 + uVar24;
          uVar27 = uVar27 ^ uVar15 + uVar33;
          uVar37 = uVar37 ^ uVar50 + uVar41;
          uVar30 = uVar28 >> 0x10 | uVar28 << 0x10;
          uVar40 = uVar42 >> 0x10 | uVar42 << 0x10;
          uVar32 = uVar27 >> 0x10 | uVar27 << 0x10;
          uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
          uVar25 = uVar30 + uVar25;
          iVar34 = iVar34 + -1;
          uVar39 = uVar40 + uVar39;
          uVar49 = uVar32 + uVar49;
          uVar28 = uVar25 ^ uVar31;
          uVar45 = uVar37 + uVar45;
          uVar42 = uVar39 ^ uVar24;
          uVar27 = uVar49 ^ uVar33;
          uVar36 = uVar28 >> 0x14 | uVar28 << 0xc;
          uVar28 = uVar45 ^ uVar41;
          uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
          uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
          uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
          uVar47 = uVar36 + uVar47 + uVar31;
          uVar43 = uVar42 + uVar43 + uVar24;
          uVar15 = uVar27 + uVar15 + uVar33;
          uVar50 = uVar28 + uVar50 + uVar41;
          uVar30 = uVar47 ^ uVar30;
          uVar40 = uVar43 ^ uVar40;
          uVar32 = uVar15 ^ uVar32;
          uVar37 = uVar50 ^ uVar37;
          uVar41 = uVar30 >> 0x18 | uVar30 << 8;
          uVar31 = uVar40 >> 0x18 | uVar40 << 8;
          uVar33 = uVar32 >> 0x18 | uVar32 << 8;
          uVar24 = uVar37 >> 0x18 | uVar37 << 8;
          uVar25 = uVar41 + uVar25;
          uVar39 = uVar31 + uVar39;
          uVar49 = uVar33 + uVar49;
          uVar36 = uVar25 ^ uVar36;
          uVar45 = uVar24 + uVar45;
          uVar42 = uVar39 ^ uVar42;
          uVar27 = uVar49 ^ uVar27;
          uVar37 = uVar36 >> 0x19 | uVar36 << 7;
          uVar28 = uVar45 ^ uVar28;
          uVar27 = uVar27 >> 0x19 | uVar27 << 7;
          uVar42 = uVar42 >> 0x19 | uVar42 << 7;
          uVar28 = uVar28 >> 0x19 | uVar28 << 7;
          uVar43 = uVar37 + uVar43;
          uVar47 = uVar27 + uVar47;
          uVar15 = uVar28 + uVar15;
          uVar50 = uVar50 + uVar42;
          uVar24 = uVar24 ^ uVar43;
          uVar31 = uVar47 ^ uVar31;
          uVar41 = uVar15 ^ uVar41;
          uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
          uVar33 = uVar50 ^ uVar33;
          uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
          uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
          uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
          uVar49 = uVar24 + uVar49;
          uVar45 = uVar31 + uVar45;
          uVar39 = uVar41 + uVar39;
          uVar37 = uVar49 ^ uVar37;
          uVar25 = uVar33 + uVar25;
          uVar27 = uVar45 ^ uVar27;
          uVar28 = uVar39 ^ uVar28;
          uVar30 = uVar37 >> 0x14 | uVar37 << 0xc;
          uVar42 = uVar25 ^ uVar42;
          uVar40 = uVar27 >> 0x14 | uVar27 << 0xc;
          uVar32 = uVar28 >> 0x14 | uVar28 << 0xc;
          uVar36 = uVar42 >> 0x14 | uVar42 << 0xc;
          uVar43 = uVar30 + uVar43;
          uVar47 = uVar40 + uVar47;
          uVar15 = uVar32 + uVar15;
          uVar24 = uVar43 ^ uVar24;
          uVar50 = uVar36 + uVar50;
          uVar31 = uVar47 ^ uVar31;
          uVar41 = uVar15 ^ uVar41;
          uVar37 = uVar24 >> 0x18 | uVar24 << 8;
          uVar33 = uVar50 ^ uVar33;
          uVar42 = uVar31 >> 0x18 | uVar31 << 8;
          uVar28 = uVar41 >> 0x18 | uVar41 << 8;
          uVar27 = uVar33 >> 0x18 | uVar33 << 8;
          uVar49 = uVar37 + uVar49;
          uVar45 = uVar42 + uVar45;
          uVar39 = uVar28 + uVar39;
          uVar30 = uVar49 ^ uVar30;
          uVar25 = uVar27 + uVar25;
          uVar40 = uVar45 ^ uVar40;
          uVar32 = uVar39 ^ uVar32;
          uVar31 = uVar30 >> 0x19 | uVar30 << 7;
          uVar36 = uVar25 ^ uVar36;
          uVar33 = uVar40 >> 0x19 | uVar40 << 7;
          uVar41 = uVar32 >> 0x19 | uVar32 << 7;
          uVar24 = uVar36 >> 0x19 | uVar36 << 7;
        } while (iVar34 != 0);
        iVar34 = uVar43 + 0x61707865;
        auVar12[4] = (char)iVar34;
        auVar12._0_4_ = iVar34;
        auVar12[5] = (char)((uint)iVar34 >> 8);
        auVar12[6] = (char)((uint)iVar34 >> 0x10);
        auVar12[7] = (char)((uint)iVar34 >> 0x18);
        auVar12._8_4_ = iVar34;
        auVar12._12_4_ = iVar34;
        auVar52 = NEON_ushl(auVar12,auVar52,4);
        local_7c = (ushort)(byte)((char)uVar47 + 0x6eU ^ 0xdf);
        local_80 = CONCAT13(auVar52[4],CONCAT12(auVar52[0],(short)iVar34)) ^ 0xe8e131f2;
        sVar18 = strlen((char *)&local_80);
        if (0xfffffffffffffff7 < sVar18) {
LAB_005ddf44:
          if (*(long *)(lVar10 + 0x28) != local_78) goto LAB_005de20c;
                    /* try { // try from 005ddf54 to 005ddf5b has its CatchHandler @ 005de148 */
          FUN_001f3b50(&local_390);
          goto LAB_005ddf5c;
        }
        if (sVar18 < 0x17) {
          pvVar19 = (void *)((ulong)&local_390 | 1);
          local_390 = CONCAT71(local_390._1_7_,(char)((int)sVar18 << 1));
          if (sVar18 != 0) goto LAB_005dd144;
        }
        else {
          uVar26 = 0x19;
          if ((sVar18 | 7) != 0x17) {
            uVar26 = (sVar18 | 7) + 1;
          }
                    /* try { // try from 005dd128 to 005dd12f has its CatchHandler @ 005de148 */
          pvVar19 = (void *)FUN_00860984(uVar26);
          local_390 = uVar26 | 1;
          sStack_388 = sVar18;
          local_380 = pvVar19;
LAB_005dd144:
          memcpy(pvVar19,&local_80,sVar18);
        }
        *(undefined1 *)((long)pvVar19 + sVar18) = 0;
      }
      else {
        local_390 = *(ulong *)*param_6;
        sStack_388 = *(size_t *)(*param_6 + 8);
        local_380 = *(void **)param_6[1];
        *(undefined8 *)(*param_6 + 8) = 0;
        *(undefined8 *)param_6[1] = 0;
        *(undefined8 *)*param_6 = 0;
      }
      local_174 = 1;
      local_f0 = 0xffffffff;
      local_e8 = 0xffffffff;
      local_e4 = 0xff;
      local_f8 = 0xffffffff;
      local_178 = 100;
      local_140 = 0;
      uStack_168 = 0;
      local_170 = 0;
      uStack_160 = 0;
      uStack_130 = 0;
      local_138 = 0;
      uStack_120 = 0;
      local_128 = 0;
      uStack_110 = 0;
      local_118 = 0;
      uStack_100 = 0;
      local_108 = 0;
      local_ec = 0;
      local_d0 = 0;
      local_e0 = 0;
      local_d8 = 0;
      local_1b0 = (byte *)((ulong)local_1b0 & 0xffffffff00000000);
      pvStack_1a0 = (void *)0x0;
      local_1a8 = 0;
      uStack_190 = 0;
      local_198 = (void *)0x0;
      uStack_180 = 0;
      local_188 = 0;
      sStack_150 = sStack_388;
      local_158 = local_390;
      pvStack_148 = local_380;
      local_173 = 0;
                    /* try { // try from 005dd1e4 to 005dd1f3 has its CatchHandler @ 005de1a8 */
      FUN_005d8d74(&local_330,param_1,(ulong)param_2,&local_1b0);
      FUN_00526810(&local_1b0);
      uVar26 = uStack_328;
      uVar24 = (uint)local_330;
      bVar4 = (byte)local_330;
      sVar16 = strlen((char *)&uStack_90);
      sVar18 = (ulong)(bVar4 >> 1);
      if ((uVar24 & 1) != 0) {
        sVar18 = uVar26;
      }
      uVar26 = sVar18 + sVar16;
      if (0xfffffffffffffff7 < uVar26) {
        if (*(long *)(lVar10 + 0x28) != local_78) goto LAB_005de20c;
                    /* try { // try from 005ddf3c to 005ddf43 has its CatchHandler @ 005de1b8 */
        FUN_001f3b50(&local_1b0);
        goto LAB_005ddf44;
      }
      if (uVar26 < 0x17) {
        local_1a8 = 0;
        pvStack_1a0 = (void *)0x0;
        local_1b0 = (byte *)(ulong)(byte)((int)uVar26 << 1);
        pvVar19 = (void *)((long)&local_1b0 + 1);
      }
      else {
        uVar29 = 0x19;
        if ((uVar26 | 7) != 0x17) {
          uVar29 = (uVar26 | 7) + 1;
        }
                    /* try { // try from 005dd374 to 005dd37b has its CatchHandler @ 005de1b8 */
        pvVar19 = (void *)FUN_00860984(uVar29);
        local_1b0 = (byte *)(uVar29 | 1);
        local_1a8 = uVar26;
        pvStack_1a0 = pvVar19;
      }
      if (sVar16 != 0) {
        memcpy(pvVar19,&uStack_90,sVar16);
      }
      if (sVar18 != 0) {
        pvVar2 = pvStack_320;
        if ((uVar24 & 1) == 0) {
          pvVar2 = (void *)((long)&local_330 + 1);
        }
        memmove((void *)((long)pvVar19 + sVar16),pvVar2,sVar18);
      }
      *(undefined1 *)((long)((long)pvVar19 + sVar16) + sVar18) = 0;
                    /* try { // try from 005dd28c to 005dd297 has its CatchHandler @ 005de188 */
      FUN_005dafcc(param_4,&local_1b0);
      if (((ulong)local_1b0 & 1) != 0) {
        free(pvStack_1a0);
      }
                    /* try { // try from 005dd2b4 to 005dd31f has its CatchHandler @ 005de1d4 */
      FUN_005f8274(param_1 + 0x2e8,local_c8,local_c8);
      FUN_005f8274(param_1 + 0x310,local_c8,local_c8);
      local_1b0 = local_c8;
      lVar17 = FUN_005f9420(param_1 + 0x338,local_c8,&DAT_0015a82d,&local_1b0,&local_210);
      uVar24 = *(uint *)(lVar17 + 0x14);
      local_1b0 = local_c8;
      lVar17 = FUN_005f9420(param_1 + 0x338,local_c8,&DAT_0015a82d,&local_1b0,&local_210);
      if (uVar24 <= param_5) {
        uVar24 = param_5;
      }
      *(uint *)(lVar17 + 0x14) = uVar24;
      if (((uint)local_330 & 1) == 0) {
        local_3b0 = CONCAT44(local_330._4_4_,(uint)local_330);
        local_3a0 = pvStack_320;
        sStack_3a8 = uStack_328;
        if (((uint)local_330 & 1) != 0) goto LAB_005dd3c0;
LAB_005dd350:
        sStack_3c8 = uStack_328;
        local_3d0 = (byte)(uint)local_330;
        uStack_3cf = (undefined1)((uint)local_330 >> 8);
        uStack_3ce = (undefined6)(CONCAT44(local_330._4_4_,(uint)local_330) >> 0x10);
        local_3c0 = pvStack_320;
      }
      else {
                    /* try { // try from 005dd3ac to 005dd3b3 has its CatchHandler @ 005de144 */
        FUN_0024a7cc(&local_3b0,pvStack_320,uStack_328);
        if (((uint)local_330 & 1) == 0) goto LAB_005dd350;
LAB_005dd3c0:
                    /* try { // try from 005dd3c8 to 005dd3cf has its CatchHandler @ 005de13c */
        FUN_0024a7cc(&local_3d0,pvStack_320,uStack_328);
      }
      local_178 = 100;
      local_174 = 1;
      local_f0 = 0xffffffff;
      uStack_168 = 0;
      local_170 = 0;
      uStack_160 = 0;
      uStack_130 = 0;
      local_138 = 0;
      uStack_120 = 0;
      local_128 = 0;
      uStack_110 = 0;
      local_118 = 0;
      uStack_100 = 0;
      local_108 = 0;
      local_e8 = 0xffffffff;
      local_140 = 0;
      local_e4 = 0xff;
      local_f8 = 0xffffffff;
      local_1b0 = (byte *)CONCAT44(local_1b0._4_4_,5);
      pvStack_1a0 = (void *)sStack_3a8;
      local_1a8 = local_3b0;
      local_158 = CONCAT62(uStack_3ce,CONCAT11(uStack_3cf,local_3d0));
      local_198 = local_3a0;
      sStack_150 = sStack_3c8;
      local_ec = 0;
      pvStack_148 = local_3c0;
      local_d0 = 0;
      local_e0 = 0;
      sVar18 = (ulong)(local_3d0 >> 1);
      if ((local_3d0 & 1) != 0) {
        sVar18 = sStack_3c8;
      }
      local_d8 = 0;
      uStack_180 = 0;
      local_188 = 0;
      uStack_190 = 0;
      local_3b0 = local_3b0 & 0xffffffffffff0000;
      local_3d0 = 0;
      uStack_3cf = 0;
      local_173 = 0;
      if (sVar18 != 0) {
                    /* try { // try from 005dd48c to 005dd497 has its CatchHandler @ 005de150 */
        uStack_168 = FUN_002edbfc(&local_170,&local_158);
      }
      FUN_005db5b4(*param_3 + (ulong)local_c8[0] * 0xe8,&local_1b0);
      FUN_00526810(&local_1b0);
      if ((local_3d0 & 1) != 0) {
        free(local_3c0);
      }
      if ((local_3b0 & 1) != 0) {
        free(local_3a0);
      }
      if (((uint)local_330 & 1) == 0) goto LAB_005dd518;
      pvVar19 = pvStack_320;
      goto LAB_005dd510;
    }
    uVar47 = 0x6b206574;
    uVar26 = (ulong)((byte)(*param_6)[0] >> 1);
    if (((*param_6)[0] & 1) != 0) {
      uVar26 = *(ulong *)(*param_6 + 8);
    }
    if ((iVar34 == 5) && (uVar26 == 0)) {
      uStack_9a = 0;
      uVar42 = 0;
      uVar37 = 0x4a;
      uVar27 = 0x4ba55b56;
      uVar28 = 0x4bb8bcd6;
      iVar34 = 10;
      uVar50 = 0x61707865;
      uVar43 = 0x3320646e;
      uVar15 = 0x79622d32;
      do {
        uVar28 = uVar28 ^ uVar43 + uVar31;
        uVar42 = uVar42 ^ uVar50 + uVar24;
        uVar27 = uVar27 ^ uVar15 + uVar33;
        uVar37 = uVar37 ^ uVar47 + uVar41;
        uVar30 = uVar28 >> 0x10 | uVar28 << 0x10;
        uVar40 = uVar42 >> 0x10 | uVar42 << 0x10;
        uVar32 = uVar27 >> 0x10 | uVar27 << 0x10;
        uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
        uVar25 = uVar30 + uVar25;
        iVar34 = iVar34 + -1;
        uVar39 = uVar40 + uVar39;
        uVar49 = uVar32 + uVar49;
        uVar28 = uVar25 ^ uVar31;
        uVar45 = uVar37 + uVar45;
        uVar42 = uVar39 ^ uVar24;
        uVar27 = uVar49 ^ uVar33;
        uVar36 = uVar28 >> 0x14 | uVar28 << 0xc;
        uVar28 = uVar45 ^ uVar41;
        uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
        uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
        uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
        uVar43 = uVar36 + uVar43 + uVar31;
        uVar50 = uVar42 + uVar50 + uVar24;
        uVar15 = uVar27 + uVar15 + uVar33;
        uVar47 = uVar28 + uVar47 + uVar41;
        uVar30 = uVar43 ^ uVar30;
        uVar40 = uVar50 ^ uVar40;
        uVar32 = uVar15 ^ uVar32;
        uVar37 = uVar47 ^ uVar37;
        uVar41 = uVar30 >> 0x18 | uVar30 << 8;
        uVar31 = uVar40 >> 0x18 | uVar40 << 8;
        uVar33 = uVar32 >> 0x18 | uVar32 << 8;
        uVar24 = uVar37 >> 0x18 | uVar37 << 8;
        uVar25 = uVar41 + uVar25;
        uVar39 = uVar31 + uVar39;
        uVar49 = uVar33 + uVar49;
        uVar36 = uVar25 ^ uVar36;
        uVar45 = uVar24 + uVar45;
        uVar42 = uVar39 ^ uVar42;
        uVar27 = uVar49 ^ uVar27;
        uVar37 = uVar36 >> 0x19 | uVar36 << 7;
        uVar28 = uVar45 ^ uVar28;
        uVar27 = uVar27 >> 0x19 | uVar27 << 7;
        uVar42 = uVar42 >> 0x19 | uVar42 << 7;
        uVar28 = uVar28 >> 0x19 | uVar28 << 7;
        uVar50 = uVar37 + uVar50;
        uVar43 = uVar27 + uVar43;
        uVar15 = uVar28 + uVar15;
        uVar47 = uVar47 + uVar42;
        uVar24 = uVar24 ^ uVar50;
        uVar31 = uVar43 ^ uVar31;
        uVar41 = uVar15 ^ uVar41;
        uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
        uVar33 = uVar47 ^ uVar33;
        uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
        uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
        uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar49 = uVar24 + uVar49;
        uVar45 = uVar31 + uVar45;
        uVar39 = uVar41 + uVar39;
        uVar37 = uVar49 ^ uVar37;
        uVar25 = uVar33 + uVar25;
        uVar27 = uVar45 ^ uVar27;
        uVar28 = uVar39 ^ uVar28;
        uVar30 = uVar37 >> 0x14 | uVar37 << 0xc;
        uVar42 = uVar25 ^ uVar42;
        uVar40 = uVar27 >> 0x14 | uVar27 << 0xc;
        uVar32 = uVar28 >> 0x14 | uVar28 << 0xc;
        uVar36 = uVar42 >> 0x14 | uVar42 << 0xc;
        uVar50 = uVar30 + uVar50;
        uVar43 = uVar40 + uVar43;
        uVar15 = uVar32 + uVar15;
        uVar24 = uVar50 ^ uVar24;
        uVar47 = uVar36 + uVar47;
        uVar31 = uVar43 ^ uVar31;
        uVar41 = uVar15 ^ uVar41;
        uVar37 = uVar24 >> 0x18 | uVar24 << 8;
        uVar33 = uVar47 ^ uVar33;
        uVar42 = uVar31 >> 0x18 | uVar31 << 8;
        uVar28 = uVar41 >> 0x18 | uVar41 << 8;
        uVar27 = uVar33 >> 0x18 | uVar33 << 8;
        uVar49 = uVar37 + uVar49;
        uVar45 = uVar42 + uVar45;
        uVar39 = uVar28 + uVar39;
        uVar30 = uVar49 ^ uVar30;
        uVar25 = uVar27 + uVar25;
        uVar40 = uVar45 ^ uVar40;
        uVar32 = uVar39 ^ uVar32;
        uVar31 = uVar30 >> 0x19 | uVar30 << 7;
        uVar36 = uVar25 ^ uVar36;
        uVar33 = uVar40 >> 0x19 | uVar40 << 7;
        uVar41 = uVar32 >> 0x19 | uVar32 << 7;
        uVar24 = uVar36 >> 0x19 | uVar36 << 7;
      } while (iVar34 != 0);
      iVar34 = uVar50 + 0x61707865;
      auVar11[4] = (char)iVar34;
      auVar11._0_4_ = iVar34;
      auVar11[5] = (char)((uint)iVar34 >> 8);
      auVar11[6] = (char)((uint)iVar34 >> 0x10);
      auVar11[7] = (char)((uint)iVar34 >> 0x18);
      auVar11._8_4_ = iVar34;
      auVar11._12_4_ = iVar34;
      auVar52 = NEON_ushl(auVar11,auVar52,4);
      bStack_9c = (byte)(uVar43 + 0x3320646e) ^ 0xf7;
      bStack_9b = (byte)(uVar43 + 0x3320646e >> 8) ^ 9;
      uStack_a0 = CONCAT13(auVar52[4],CONCAT12(auVar52[0],(short)iVar34)) ^ 0x50696f53;
      FUN_0024480c(param_6,&uStack_a0);
    }
    auVar52 = *param_6;
    local_3e0 = *(void **)param_6[1];
    *(undefined8 *)*param_6 = 0;
    *(undefined8 *)(*param_6 + 8) = 0;
    *(undefined8 *)param_6[1] = 0;
    uStack_3e8 = auVar52._8_8_;
    local_3f0 = auVar52._0_8_;
                    /* try { // try from 005dcde0 to 005dcdfb has its CatchHandler @ 005de1bc */
    FUN_005d8fa8(param_1,local_c8[0],param_3,param_4,&local_3f0,1,0);
    if ((local_3f0 & 1) != 0) {
      free(local_3e0);
    }
    local_1b0 = local_c8;
    lVar17 = FUN_005f9420(param_1 + 0x338,local_c8,&DAT_0015a82d,&local_1b0,&local_330);
    uVar24 = *(uint *)(lVar17 + 0x14);
    if (*(uint *)(lVar17 + 0x14) <= param_5) {
      uVar24 = param_5;
    }
    local_1b0 = local_c8;
    lVar17 = FUN_005f9420(param_1 + 0x338,local_c8,&DAT_0015a82d,&local_1b0,&local_330);
    *(uint *)(lVar17 + 0x14) = uVar24;
    goto LAB_005dd518;
  }
  if ((((((*(byte *)(lVar17 + 0x40) & 1) != 0) || ((*(byte *)(lVar17 + 0x41) & 1) != 0)) ||
       ((*(byte *)(lVar17 + 0x42) & 1) != 0)) ||
      ((*(byte *)(lVar17 + 0x20) != local_41c || (param_5 < *(uint *)(lVar17 + 0x18))))) ||
     (*(uint *)(lVar17 + 0x1c) < param_5)) goto LAB_005dc7dc;
  FUN_005dad10(&local_1b0,*param_3 + uVar29 * 0xe8);
  lVar21 = local_128;
  if ((int)local_1b0 == 0xd) {
    if (local_128 == 0) goto LAB_005dd7d0;
    uVar3 = *(undefined4 *)(param_4 + 0x1c);
                    /* try { // try from 005dd738 to 005dd743 has its CatchHandler @ 005de01c */
    FUN_005db554(local_c0,lVar17 + 0x28);
                    /* try { // try from 005dd744 to 005dd75f has its CatchHandler @ 005ddff8 */
    FUN_0060bbd4(&local_330,param_1,lVar21,uVar3,local_c0);
                    /* try { // try from 005dd760 to 005dd76b has its CatchHandler @ 005ddfd8 */
    FUN_005dafcc(param_4,&local_330);
    if (((byte)local_330 & 1) != 0) {
      free(pvStack_320);
    }
    if ((local_a8 == '\x01') && ((local_c0[0] & 1) != 0)) {
      free(local_b0);
    }
    uStack_328 = 0;
    local_330._0_4_ = 0;
    local_330._4_4_ = 0;
    pvStack_320 = (void *)0x0;
                    /* try { // try from 005dd7b8 to 005dd7c3 has its CatchHandler @ 005ddfd4 */
    FUN_005dafcc(param_4,&local_330);
    if (((uint)local_330 & 1) == 0) goto LAB_005dda44;
LAB_005dda34:
    pvVar19 = pvStack_320;
LAB_005dda3c:
    free(pvVar19);
  }
  else if ((int)local_1b0 == 0) {
    sVar16 = strlen((char *)&uStack_90);
    bVar4 = *(byte *)(lVar17 + 0x28);
    sVar18 = (ulong)(bVar4 >> 1);
    if ((bVar4 & 1) != 0) {
      sVar18 = *(size_t *)(lVar17 + 0x30);
    }
    uVar26 = sVar18 + sVar16;
    if (0xfffffffffffffff7 < uVar26) goto LAB_005ddf78;
    if (uVar26 < 0x17) {
      uVar24 = (int)uVar26 << 1;
      local_330._4_4_ = 0;
      uStack_328 = 0;
      pvStack_320 = (void *)0x0;
      local_330._0_4_ = uVar24 & 0xff;
    }
    else {
      lVar21 = 0x19;
      if ((uVar26 | 7) != 0x17) {
        lVar21 = (uVar26 | 7) + 1;
      }
                    /* try { // try from 005dd9b8 to 005dd9bf has its CatchHandler @ 005de0f0 */
      pvStack_320 = (void *)FUN_00860984(lVar21);
      local_330._0_4_ = (uint)lVar21 | 1;
      local_330._4_4_ = (undefined4)((ulong)lVar21 >> 0x20);
      uVar24 = (uint)lVar21 & 0xff | 1;
      uStack_328 = uVar26;
    }
    pvVar19 = pvStack_320;
    if ((uVar24 & 1) == 0) {
      pvVar19 = (void *)((long)&local_330 + 1);
    }
    if (sVar16 != 0) {
      memcpy(pvVar19,&uStack_90,sVar16);
    }
    if (sVar18 != 0) {
      pvVar2 = (void *)(lVar17 + 0x29);
      if ((bVar4 & 1) != 0) {
        pvVar2 = *(void **)(lVar17 + 0x38);
      }
      memmove((void *)((long)pvVar19 + sVar16),pvVar2,sVar18);
    }
    *(undefined1 *)((long)((long)pvVar19 + sVar16) + sVar18) = 0;
                    /* try { // try from 005dda1c to 005dda27 has its CatchHandler @ 005de020 */
    FUN_005dafcc(param_4,&local_330);
    if (((uint)local_330 & 1) != 0) goto LAB_005dda34;
  }
  else {
LAB_005dd7d0:
    sVar16 = strlen((char *)&uStack_90);
    bVar4 = *(byte *)(lVar17 + 0x28);
    sVar18 = (ulong)(bVar4 >> 1);
    if ((bVar4 & 1) != 0) {
      sVar18 = *(size_t *)(lVar17 + 0x30);
    }
    uVar26 = sVar18 + sVar16;
    if (0xfffffffffffffff7 < uVar26) {
LAB_005ddf5c:
      if (*(long *)(lVar10 + 0x28) != local_78) goto LAB_005de20c;
                    /* try { // try from 005ddf70 to 005ddf77 has its CatchHandler @ 005de134 */
      FUN_001f3b50(&local_228);
LAB_005ddf78:
      if (*(long *)(lVar10 + 0x28) == local_78) {
                    /* try { // try from 005ddf8c to 005ddf93 has its CatchHandler @ 005de0f0 */
        uVar22 = FUN_001f3b50(&local_330);
                    /* catch() { ... } // from try @ 005ddd4c with catch @ 005ddf94 */
        if ((local_1d0 & 1) != 0) {
          free(local_1c0);
        }
        if (*(long *)(lVar10 + 0x28) == local_78) {
          FUN_0085cbfc(uVar22);
        }
      }
      goto LAB_005de20c;
    }
    if (uVar26 < 0x17) {
      uVar24 = (int)uVar26 << 1;
      local_220 = 0;
      local_218 = (void *)0x0;
      local_228 = (ulong)(byte)uVar24;
    }
    else {
      uVar29 = 0x19;
      if ((uVar26 | 7) != 0x17) {
        uVar29 = (uVar26 | 7) + 1;
      }
                    /* try { // try from 005dd834 to 005dd83b has its CatchHandler @ 005de134 */
      local_218 = (void *)FUN_00860984(uVar29);
      local_228 = uVar29 | 1;
      uVar24 = (uint)local_228 & 0xff;
      local_220 = uVar26;
    }
    pvVar19 = local_218;
    if ((uVar24 & 1) == 0) {
      pvVar19 = (void *)((long)&local_228 + 1);
    }
    if (sVar16 != 0) {
      memcpy(pvVar19,&uStack_90,sVar16);
    }
    if (sVar18 != 0) {
      pvVar2 = (void *)(lVar17 + 0x29);
      if ((bVar4 & 1) != 0) {
        pvVar2 = *(void **)(lVar17 + 0x38);
      }
      memmove((void *)((long)pvVar19 + sVar16),pvVar2,sVar18);
    }
    *(undefined1 *)((long)((long)pvVar19 + sVar16) + sVar18) = 0;
                    /* try { // try from 005dd898 to 005dd8ab has its CatchHandler @ 005de0cc */
    pauVar20 = (undefined1 (*) [16])FUN_0081c200(&local_228,&DAT_00151c98,3);
    local_200 = *(void **)pauVar20[1];
    uStack_208 = SUB168(*pauVar20,8);
    local_210 = SUB168(*pauVar20,0);
    *(undefined8 *)(*pauVar20 + 8) = 0;
    *(undefined8 *)pauVar20[1] = 0;
    *(undefined8 *)*pauVar20 = 0;
                    /* try { // try from 005dd8cc to 005dd8e3 has its CatchHandler @ 005de0a4 */
    FUN_0060a64c(&local_240,param_1,&local_1b0,*(undefined4 *)(param_4 + 0x1c));
    if ((local_240 & 1) == 0) {
      local_238 = (ulong)(local_240 >> 1);
      puVar13 = auStack_23f;
    }
    else {
      puVar13 = local_230;
    }
                    /* try { // try from 005dd900 to 005dd907 has its CatchHandler @ 005de07c */
    pauVar20 = (undefined1 (*) [16])FUN_0081c200(&local_210,puVar13,local_238);
    pvStack_320 = *(void **)pauVar20[1];
    auVar52 = *pauVar20;
    uStack_328 = auVar52._8_8_;
    local_330._0_4_ = auVar52._0_4_;
    local_330._4_4_ = auVar52._4_4_;
    *(undefined8 *)(*pauVar20 + 8) = 0;
    *(undefined8 *)pauVar20[1] = 0;
    *(undefined8 *)*pauVar20 = 0;
                    /* try { // try from 005dd924 to 005dd92f has its CatchHandler @ 005de038 */
    FUN_005dafcc(param_4,&local_330);
    if (((uint)local_330 & 1) != 0) {
      free(pvStack_320);
    }
    if ((local_240 & 1) != 0) {
      free(local_230);
    }
    pvVar19 = local_218;
    if ((local_210 & 1) != 0) {
      free(local_200);
      pvVar19 = local_218;
    }
    local_218 = pvVar19;
    if ((local_228 & 1) != 0) goto LAB_005dda3c;
  }
LAB_005dda44:
  local_330 = local_c8;
  *(undefined1 *)(lVar17 + 0x41) = 1;
                    /* try { // try from 005dda54 to 005ddb37 has its CatchHandler @ 005de138 */
  lVar21 = FUN_005f9734(param_1 + 0x270,local_c8,&DAT_0015a82d,&local_330,&local_210);
  pauVar20 = (undefined1 (*) [16])(lVar17 + 0x28);
  pauVar1 = (undefined1 (*) [16])(lVar21 + 0x18);
  if (pauVar1 != pauVar20) {
    bVar4 = (*pauVar20)[0];
    if (((*pauVar1)[0] & 1) == 0) {
      if ((bVar4 & 1) == 0) {
        auVar52 = *pauVar20;
        *(undefined8 *)(lVar21 + 0x28) = *(undefined8 *)(lVar17 + 0x38);
        *(long *)(lVar21 + 0x20) = auVar52._8_8_;
        *(long *)*pauVar1 = auVar52._0_8_;
      }
      else {
        FUN_0026a954(pauVar1,*(undefined8 *)(lVar17 + 0x38),*(undefined8 *)(lVar17 + 0x30));
      }
    }
    else {
      uVar26 = (ulong)(bVar4 >> 1);
      lVar21 = lVar17 + 0x29;
      if ((bVar4 & 1) != 0) {
        uVar26 = *(ulong *)(lVar17 + 0x30);
        lVar21 = *(long *)(lVar17 + 0x38);
      }
      FUN_0026a9fc(pauVar1,lVar21,uVar26);
    }
  }
  FUN_005f8274(param_1 + 0x2e8,local_c8,local_c8);
  FUN_005f8274(param_1 + 0x310,local_c8,local_c8);
  local_330 = local_c8;
  lVar21 = FUN_005f9420(param_1 + 0x338,local_c8,&DAT_0015a82d,&local_330,&local_210);
  uVar24 = *(uint *)(lVar21 + 0x14);
  local_330 = local_c8;
  lVar21 = FUN_005f9420(param_1 + 0x338,local_c8,&DAT_0015a82d,&local_330,&local_210);
  if (uVar24 <= param_5) {
    uVar24 = param_5;
  }
  *(uint *)(lVar21 + 0x14) = uVar24;
  bVar4 = (*pauVar20)[0];
  if ((bVar4 & 1) == 0) {
    local_340 = *(void **)(lVar17 + 0x38);
    pvStack_348 = SUB168(*pauVar20,8);
    local_350 = SUB168(*pauVar20,0);
    pbVar14 = local_330;
  }
  else {
                    /* try { // try from 005ddb6c to 005ddb73 has its CatchHandler @ 005de0ec */
    FUN_0024a7cc(&local_350,*(undefined8 *)(lVar17 + 0x38),*(undefined8 *)(lVar17 + 0x30));
    bVar4 = (*pauVar20)[0];
    pbVar14 = local_330;
  }
  local_330._4_4_ = (undefined4)((ulong)pbVar14 >> 0x20);
  if ((bVar4 & 1) == 0) {
    uVar22 = *(undefined8 *)*pauVar20;
    uStack_368 = *(ulong *)(lVar17 + 0x30);
    local_360 = *(void **)(lVar17 + 0x38);
    local_370 = (byte)uVar22;
    uStack_36f = (undefined1)((ulong)uVar22 >> 8);
    uStack_36e = (undefined6)((ulong)uVar22 >> 0x10);
  }
  else {
                    /* try { // try from 005ddb98 to 005ddba3 has its CatchHandler @ 005de0e4 */
    local_330 = pbVar14;
    FUN_0024a7cc(&local_370,*(undefined8 *)(lVar17 + 0x38),*(undefined8 *)(lVar17 + 0x30));
  }
  local_2c0 = 0;
  local_2f8 = 100;
  local_2f4 = 1;
  local_270 = 0xffffffff;
  uStack_2e8 = 0;
  local_2f0 = 0;
  uStack_2e0 = 0;
  uStack_2b0 = 0;
  local_2b8 = 0;
  uStack_2a0 = 0;
  local_2a8 = 0;
  uStack_290 = 0;
  local_298 = 0;
  uStack_280 = 0;
  local_288 = 0;
  local_268 = 0xffffffff;
  local_264 = 0xff;
  local_330._0_4_ = 5;
  local_278 = 0xffffffff;
  local_318 = local_340;
  pvStack_320 = pvStack_348;
  uStack_328 = local_350;
  local_2d8 = CONCAT62(uStack_36e,CONCAT11(uStack_36f,local_370));
  pvStack_2c8 = local_360;
  local_2d0 = uStack_368;
  local_26c = 0;
  local_250 = 0;
  local_260 = 0;
  local_258 = 0;
  uVar26 = (ulong)(local_370 >> 1);
  if ((local_370 & 1) != 0) {
    uVar26 = uStack_368;
  }
  local_300 = 0;
  local_308 = 0;
  local_310 = 0;
  local_350 = local_350 & 0xffffffffffff0000;
  local_370 = 0;
  uStack_36f = 0;
  local_2f3 = 0;
  if (uVar26 != 0) {
                    /* try { // try from 005ddc5c to 005ddc67 has its CatchHandler @ 005de0f4 */
    uStack_2e8 = FUN_002edbfc(&local_2f0,&local_2d8);
  }
  FUN_005db5b4(*param_3 + (ulong)local_c8[0] * 0xe8,&local_330);
  FUN_00526810(&local_330);
  if ((local_370 & 1) != 0) {
    free(local_360);
  }
  if ((local_350 & 1) != 0) {
    free(local_340);
  }
  FUN_00526810(&local_1b0);
  goto LAB_005dd518;
LAB_005dd548:
  uVar26 = *(ulong *)(param_1 + 0x318);
  if (uVar26 != 0) {
    uVar23 = uVar26 - 1;
    uVar24 = (uint)uVar26;
    if ((uVar26 & uVar23) == 0) {
      uVar38 = uVar24 - 1 & uVar29;
    }
    else {
      uVar38 = uVar29;
      if (uVar26 <= uVar29) {
        uVar31 = 0;
        if (uVar24 != 0) {
          uVar31 = local_41c / uVar24;
        }
        uVar38 = (ulong)(local_41c - uVar31 * uVar24);
      }
    }
    plVar35 = *(long **)(*(long *)(param_1 + 0x310) + uVar38 * 8);
    if ((plVar35 != (long *)0x0) && (plVar35 = (long *)*plVar35, plVar35 != (long *)0x0)) {
      if ((uVar26 & uVar23) == 0) {
        do {
          if (plVar35[1] == uVar29) {
            if (*(byte *)(plVar35 + 2) == local_41c) goto LAB_005ddcc8;
          }
          else if ((plVar35[1] & uVar23) != uVar38) break;
          plVar35 = (long *)*plVar35;
        } while (plVar35 != (long *)0x0);
      }
      else {
        do {
          uVar23 = plVar35[1];
          if (uVar23 == uVar29) {
            if (*(byte *)(plVar35 + 2) == local_41c) goto LAB_005ddcc8;
          }
          else {
            if (uVar26 <= uVar23) {
              uVar9 = 0;
              if (uVar26 != 0) {
                uVar9 = uVar23 / uVar26;
              }
              uVar23 = uVar23 - uVar9 * uVar26;
            }
            if (uVar23 != uVar38) break;
          }
          plVar35 = (long *)*plVar35;
        } while (plVar35 != (long *)0x0);
      }
    }
  }
  FUN_005f8274(param_1 + 0x310,local_c8,local_c8);
  local_1b0 = local_c8;
  lVar17 = FUN_005f9420(param_1 + 0x338,local_c8,&DAT_0015a82d,&local_1b0,&local_330);
  uVar29 = (ulong)local_c8[0];
  *(uint *)(lVar17 + 0x14) = param_5;
  local_41c = (uint)local_c8[0];
  goto LAB_005dd660;
LAB_005ddf14:
  uVar24 = *(uint *)((long)plVar35 + 0x14);
  if (*(uint *)((long)plVar35 + 0x14) <= param_5) {
    uVar24 = param_5;
  }
  *(uint *)((long)plVar35 + 0x14) = uVar24;
  goto LAB_005dd660;
LAB_005ddcfc:
  pauVar20 = (undefined1 (*) [16])(plVar35 + 3);
  bVar4 = (*pauVar20)[0];
  if ((bVar4 & 1) == 0) {
    local_1c0 = (void *)plVar35[5];
    sStack_1c8 = SUB168(*pauVar20,8);
    local_1d0 = SUB168(*pauVar20,0);
  }
  else {
    FUN_0024a7cc(&local_1d0,plVar35[5],plVar35[4]);
    bVar4 = *(byte *)(plVar35 + 3);
  }
  if ((bVar4 & 1) == 0) {
    uVar22 = *(undefined8 *)*pauVar20;
    sStack_1e8 = plVar35[4];
    local_1e0 = (void *)plVar35[5];
    local_1f0 = (byte)uVar22;
    uStack_1ef = (undefined1)((ulong)uVar22 >> 8);
    uStack_1ee = (undefined6)((ulong)uVar22 >> 0x10);
  }
  else {
                    /* try { // try from 005ddd4c to 005ddd57 has its CatchHandler @ 005ddf94 */
    FUN_0024a7cc(&local_1f0,plVar35[5],plVar35[4]);
  }
  local_178 = 100;
  local_174 = 1;
  local_f0 = 0xffffffff;
  uStack_168 = 0;
  local_170 = 0;
  uStack_160 = 0;
  uStack_130 = 0;
  local_138 = 0;
  uStack_120 = 0;
  local_128 = 0;
  uStack_110 = 0;
  local_118 = 0;
  uStack_100 = 0;
  local_108 = 0;
  local_e8 = 0xffffffff;
  local_140 = 0;
  local_e4 = 0xff;
  local_f8 = 0xffffffff;
  local_1b0 = (byte *)CONCAT44(local_1b0._4_4_,5);
  pvStack_1a0 = (void *)sStack_1c8;
  local_1a8 = local_1d0;
  local_158 = CONCAT62(uStack_1ee,CONCAT11(uStack_1ef,local_1f0));
  local_198 = local_1c0;
  sStack_150 = sStack_1e8;
  local_ec = 0;
  pvStack_148 = local_1e0;
  local_d0 = 0;
  local_e0 = 0;
  sVar18 = (ulong)(local_1f0 >> 1);
  if ((local_1f0 & 1) != 0) {
    sVar18 = sStack_1e8;
  }
  local_d8 = 0;
  uStack_180 = 0;
  local_188 = 0;
  uStack_190 = 0;
  local_1d0 = local_1d0 & 0xffffffffffff0000;
  local_1f0 = 0;
  uStack_1ef = 0;
  local_173 = 0;
  if (sVar18 != 0) {
                    /* try { // try from 005dde14 to 005dde1f has its CatchHandler @ 005ddf9c */
    uStack_168 = FUN_002edbfc(&local_170,&local_158);
  }
  FUN_005db5b4(*param_3 + (ulong)local_c8[0] * 0xe8,&local_1b0);
  FUN_00526810(&local_1b0);
  if ((local_1f0 & 1) != 0) {
    free(local_1e0);
  }
  if ((local_1d0 & 1) != 0) {
    pvVar19 = local_1c0;
LAB_005dd510:
    free(pvVar19);
  }
  goto LAB_005dd518;
LAB_005dc7dc:
  lVar17 = lVar17 + 0x48;
  goto LAB_005dc800;
LAB_005ddcc8:
  uVar26 = *(ulong *)(param_1 + 0x340);
  if (uVar26 != 0) {
    uVar23 = uVar26 - 1;
    uVar24 = (uint)uVar26;
    if ((uVar26 & uVar23) == 0) {
      uVar38 = uVar24 - 1 & uVar29;
    }
    else {
      uVar38 = uVar29;
      if (uVar26 <= uVar29) {
        uVar31 = 0;
        if (uVar24 != 0) {
          uVar31 = local_41c / uVar24;
        }
        uVar38 = (ulong)(local_41c - uVar31 * uVar24);
      }
    }
    plVar35 = *(long **)(*(long *)(param_1 + 0x338) + uVar38 * 8);
    if ((plVar35 != (long *)0x0) && (plVar35 = (long *)*plVar35, plVar35 != (long *)0x0)) {
      if ((uVar26 & uVar23) == 0) {
        do {
          if (plVar35[1] == uVar29) {
            if (*(byte *)(plVar35 + 2) == local_41c) goto LAB_005ddf14;
          }
          else if ((plVar35[1] & uVar23) != uVar38) break;
          plVar35 = (long *)*plVar35;
        } while (plVar35 != (long *)0x0);
      }
      else {
        do {
          uVar23 = plVar35[1];
          if (uVar23 == uVar29) {
            if (*(byte *)(plVar35 + 2) == local_41c) goto LAB_005ddf14;
          }
          else {
            if (uVar26 <= uVar23) {
              uVar9 = 0;
              if (uVar26 != 0) {
                uVar9 = uVar23 / uVar26;
              }
              uVar23 = uVar23 - uVar9 * uVar26;
            }
            if (uVar23 != uVar38) break;
          }
          plVar35 = (long *)*plVar35;
        } while (plVar35 != (long *)0x0);
      }
    }
  }
LAB_005dd660:
  uVar26 = *(ulong *)(param_1 + 0x278);
  if (uVar26 != 0) {
    uVar23 = uVar26 - 1;
    uVar24 = (uint)uVar26;
    if ((uVar26 & uVar23) == 0) {
      uVar38 = uVar24 - 1 & uVar29;
    }
    else {
      uVar38 = uVar29;
      if (uVar26 <= uVar29) {
        uVar31 = 0;
        if (uVar24 != 0) {
          uVar31 = local_41c / uVar24;
        }
        uVar38 = (ulong)(local_41c - uVar31 * uVar24);
      }
    }
    plVar35 = *(long **)(*(long *)(param_1 + 0x270) + uVar38 * 8);
    if ((plVar35 != (long *)0x0) && (plVar35 = (long *)*plVar35, plVar35 != (long *)0x0)) {
      if ((uVar26 & uVar23) == 0) {
        do {
          if (plVar35[1] == uVar29) {
            if (*(byte *)(plVar35 + 2) == local_41c) goto LAB_005ddcfc;
          }
          else if ((plVar35[1] & uVar23) != uVar38) break;
          plVar35 = (long *)*plVar35;
        } while (plVar35 != (long *)0x0);
      }
      else {
        do {
          uVar23 = plVar35[1];
          if (uVar23 == uVar29) {
            if (*(byte *)(plVar35 + 2) == local_41c) goto LAB_005ddcfc;
          }
          else {
            if (uVar26 <= uVar23) {
              uVar9 = 0;
              if (uVar26 != 0) {
                uVar9 = uVar23 / uVar26;
              }
              uVar23 = uVar23 - uVar9 * uVar26;
            }
            if (uVar23 != uVar38) break;
          }
          plVar35 = (long *)*plVar35;
        } while (plVar35 != (long *)0x0);
      }
    }
  }
LAB_005dd518:
  if (*(long *)(lVar10 + 0x28) == local_78) {
    return;
  }
LAB_005de20c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

