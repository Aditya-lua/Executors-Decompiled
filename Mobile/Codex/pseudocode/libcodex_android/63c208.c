// function: FUN_0063c208
// address: 0x63c208
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x0063d4e8) */
/* WARNING: Removing unreachable block (ram,0x0063f1c4) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0063c208(undefined8 *param_1,int param_2,long *param_3,long param_4)

{
  undefined1 *puVar1;
  byte *pbVar2;
  long lVar3;
  undefined4 uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  undefined1 auVar12 [16];
  bool bVar13;
  void *pvVar14;
  size_t sVar15;
  undefined8 *puVar16;
  size_t sVar17;
  undefined8 uVar18;
  ulong extraout_x1;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong *puVar24;
  uint uVar25;
  ulong uVar26;
  uint uVar27;
  uint uVar28;
  ulong uVar29;
  uint uVar30;
  long *plVar31;
  uint uVar32;
  int iVar33;
  ulong uVar34;
  ulong *puVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  void *pvVar42;
  ulong *puVar43;
  uint uVar44;
  ulong *puVar45;
  long lVar46;
  byte *pbVar47;
  ulong *puVar48;
  size_t sVar49;
  uint uVar50;
  long lVar51;
  undefined1 auVar52 [16];
  ulong local_5a0;
  ulong uStack_598;
  void *local_590;
  ulong local_580;
  undefined1 *puStack_578;
  void *local_570;
  undefined8 local_560;
  ulong uStack_558;
  void *local_550;
  int local_4a8;
  int local_4a4;
  ulong local_470;
  ulong uStack_468;
  void *local_460;
  ulong local_450;
  undefined1 *puStack_448;
  void *local_440;
  ulong local_430;
  ulong uStack_428;
  void *local_420;
  ulong local_410;
  void *pvStack_408;
  void *local_400;
  byte local_3f8 [16];
  void *local_3e8;
  ulong local_3e0;
  ulong uStack_3d8;
  void *local_3d0;
  ulong local_3c0;
  undefined1 *puStack_3b8;
  void *local_3b0;
  ulong *local_3a0;
  ulong *local_398;
  ulong *local_390;
  ulong local_380;
  ulong uStack_378;
  void *local_370;
  ulong local_360;
  undefined1 *puStack_358;
  void *local_350;
  undefined8 local_340;
  ulong uStack_338;
  void *local_330;
  undefined8 local_320;
  size_t sStack_318;
  void *local_310;
  void *local_308;
  undefined8 local_300;
  undefined8 local_2f8;
  undefined8 local_2f0;
  undefined4 local_2e8;
  undefined1 local_2e4;
  undefined1 local_2e3;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  ulong uStack_2c8;
  ulong local_2c0;
  void *pvStack_2b8;
  undefined2 local_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  long local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined4 local_260;
  undefined2 local_25c;
  undefined4 local_258;
  undefined2 local_254;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 local_240;
  byte *local_230;
  ulong uStack_228;
  undefined1 *puStack_220;
  void *local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined4 local_1f8;
  undefined1 local_1f4;
  undefined1 local_1f3;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  ulong local_1d8;
  ulong uStack_1d0;
  void *pvStack_1c8;
  undefined2 local_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  long local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined4 local_170;
  ushort local_16c;
  undefined4 local_168;
  undefined2 local_164;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  void *local_140;
  undefined8 uStack_138;
  undefined8 *local_130;
  undefined8 uStack_128;
  undefined4 local_120;
  byte local_110 [16];
  void *local_100;
  char local_f8;
  uint uStack_f0;
  byte bStack_ec;
  byte bStack_eb;
  undefined1 uStack_ea;
  undefined8 local_e0;
  ulong uStack_d8;
  void *local_d0;
  char local_c8;
  uint uStack_c0;
  byte bStack_bc;
  byte bStack_bb;
  undefined1 uStack_ba;
  ulong local_b0 [5];
  long local_88;
  
  lVar11 = tpidr_el0;
  local_88 = *(long *)(lVar11 + 0x28);
  uVar22 = ((long)(param_1[0x34] - param_1[0x33]) >> 3) * -0x71c71c71c71c71c7;
  if (uVar22 < 2) {
    uVar22 = 1;
  }
  uVar22 = FUN_00521fd4(*param_1,uVar22,*(undefined4 *)(param_1 + 4));
  if ((uVar22 & 1) != 0) {
    lVar46 = param_1[0x33];
    local_398 = (ulong *)0x0;
    local_3a0 = (ulong *)0x0;
    local_390 = (ulong *)0x0;
    if (param_1[0x34] != lVar46) {
      uVar22 = 0;
      uVar40 = 0x93ad20e9;
      uVar41 = 0x754a8186;
      uVar19 = 0xbbe22926;
      uVar39 = 0x4bee3988;
      uVar20 = 0x1238e50e;
      uVar37 = 0xc25665ba;
      uVar50 = 0x7b03ee4a;
      uVar44 = 0xf4dac623;
LAB_0063d008:
      lVar46 = lVar46 + uVar22 * 0x48;
      if (((((*(byte *)(lVar46 + 0x40) & 1) == 0) && ((*(byte *)(lVar46 + 0x41) & 1) == 0)) &&
          ((*(byte *)(lVar46 + 0x42) & 1) == 0)) && (*(int *)(lVar46 + 0x18) == param_2)) {
        uVar29 = param_1[0x2a];
        if (uVar29 != 0) {
          uVar34 = uVar29 - 1;
          pbVar47 = (byte *)(lVar46 + 0x20);
          uVar23 = (ulong)*pbVar47;
          uVar27 = (uint)uVar29;
          uVar21 = (uint)*pbVar47;
          if ((uVar29 & uVar34) == 0) {
            uVar26 = uVar27 - 1 & uVar23;
            plVar31 = *(long **)(param_1[0x29] + uVar26 * 8);
          }
          else {
            uVar26 = uVar23;
            if (uVar29 <= uVar23) {
              uVar32 = 0;
              if (uVar27 != 0) {
                uVar32 = uVar21 / uVar27;
              }
              uVar26 = (ulong)(uVar21 - uVar32 * uVar27);
            }
            plVar31 = *(long **)(param_1[0x29] + uVar26 * 8);
          }
          if ((plVar31 != (long *)0x0) && (plVar31 = (long *)*plVar31, plVar31 != (long *)0x0)) {
            if ((uVar29 & uVar34) == 0) {
              do {
                if (plVar31[1] == uVar23) {
                  if (*(byte *)(plVar31 + 2) == uVar21) goto LAB_0063d104;
                }
                else if ((plVar31[1] & uVar34) != uVar26) break;
                plVar31 = (long *)*plVar31;
              } while (plVar31 != (long *)0x0);
            }
            else {
              do {
                uVar34 = plVar31[1];
                if (uVar34 == uVar23) {
                  if (*(byte *)(plVar31 + 2) == uVar21) goto LAB_0063d104;
                }
                else {
                  if (uVar29 <= uVar34) {
                    uVar10 = 0;
                    if (uVar29 != 0) {
                      uVar10 = uVar34 / uVar29;
                    }
                    uVar34 = uVar34 - uVar10 * uVar29;
                  }
                  if (uVar34 != uVar26) break;
                }
                plVar31 = (long *)*plVar31;
              } while (plVar31 != (long *)0x0);
            }
          }
        }
        goto LAB_0063d188;
      }
      goto LAB_0063cfec;
    }
  }
LAB_0063ff80:
  if (*(long *)(lVar11 + 0x28) == local_88) {
    return;
  }
LAB_006407a8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_0063d104:
                    /* try { // try from 0063d104 to 0063d157 has its CatchHandler @ 006404e8 */
  puVar43 = (ulong *)FUN_005d4870(param_1 + 0x24,(long)plVar31 + 0x14);
  if (((uint)puVar43[10] < *(uint *)(lVar46 + 0x18)) ||
     (*(uint *)(lVar46 + 0x1c) <= (uint)puVar43[10])) {
LAB_0063d188:
    puVar43 = local_3a0;
    if (local_398 < local_390) {
      *local_398 = uVar22;
      puVar48 = local_398;
    }
    else {
      sVar49 = (long)local_398 - (long)local_3a0;
      uVar29 = ((long)sVar49 >> 3) + 1;
      if (uVar29 >> 0x3d != 0) {
LAB_00640030:
        if (*(long *)(lVar11 + 0x28) != local_88) goto LAB_006407a8;
        FUN_002f8cb8(&local_3a0);
        goto LAB_0064004c;
      }
      uVar23 = (long)local_390 - (long)local_3a0 >> 2;
      if (uVar23 <= uVar29) {
        uVar23 = uVar29;
      }
      if (0x7ffffffffffffff7 < (ulong)((long)local_390 - (long)local_3a0)) {
        uVar23 = 0x1fffffffffffffff;
      }
      if (uVar23 >> 0x3d != 0) {
        if (*(long *)(lVar11 + 0x28) != local_88) goto LAB_006407a8;
                    /* try { // try from 0064002c to 0064004b has its CatchHandler @ 006406c0 */
        FUN_00266a44();
        goto LAB_00640030;
      }
                    /* try { // try from 0063d1dc to 0063d1df has its CatchHandler @ 00640648 */
      lVar46 = FUN_00860984(uVar23 << 3);
      puVar48 = (ulong *)(lVar46 + sVar49);
      puVar35 = (ulong *)(lVar46 + uVar23 * 8);
      puVar24 = puVar48 + -((long)sVar49 >> 3);
      *puVar48 = uVar22;
      memcpy(puVar24,puVar43,sVar49);
      local_3a0 = puVar24;
      local_390 = puVar35;
      if (puVar43 != (ulong *)0x0) {
        free(puVar43);
      }
    }
    local_398 = puVar48 + 1;
  }
  else {
    *(undefined1 *)(lVar46 + 0x41) = 1;
    local_230 = pbVar47;
    lVar46 = FUN_005f9734(param_1 + 0x4e,pbVar47,&DAT_0015a82d,&local_230,&local_320);
    puVar48 = (ulong *)(lVar46 + 0x18);
    if (puVar48 != puVar43) {
      bVar5 = (byte)*puVar43;
      if ((*(byte *)puVar48 & 1) == 0) {
        if ((bVar5 & 1) == 0) {
          uVar23 = puVar43[1];
          uVar29 = *puVar43;
          *(ulong *)(lVar46 + 0x28) = puVar43[2];
          *(ulong *)(lVar46 + 0x20) = uVar23;
          *puVar48 = uVar29;
        }
        else {
          FUN_0026a954(puVar48,puVar43[2],puVar43[1]);
        }
      }
      else {
        uVar29 = puVar43[1];
        pbVar2 = (byte *)puVar43[2];
        if ((bVar5 & 1) == 0) {
          pbVar2 = (byte *)((long)puVar43 + 1);
          uVar29 = (ulong)(bVar5 >> 1);
        }
                    /* try { // try from 0063d23c to 0063d26b has its CatchHandler @ 006404e8 */
        FUN_0026a9fc(puVar48,pbVar2,uVar29);
      }
    }
    FUN_005f8274(param_1 + 0x5d,pbVar47,pbVar47);
    FUN_005f8274(param_1 + 0x62,pbVar47,pbVar47);
    bVar5 = (byte)*puVar43;
    if ((bVar5 & 1) == 0) {
      puStack_3b8 = (undefined1 *)puVar43[1];
      local_3c0 = *puVar43;
      local_3b0 = (void *)puVar43[2];
    }
    else {
                    /* try { // try from 0063d28c to 0063d293 has its CatchHandler @ 00640100 */
      FUN_0024a7cc(&local_3c0,puVar43[2],puVar43[1]);
      bVar5 = (byte)*puVar43;
    }
    if ((bVar5 & 1) == 0) {
      uStack_3d8 = puVar43[1];
      local_3e0 = *puVar43;
      local_3d0 = (void *)puVar43[2];
    }
    else {
                    /* try { // try from 0063d2b4 to 0063d2bb has its CatchHandler @ 006400d8 */
      FUN_0024a7cc(&local_3e0,puVar43[2],puVar43[1]);
    }
    local_1f4 = 1;
    local_170 = 0xffffffff;
    local_168 = 0xffffffff;
    local_164 = 0xff;
    local_1f8 = 100;
    uStack_1e8 = 0;
    local_1f0 = 0;
    uStack_1e0 = 0;
    uStack_1b0 = 0;
    local_1b8 = 0;
    uStack_1a0 = 0;
    local_1a8 = 0;
    uStack_190 = 0;
    local_198 = 0;
    uStack_180 = 0;
    local_188 = 0;
    local_230 = (byte *)CONCAT44(local_230._4_4_,5);
    local_1c0 = 0;
    uStack_1d0 = uStack_3d8;
    local_1d8 = local_3e0;
    pvStack_1c8 = local_3d0;
    local_158 = 0;
    uStack_150 = 0;
    local_160 = 0;
    local_208 = 0;
    uStack_200 = 0;
    puStack_220 = puStack_3b8;
    uStack_228 = local_3c0;
    local_218 = local_3b0;
    uStack_210 = 0;
    local_178 = 0xffffffff;
    uVar29 = local_3e0 >> 1 & 0x7f;
    if ((local_3e0 & 1) != 0) {
      uVar29 = uStack_3d8;
    }
    local_16c = 0;
    local_3c0 = local_3c0 & 0xffffffffffff0000;
    local_3e0 = local_3e0 & 0xffffffffffff0000;
    local_1f3 = 0;
    if (uVar29 != 0) {
                    /* try { // try from 0063d364 to 0063d373 has its CatchHandler @ 00640110 */
      uStack_1e8 = FUN_002edbfc(&local_1f0,&local_1d8);
    }
    FUN_005db5b4(*param_3 + (ulong)*pbVar47 * 0xe8,&local_230);
    FUN_00526810(&local_230);
    if ((local_3e0 & 1) != 0) {
      free(local_3d0);
    }
    if ((local_3c0 & 1) != 0) {
      free(local_3b0);
    }
  }
