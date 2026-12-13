// function: FUN_005d8fa8
// address: 0x5d8fa8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x005da788) */

void FUN_005d8fa8(long param_1,byte param_2,long *param_3,long param_4,ulong *param_5,uint param_6,
                 ulong param_7)

{
  uint uVar1;
  size_t sVar2;
  void *pvVar3;
  undefined7 *__src;
  undefined4 uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  bool bVar12;
  uint uVar13;
  int iVar14;
  size_t sVar15;
  ulong *puVar16;
  void *__dest;
  undefined8 uVar17;
  uint uVar18;
  byte *__s2;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  ulong uVar27;
  ulong uVar28;
  int *piVar29;
  uint uVar30;
  ulong uVar31;
  ulong uVar32;
  byte bVar33;
  long *plVar34;
  ulong uVar35;
  uint uVar36;
  long lVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  undefined1 auVar42 [16];
  ulong local_440;
  void *pvStack_438;
  undefined7 *local_430;
  ulong local_420;
  void *pvStack_418;
  undefined7 *local_410;
  undefined8 local_400;
  ulong local_3f8;
  void *pvStack_3f0;
  undefined7 *local_3e8;
  undefined8 local_3e0;
  undefined8 local_3d8;
  undefined8 local_3d0;
  undefined4 local_3c8;
  undefined1 local_3c4;
  undefined1 local_3c3;
  undefined8 local_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  ulong local_3a8;
  void *local_3a0;
  undefined7 *puStack_398;
  undefined2 local_390;
  undefined8 local_388;
  undefined8 uStack_380;
  undefined8 local_378;
  undefined8 uStack_370;
  undefined8 local_368;
  undefined8 uStack_360;
  undefined8 local_358;
  undefined8 uStack_350;
  undefined8 local_348;
  undefined4 local_340;
  undefined2 local_33c;
  undefined4 local_338;
  undefined2 local_334;
  undefined8 local_330;
  undefined8 local_328;
  undefined8 local_320;
  undefined8 local_318;
  ulong local_310;
  void *local_308;
  ulong local_300;
  ulong uStack_2f8;
  void *local_2f0;
  ulong local_2e0;
  ulong uStack_2d8;
  void *local_2d0;
  byte local_2c8;
  undefined7 uStack_2c7;
  void *pvStack_2c0;
  undefined7 *local_2b8;
  byte local_2b0;
  undefined1 uStack_2af;
  undefined6 uStack_2ae;
  ulong uStack_2a8;
  void *local_2a0;
  uint local_298;
  undefined4 uStack_294;
  ulong uStack_290;
  void *pvStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined4 local_260;
  undefined1 local_25c;
  undefined1 local_25b;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  ulong local_238;
  void *pvStack_230;
  short local_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined4 local_1d8;
  undefined2 local_1d4;
  undefined4 local_1d0;
  undefined2 local_1cc;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  ulong local_1b0;
  ulong uStack_1a8;
  void *local_1a0;
  uint local_190 [22];
  byte local_138;
  byte abStack_137 [7];
  size_t local_130;
  byte *local_128;
  char local_120;
  uint *local_108;
  byte local_a8 [8];
  byte local_a0 [8];
  void *pvStack_98;
  undefined7 *local_90;
  char local_88;
  uint local_80;
  byte local_7c;
  byte local_7b;
  undefined1 uStack_7a;
  long local_78;
  
  lVar11 = tpidr_el0;
  local_78 = *(long *)(lVar11 + 0x28);
  uVar27 = (ulong)param_2;
  uVar31 = *(ulong *)(param_1 + 0x2f0);
  uVar25 = (uint)param_2;
  local_a8[0] = param_2;
  if (uVar31 != 0) {
    uVar35 = uVar31 - 1;
    uVar30 = (uint)uVar31;
    if ((uVar31 & uVar35) == 0) {
      uVar28 = uVar30 - 1 & uVar27;
      plVar34 = *(long **)(*(long *)(param_1 + 0x2e8) + uVar28 * 8);
    }
    else {
      uVar28 = uVar27;
      if (uVar31 <= uVar27) {
        uVar38 = 0;
        if (uVar30 != 0) {
          uVar38 = uVar25 / uVar30;
        }
        uVar28 = (ulong)(uVar25 - uVar38 * uVar30);
      }
      plVar34 = *(long **)(*(long *)(param_1 + 0x2e8) + uVar28 * 8);
    }
    if ((plVar34 != (long *)0x0) && (plVar34 = (long *)*plVar34, plVar34 != (long *)0x0)) {
      if ((uVar31 & uVar35) == 0) {
        do {
          if (plVar34[1] == uVar27) {
            if (*(byte *)(plVar34 + 2) == uVar25) goto LAB_005daa2c;
          }
          else if ((plVar34[1] & uVar35) != uVar28) break;
          plVar34 = (long *)*plVar34;
        } while (plVar34 != (long *)0x0);
      }
      else {
        do {
          uVar35 = plVar34[1];
          if (uVar35 == uVar27) {
            if (*(byte *)(plVar34 + 2) == uVar25) goto LAB_005daa2c;
          }
          else {
            if (uVar31 <= uVar35) {
              uVar32 = 0;
              if (uVar31 != 0) {
                uVar32 = uVar35 / uVar31;
              }
              uVar35 = uVar35 - uVar32 * uVar31;
            }
            if (uVar35 != uVar28) break;
          }
          plVar34 = (long *)*plVar34;
        } while (plVar34 != (long *)0x0);
      }
    }
  }
  piVar29 = (int *)(*param_3 + uVar27 * 0xe8);
  if (*piVar29 != 0) {
    uVar30 = piVar29[0x32];
    uVar25 = 0;
    if (uVar30 != 0xffffffff) {
      uVar25 = uVar30;
    }
    uVar31 = 0;
    if (uVar30 != 0xffffffff) {
      uVar31 = 0x100000000;
    }
    FUN_0065ccb0(param_1,param_3,param_4,(ulong)uVar25,0,uVar27 | 0x100,0,0,uVar31 | uVar25);
    FUN_005dad10(local_190,*param_3 + (ulong)local_a8[0] * 0xe8);
    bVar5 = (byte)*param_5;
    uVar35 = (ulong)bVar5;
    uVar28 = param_5[1];
    uVar31 = (ulong)(bVar5 >> 1);
    bVar33 = bVar5 & 1;
    uVar27 = uVar31;
    if ((bVar5 & 1) != 0) {
      uVar27 = uVar28;
    }
    if (((uVar27 == 0) && (local_190[0] == 0xd)) && (local_108 != (uint *)0x0)) {
      lVar37 = *(long *)(*(long *)(param_1 + 8) + 800);
      if ((ulong)*local_108 <
          (ulong)((*(long *)(*(long *)(param_1 + 8) + 0x328) - lVar37 >> 3) * -0x5075075075075075))
      {
        lVar37 = lVar37 + (ulong)*local_108 * 0x118;
        bVar5 = *(byte *)(lVar37 + 0xb8);
        uVar27 = (ulong)(bVar5 >> 1);
        if ((bVar5 & 1) != 0) {
          uVar27 = *(ulong *)(lVar37 + 0xc0);
        }
        if (uVar27 != 0) {
                    /* try { // try from 005d95c0 to 005d95c7 has its CatchHandler @ 005daac8 */
          FUN_0081c768(param_5);
          bVar33 = (byte)*param_5;
          uVar35 = (ulong)bVar33;
          uVar28 = param_5[1];
          uVar31 = (ulong)(bVar33 >> 1);
          bVar33 = bVar33 & 1;
        }
      }
    }
    if (bVar33 != 0) {
      uVar31 = uVar28;
    }
    if (uVar31 == 0) {
                    /* try { // try from 005d95f8 to 005d9607 has its CatchHandler @ 005daba0 */
      FUN_005d73b8(&local_298,param_1,local_190,local_a8[0]);
      if ((*param_5 & 1) != 0) {
        free((void *)param_5[2]);
      }
      param_5[2] = (ulong)pvStack_288;
      param_5[1] = uStack_290;
      *param_5 = CONCAT44(uStack_294,local_298);
      uVar35 = (ulong)(byte)*param_5;
    }
    if ((param_7 & 1) != 0) {
      uVar27 = uVar35 >> 1;
      if ((uVar35 & 1) != 0) {
        uVar27 = param_5[1];
      }
      if (uVar27 != 0) {
        uVar27 = *(ulong *)(param_1 + 0x278);
        if (uVar27 != 0) {
          uVar28 = uVar27 - 1;
          uVar31 = (ulong)local_a8[0];
          uVar30 = (uint)uVar27;
          uVar25 = (uint)local_a8[0];
          if ((uVar27 & uVar28) == 0) {
            uVar32 = uVar30 - 1 & uVar31;
            plVar34 = *(long **)(*(long *)(param_1 + 0x270) + uVar32 * 8);
          }
          else {
            uVar32 = uVar31;
            if (uVar27 <= uVar31) {
              uVar38 = 0;
              if (uVar30 != 0) {
                uVar38 = uVar25 / uVar30;
              }
              uVar32 = (ulong)(uVar25 - uVar38 * uVar30);
            }
            plVar34 = *(long **)(*(long *)(param_1 + 0x270) + uVar32 * 8);
          }
          if ((plVar34 != (long *)0x0) && (plVar34 = (long *)*plVar34, plVar34 != (long *)0x0)) {
            if ((uVar27 & uVar28) == 0) {
              do {
                if (plVar34[1] == uVar31) {
                  if (*(byte *)(plVar34 + 2) == uVar25) goto LAB_005d97a4;
                }
                else if ((plVar34[1] & uVar28) != uVar32) break;
                plVar34 = (long *)*plVar34;
              } while (plVar34 != (long *)0x0);
            }
            else {
              do {
                uVar28 = plVar34[1];
                if (uVar28 == uVar31) {
                  if (*(byte *)(plVar34 + 2) == uVar25) goto LAB_005d97a4;
                }
                else {
                  if (uVar27 <= uVar28) {
                    uVar10 = 0;
                    if (uVar27 != 0) {
                      uVar10 = uVar28 / uVar27;
                    }
                    uVar28 = uVar28 - uVar10 * uVar27;
                  }
                  if (uVar28 != uVar32) break;
                }
                plVar34 = (long *)*plVar34;
              } while (plVar34 != (long *)0x0);
            }
          }
        }
        if ((uVar35 & 1) == 0) {
          uStack_1a8 = param_5[1];
          local_1b0 = *param_5;
          local_1a0 = (void *)param_5[2];
        }
        else {
                    /* try { // try from 005d9744 to 005d974b has its CatchHandler @ 005daacc */
          FUN_0024a7cc(&local_1b0,param_5[2]);
        }
                    /* try { // try from 005d974c to 005d975b has its CatchHandler @ 005daaf8 */
        FUN_005d451c(&local_298,param_1 + 0x1e0,&local_1b0);
                    /* try { // try from 005d975c to 005d976f has its CatchHandler @ 005daad4 */
        FUN_005f909c(param_1 + 0x270,local_a8,local_a8,&local_298);
        if (((byte)local_298 & 1) != 0) {
          free(pvStack_288);
        }
        if ((local_1b0 & 1) != 0) {
          free(local_1a0);
        }
        uVar35 = (ulong)(byte)*param_5;
      }
    }
LAB_005d97a4:
    uVar25 = local_190[0];
    if ((uVar35 & 1) == 0) {
      uStack_2a8 = param_5[1];
      uVar27 = *param_5;
      local_2a0 = (void *)param_5[2];
      local_2b0 = (byte)uVar27;
      uStack_2af = (undefined1)(uVar27 >> 8);
      uStack_2ae = (undefined6)(uVar27 >> 0x10);
    }
    else {
                    /* try { // try from 005d97c8 to 005d97cf has its CatchHandler @ 005dabb4 */
      FUN_0024a7cc(&local_2b0,param_5[2],param_5[1]);
    }
    bVar33 = local_2b0;
    local_25c = 1;
    local_25b = 0;
    local_1d4 = 0;
    uStack_250 = 0;
    local_258 = 0;
    local_248 = 0;
    local_1d8 = 0xffffffff;
    local_1d0 = 0xffffffff;
    local_1cc = 0xff;
    local_1e0 = 0xffffffff;
    uStack_240 = CONCAT62(uStack_2ae,CONCAT11(uStack_2af,local_2b0));
    pvStack_230 = local_2a0;
    uStack_218 = 0;
    local_220 = 0;
    uStack_208 = 0;
    local_210 = 0;
    uStack_1f8 = 0;
    local_200 = 0;
    uStack_1e8 = 0;
    local_1f0 = 0;
    local_1b8 = 0;
    local_1c8 = 0;
    local_1c0 = 0;
    pvStack_288 = (void *)0x0;
    uStack_290 = 0;
    uStack_278 = 0;
    local_280 = 0;
    uStack_268 = 0;
    local_270 = 0;
    local_238 = uStack_2a8;
    local_260 = 100;
    local_298 = uVar25;
    local_2b0 = 0;
    uStack_2af = 0;
    if (uVar25 - 1 < 0xd) {
      local_25b = (&DAT_00174df4)[uVar25 - 1];
    }
    local_228 = (ushort)((uVar25 & 0xfffffff7) == 6) << 8;
    if (uVar25 - 5 < 2) {
      uVar27 = (ulong)(bVar33 >> 1);
      if ((bVar33 & 1) != 0) {
        uVar27 = uStack_2a8;
      }
                    /* try { // try from 005d98b8 to 005d98c3 has its CatchHandler @ 005dab74 */
      if ((uVar27 != 0) && (uStack_250 = FUN_002edbfc(&local_258,&uStack_240), (local_2b0 & 1) != 0)
         ) {
        free(local_2a0);
      }
    }
    if (local_120 == '\x01') {
      bVar33 = (byte)*param_5;
      uVar27 = (ulong)(bVar33 >> 1);
      sVar15 = uVar27;
      if ((bVar33 & 1) != 0) {
        sVar15 = param_5[1];
      }
      sVar2 = (ulong)(local_138 >> 1);
      if ((local_138 & 1) != 0) {
        sVar2 = local_130;
      }
      if (sVar15 != sVar2) goto LAB_005d9964;
      __s2 = abStack_137;
      if ((local_138 & 1) != 0) {
        __s2 = local_128;
      }
      if ((bVar33 & 1) == 0) {
        if (bVar33 >> 1 == 0) {
          bVar12 = true;
        }
        else {
          do {
            uVar27 = uVar27 - 1;
            param_5 = (ulong *)((long)param_5 + 1);
            bVar12 = *(byte *)param_5 == *__s2;
            if (!bVar12) break;
            __s2 = __s2 + 1;
          } while (uVar27 != 0);
        }
      }
      else {
        iVar14 = memcmp((void *)param_5[2],__s2,param_5[1]);
        bVar12 = iVar14 == 0;
      }
    }
    else {
LAB_005d9964:
      bVar12 = false;
    }
    local_228 = CONCAT11(local_228._1_1_,bVar12);
                    /* try { // try from 005d9970 to 005d997f has its CatchHandler @ 005dac94 */
    FUN_005d8d74(&local_2c8,param_1,local_a8[0],&local_298);
    if (local_190[0] == 0xd) {
      if (local_108 == (uint *)0x0) {
LAB_005d99ec:
        FUN_0060a64c(&local_400,param_1,local_190,*(undefined4 *)(param_4 + 0x1c));
        goto LAB_005d9a0c;
      }
      uVar4 = *(undefined4 *)(param_4 + 0x1c);
      if ((local_2c8 & 1) == 0) {
        local_a0[0] = local_2c8;
        pvStack_98 = pvStack_2c0;
        local_90 = local_2b8;
      }
      else {
                    /* try { // try from 005da7e0 to 005da7e7 has its CatchHandler @ 005daad0 */
        FUN_0024a7cc(local_a0,local_2b8,pvStack_2c0);
      }
      local_88 = '\x01';
                    /* try { // try from 005da7f0 to 005da807 has its CatchHandler @ 005dab4c */
      FUN_0060bbd4(&local_400,param_1,local_108,uVar4,local_a0);
                    /* try { // try from 005da808 to 005da813 has its CatchHandler @ 005dab28 */
      FUN_005dafcc(param_4,&local_400);
      if (((byte)local_400 & 1) != 0) {
        free(pvStack_3f0);
      }
      if ((local_88 == '\x01') && ((local_a0[0] & 1) != 0)) {
        free(local_90);
      }
      local_3f8 = 0;
      local_400 = 0;
      pvStack_3f0 = (void *)0x0;
                    /* try { // try from 005da860 to 005da86b has its CatchHandler @ 005dab14 */
      FUN_005dafcc(param_4,&local_400);
    }
    else {
      if ((local_190[0] & 0xfffffffe) != 10) goto LAB_005d99ec;
                    /* try { // try from 005d99d8 to 005d9a0b has its CatchHandler @ 005dac90 */
      FUN_0060f4f4(&local_400,param_1,local_190,*(undefined4 *)(param_4 + 0x1c));
LAB_005d9a0c:
      uVar26 = 0;
      uVar25 = 0x754a8186;
      uVar36 = 0x4bee3988;
      uVar13 = 0xbbe22926;
      uVar39 = 0x1238e50e;
      uVar30 = 0xf4dac623;
      uVar40 = 0x93ad20e9;
      uVar38 = 0xc25665ba;
      uVar18 = 0x7b03ee4a;
      uStack_7a = 0;
      uVar19 = 0x49;
      uVar20 = 0x6b206574;
      uVar21 = 0x4c71f894;
      uVar24 = 0x79622d32;
      uVar22 = 0x8d295615;
      iVar14 = 10;
      uVar41 = 0x61707865;
      uVar23 = 0x3320646e;
      do {
        uVar26 = uVar26 ^ uVar41 + uVar13;
        uVar22 = uVar22 ^ uVar23 + uVar36;
        uVar21 = uVar21 ^ uVar24 + uVar39;
        uVar6 = uVar26 >> 0x10 | uVar26 << 0x10;
        uVar19 = uVar19 ^ uVar20 + uVar40;
        uVar7 = uVar22 >> 0x10 | uVar22 << 0x10;
        uVar8 = uVar21 >> 0x10 | uVar21 << 0x10;
        uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
        uVar38 = uVar6 + uVar38;
        iVar14 = iVar14 + -1;
        uVar18 = uVar7 + uVar18;
        uVar25 = uVar8 + uVar25;
        uVar26 = uVar38 ^ uVar13;
        uVar30 = uVar19 + uVar30;
        uVar22 = uVar18 ^ uVar36;
        uVar21 = uVar25 ^ uVar39;
        uVar9 = uVar26 >> 0x14 | uVar26 << 0xc;
        uVar26 = uVar30 ^ uVar40;
        uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
        uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
        uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
        uVar41 = uVar9 + uVar41 + uVar13;
        uVar1 = uVar22 + uVar23 + uVar36;
        uVar24 = uVar21 + uVar24 + uVar39;
        uVar20 = uVar26 + uVar20 + uVar40;
        uVar6 = uVar41 ^ uVar6;
        uVar7 = uVar1 ^ uVar7;
        uVar8 = uVar24 ^ uVar8;
        uVar40 = uVar6 >> 0x18 | uVar6 << 8;
        uVar19 = uVar20 ^ uVar19;
        uVar36 = uVar7 >> 0x18 | uVar7 << 8;
        uVar39 = uVar8 >> 0x18 | uVar8 << 8;
        uVar23 = uVar19 >> 0x18 | uVar19 << 8;
        uVar38 = uVar40 + uVar38;
        uVar18 = uVar36 + uVar18;
        uVar25 = uVar39 + uVar25;
        uVar9 = uVar38 ^ uVar9;
        uVar30 = uVar23 + uVar30;
        uVar22 = uVar18 ^ uVar22;
        uVar21 = uVar25 ^ uVar21;
        uVar26 = uVar30 ^ uVar26;
        uVar22 = uVar22 >> 0x19 | uVar22 << 7;
        uVar21 = uVar21 >> 0x19 | uVar21 << 7;
        uVar19 = uVar9 >> 0x19 | uVar9 << 7;
        uVar26 = uVar26 >> 0x19 | uVar26 << 7;
        uVar41 = uVar22 + uVar41;
        uVar1 = uVar21 + uVar1;
        uVar24 = uVar26 + uVar24;
        uVar20 = uVar20 + uVar19;
        uVar23 = uVar23 ^ uVar41;
        uVar40 = uVar1 ^ uVar40;
        uVar36 = uVar24 ^ uVar36;
        uVar39 = uVar20 ^ uVar39;
        uVar13 = uVar23 >> 0x10 | uVar23 << 0x10;
        uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
        uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
        uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
        uVar25 = uVar13 + uVar25;
        uVar30 = uVar40 + uVar30;
        uVar38 = uVar36 + uVar38;
        uVar18 = uVar39 + uVar18;
        uVar22 = uVar25 ^ uVar22;
        uVar21 = uVar30 ^ uVar21;
        uVar26 = uVar38 ^ uVar26;
        uVar19 = uVar18 ^ uVar19;
        uVar6 = uVar22 >> 0x14 | uVar22 << 0xc;
        uVar7 = uVar21 >> 0x14 | uVar21 << 0xc;
        uVar8 = uVar26 >> 0x14 | uVar26 << 0xc;
        uVar9 = uVar19 >> 0x14 | uVar19 << 0xc;
        uVar41 = uVar6 + uVar41;
        uVar23 = uVar7 + uVar1;
        uVar24 = uVar8 + uVar24;
        uVar20 = uVar9 + uVar20;
        uVar13 = uVar41 ^ uVar13;
        uVar40 = uVar23 ^ uVar40;
        uVar36 = uVar24 ^ uVar36;
        uVar39 = uVar20 ^ uVar39;
        uVar19 = uVar13 >> 0x18 | uVar13 << 8;
        uVar26 = uVar40 >> 0x18 | uVar40 << 8;
        uVar22 = uVar36 >> 0x18 | uVar36 << 8;
        uVar21 = uVar39 >> 0x18 | uVar39 << 8;
        uVar25 = uVar19 + uVar25;
        uVar30 = uVar26 + uVar30;
        uVar38 = uVar22 + uVar38;
        uVar18 = uVar21 + uVar18;
        uVar6 = uVar25 ^ uVar6;
        uVar7 = uVar30 ^ uVar7;
        uVar8 = uVar38 ^ uVar8;
        uVar9 = uVar18 ^ uVar9;
        uVar36 = uVar6 >> 0x19 | uVar6 << 7;
        uVar39 = uVar7 >> 0x19 | uVar7 << 7;
        uVar40 = uVar8 >> 0x19 | uVar8 << 7;
        uVar13 = uVar9 >> 0x19 | uVar9 << 7;
      } while (iVar14 != 0);
      iVar14 = uVar41 + 0x61707865;
      auVar42[4] = (char)iVar14;
      auVar42._0_4_ = iVar14;
      auVar42[5] = (char)((uint)iVar14 >> 8);
      auVar42[6] = (char)((uint)iVar14 >> 0x10);
      auVar42[7] = (char)((uint)iVar14 >> 0x18);
      auVar42._8_4_ = iVar14;
      auVar42._12_4_ = iVar14;
      auVar42 = NEON_ushl(auVar42,ZEXT816(0xffffffe8fffffff0),4);
      local_7c = (byte)(uVar23 + 0x646e) ^ 0x8a;
      local_7b = (byte)(uVar23 + 0x646e >> 8) ^ 0x70;
      local_80 = CONCAT13(auVar42[4],CONCAT12(auVar42[0],(short)iVar14)) ^ 0x4caefe97;
      sVar15 = strlen((char *)&local_80);
      bVar33 = local_2c8;
      pvVar3 = (void *)(ulong)(local_2c8 >> 1);
      if ((local_2c8 & 1) != 0) {
        pvVar3 = pvStack_2c0;
      }
      uVar27 = (long)pvVar3 + sVar15;
      if (0xfffffffffffffff7 < uVar27) {
        if (*(long *)(lVar11 + 0x28) == local_78) {
                    /* try { // try from 005daac0 to 005daac7 has its CatchHandler @ 005daca0 */
          uVar17 = FUN_001f3b50(&local_318);
                    /* catch() { ... } // from try @ 005d95c0 with catch @ 005daac8 */
                    /* catch() { ... } // from try @ 005d97c8 with catch @ 005dabb4 */
          FUN_00526810(local_190);
          if (*(long *)((ulong)uVar1 + 0x28) == local_78) {
            FUN_0085cbfc(uVar17);
          }
        }
        goto LAB_005dad0c;
      }
      if (uVar27 < 0x17) {
        local_310 = 0;
        local_308 = (void *)0x0;
        local_318 = (ulong)(byte)((int)uVar27 << 1);
        __dest = (void *)((long)&local_318 + 1);
      }
      else {
        uVar31 = 0x19;
        if ((uVar27 | 7) != 0x17) {
          uVar31 = (uVar27 | 7) + 1;
        }
                    /* try { // try from 005da75c to 005da763 has its CatchHandler @ 005daca0 */
        __dest = (void *)FUN_00860984(uVar31);
        local_318 = uVar31 | 1;
        local_310 = uVar27;
        local_308 = __dest;
      }
      if (sVar15 != 0) {
        memcpy(__dest,&local_80,sVar15);
      }
      if (pvVar3 != (void *)0x0) {
        __src = local_2b8;
        if ((bVar33 & 1) == 0) {
          __src = &uStack_2c7;
        }
        memmove((void *)((long)__dest + sVar15),__src,(size_t)pvVar3);
      }
      *(undefined1 *)((long)((long)__dest + sVar15) + (long)pvVar3) = 0;
                    /* try { // try from 005da6b4 to 005da6c7 has its CatchHandler @ 005dac68 */
      puVar16 = (ulong *)FUN_0081c200(&local_318,&DAT_00151c98,3);
      local_2f0 = (void *)puVar16[2];
      uStack_2f8 = puVar16[1];
      local_300 = *puVar16;
      puVar16[1] = 0;
      puVar16[2] = 0;
      *puVar16 = 0;
      if ((local_400 & 1) == 0) {
        uVar27 = local_400 >> 1 & 0x7f;
        pvVar3 = (void *)((long)&local_400 + 1);
      }
      else {
        uVar27 = local_3f8;
        pvVar3 = pvStack_3f0;
      }
                    /* try { // try from 005da704 to 005da70b has its CatchHandler @ 005dac40 */
      puVar16 = (ulong *)FUN_0081c200(&local_300,pvVar3,uVar27);
      local_2d0 = (void *)puVar16[2];
      uStack_2d8 = puVar16[1];
      local_2e0 = *puVar16;
      puVar16[1] = 0;
      puVar16[2] = 0;
      *puVar16 = 0;
                    /* try { // try from 005da724 to 005da72f has its CatchHandler @ 005dabfc */
      FUN_005dafcc(param_4,&local_2e0);
      if ((local_2e0 & 1) != 0) {
        free(local_2d0);
      }
      if ((local_300 & 1) != 0) {
        free(local_2f0);
      }
      if ((local_318 & 1) != 0) {
        free(local_308);
      }
    }
    if ((local_400 & 1) != 0) {
      free(pvStack_3f0);
    }
                    /* try { // try from 005da884 to 005da8a7 has its CatchHandler @ 005dacc0 */
    FUN_005f8274(param_1 + 0x2e8,local_a8,local_a8);
    if ((param_6 & 1) != 0) {
      FUN_005f8274(param_1 + 0x310,local_a8,local_a8);
    }
    if ((local_2c8 & 1) == 0) {
      local_420 = CONCAT71(uStack_2c7,local_2c8);
      pvStack_418 = pvStack_2c0;
      local_410 = local_2b8;
      if ((local_2c8 & 1) == 0) goto LAB_005da8c8;
LAB_005da8f8:
                    /* try { // try from 005da900 to 005da907 has its CatchHandler @ 005daba4 */
      FUN_0024a7cc(&local_440,local_2b8,pvStack_2c0);
    }
    else {
                    /* try { // try from 005da8e8 to 005da8ef has its CatchHandler @ 005dabb0 */
      FUN_0024a7cc(&local_420,local_2b8,pvStack_2c0);
      if ((local_2c8 & 1) != 0) goto LAB_005da8f8;
LAB_005da8c8:
      local_440 = CONCAT71(uStack_2c7,local_2c8);
      pvStack_438 = pvStack_2c0;
      local_430 = local_2b8;
    }
    local_390 = 0;
    local_3c8 = 100;
    local_3c4 = 1;
    local_340 = 0xffffffff;
    uStack_3b8 = 0;
    local_3c0 = 0;
    uStack_3b0 = 0;
    uStack_380 = 0;
    local_388 = 0;
    uStack_370 = 0;
    local_378 = 0;
    uStack_360 = 0;
    local_368 = 0;
    uStack_350 = 0;
    local_358 = 0;
    local_338 = 0xffffffff;
    local_334 = 0xff;
    local_400 = CONCAT44(local_400._4_4_,5);
    local_348 = 0xffffffff;
    puStack_398 = local_430;
    pvStack_3f0 = pvStack_418;
    local_3f8 = local_420;
    local_33c = 0;
    local_3a0 = pvStack_438;
    local_3a8 = local_440;
    local_3e8 = local_410;
    local_320 = 0;
    local_330 = 0;
    local_328 = 0;
    pvVar3 = (void *)(local_440 >> 1 & 0x7f);
    if ((local_440 & 1) != 0) {
      pvVar3 = pvStack_438;
    }
    local_3d0 = 0;
    local_3d8 = 0;
    local_3e0 = 0;
    local_420 = local_420 & 0xffffffffffff0000;
    local_440 = local_440 & 0xffffffffffff0000;
    local_3c3 = 0;
    if (pvVar3 != (void *)0x0) {
                    /* try { // try from 005da9c4 to 005da9cf has its CatchHandler @ 005dabc0 */
      uStack_3b8 = FUN_002edbfc(&local_3c0,&local_3a8);
    }
    FUN_005db5b4(*param_3 + (ulong)local_a8[0] * 0xe8,&local_400);
    FUN_00526810(&local_400);
    if ((local_440 & 1) != 0) {
      free(local_430);
    }
    if ((local_420 & 1) != 0) {
      free(local_410);
    }
    if ((local_2c8 & 1) != 0) {
      free(local_2b8);
    }
    FUN_00526810(&local_298);
    FUN_00526810(local_190);
  }
LAB_005daa2c:
  if (*(long *)(lVar11 + 0x28) == local_78) {
    return;
  }
LAB_005dad0c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