LAB_0063cfec:
  puVar48 = local_398;
  puVar43 = local_3a0;
  lVar46 = param_1[0x33];
  uVar22 = uVar22 + 1;
  if ((ulong)((param_1[0x34] - lVar46 >> 3) * -0x71c71c71c71c71c7) <= uVar22) goto LAB_0063d3dc;
  goto LAB_0063d008;
LAB_0063d3dc:
  if (local_3a0 != local_398) {
    local_b0[1] = 0;
    local_b0[0] = 0;
    local_b0[3] = 0;
    local_b0[2] = 0;
    puVar35 = local_3a0;
    do {
      puVar24 = puVar35 + 1;
      bVar5 = *(byte *)(lVar46 + *puVar35 * 0x48 + 0x20);
      uVar22 = (ulong)(bVar5 >> 3) & 0x18;
      *(ulong *)((long)local_b0 + uVar22) =
           1L << ((ulong)bVar5 & 0x3f) | *(ulong *)((long)local_b0 + uVar22);
      puVar35 = puVar24;
    } while (puVar24 != local_398);
                    /* try { // try from 0063d430 to 0063d457 has its CatchHandler @ 00640628 */
    FUN_0065ccb0(param_1,param_3,param_4,param_2,0,0,0,local_b0,0);
    puVar35 = puVar43;
    do {
      if ((*(byte *)(param_1[0x33] + *puVar35 * 0x48 + 0x41) & 1) != 0) {
        if (puVar35 != puVar48) {
          puVar24 = puVar35 + 1;
          if (puVar24 != puVar48) {
            lVar46 = param_1[0x33];
            puVar45 = puVar35;
            do {
              puVar35 = puVar45;
              if ((*(byte *)(lVar46 + *puVar24 * 0x48 + 0x41) & 1) == 0) {
                puVar35 = puVar45 + 1;
                *puVar45 = *puVar24;
              }
              puVar24 = puVar24 + 1;
              puVar45 = puVar35;
            } while (puVar24 != puVar48);
          }
          if (puVar35 != puVar48) {
            puVar48 = puVar35;
            local_398 = puVar35;
          }
        }
        break;
      }
      puVar35 = puVar35 + 1;
    } while (puVar35 != puVar48);
    if (puVar43 != puVar48) {
      uStack_ea = 0;
      uVar28 = 0;
      uVar30 = 0x97af1da6;
      uVar32 = 0x79622d32;
      uVar25 = 0x6b206574;
      uVar38 = 0x4ce00ba7;
      uVar36 = 0xb3;
      iVar33 = 10;
      uVar21 = 0x61707865;
      uVar27 = 0x3320646e;
      do {
        uVar28 = uVar28 ^ uVar21 + uVar19;
        uVar38 = uVar38 ^ uVar27 + uVar39;
        uVar30 = uVar30 ^ uVar32 + uVar20;
        uVar6 = uVar28 >> 0x10 | uVar28 << 0x10;
        uVar36 = uVar36 ^ uVar25 + uVar40;
        uVar7 = uVar38 >> 0x10 | uVar38 << 0x10;
        uVar8 = uVar30 >> 0x10 | uVar30 << 0x10;
        uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
        uVar37 = uVar6 + uVar37;
        iVar33 = iVar33 + -1;
        uVar50 = uVar7 + uVar50;
        uVar41 = uVar8 + uVar41;
        uVar28 = uVar37 ^ uVar19;
        uVar38 = uVar50 ^ uVar39;
        uVar30 = uVar41 ^ uVar20;
        uVar44 = uVar36 + uVar44;
        uVar9 = uVar28 >> 0x14 | uVar28 << 0xc;
        uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
        uVar28 = uVar44 ^ uVar40;
        uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
        uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
        uVar21 = uVar9 + uVar21 + uVar19;
        uVar27 = uVar38 + uVar27 + uVar39;
        uVar32 = uVar30 + uVar32 + uVar20;
        uVar25 = uVar28 + uVar25 + uVar40;
        uVar6 = uVar21 ^ uVar6;
        uVar7 = uVar27 ^ uVar7;
        uVar8 = uVar32 ^ uVar8;
        uVar20 = uVar6 >> 0x18 | uVar6 << 8;
        uVar36 = uVar25 ^ uVar36;
        uVar40 = uVar7 >> 0x18 | uVar7 << 8;
        uVar19 = uVar8 >> 0x18 | uVar8 << 8;
        uVar39 = uVar36 >> 0x18 | uVar36 << 8;
        uVar37 = uVar20 + uVar37;
        uVar50 = uVar40 + uVar50;
        uVar41 = uVar19 + uVar41;
        uVar9 = uVar37 ^ uVar9;
        uVar38 = uVar50 ^ uVar38;
        uVar44 = uVar39 + uVar44;
        uVar30 = uVar41 ^ uVar30;
        uVar38 = uVar38 >> 0x19 | uVar38 << 7;
        uVar28 = uVar44 ^ uVar28;
        uVar30 = uVar30 >> 0x19 | uVar30 << 7;
        uVar36 = uVar9 >> 0x19 | uVar9 << 7;
        uVar28 = uVar28 >> 0x19 | uVar28 << 7;
        uVar21 = uVar38 + uVar21;
        uVar27 = uVar30 + uVar27;
        uVar32 = uVar28 + uVar32;
        uVar25 = uVar25 + uVar36;
        uVar39 = uVar39 ^ uVar21;
        uVar20 = uVar27 ^ uVar20;
        uVar40 = uVar32 ^ uVar40;
        uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
        uVar19 = uVar25 ^ uVar19;
        uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
        uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
        uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
        uVar41 = uVar39 + uVar41;
        uVar44 = uVar20 + uVar44;
        uVar37 = uVar40 + uVar37;
        uVar38 = uVar41 ^ uVar38;
        uVar50 = uVar19 + uVar50;
        uVar30 = uVar44 ^ uVar30;
        uVar28 = uVar37 ^ uVar28;
        uVar6 = uVar38 >> 0x14 | uVar38 << 0xc;
        uVar36 = uVar50 ^ uVar36;
        uVar7 = uVar30 >> 0x14 | uVar30 << 0xc;
        uVar8 = uVar28 >> 0x14 | uVar28 << 0xc;
        uVar9 = uVar36 >> 0x14 | uVar36 << 0xc;
        uVar21 = uVar6 + uVar21;
        uVar27 = uVar7 + uVar27;
        uVar32 = uVar8 + uVar32;
        uVar25 = uVar9 + uVar25;
        uVar39 = uVar21 ^ uVar39;
        uVar20 = uVar27 ^ uVar20;
        uVar40 = uVar32 ^ uVar40;
        uVar36 = uVar39 >> 0x18 | uVar39 << 8;
        uVar19 = uVar25 ^ uVar19;
        uVar28 = uVar20 >> 0x18 | uVar20 << 8;
        uVar38 = uVar40 >> 0x18 | uVar40 << 8;
        uVar30 = uVar19 >> 0x18 | uVar19 << 8;
        uVar41 = uVar36 + uVar41;
        uVar44 = uVar28 + uVar44;
        uVar37 = uVar38 + uVar37;
        uVar6 = uVar41 ^ uVar6;
        uVar50 = uVar30 + uVar50;
        uVar7 = uVar44 ^ uVar7;
        uVar8 = uVar37 ^ uVar8;
        uVar39 = uVar6 >> 0x19 | uVar6 << 7;
        uVar9 = uVar50 ^ uVar9;
        uVar20 = uVar7 >> 0x19 | uVar7 << 7;
        uVar40 = uVar8 >> 0x19 | uVar8 << 7;
        uVar19 = uVar9 >> 0x19 | uVar9 << 7;
      } while (iVar33 != 0);
      iVar33 = uVar21 + 0x61707865;
      auVar52[4] = (char)iVar33;
      auVar52._0_4_ = iVar33;
      auVar52[5] = (char)((uint)iVar33 >> 8);
      auVar52[6] = (char)((uint)iVar33 >> 0x10);
      auVar52[7] = (char)((uint)iVar33 >> 0x18);
      auVar52._8_4_ = iVar33;
      auVar52._12_4_ = iVar33;
      auVar52 = NEON_ushl(auVar52,ZEXT816(0xffffffe8fffffff0),4);
      bStack_ec = (byte)(uVar27 + 0x646e) ^ 0x1f;
      bStack_eb = (byte)(uVar27 + 0x646e >> 8) ^ 0x83;
      uStack_f0 = CONCAT13(auVar52[4],CONCAT12(auVar52[0],(short)iVar33)) ^ 0x6c615cb6;
      if ((long)puVar48 - (long)puVar43 == 8) {
        pbVar47 = (byte *)(param_1[0x33] + *puVar43 * 0x48);
                    /* try { // try from 0063d790 to 0063d797 has its CatchHandler @ 00640434 */
        FUN_005dad10(&local_230,*param_3 + (ulong)pbVar47[0x20] * 0xe8);
        if (*(char *)(param_1[3] + 10) == '\x01') {
          uVar22 = (ulong)(*pbVar47 >> 1);
          if ((*pbVar47 & 1) != 0) {
            uVar22 = *(ulong *)(pbVar47 + 8);
          }
          if (uVar22 == 0) goto LAB_0063d7c0;
        }
        else {
LAB_0063d7c0:
          if (*(char *)(param_1[3] + 0xb) == '\x01') {
                    /* try { // try from 0063d7d0 to 0063d7df has its CatchHandler @ 006401f4 */
            FUN_005d73b8(local_3f8,param_1,&local_230,pbVar47[0x20]);
                    /* try { // try from 0063d7e0 to 0063d7ef has its CatchHandler @ 006401dc */
            FUN_005d451c(&local_320,param_1 + 0x3c,local_3f8);
            if ((*(ulong *)(pbVar47 + 0x28) & 1) != 0) {
              free(*(void **)(pbVar47 + 0x38));
            }
            *(void **)(pbVar47 + 0x38) = local_310;
            *(size_t *)(pbVar47 + 0x30) = sStack_318;
            *(ulong *)(pbVar47 + 0x28) = local_320;
            local_320 = local_320 & 0xffffffffffff0000;
            if ((local_3f8[0] & 1) != 0) {
              free(local_3e8);
            }
          }
        }
        lVar46 = local_1a8;
        if ((uint)local_230 == 0) {
                    /* try { // try from 0063fa20 to 0063fa2f has its CatchHandler @ 006401d4 */
          FUN_0081cea8(&local_320,&uStack_f0,pbVar47 + 0x28);
                    /* try { // try from 0063fa30 to 0063fa3b has its CatchHandler @ 006401c4 */
          FUN_005dafcc(param_4,&local_320);
        }
        else if ((uint)local_230 == 0xd) {
          if (local_1a8 == 0) goto LAB_0063fa74;
                    /* try { // try from 0063d850 to 0063d85b has its CatchHandler @ 006401b4 */
          FUN_005db554(local_110,pbVar47 + 0x28);
                    /* try { // try from 0063d85c to 0063d86f has its CatchHandler @ 00640190 */
          FUN_0060bbd4(&local_320,param_1,lVar46);
                    /* try { // try from 0063d870 to 0063d87b has its CatchHandler @ 00640170 */
          FUN_005dafcc(param_4,&local_320);
          if ((local_320 & 1) != 0) {
            free(local_310);
          }
          if ((local_f8 == '\x01') && ((local_110[0] & 1) != 0)) {
            free(local_100);
          }
          sStack_318 = 0;
          local_320 = 0;
          local_310 = (void *)0x0;
                    /* try { // try from 0063d8c4 to 0063d8cf has its CatchHandler @ 0064016c */
          FUN_005dafcc(param_4,&local_320);
        }
        else {
          if (((uint)local_230 & 0xfffffffe) == 10) {
                    /* try { // try from 0063fa54 to 0063fa8b has its CatchHandler @ 00640298 */
            FUN_0060f4f4(&local_320,param_1,&local_230,*(undefined4 *)(param_4 + 0x1c));
          }
          else {
LAB_0063fa74:
            FUN_0060a64c(&local_320,param_1,&local_230,*(undefined4 *)(param_4 + 0x1c));
          }
          sVar15 = strlen((char *)&uStack_f0);
          bVar5 = pbVar47[0x28];
          sVar49 = (ulong)(bVar5 >> 1);
          if ((bVar5 & 1) != 0) {
            sVar49 = *(size_t *)(pbVar47 + 0x30);
          }
          uVar22 = sVar49 + sVar15;
          if (0xfffffffffffffff7 < uVar22) goto LAB_006400bc;
          if (uVar22 < 0x17) {
            uVar41 = (int)uVar22 << 1;
            uStack_d8 = 0;
            local_d0 = (void *)0x0;
            local_e0 = (ulong)(byte)uVar41;
          }
          else {
            uVar29 = 0x19;
            if ((uVar22 | 7) != 0x17) {
              uVar29 = (uVar22 | 7) + 1;
            }
                    /* try { // try from 0063fae8 to 0063faef has its CatchHandler @ 00640390 */
            local_d0 = (void *)FUN_00860984(uVar29);
            local_e0 = uVar29 | 1;
            uVar41 = (uint)local_e0 & 0xff;
            uStack_d8 = uVar22;
          }
          pvVar14 = local_d0;
          if ((uVar41 & 1) == 0) {
            pvVar14 = (void *)((long)&local_e0 + 1);
          }
          if (sVar15 != 0) {
            memcpy(pvVar14,&uStack_f0,sVar15);
          }
          if (sVar49 != 0) {
            pbVar2 = pbVar47 + 0x29;
            if ((bVar5 & 1) != 0) {
              pbVar2 = *(byte **)(pbVar47 + 0x38);
            }
            memmove((void *)((long)pvVar14 + sVar15),pbVar2,sVar49);
          }
          *(undefined1 *)((long)((long)pvVar14 + sVar15) + sVar49) = 0;
                    /* try { // try from 0063fb48 to 0063fb5b has its CatchHandler @ 00640270 */
          puVar16 = (undefined8 *)FUN_0081c200(&local_e0,&DAT_00151c98,3);
          local_130 = (undefined8 *)puVar16[2];
          uStack_138 = puVar16[1];
          local_140 = (void *)*puVar16;
          puVar16[1] = 0;
          puVar16[2] = 0;
          *puVar16 = 0;
          if ((local_320 & 1) == 0) {
            sVar49 = local_320 >> 1 & 0x7f;
            pvVar14 = (void *)((long)&local_320 + 1);
          }
          else {
            sVar49 = sStack_318;
            pvVar14 = local_310;
          }
                    /* try { // try from 0063fb94 to 0063fb9b has its CatchHandler @ 00640248 */
          puVar43 = (ulong *)FUN_0081c200(&local_140,pvVar14,sVar49);
          local_550 = (void *)puVar43[2];
          uStack_558 = puVar43[1];
          local_560 = *puVar43;
          puVar43[1] = 0;
          puVar43[2] = 0;
          *puVar43 = 0;
                    /* try { // try from 0063fbb4 to 0063fbbf has its CatchHandler @ 00640204 */
          FUN_005dafcc(param_4,&local_560);
          if ((local_560 & 1) != 0) {
            free(local_550);
          }
          if (((ulong)local_140 & 1) != 0) {
            free(local_130);
          }
          if ((local_e0 & 1) != 0) {
            free(local_d0);
          }
        }
        if ((local_320 & 1) != 0) {
          free(local_310);
        }
        puVar43 = (ulong *)(pbVar47 + 0x28);
        pbVar47[0x41] = 1;
        if ((*puVar43 & 1) == 0) {
          local_400 = *(void **)(pbVar47 + 0x38);
          pvStack_408 = *(void **)(pbVar47 + 0x30);
          local_410 = *puVar43;
          if ((*puVar43 & 1) == 0) goto LAB_0063fc28;
LAB_0063fc50:
                    /* try { // try from 0063fc54 to 0063fc5b has its CatchHandler @ 0064031c */
          FUN_0024a7cc(&local_430,*(undefined8 *)(pbVar47 + 0x38),*(undefined8 *)(pbVar47 + 0x30));
        }
        else {
                    /* try { // try from 0063fc40 to 0063fc47 has its CatchHandler @ 00640324 */
          FUN_0024a7cc(&local_410,*(undefined8 *)(pbVar47 + 0x38),*(undefined8 *)(pbVar47 + 0x30));
          if ((*puVar43 & 1) != 0) goto LAB_0063fc50;
LAB_0063fc28:
          local_420 = *(void **)(pbVar47 + 0x38);
          uStack_428 = *(ulong *)(pbVar47 + 0x30);
          local_430 = *puVar43;
        }
        local_2e8 = 100;
        local_2e4 = 1;
        local_260 = 0xffffffff;
        uStack_2d8 = 0;
        local_2e0 = 0;
        local_2d0 = 0;
        uStack_2a0 = 0;
        local_2a8 = 0;
        uStack_290 = 0;
        local_298 = 0;
        uStack_280 = 0;
        local_288 = 0;
        uStack_270 = 0;
        local_278 = 0;
        local_258 = 0xffffffff;
        local_2b0 = 0;
        local_254 = 0xff;
        local_268 = 0xffffffff;
        local_320 = CONCAT44(local_320._4_4_,5);
        local_310 = pvStack_408;
        sStack_318 = local_410;
        local_308 = local_400;
        local_2c0 = uStack_428;
        uStack_2c8 = local_430;
        local_25c = 0;
        pvStack_2b8 = local_420;
        local_240 = 0;
        local_250 = 0;
        uVar22 = local_430 >> 1 & 0x7f;
        if ((local_430 & 1) != 0) {
          uVar22 = uStack_428;
        }
        local_248 = 0;
        local_2f0 = 0;
        local_2f8 = 0;
        local_300 = 0;
        local_410 = local_410 & 0xffffffffffff0000;
        local_430 = local_430 & 0xffffffffffff0000;
        local_2e3 = 0;
        if (uVar22 != 0) {
                    /* try { // try from 0063fd1c to 0063fd27 has its CatchHandler @ 0064034c */
          uStack_2d8 = FUN_002edbfc(&local_2e0,&uStack_2c8);
        }
        FUN_005db5b4(*param_3 + (ulong)pbVar47[0x20] * 0xe8,&local_320);
        FUN_00526810(&local_320);
        if ((local_430 & 1) != 0) {
          free(local_420);
        }
        if ((local_410 & 1) != 0) {
          free(local_400);
        }
        FUN_00526810(&local_230);
      }
      else {
        local_120 = 0x3f800000;
        bVar13 = true;
        uStack_138 = 0;
        local_140 = (void *)0x0;
        uStack_128 = 0;
        local_130 = (undefined8 *)0x0;
        do {
          while( true ) {
            bVar5 = *(byte *)(param_1[0x33] + *puVar43 * 0x48 + 0x20);
            local_230 = (byte *)CONCAT71(local_230._1_7_,bVar5);
            if (bVar13) break;
LAB_0063d8f4:
            bVar13 = false;
            puVar43 = puVar43 + 1;
            if (puVar43 == puVar48) goto LAB_0063d958;
          }
          iVar33 = *(int *)(*param_3 + (ulong)bVar5 * 0xe8);
                    /* try { // try from 0063d92c to 0063d93b has its CatchHandler @ 00640710 */
          FUN_005f8274(&local_140,&local_230,&local_230);
          if ((extraout_x1 & 1) == 0) goto LAB_0063d8f4;
          bVar13 = iVar33 - 1U < 4;
          puVar43 = puVar43 + 1;
        } while (puVar43 != puVar48);
LAB_0063d958:
        puVar43 = local_3a0;
        if (bVar13) {
          sStack_318 = 0;
          local_320 = 0;
          lVar46 = (long)local_398 - (long)local_3a0;
          local_310 = (void *)0x0;
          uStack_558 = 0;
          local_560 = 0;
          local_550 = (void *)0x0;
          if (lVar46 == 0) {
            uVar22 = 0;
          }
          else {
            uVar22 = 0;
            do {
              uVar29 = puVar43[uVar22];
              lVar51 = param_1[0x33];
              if (uVar22 != 0) {
                    /* try { // try from 0063d9c8 to 0063da13 has its CatchHandler @ 00640718 */
                FUN_0081c200(&local_320,&DAT_0014cf5b,2);
                FUN_0081c200(&local_560,&DAT_0014cf5b,2);
              }
              lVar51 = lVar51 + uVar29 * 0x48;
              puVar48 = (ulong *)(lVar51 + 0x28);
              uVar29 = *(ulong *)(lVar51 + 0x30);
              lVar3 = *(long *)(lVar51 + 0x38);
              if ((*(byte *)puVar48 & 1) == 0) {
                lVar3 = lVar51 + 0x29;
                uVar29 = (ulong)(*(byte *)puVar48 >> 1);
              }
              FUN_0081c200(&local_320,lVar3,uVar29);
                    /* try { // try from 0063da30 to 0063da3b has its CatchHandler @ 0064069c */
              FUN_0060a64c(&local_230,param_1,*param_3 + (ulong)*(byte *)(lVar51 + 0x20) * 0xe8,
                           *(undefined4 *)(param_4 + 0x1c));
              uVar29 = (ulong)local_230 >> 1 & 0x7f;
              puVar1 = (undefined1 *)((ulong)&local_230 | 1);
              if (((ulong)local_230 & 1) != 0) {
                uVar29 = uStack_228;
                puVar1 = puStack_220;
              }
                    /* try { // try from 0063da5c to 0063da63 has its CatchHandler @ 006406a0 */
              FUN_0081c200(&local_560,puVar1,uVar29);
              if (((ulong)local_230 & 1) != 0) {
                free(puStack_220);
              }
              *(undefined1 *)(lVar51 + 0x41) = 1;
              if ((*(byte *)(lVar51 + 0x28) & 1) == 0) {
                local_440 = *(void **)(lVar51 + 0x38);
                puStack_448 = *(undefined1 **)(lVar51 + 0x30);
                local_450 = *puVar48;
              }
              else {
                    /* try { // try from 0063daa0 to 0063daa7 has its CatchHandler @ 00640644 */
                FUN_0024a7cc(&local_450,*(undefined8 *)(lVar51 + 0x38),
                             *(undefined8 *)(lVar51 + 0x30));
              }
              if ((*(byte *)puVar48 & 1) == 0) {
                local_460 = *(void **)(lVar51 + 0x38);
                uStack_468 = *(ulong *)(lVar51 + 0x30);
                local_470 = *puVar48;
              }
              else {
                    /* try { // try from 0063dac8 to 0063dacf has its CatchHandler @ 0064063c */
                FUN_0024a7cc(&local_470,*(undefined8 *)(lVar51 + 0x38),
                             *(undefined8 *)(lVar51 + 0x30));
              }
              local_1c0 = 0;
              local_164 = 0xff;
              local_1f8 = 100;
              local_230 = (byte *)CONCAT44(local_230._4_4_,5);
              uStack_1e8 = 0;
              local_1f0 = 0;
              uStack_1e0 = 0;
              uStack_1b0 = 0;
              local_1b8 = 0;
              uStack_1a0 = 0;
              local_1a8 = 0;
              uStack_190 = 0;
              local_198 = 0;
              uStack_180 = 0;
              local_188 = 0;
              pvStack_1c8 = local_460;
              uStack_1d0 = uStack_468;
              local_1d8 = local_470;
              local_218 = local_440;
              uStack_210 = 0;
              local_1f4 = 1;
              local_178 = 0xffffffff;
              local_170 = 0xffffffff;
              uVar29 = local_470 >> 1 & 0x7f;
              if ((local_470 & 1) != 0) {
                uVar29 = uStack_468;
              }
              local_16c = 0;
              local_168 = 0xffffffff;
              local_158 = 0;
              uStack_150 = 0;
              local_160 = 0;
              local_208 = 0;
              uStack_200 = 0;
              puStack_220 = puStack_448;
              uStack_228 = local_450;
              local_450 = local_450 & 0xffffffffffff0000;
              local_470 = local_470 & 0xffffffffffff0000;
              local_1f3 = 0;
              if (uVar29 != 0) {
                    /* try { // try from 0063db6c to 0063db77 has its CatchHandler @ 00640658 */
                uStack_1e8 = FUN_002edbfc(&local_1f0,&local_1d8);
              }
              FUN_005db5b4(*param_3 + (ulong)*(byte *)(lVar51 + 0x20) * 0xe8,&local_230);
              FUN_00526810(&local_230);
              if ((local_470 & 1) != 0) {
                free(local_460);
              }
              if ((local_450 & 1) != 0) {
                free(local_440);
              }
              uVar22 = uVar22 + 1;
            } while (uVar22 < (ulong)(lVar46 >> 3));
            uVar22 = local_320 & 0xff;
          }
          sVar15 = sStack_318;
          sVar17 = strlen((char *)&uStack_f0);
          sVar49 = uVar22 >> 1;
          if ((uVar22 & 1) != 0) {
            sVar49 = sVar15;
          }
          uVar29 = sVar49 + sVar17;
          if (0xfffffffffffffff7 < uVar29) goto LAB_006400a0;
          if (uVar29 < 0x17) {
            uVar41 = (int)uVar29 << 1;
            uStack_338 = 0;
            local_330 = (void *)0x0;
            local_340 = (ulong)(byte)uVar41;
          }
          else {
            uVar23 = 0x19;
            if ((uVar29 | 7) != 0x17) {
              uVar23 = (uVar29 | 7) + 1;
            }
                    /* try { // try from 0063fe1c to 0063fe23 has its CatchHandler @ 006403c0 */
            local_330 = (void *)FUN_00860984(uVar23);
            local_340 = uVar23 | 1;
            uVar41 = (uint)local_340 & 0xff;
            uStack_338 = uVar29;
          }
          pvVar14 = local_330;
          if ((uVar41 & 1) == 0) {
            pvVar14 = (void *)((long)&local_340 + 1);
          }
          if (sVar17 != 0) {
            memcpy(pvVar14,&uStack_f0,sVar17);
          }
          if (sVar49 != 0) {
            pvVar42 = local_310;
            if ((uVar22 & 1) == 0) {
              pvVar42 = (void *)((long)&local_320 + 1);
            }
            memmove((void *)((long)pvVar14 + sVar17),pvVar42,sVar49);
          }
          *(undefined1 *)((long)((long)pvVar14 + sVar17) + sVar49) = 0;
                    /* try { // try from 0063fe80 to 0063fe93 has its CatchHandler @ 00640304 */
          puVar43 = (ulong *)FUN_0081c200(&local_340,&DAT_00151c98,3);
          local_d0 = (void *)puVar43[2];
          uStack_d8 = puVar43[1];
          local_e0 = *puVar43;
          puVar43[1] = 0;
          puVar43[2] = 0;
          *puVar43 = 0;
          if ((local_560 & 1) == 0) {
            uVar22 = local_560 >> 1 & 0x7f;
            pvVar14 = (void *)((long)&local_560 + 1);
          }
          else {
            uVar22 = uStack_558;
            pvVar14 = local_550;
          }
                    /* try { // try from 0063fecc to 0063fed3 has its CatchHandler @ 006402dc */
          puVar43 = (ulong *)FUN_0081c200(&local_e0,pvVar14,uVar22);
          puStack_220 = (undefined1 *)puVar43[2];
          uStack_228 = puVar43[1];
          local_230 = (byte *)*puVar43;
          puVar43[1] = 0;
          puVar43[2] = 0;
          *puVar43 = 0;
                    /* try { // try from 0063feec to 0063fef7 has its CatchHandler @ 006402a0 */
          FUN_005dafcc(param_4,&local_230);
          if (((ulong)local_230 & 1) != 0) {
            free(puStack_220);
          }
          if ((local_e0 & 1) != 0) {
            free(local_d0);
          }
          if ((local_340 & 1) != 0) {
            free(local_330);
          }
          if ((local_560 & 1) != 0) {
            free(local_550);
          }
          pvVar14 = local_140;
          puVar16 = local_130;
          if ((local_320 & 1) != 0) {
            free(local_310);
            pvVar14 = local_140;
            puVar16 = local_130;
          }
        }
        else {
          pvVar14 = local_140;
          puVar16 = local_130;
          if (local_398 != local_3a0) {
            uVar22 = 0;
            puVar43 = local_398;
            puVar48 = local_3a0;
            do {
              while (pbVar47 = (byte *)(param_1[0x33] + puVar48[uVar22] * 0x48), pbVar47[0x41] != 1)
              {
                    /* try { // try from 0063dc8c to 0063dc93 has its CatchHandler @ 00640638 */
                FUN_005dad10(&local_560,*param_3 + (ulong)pbVar47[0x20] * 0xe8);
                uVar29 = uVar22 + 1;
                if (local_4a8 != -1) {
                  uVar23 = (long)puVar43 - (long)puVar48 >> 3;
                  uVar29 = uVar22 + 1;
                  if (uVar22 + 1 < uVar23) {
                    uVar29 = uVar22 + 1;
                    iVar33 = local_4a4;
                    do {
                      iVar33 = iVar33 + 1;
                      lVar46 = *param_3 +
                               (ulong)*(byte *)(param_1[0x33] + puVar48[uVar29] * 0x48 + 0x20) *
                               0xe8;
                      if ((*(int *)(lVar46 + 0xb8) != local_4a8) ||
                         (iVar33 != *(int *)(lVar46 + 0xbc))) goto LAB_0063dd14;
                      uVar29 = uVar29 + 1;
                    } while (uVar23 != uVar29);
                    uVar29 = uVar23;
                  }
                }
LAB_0063dd14:
                if (uVar29 - uVar22 < 2) {
                    /* try { // try from 0063e1c8 to 0063e1cf has its CatchHandler @ 00640568 */
                  FUN_005dad10(&local_320,*param_3 + (ulong)pbVar47[0x20] * 0xe8);
                  if (*(char *)(param_1[3] + 10) == '\x01') {
                    uVar29 = (ulong)(*pbVar47 >> 1);
                    if ((*pbVar47 & 1) != 0) {
                      uVar29 = *(ulong *)(pbVar47 + 8);
                    }
                    if (uVar29 == 0) goto LAB_0063e200;
                  }
                  else {
LAB_0063e200:
                    if (*(char *)(param_1[3] + 0xb) == '\x01') {
                    /* try { // try from 0063e210 to 0063e223 has its CatchHandler @ 0064042c */
                      FUN_005d73b8(&local_340,param_1,&local_320,pbVar47[0x20]);
                    /* try { // try from 0063e224 to 0063e233 has its CatchHandler @ 00640414 */
                      FUN_005d451c(&local_230,param_1 + 0x3c,&local_340);
                      if ((*(ulong *)(pbVar47 + 0x28) & 1) != 0) {
                        free(*(void **)(pbVar47 + 0x38));
                      }
                      *(undefined1 **)(pbVar47 + 0x38) = puStack_220;
                      *(ulong *)(pbVar47 + 0x30) = uStack_228;
                      *(byte **)(pbVar47 + 0x28) = local_230;
                      local_230 = (byte *)((ulong)local_230 & 0xffffffffffff0000);
                      if ((local_340 & 1) != 0) {
                        free(local_330);
                      }
                    }
                  }
                  lVar46 = local_298;
                  if (((uint)local_320 == 0xd) && (local_298 != 0)) {
                    if ((*(ulong *)(pbVar47 + 0x28) & 1) == 0) {
                      local_d0 = *(void **)(pbVar47 + 0x38);
                      uStack_d8 = *(ulong *)(pbVar47 + 0x30);
                      local_e0 = *(ulong *)(pbVar47 + 0x28);
                    }
                    else {
                    /* try { // try from 0063f744 to 0063f74b has its CatchHandler @ 006401fc */
                      FUN_0024a7cc(&local_e0,*(undefined8 *)(pbVar47 + 0x38),
                                   *(undefined8 *)(pbVar47 + 0x30));
                    }
                    local_c8 = '\x01';
                    /* try { // try from 0063f764 to 0063f777 has its CatchHandler @ 00640400 */
                    FUN_0060bbd4(&local_230,param_1,lVar46);
                    /* try { // try from 0063f778 to 0063f787 has its CatchHandler @ 006403e0 */
                    FUN_005dafcc(param_4,&local_230);
                    if (((ulong)local_230 & 1) != 0) {
                      free(puStack_220);
                    }
                    if ((local_c8 == '\x01') && ((local_e0 & 1) != 0)) {
                      free(local_d0);
                    }
                    uStack_228 = 0;
                    local_230 = (byte *)0x0;
                    puStack_220 = (void *)0x0;
                    /* try { // try from 0063f7d0 to 0063f7db has its CatchHandler @ 006403c8 */
                    FUN_005dafcc(param_4,&local_230);
joined_r0x0063f8b0:
                    if (((ulong)local_230 & 1) != 0) {
                      pvVar14 = puStack_220;
                      goto LAB_0063f8bc;
                    }
LAB_0063f7e4:
                    bVar5 = pbVar47[0x28];
                    pbVar47[0x41] = 1;
                    if ((bVar5 & 1) == 0) goto LAB_0063f7f8;
LAB_0063f8d8:
                    /* try { // try from 0063f8dc to 0063f8e3 has its CatchHandler @ 00640508 */
                    FUN_0024a7cc(&local_360,*(undefined8 *)(pbVar47 + 0x38),
                                 *(undefined8 *)(pbVar47 + 0x30));
                    if ((pbVar47[0x28] & 1) != 0) goto LAB_0063f8ec;
LAB_0063f80c:
                    local_370 = *(void **)(pbVar47 + 0x38);
                    uStack_378 = *(ulong *)(pbVar47 + 0x30);
                    local_380 = *(ulong *)(pbVar47 + 0x28);
                  }
                  else {
                    uVar27 = 0;
                    uVar36 = 0xbbe22926;
                    uVar41 = 0x4bee3988;
                    uVar38 = 0x1238e50e;
                    uVar30 = 0x93ad20e9;
                    uVar50 = 0xc25665ba;
                    uVar39 = 0x7b03ee4a;
                    uVar44 = 0x754a8186;
                    uVar37 = 0xf4dac623;
                    uStack_ba = 0;
                    uVar28 = 0xb3;
                    iVar33 = 10;
                    uVar20 = 0x61707865;
                    uVar40 = 0x3320646e;
                    uVar25 = 0x4ce00ba7;
                    uVar19 = 0x79622d32;
                    uVar32 = 0x97af1da6;
                    uVar21 = 0x6b206574;
                    do {
                      uVar27 = uVar27 ^ uVar20 + uVar36;
                      uVar32 = uVar32 ^ uVar19 + uVar38;
                      uVar25 = uVar25 ^ uVar40 + uVar41;
                      uVar6 = uVar27 >> 0x10 | uVar27 << 0x10;
                      uVar28 = uVar28 ^ uVar21 + uVar30;
                      uVar7 = uVar32 >> 0x10 | uVar32 << 0x10;
                      uVar8 = uVar25 >> 0x10 | uVar25 << 0x10;
                      uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
                      uVar50 = uVar6 + uVar50;
                      iVar33 = iVar33 + -1;
                      uVar44 = uVar7 + uVar44;
                      uVar39 = uVar8 + uVar39;
                      uVar27 = uVar50 ^ uVar36;
                      uVar32 = uVar44 ^ uVar38;
                      uVar37 = uVar28 + uVar37;
                      uVar25 = uVar39 ^ uVar41;
                      uVar9 = uVar27 >> 0x14 | uVar27 << 0xc;
                      uVar27 = uVar37 ^ uVar30;
                      uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
                      uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
                      uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
                      uVar20 = uVar9 + uVar20 + uVar36;
                      uVar19 = uVar32 + uVar19 + uVar38;
                      uVar40 = uVar25 + uVar40 + uVar41;
                      uVar21 = uVar27 + uVar21 + uVar30;
                      uVar6 = uVar20 ^ uVar6;
                      uVar7 = uVar19 ^ uVar7;
                      uVar8 = uVar40 ^ uVar8;
                      uVar38 = uVar6 >> 0x18 | uVar6 << 8;
                      uVar28 = uVar21 ^ uVar28;
                      uVar36 = uVar7 >> 0x18 | uVar7 << 8;
                      uVar30 = uVar8 >> 0x18 | uVar8 << 8;
                      uVar41 = uVar28 >> 0x18 | uVar28 << 8;
                      uVar50 = uVar38 + uVar50;
                      uVar44 = uVar36 + uVar44;
                      uVar39 = uVar30 + uVar39;
                      uVar9 = uVar50 ^ uVar9;
                      uVar32 = uVar44 ^ uVar32;
                      uVar37 = uVar41 + uVar37;
                      uVar25 = uVar39 ^ uVar25;
                      uVar28 = uVar32 >> 0x19 | uVar32 << 7;
                      uVar27 = uVar37 ^ uVar27;
                      uVar32 = uVar25 >> 0x19 | uVar25 << 7;
                      uVar25 = uVar9 >> 0x19 | uVar9 << 7;
                      uVar27 = uVar27 >> 0x19 | uVar27 << 7;
                      uVar20 = uVar32 + uVar20;
                      uVar40 = uVar28 + uVar40;
                      uVar19 = uVar27 + uVar19;
                      uVar21 = uVar21 + uVar25;
                      uVar41 = uVar41 ^ uVar20;
                      uVar38 = uVar40 ^ uVar38;
                      uVar30 = uVar19 ^ uVar30;
                      uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
                      uVar36 = uVar21 ^ uVar36;
                      uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
                      uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
                      uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
                      uVar44 = uVar41 + uVar44;
                      uVar37 = uVar38 + uVar37;
                      uVar50 = uVar30 + uVar50;
                      uVar32 = uVar44 ^ uVar32;
                      uVar28 = uVar37 ^ uVar28;
                      uVar27 = uVar50 ^ uVar27;
                      uVar39 = uVar36 + uVar39;
                      uVar6 = uVar32 >> 0x14 | uVar32 << 0xc;
                      uVar7 = uVar28 >> 0x14 | uVar28 << 0xc;
                      uVar25 = uVar39 ^ uVar25;
                      uVar8 = uVar27 >> 0x14 | uVar27 << 0xc;
                      uVar9 = uVar25 >> 0x14 | uVar25 << 0xc;
                      uVar20 = uVar6 + uVar20;
                      uVar40 = uVar7 + uVar40;
                      uVar19 = uVar8 + uVar19;
                      uVar21 = uVar9 + uVar21;
                      uVar41 = uVar20 ^ uVar41;
                      uVar38 = uVar40 ^ uVar38;
                      uVar30 = uVar19 ^ uVar30;
                      uVar28 = uVar41 >> 0x18 | uVar41 << 8;
                      uVar36 = uVar21 ^ uVar36;
                      uVar27 = uVar38 >> 0x18 | uVar38 << 8;
                      uVar25 = uVar30 >> 0x18 | uVar30 << 8;
                      uVar32 = uVar36 >> 0x18 | uVar36 << 8;
                      uVar44 = uVar28 + uVar44;
                      uVar37 = uVar27 + uVar37;
                      uVar50 = uVar25 + uVar50;
                      uVar6 = uVar44 ^ uVar6;
                      uVar7 = uVar37 ^ uVar7;
                      uVar39 = uVar32 + uVar39;
                      uVar8 = uVar50 ^ uVar8;
                      uVar38 = uVar7 >> 0x19 | uVar7 << 7;
                      uVar9 = uVar39 ^ uVar9;
                      uVar41 = uVar6 >> 0x19 | uVar6 << 7;
                      uVar30 = uVar8 >> 0x19 | uVar8 << 7;
                      uVar36 = uVar9 >> 0x19 | uVar9 << 7;
                    } while (iVar33 != 0);
                    iVar33 = uVar20 + 0x61707865;
                    auVar12[4] = (char)iVar33;
                    auVar12._0_4_ = iVar33;
                    auVar12[5] = (char)((uint)iVar33 >> 8);
                    auVar12[6] = (char)((uint)iVar33 >> 0x10);
                    auVar12[7] = (char)((uint)iVar33 >> 0x18);
                    auVar12._8_4_ = iVar33;
                    auVar12._12_4_ = iVar33;
                    auVar52 = NEON_ushl(auVar12,ZEXT816(0xffffffe8fffffff0),4);
                    bStack_bc = (byte)(uVar40 + 0x646e) ^ 0x1f;
                    bStack_bb = (byte)(uVar40 + 0x646e >> 8) ^ 0x83;
                    uStack_c0 = CONCAT13(auVar52[4],CONCAT12(auVar52[0],(short)iVar33)) ^ 0x6c615cb6
                    ;
                    if ((uint)local_320 == 0) {
                      sVar15 = strlen((char *)&uStack_c0);
                      bVar5 = pbVar47[0x28];
                      sVar49 = (ulong)(bVar5 >> 1);
                      if ((bVar5 & 1) != 0) {
                        sVar49 = *(size_t *)(pbVar47 + 0x30);
                      }
                      uVar29 = sVar49 + sVar15;
                      if (uVar29 < 0xfffffffffffffff8) {
                        if (uVar29 < 0x17) {
                          uVar41 = (int)uVar29 << 1;
                          uStack_228 = 0;
                          puStack_220 = (void *)0x0;
                          local_230 = (byte *)(ulong)(byte)uVar41;
                        }
                        else {
                          uVar23 = 0x19;
                          if ((uVar29 | 7) != 0x17) {
                            uVar23 = (uVar29 | 7) + 1;
                          }
                    /* try { // try from 0063f830 to 0063f837 has its CatchHandler @ 006401bc */
                          puStack_220 = (undefined1 *)FUN_00860984(uVar23);
                          local_230 = (byte *)(uVar23 | 1);
                          uVar41 = (uint)local_230 & 0xff;
                          uStack_228 = uVar29;
                        }
                        puVar1 = (void *)((ulong)&local_230 | 1);
                        if ((uVar41 & 1) != 0) {
                          puVar1 = puStack_220;
                        }
                        if (sVar15 != 0) {
                          memcpy(puVar1,&uStack_c0,sVar15);
                        }
                        if (sVar49 != 0) {
                          pbVar2 = pbVar47 + 0x29;
                          if ((bVar5 & 1) != 0) {
                            pbVar2 = *(byte **)(pbVar47 + 0x38);
                          }
                          memmove((void *)((long)puVar1 + sVar15),pbVar2,sVar49);
                        }
                        *(undefined1 *)((long)((long)puVar1 + sVar15) + sVar49) = 0;
                    /* try { // try from 0063f898 to 0063f8a3 has its CatchHandler @ 0064038c */
                        FUN_005dafcc(param_4,&local_230);
                        goto joined_r0x0063f8b0;
                      }
                      goto LAB_00640084;
                    }
                    uVar4 = *(undefined4 *)(param_4 + 0x1c);
                    if (((uint)local_320 & 0xfffffffe) == 10) {
                    /* try { // try from 0063ef88 to 0063ef93 has its CatchHandler @ 006404e0 */
                      FUN_005dad10(&local_230,&local_320);
                      local_16c = local_16c & 0xff00;
                    /* try { // try from 0063ef98 to 0063efab has its CatchHandler @ 00640334 */
                      FUN_0060a64c(&local_e0,param_1,&local_230,uVar4);
                      FUN_00526810(&local_230);
                    }
                    else {
                    /* try { // try from 0063f570 to 0063f583 has its CatchHandler @ 006404e0 */
                      FUN_0060a64c(&local_e0,param_1,&local_320,uVar4);
                    }
                    sVar15 = strlen((char *)&uStack_c0);
                    bVar5 = pbVar47[0x28];
                    sVar49 = (ulong)(bVar5 >> 1);
                    if ((bVar5 & 1) != 0) {
                      sVar49 = *(size_t *)(pbVar47 + 0x30);
                    }
                    uVar29 = sVar49 + sVar15;
                    if (0xfffffffffffffff7 < uVar29) goto LAB_00640068;
                    if (uVar29 < 0x17) {
                      uVar41 = (int)uVar29 << 1;
                      uStack_378 = 0;
                      local_370 = (void *)0x0;
                      local_380 = (ulong)(byte)uVar41;
                    }
                    else {
                      uVar23 = 0x19;
                      if ((uVar29 | 7) != 0x17) {
                        uVar23 = (uVar29 | 7) + 1;
                      }
                    /* try { // try from 0063f5e4 to 0063f5eb has its CatchHandler @ 0064032c */
                      local_370 = (void *)FUN_00860984(uVar23);
                      local_380 = uVar23 | 1;
                      uVar41 = (uint)local_380 & 0xff;
                      uStack_378 = uVar29;
                    }
                    pvVar14 = (void *)((ulong)&local_380 | 1);
                    if ((uVar41 & 1) != 0) {
                      pvVar14 = local_370;
                    }
                    if (sVar15 != 0) {
                      memcpy(pvVar14,&uStack_c0,sVar15);
                    }
                    if (sVar49 != 0) {
                      pbVar2 = pbVar47 + 0x29;
                      if ((bVar5 & 1) != 0) {
                        pbVar2 = *(byte **)(pbVar47 + 0x38);
                      }
                      memmove((void *)((long)pvVar14 + sVar15),pbVar2,sVar49);
                    }
                    *(undefined1 *)((long)((long)pvVar14 + sVar15) + sVar49) = 0;
                    /* try { // try from 0063f64c to 0063f65f has its CatchHandler @ 006404d0 */
                    puVar43 = (ulong *)FUN_0081c200(&local_380,&DAT_00151c98,3);
                    local_350 = (void *)puVar43[2];
                    puStack_358 = (undefined1 *)puVar43[1];
                    local_360 = *puVar43;
                    puVar43[1] = 0;
                    puVar43[2] = 0;
                    *puVar43 = 0;
                    uVar29 = local_e0 >> 1 & 0x7f;
                    pvVar14 = (void *)((ulong)&local_e0 | 1);
                    if ((local_e0 & 1) != 0) {
                      uVar29 = uStack_d8;
                      pvVar14 = local_d0;
                    }
                    /* try { // try from 0063f698 to 0063f69f has its CatchHandler @ 006404a8 */
                    puVar43 = (ulong *)FUN_0081c200(&local_360,pvVar14,uVar29);
                    puStack_220 = (undefined1 *)puVar43[2];
                    uStack_228 = puVar43[1];
                    local_230 = (byte *)*puVar43;
                    puVar43[1] = 0;
                    puVar43[2] = 0;
                    *puVar43 = 0;
                    /* try { // try from 0063f6bc to 0063f6c7 has its CatchHandler @ 0064044c */
                    FUN_005dafcc(param_4,&local_230);
                    if (((ulong)local_230 & 1) != 0) {
                      free(puStack_220);
                      if ((local_360 & 1) != 0) goto LAB_0063f704;
LAB_0063f6d8:
                      if ((local_380 & 1) == 0) goto LAB_0063f6e0;
LAB_0063f71c:
                      free(local_370);
                      if ((local_e0 & 1) != 0) goto LAB_0063f734;
                      goto LAB_0063f7e4;
                    }
                    if ((local_360 & 1) == 0) goto LAB_0063f6d8;
LAB_0063f704:
                    free(local_350);
                    if ((local_380 & 1) != 0) goto LAB_0063f71c;
LAB_0063f6e0:
                    if ((local_e0 & 1) == 0) goto LAB_0063f7e4;
LAB_0063f734:
                    pvVar14 = local_d0;
LAB_0063f8bc:
                    free(pvVar14);
                    bVar5 = pbVar47[0x28];
                    pbVar47[0x41] = 1;
                    if ((bVar5 & 1) != 0) goto LAB_0063f8d8;
LAB_0063f7f8:
                    local_350 = *(void **)(pbVar47 + 0x38);
                    puStack_358 = *(undefined1 **)(pbVar47 + 0x30);
                    local_360 = *(ulong *)(pbVar47 + 0x28);
                    if ((bVar5 & 1) == 0) goto LAB_0063f80c;
LAB_0063f8ec:
                    /* try { // try from 0063f8f0 to 0063f8f7 has its CatchHandler @ 00640500 */
                    FUN_0024a7cc(&local_380,*(undefined8 *)(pbVar47 + 0x38),
                                 *(undefined8 *)(pbVar47 + 0x30));
                  }
                  local_1c0 = 0;
                  local_1f4 = 1;
                  local_170 = 0xffffffff;
                  local_168 = 0xffffffff;
                  local_164 = 0xff;
                  local_1f8 = 100;
                  uStack_1e8 = 0;
                  local_1f0 = 0;
                  uStack_1e0 = 0;
                  uStack_1b0 = 0;
                  local_1b8 = 0;
                  uStack_1a0 = 0;
                  local_1a8 = 0;
                  uStack_190 = 0;
                  local_198 = 0;
                  uStack_180 = 0;
                  local_188 = 0;
                  local_230 = (byte *)CONCAT44(local_230._4_4_,5);
                  uStack_1d0 = uStack_378;
                  local_1d8 = local_380;
                  pvStack_1c8 = local_370;
                  local_178 = 0xffffffff;
                  local_218 = local_350;
                  uStack_210 = 0;
                  local_16c = 0;
                  local_158 = 0;
                  uStack_150 = 0;
                  uVar29 = local_380 >> 1 & 0x7f;
                  if ((local_380 & 1) != 0) {
                    uVar29 = uStack_378;
                  }
                  local_160 = 0;
                  local_208 = 0;
                  uStack_200 = 0;
                  puStack_220 = puStack_358;
                  uStack_228 = local_360;
                  local_360 = local_360 & 0xffffffffffff0000;
                  local_380 = local_380 & 0xffffffffffff0000;
                  local_1f3 = 0;
                  if (uVar29 != 0) {
                    /* try { // try from 0063f99c to 0063f9a7 has its CatchHandler @ 00640510 */
                    uStack_1e8 = FUN_002edbfc(&local_1f0,&local_1d8);
                  }
                  FUN_005db5b4(*param_3 + (ulong)pbVar47[0x20] * 0xe8,&local_230);
                  FUN_00526810(&local_230);
                  if ((local_380 & 1) != 0) {
                    free(local_370);
                  }
                  if ((local_360 & 1) != 0) {
                    free(local_350);
                  }
                  FUN_00526810(&local_320);
                  uVar29 = uVar22 + 1;
                }
                else {
                  sStack_318 = 0;
                  local_320 = 0;
                  local_310 = (void *)0x0;
                  if (uVar22 < uVar29) {
                    lVar51 = param_1[0x33] + puVar48[uVar22] * 0x48;
                    puVar43 = (ulong *)(lVar51 + 0x28);
                    uVar23 = (ulong)(*(byte *)puVar43 >> 1);
                    lVar46 = lVar51 + 0x29;
                    if ((*(byte *)puVar43 & 1) != 0) {
                      uVar23 = *(ulong *)(lVar51 + 0x30);
                      lVar46 = *(long *)(lVar51 + 0x38);
                    }
                    /* try { // try from 0063e304 to 0063e30b has its CatchHandler @ 006404f8 */
                    FUN_0081c200(&local_320,lVar46,uVar23);
                    *(undefined1 *)(lVar51 + 0x41) = 1;
                    if ((*(byte *)(lVar51 + 0x28) & 1) == 0) {
                      local_570 = *(void **)(lVar51 + 0x38);
                      puStack_578 = *(undefined1 **)(lVar51 + 0x30);
                      local_580 = *puVar43;
                    }
                    else {
                    /* try { // try from 0063f01c to 0063f023 has its CatchHandler @ 00640348 */
                      FUN_0024a7cc(&local_580,*(undefined8 *)(lVar51 + 0x38),
                                   *(undefined8 *)(lVar51 + 0x30));
                    }
                    if ((*(byte *)puVar43 & 1) == 0) {
                      local_590 = *(void **)(lVar51 + 0x38);
                      uStack_598 = *(ulong *)(lVar51 + 0x30);
                      local_5a0 = *puVar43;
                    }
                    else {
                    /* try { // try from 0063f044 to 0063f04b has its CatchHandler @ 00640344 */
                      FUN_0024a7cc(&local_5a0,*(undefined8 *)(lVar51 + 0x38),
                                   *(undefined8 *)(lVar51 + 0x30));
                    }
                    local_1c0 = 0;
                    local_1f4 = 1;
                    local_170 = 0xffffffff;
                    local_168 = 0xffffffff;
                    local_164 = 0xff;
                    local_1f8 = 100;
                    uStack_1e8 = 0;
                    local_1f0 = 0;
                    uStack_1e0 = 0;
                    uStack_1b0 = 0;
                    local_1b8 = 0;
                    uStack_1a0 = 0;
                    local_1a8 = 0;
                    uStack_190 = 0;
                    local_198 = 0;
                    uStack_180 = 0;
                    local_188 = 0;
                    local_230 = (byte *)CONCAT44(local_230._4_4_,5);
                    uStack_1d0 = uStack_598;
                    local_1d8 = local_5a0;
                    pvStack_1c8 = local_590;
                    local_178 = 0xffffffff;
                    local_218 = local_570;
                    uStack_210 = 0;
                    local_16c = 0;
                    local_158 = 0;
                    uStack_150 = 0;
                    uVar23 = local_5a0 >> 1 & 0x7f;
                    if ((local_5a0 & 1) != 0) {
                      uVar23 = uStack_598;
                    }
                    local_160 = 0;
                    local_208 = 0;
                    uStack_200 = 0;
                    puStack_220 = puStack_578;
                    uStack_228 = local_580;
                    local_580 = local_580 & 0xffffffffffff0000;
                    local_5a0 = local_5a0 & 0xffffffffffff0000;
                    local_1f3 = 0;
                    if (uVar23 != 0) {
                    /* try { // try from 0063f0f0 to 0063f0fb has its CatchHandler @ 006403c4 */
                      uStack_1e8 = FUN_002edbfc(&local_1f0,&local_1d8);
                    }
                    FUN_005db5b4(*param_3 + (ulong)*(byte *)(lVar51 + 0x20) * 0xe8,&local_230);
                    FUN_00526810(&local_230);
                    if ((local_5a0 & 1) != 0) {
                      free(local_590);
                    }
                    puVar43 = local_3a0;
                    if ((local_580 & 1) != 0) {
                      free(local_570);
                      puVar43 = local_3a0;
                    }
                    local_3a0 = puVar43;
                    if (uVar22 + 1 != uVar29) {
                      uVar23 = 1;
                      do {
                        uVar34 = puVar43[uVar22 + uVar23];
                        lVar46 = param_1[0x33];
                        if (uVar23 != 0) {
                    /* try { // try from 0063f3c4 to 0063f3ff has its CatchHandler @ 00640750 */
                          FUN_0081c200(&local_320,&DAT_0014cf5b,2);
                        }
                        lVar46 = lVar46 + uVar34 * 0x48;
                        puVar48 = (ulong *)(lVar46 + 0x28);
                        uVar34 = *(ulong *)(lVar46 + 0x30);
                        lVar51 = *(long *)(lVar46 + 0x38);
                        if ((*(byte *)puVar48 & 1) == 0) {
                          lVar51 = lVar46 + 0x29;
                          uVar34 = (ulong)(*(byte *)puVar48 >> 1);
                        }
                        FUN_0081c200(&local_320,lVar51,uVar34);
                        *(undefined1 *)(lVar46 + 0x41) = 1;
                        if ((*(byte *)(lVar46 + 0x28) & 1) == 0) {
                          local_570 = *(void **)(lVar46 + 0x38);
                          puStack_578 = *(undefined1 **)(lVar46 + 0x30);
                          local_580 = *puVar48;
                        }
                        else {
                    /* try { // try from 0063f428 to 0063f42f has its CatchHandler @ 00640690 */
                          FUN_0024a7cc(&local_580,*(undefined8 *)(lVar46 + 0x38),
                                       *(undefined8 *)(lVar46 + 0x30));
                        }
                        if ((*(byte *)puVar48 & 1) == 0) {
                          local_590 = *(void **)(lVar46 + 0x38);
                          uStack_598 = *(ulong *)(lVar46 + 0x30);
                          local_5a0 = *puVar48;
                        }
                        else {
                    /* try { // try from 0063f454 to 0063f45b has its CatchHandler @ 00640694 */
                          FUN_0024a7cc(&local_5a0,*(undefined8 *)(lVar46 + 0x38),
                                       *(undefined8 *)(lVar46 + 0x30));
                        }
                        local_1c0 = 0;
                        local_1f4 = 1;
                        local_170 = 0xffffffff;
                        local_168 = 0xffffffff;
                        local_164 = 0xff;
                        local_1f8 = 100;
                        uStack_1e8 = 0;
                        local_1f0 = 0;
                        uStack_1e0 = 0;
                        uStack_1b0 = 0;
                        local_1b8 = 0;
                        uStack_1a0 = 0;
                        local_1a8 = 0;
                        uStack_190 = 0;
                        local_198 = 0;
                        uStack_180 = 0;
                        local_188 = 0;
                        local_230 = (byte *)CONCAT44(local_230._4_4_,5);
                        uStack_1d0 = uStack_598;
                        local_1d8 = local_5a0;
                        pvStack_1c8 = local_590;
                        local_178 = 0xffffffff;
                        local_218 = local_570;
                        uStack_210 = 0;
                        local_16c = 0;
                        local_158 = 0;
                        uStack_150 = 0;
                        uVar34 = local_5a0 >> 1 & 0x7f;
                        if ((local_5a0 & 1) != 0) {
                          uVar34 = uStack_598;
                        }
                        local_160 = 0;
                        local_208 = 0;
                        uStack_200 = 0;
                        puStack_220 = puStack_578;
                        uStack_228 = local_580;
                        local_580 = local_580 & 0xffffffffffff0000;
                        local_5a0 = local_5a0 & 0xffffffffffff0000;
                        local_1f3 = 0;
                        if (uVar34 != 0) {
                    /* try { // try from 0063f504 to 0063f50f has its CatchHandler @ 006406d0 */
                          uStack_1e8 = FUN_002edbfc(&local_1f0,&local_1d8);
                        }
                        FUN_005db5b4(*param_3 + (ulong)*(byte *)(lVar46 + 0x20) * 0xe8,&local_230);
                        FUN_00526810(&local_230);
                        if ((local_5a0 & 1) != 0) {
                          free(local_590);
                        }
                        if ((local_580 & 1) != 0) {
                          free(local_570);
                        }
                        uVar23 = uVar23 + 1;
                      } while (uVar29 - uVar22 != uVar23);
                    }
                    uVar22 = local_320 & 0xff;
                  }
                  else {
                    uVar22 = 0;
                  }
                  sVar15 = sStack_318;
                  sVar17 = strlen((char *)&uStack_f0);
                  sVar49 = uVar22 >> 1;
                  if ((uVar22 & 1) != 0) {
                    sVar49 = sVar15;
                  }
                  puVar1 = (undefined1 *)(sVar49 + sVar17);
                  if ((undefined1 *)0xfffffffffffffff7 < puVar1) goto LAB_0064004c;
                  if (&DAT_00000016 < puVar1) {
                    uVar23 = 0x19;
                    if (((ulong)puVar1 | 7) != 0x17) {
                      uVar23 = ((ulong)puVar1 | 7) + 1;
                    }
                    /* try { // try from 0063f308 to 0063f30f has its CatchHandler @ 006404fc */
                    local_350 = (void *)FUN_00860984(uVar23);
                    local_360 = uVar23 | 1;
                    puStack_358 = puVar1;
                    pvVar14 = local_350;
                  }
                  else {
                    puStack_358 = (undefined1 *)0x0;
                    local_350 = (void *)0x0;
                    local_360 = (ulong)(byte)((int)puVar1 << 1);
                    pvVar14 = (void *)((ulong)&local_360 | 1);
                  }
                  if (sVar17 != 0) {
                    memcpy(pvVar14,&uStack_f0,sVar17);
                  }
                  if (sVar49 != 0) {
                    pvVar42 = (void *)((ulong)&local_320 | 1);
                    if ((uVar22 & 1) != 0) {
                      pvVar42 = local_310;
                    }
                    memmove((void *)((long)pvVar14 + sVar17),pvVar42,sVar49);
                  }
                  *(undefined1 *)((long)((long)pvVar14 + sVar17) + sVar49) = 0;
                    /* try { // try from 0063f204 to 0063f217 has its CatchHandler @ 00640558 */
                  puVar43 = (ulong *)FUN_0081c200(&local_360,&DAT_00151c98,3);
                  local_330 = (void *)puVar43[2];
                  uStack_338 = puVar43[1];
                  local_340 = *puVar43;
                  puVar43[1] = 0;
                  puVar43[2] = 0;
                  *puVar43 = 0;
                  uVar4 = *(undefined4 *)(param_4 + 0x1c);
                    /* try { // try from 0063f23c to 0063f247 has its CatchHandler @ 006405f8 */
                  FUN_005dad10(&local_230,&local_560);
                  local_16c = local_16c & 0xff00;
                    /* try { // try from 0063f250 to 0063f263 has its CatchHandler @ 006405e0 */
                  FUN_0060a64c(&local_380,param_1,&local_230,uVar4);
                  FUN_00526810(&local_230);
                  uVar22 = local_380 >> 1 & 0x7f;
                  pvVar14 = (void *)((ulong)&local_380 | 1);
                  if ((local_380 & 1) != 0) {
                    uVar22 = uStack_378;
                    pvVar14 = local_370;
                  }
                    /* try { // try from 0063f28c to 0063f293 has its CatchHandler @ 006405b8 */
                  puVar43 = (ulong *)FUN_0081c200(&local_340,pvVar14,uVar22);
                  local_d0 = (void *)puVar43[2];
                  uStack_d8 = puVar43[1];
                  local_e0 = *puVar43;
                  puVar43[1] = 0;
                  puVar43[2] = 0;
                  *puVar43 = 0;
                    /* try { // try from 0063f2ac to 0063f2b7 has its CatchHandler @ 00640574 */
                  FUN_005dafcc(param_4,&local_e0);
                  if ((local_e0 & 1) != 0) {
                    free(local_d0);
                  }
                  if ((local_380 & 1) != 0) {
                    free(local_370);
                  }
                  if ((local_340 & 1) != 0) {
                    free(local_330);
                  }
                  if ((local_360 & 1) != 0) {
                    free(local_350);
                  }
                  if ((local_320 & 1) != 0) {
                    free(local_310);
                  }
                }
                FUN_00526810(&local_560);
                uVar22 = uVar29;
                puVar43 = local_398;
                puVar48 = local_3a0;
                pvVar14 = local_140;
                puVar16 = local_130;
                if ((ulong)((long)local_398 - (long)local_3a0 >> 3) <= uVar29)
                goto joined_r0x0063ff34;
              }
              uVar22 = uVar22 + 1;
              pvVar14 = local_140;
              puVar16 = local_130;
            } while (uVar22 < (ulong)((long)puVar43 - (long)puVar48 >> 3));
          }
        }
joined_r0x0063ff34:
        while (puVar16 != (void *)0x0) {
          pvVar42 = (void *)*puVar16;
          local_140 = pvVar14;
          free(puVar16);
          pvVar14 = local_140;
          puVar16 = pvVar42;
        }
        local_140 = (void *)0x0;
        if (pvVar14 != (void *)0x0) {
          free(pvVar14);
        }
      }
    }
  }
  if (local_3a0 != (ulong *)0x0) {
    free(local_3a0);
  }
  goto LAB_0063ff80;
LAB_0064004c:
  if (*(long *)(lVar11 + 0x28) != local_88) goto LAB_006407a8;
                    /* try { // try from 00640060 to 00640067 has its CatchHandler @ 00640570 */
  FUN_001f3b50(&local_360);
LAB_00640068:
  if (*(long *)(lVar11 + 0x28) != local_88) goto LAB_006407a8;
                    /* try { // try from 0064007c to 00640083 has its CatchHandler @ 00640444 */
  FUN_001f3b50(&local_380);
LAB_00640084:
  if (*(long *)(lVar11 + 0x28) != local_88) goto LAB_006407a8;
                    /* try { // try from 00640098 to 0064009f has its CatchHandler @ 00640384 */
  FUN_001f3b50(&local_230);
LAB_006400a0:
  if (*(long *)(lVar11 + 0x28) != local_88) goto LAB_006407a8;
                    /* try { // try from 006400b4 to 006400bb has its CatchHandler @ 006403c0 */
  FUN_001f3b50(&local_340);
LAB_006400bc:
  if (*(long *)(lVar11 + 0x28) == local_88) {
                    /* try { // try from 006400d0 to 006400d7 has its CatchHandler @ 00640390 */
    uVar18 = FUN_001f3b50(&local_e0);
                    /* catch() { ... } // from try @ 0063d2b4 with catch @ 006400d8 */
    if ((local_3c0 & 1) == 0) goto LAB_0064012c;
LAB_006400e4:
    free(local_3b0);
    if (local_3a0 == (ulong *)0x0) goto LAB_00640134;
    while( true ) {
      local_398 = local_3a0;
      free(local_3a0);
      if (*(long *)(lVar11 + 0x28) != local_88) break;
      while( true ) {
        FUN_0085cbfc(uVar18);
        free(local_3d0);
        if ((local_3c0 & 1) != 0) goto LAB_006400e4;
LAB_0064012c:
        if (local_3a0 != (ulong *)0x0) break;
LAB_00640134:
        if (*(long *)(lVar11 + 0x28) != local_88) goto LAB_006407a8;
      }
    }
  }
  goto LAB_006407a8;
}

