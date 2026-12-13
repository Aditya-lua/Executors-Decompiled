// function: FUN_0062bfdc
// address: 0x62bfdc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void * FUN_0062bfdc(undefined4 *param_1,undefined8 param_2,int *param_3)

{
  short *psVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  uint uVar10;
  int iVar11;
  uint uVar12;
  size_t sVar13;
  size_t sVar14;
  void *extraout_x0;
  undefined8 uVar15;
  ulong uVar16;
  uint uVar17;
  int *extraout_x1;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  undefined2 *puVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  byte *pbVar34;
  uint uVar35;
  void *__dest;
  uint uVar36;
  void *pvVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  undefined1 auVar42 [16];
  uint *local_418;
  int local_3e0 [2];
  undefined8 local_3d8;
  undefined8 uStack_3d0;
  undefined8 local_3c8;
  undefined8 local_3c0;
  undefined8 uStack_3b8;
  undefined8 local_3b0;
  int local_3a8;
  undefined2 local_3a4;
  undefined8 local_3a0;
  undefined8 uStack_398;
  undefined8 local_390;
  undefined8 local_388;
  undefined8 uStack_380;
  undefined8 local_378;
  undefined2 local_370;
  undefined8 local_368;
  undefined8 uStack_360;
  undefined8 local_358;
  undefined8 uStack_350;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined8 local_328;
  undefined6 uStack_320;
  undefined2 uStack_31a;
  undefined6 uStack_318;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 local_300;
  ulong local_2f8;
  size_t local_2f0;
  void *local_2e8;
  undefined1 auStack_2e0 [232];
  byte local_1f8;
  undefined2 uStack_1f7;
  undefined1 uStack_1f5;
  void *local_1e8;
  undefined1 auStack_1e0 [232];
  ulong local_f8;
  size_t sStack_f0;
  void *local_e8;
  ulong local_e0;
  size_t sStack_d8;
  void *local_d0;
  uint local_c0;
  undefined1 local_bc;
  uint local_b0;
  ushort local_ac;
  uint local_a0;
  undefined1 local_9c;
  ulong local_90;
  ushort local_88;
  long local_78;
  
  lVar7 = tpidr_el0;
  local_78 = *(long *)(lVar7 + 0x28);
  uVar12 = 0xbbe22926;
  uVar41 = 0x4bee3988;
  uVar40 = 0x1238e50e;
  uVar39 = 0x93ad20e9;
  uVar38 = 0xc25665ba;
  uVar36 = 0x7b03ee4a;
  uVar33 = 0x754a8186;
  uVar35 = 0xf4dac623;
  if (*param_3 == 8) {
    if ((*(long *)(param_3 + 0x26) != 0) && (*(long *)(param_3 + 0x2a) != 0)) {
      bVar2 = *(byte *)(param_3 + 8);
      uVar16 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar16 = *(ulong *)(param_3 + 10);
      }
      if (uVar16 == 2) {
        psVar1 = (short *)((long)param_3 + 0x21);
        if ((bVar2 & 1) != 0) {
          psVar1 = *(short **)(param_3 + 0xc);
        }
        if ((*psVar1 == 0x3d3d) || (*psVar1 == 0x3d7e)) {
          FUN_005dad10(auStack_1e0);
          bVar2 = *(byte *)(param_3 + 8);
          uVar16 = (ulong)(bVar2 >> 1);
          if ((bVar2 & 1) != 0) {
            uVar16 = *(ulong *)(param_3 + 10);
          }
          puVar23 = &DAT_0014b6b9;
          if (uVar16 == 2) {
            psVar1 = (short *)((long)param_3 + 0x21);
            if ((bVar2 & 1) != 0) {
              psVar1 = *(short **)(param_3 + 0xc);
            }
            puVar23 = &DAT_0014b6b9;
            if (*psVar1 == 0x3d3d) {
              puVar23 = &DAT_0014baaf;
            }
          }
          uStack_1f7 = *puVar23;
          local_1f8 = 4;
          uStack_1f5 = 0;
                    /* try { // try from 0062d75c to 0062d763 has its CatchHandler @ 0062d834 */
          FUN_005dad10(auStack_2e0,*(undefined8 *)(param_3 + 0x2a));
                    /* try { // try from 0062d764 to 0062d77b has its CatchHandler @ 0062d80c */
          FUN_00611318(param_1,param_2,auStack_1e0,&local_1f8,auStack_2e0);
          FUN_00526810(auStack_2e0);
          if ((local_1f8 & 1) != 0) {
            free(local_1e8);
          }
          pvVar37 = (void *)FUN_00526810(auStack_1e0);
          if (*(long *)(lVar7 + 0x28) == local_78) {
            return pvVar37;
          }
          goto LAB_0062d7b8;
        }
      }
    }
LAB_0062cfb0:
    uVar22 = 0;
    uVar28 = 0x79622d32;
    uVar18 = 0x6b206574;
    uVar32 = 0x3320646e;
    uVar17 = 0x10;
    uVar20 = 0xc546e906;
    uVar21 = 0xabdcd02e;
    iVar11 = 10;
    uVar30 = 0x61707865;
    local_bc = 0;
    do {
      uVar22 = uVar22 ^ uVar30 + uVar12;
      uVar21 = uVar21 ^ uVar32 + uVar41;
      uVar20 = uVar20 ^ uVar28 + uVar40;
      uVar24 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar17 = uVar17 ^ uVar18 + uVar39;
      uVar26 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar27 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
      uVar38 = uVar24 + uVar38;
      iVar11 = iVar11 + -1;
      uVar36 = uVar26 + uVar36;
      uVar33 = uVar27 + uVar33;
      uVar22 = uVar38 ^ uVar12;
      uVar35 = uVar17 + uVar35;
      uVar21 = uVar36 ^ uVar41;
      uVar20 = uVar33 ^ uVar40;
      uVar25 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar22 = uVar35 ^ uVar39;
      uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar30 = uVar25 + uVar30 + uVar12;
      uVar32 = uVar21 + uVar32 + uVar41;
      uVar28 = uVar20 + uVar28 + uVar40;
      uVar18 = uVar22 + uVar18 + uVar39;
      uVar24 = uVar30 ^ uVar24;
      uVar26 = uVar32 ^ uVar26;
      uVar27 = uVar28 ^ uVar27;
      uVar12 = uVar24 >> 0x18 | uVar24 << 8;
      uVar17 = uVar18 ^ uVar17;
      uVar40 = uVar26 >> 0x18 | uVar26 << 8;
      uVar39 = uVar27 >> 0x18 | uVar27 << 8;
      uVar41 = uVar17 >> 0x18 | uVar17 << 8;
      uVar38 = uVar12 + uVar38;
      uVar36 = uVar40 + uVar36;
      uVar33 = uVar39 + uVar33;
      uVar25 = uVar38 ^ uVar25;
      uVar35 = uVar41 + uVar35;
      uVar21 = uVar36 ^ uVar21;
      uVar20 = uVar33 ^ uVar20;
      uVar22 = uVar35 ^ uVar22;
      uVar21 = uVar21 >> 0x19 | uVar21 << 7;
      uVar20 = uVar20 >> 0x19 | uVar20 << 7;
      uVar22 = uVar22 >> 0x19 | uVar22 << 7;
      uVar17 = uVar25 >> 0x19 | uVar25 << 7;
      uVar30 = uVar21 + uVar30;
      uVar32 = uVar20 + uVar32;
      uVar28 = uVar22 + uVar28;
      uVar18 = uVar18 + uVar17;
      uVar41 = uVar41 ^ uVar30;
      uVar12 = uVar32 ^ uVar12;
      uVar40 = uVar28 ^ uVar40;
      uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
      uVar39 = uVar18 ^ uVar39;
      uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
      uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
      uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
      uVar33 = uVar41 + uVar33;
      uVar35 = uVar12 + uVar35;
      uVar38 = uVar40 + uVar38;
      uVar21 = uVar33 ^ uVar21;
      uVar20 = uVar35 ^ uVar20;
      uVar22 = uVar38 ^ uVar22;
      uVar36 = uVar39 + uVar36;
      uVar24 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar27 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar17 = uVar36 ^ uVar17;
      uVar26 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar25 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar30 = uVar24 + uVar30;
      uVar32 = uVar27 + uVar32;
      uVar28 = uVar26 + uVar28;
      uVar18 = uVar25 + uVar18;
      uVar41 = uVar30 ^ uVar41;
      uVar12 = uVar32 ^ uVar12;
      uVar40 = uVar28 ^ uVar40;
      uVar17 = uVar41 >> 0x18 | uVar41 << 8;
      uVar39 = uVar18 ^ uVar39;
      uVar21 = uVar40 >> 0x18 | uVar40 << 8;
      uVar22 = uVar12 >> 0x18 | uVar12 << 8;
      uVar20 = uVar39 >> 0x18 | uVar39 << 8;
      uVar33 = uVar17 + uVar33;
      uVar38 = uVar21 + uVar38;
      uVar35 = uVar22 + uVar35;
      uVar24 = uVar33 ^ uVar24;
      uVar26 = uVar38 ^ uVar26;
      uVar36 = uVar20 + uVar36;
      uVar27 = uVar35 ^ uVar27;
      uVar41 = uVar24 >> 0x19 | uVar24 << 7;
      uVar25 = uVar36 ^ uVar25;
      uVar40 = uVar27 >> 0x19 | uVar27 << 7;
      uVar39 = uVar26 >> 0x19 | uVar26 << 7;
      uVar12 = uVar25 >> 0x19 | uVar25 << 7;
    } while (iVar11 != 0);
    iVar11 = uVar30 + 0x61707865;
    auVar42[4] = (char)iVar11;
    auVar42._0_4_ = iVar11;
    auVar42[5] = (char)((uint)iVar11 >> 8);
    auVar42[6] = (char)((uint)iVar11 >> 0x10);
    auVar42[7] = (char)((uint)iVar11 >> 0x18);
    auVar42._8_4_ = iVar11;
    auVar42._12_4_ = iVar11;
    auVar42 = NEON_ushl(auVar42,ZEXT816(0xffffffe8fffffff0),4);
    local_c0 = CONCAT13(auVar42[4],CONCAT12(auVar42[0],(short)iVar11)) ^ 0x4a01e28a;
    sVar14 = strlen((char *)&local_c0);
    if (0xfffffffffffffff7 < sVar14) {
      if (*(long *)(lVar7 + 0x28) != local_78) goto LAB_0062d7b8;
      FUN_001f3b50(&local_2f8);
LAB_0062d7d4:
      if (*(long *)(lVar7 + 0x28) != local_78) goto LAB_0062d7b8;
      FUN_001f3b50(&local_e0);
LAB_0062d7f0:
      if (*(long *)(lVar7 + 0x28) == local_78) {
                    /* try { // try from 0062d804 to 0062d80b has its CatchHandler @ 0062d844 */
        uVar15 = FUN_001f3b50(&local_f8);
                    /* catch() { ... } // from try @ 0062d764 with catch @ 0062d80c */
        FUN_00526810(auStack_2e0);
        if ((local_1f8 & 1) != 0) {
          free(local_1e8);
        }
        FUN_00526810(auStack_1e0);
        if (*(long *)(lVar7 + 0x28) != local_78) goto LAB_0062d7b8;
        FUN_0085cbfc(uVar15);
        iVar11 = *extraout_x1;
        if (iVar11 == 2) {
          return (void *)0x1;
        }
        if (iVar11 != 8) {
          if (iVar11 == 7) {
            bVar2 = *(byte *)(extraout_x1 + 8);
            uVar16 = (ulong)(bVar2 >> 1);
            if ((bVar2 & 1) != 0) {
              uVar16 = *(ulong *)(extraout_x1 + 10);
            }
            if (uVar16 == 3) {
              psVar1 = (short *)((long)extraout_x1 + 0x21);
              if ((bVar2 & 1) != 0) {
                psVar1 = *(short **)(extraout_x1 + 0xc);
              }
              if (*psVar1 == 0x6f6e && (char)psVar1[1] == 't') {
                return (void *)0x1;
              }
            }
          }
          return (void *)0x0;
        }
        pbVar34 = (byte *)(extraout_x1 + 8);
        bVar2 = *pbVar34;
        uVar16 = (ulong)(bVar2 >> 1);
        if ((bVar2 & 1) != 0) {
          uVar16 = *(ulong *)(extraout_x1 + 10);
        }
        if (uVar16 == 1) {
          pvVar37 = (void *)((long)extraout_x1 + 0x21);
          if ((bVar2 & 1) != 0) {
            pvVar37 = *(void **)(extraout_x1 + 0xc);
          }
          iVar11 = memcmp(pvVar37,&DAT_00150346,1);
        }
        else {
          if (uVar16 != 2) goto LAB_0062d9a8;
          psVar1 = (short *)((long)extraout_x1 + 0x21);
          if ((bVar2 & 1) != 0) {
            psVar1 = *(short **)(extraout_x1 + 0xc);
          }
          if (*psVar1 == 0x3d3d) {
            return (void *)0x1;
          }
          if (*psVar1 == 0x3d7e) {
            return (void *)0x1;
          }
          iVar11 = memcmp(psVar1,&DAT_001579ea,2);
        }
        if (iVar11 == 0) {
          return (void *)0x1;
        }
LAB_0062d9a8:
        uVar16 = FUN_00244bc8(pbVar34,&DAT_0014e06d);
        if ((uVar16 & 1) == 0) {
          pvVar37 = (void *)FUN_00244bc8(pbVar34,&DAT_00156d6a);
          return pvVar37;
        }
        return (void *)0x1;
      }
      goto LAB_0062d7b8;
    }
    if (sVar14 < 0x17) {
      pvVar37 = (void *)((ulong)&local_2f8 | 1);
      local_2f8 = CONCAT71(local_2f8._1_7_,(char)((int)sVar14 << 1));
      if (sVar14 != 0) goto LAB_0062d224;
    }
    else {
      uVar16 = 0x19;
      if ((sVar14 | 7) != 0x17) {
        uVar16 = (sVar14 | 7) + 1;
      }
      pvVar37 = (void *)FUN_00860984(uVar16);
      local_2f8 = uVar16 | 1;
      local_2f0 = sVar14;
      local_2e8 = pvVar37;
LAB_0062d224:
      memcpy(pvVar37,&local_c0,sVar14);
    }
    *(undefined1 *)((long)pvVar37 + sVar14) = 0;
    uStack_3d0 = *(undefined8 *)(param_3 + 4);
    local_3d8 = *(undefined8 *)(param_3 + 2);
    local_3e0[0] = *param_3;
    local_3c8 = *(undefined8 *)(param_3 + 6);
    param_3[2] = 0;
    param_3[3] = 0;
    param_3[4] = 0;
    param_3[5] = 0;
    uStack_3b8 = *(undefined8 *)(param_3 + 10);
    local_3c0 = *(undefined8 *)(param_3 + 8);
    local_3b0 = *(undefined8 *)(param_3 + 0xc);
    uStack_398 = *(undefined8 *)(param_3 + 0x12);
    local_3a0 = *(undefined8 *)(param_3 + 0x10);
    local_3a4 = (undefined2)param_3[0xf];
    uStack_380 = *(undefined8 *)(param_3 + 0x18);
    local_388 = *(undefined8 *)(param_3 + 0x16);
    local_3a8 = param_3[0xe];
    uStack_360 = *(undefined8 *)(param_3 + 0x20);
    local_368 = *(undefined8 *)(param_3 + 0x1e);
    local_390 = *(undefined8 *)(param_3 + 0x14);
    uStack_350 = *(undefined8 *)(param_3 + 0x24);
    local_358 = *(undefined8 *)(param_3 + 0x22);
    local_378 = *(undefined8 *)(param_3 + 0x1a);
    uStack_340 = *(undefined8 *)(param_3 + 0x28);
    local_348 = *(undefined8 *)(param_3 + 0x26);
    local_370 = (undefined2)param_3[0x1c];
    uStack_330 = *(undefined8 *)(param_3 + 0x2c);
    local_338 = *(undefined8 *)(param_3 + 0x2a);
    local_328 = *(undefined8 *)(param_3 + 0x2e);
    uStack_318 = (undefined6)((ulong)*(undefined8 *)((long)param_3 + 0xc6) >> 0x10);
    local_300 = *(undefined8 *)(param_3 + 0x38);
    uStack_320 = (undefined6)*(undefined8 *)(param_3 + 0x30);
    uStack_31a = (undefined2)((ulong)*(undefined8 *)(param_3 + 0x30) >> 0x30);
    uStack_308 = *(undefined8 *)(param_3 + 0x36);
    local_310 = *(undefined8 *)(param_3 + 0x34);
    param_3[6] = 0;
    param_3[7] = 0;
    param_3[8] = 0;
    param_3[9] = 0;
    param_3[10] = 0;
    param_3[0xb] = 0;
    param_3[0xc] = 0;
    param_3[0xd] = 0;
    param_3[0x10] = 0;
    param_3[0x11] = 0;
    param_3[0x12] = 0;
    param_3[0x13] = 0;
    param_3[0x14] = 0;
    param_3[0x15] = 0;
    param_3[0x16] = 0;
    param_3[0x17] = 0;
    param_3[0x18] = 0;
    param_3[0x19] = 0;
    param_3[0x1a] = 0;
    param_3[0x1b] = 0;
    param_3[0x1e] = 0;
    param_3[0x1f] = 0;
    param_3[0x20] = 0;
    param_3[0x21] = 0;
    param_3[0x22] = 0;
    param_3[0x23] = 0;
    param_3[0x24] = 0;
    param_3[0x25] = 0;
    param_3[0x26] = 0;
    param_3[0x27] = 0;
    param_3[0x28] = 0;
    param_3[0x29] = 0;
    param_3[0x2a] = 0;
    param_3[0x2b] = 0;
    param_3[0x2c] = 0;
    param_3[0x2d] = 0;
    param_3[0x34] = 0;
    param_3[0x35] = 0;
    param_3[0x36] = 0;
    param_3[0x37] = 0;
    param_3[0x38] = 0;
    param_3[0x39] = 0;
                    /* try { // try from 0062d310 to 0062d31f has its CatchHandler @ 0062d85c */
    FUN_0060f59c(param_1,param_2,&local_2f8,local_3e0);
    pvVar37 = (void *)FUN_00526810(local_3e0);
    if ((local_2f8 & 1) != 0) {
      free(local_2e8);
      if (*(long *)(lVar7 + 0x28) == local_78) {
        return extraout_x0;
      }
      goto LAB_0062d7b8;
    }
  }
  else {
    if (*param_3 != 2) goto LAB_0062cfb0;
    uVar24 = 0;
    uVar25 = 1;
    uVar26 = 0x244cb5a6;
    uVar27 = 0x76df4fc4;
    iVar11 = 10;
    uVar22 = 0x61707865;
    uVar21 = 0x3320646e;
    uVar20 = 0x79622d32;
    uVar17 = 0x6b206574;
    local_9c = 0;
    uVar31 = uVar12;
    uVar28 = uVar38;
    uVar29 = uVar41;
    uVar18 = uVar36;
    uVar10 = uVar40;
    uVar30 = uVar33;
    uVar19 = uVar39;
    uVar32 = uVar35;
    do {
      uVar24 = uVar24 ^ uVar22 + uVar31;
      uVar26 = uVar26 ^ uVar20 + uVar10;
      uVar27 = uVar27 ^ uVar21 + uVar29;
      uVar3 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar25 = uVar25 ^ uVar17 + uVar19;
      uVar4 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar5 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar28 = uVar3 + uVar28;
      iVar11 = iVar11 + -1;
      uVar30 = uVar4 + uVar30;
      uVar18 = uVar5 + uVar18;
      uVar24 = uVar28 ^ uVar31;
      uVar26 = uVar30 ^ uVar10;
      uVar32 = uVar25 + uVar32;
      uVar27 = uVar18 ^ uVar29;
      uVar6 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar24 = uVar32 ^ uVar19;
      uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar22 = uVar6 + uVar22 + uVar31;
      uVar21 = uVar27 + uVar21 + uVar29;
      uVar20 = uVar26 + uVar20 + uVar10;
      uVar17 = uVar24 + uVar17 + uVar19;
      uVar3 = uVar22 ^ uVar3;
      uVar5 = uVar21 ^ uVar5;
      uVar4 = uVar20 ^ uVar4;
      uVar10 = uVar3 >> 0x18 | uVar3 << 8;
      uVar25 = uVar17 ^ uVar25;
      uVar29 = uVar5 >> 0x18 | uVar5 << 8;
      uVar19 = uVar4 >> 0x18 | uVar4 << 8;
      uVar25 = uVar25 >> 0x18 | uVar25 << 8;
      uVar28 = uVar10 + uVar28;
      uVar18 = uVar29 + uVar18;
      uVar30 = uVar19 + uVar30;
      uVar6 = uVar28 ^ uVar6;
      uVar32 = uVar25 + uVar32;
      uVar27 = uVar18 ^ uVar27;
      uVar26 = uVar30 ^ uVar26;
      uVar24 = uVar32 ^ uVar24;
      uVar27 = uVar27 >> 0x19 | uVar27 << 7;
      uVar26 = uVar26 >> 0x19 | uVar26 << 7;
      uVar24 = uVar24 >> 0x19 | uVar24 << 7;
      uVar31 = uVar6 >> 0x19 | uVar6 << 7;
      uVar22 = uVar27 + uVar22;
      uVar21 = uVar26 + uVar21;
      uVar20 = uVar24 + uVar20;
      uVar17 = uVar17 + uVar31;
      uVar25 = uVar25 ^ uVar22;
      uVar10 = uVar21 ^ uVar10;
      uVar29 = uVar20 ^ uVar29;
      uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar19 = uVar17 ^ uVar19;
      uVar10 = uVar10 >> 0x10 | uVar10 << 0x10;
      uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar30 = uVar25 + uVar30;
      uVar32 = uVar10 + uVar32;
      uVar28 = uVar29 + uVar28;
      uVar27 = uVar30 ^ uVar27;
      uVar26 = uVar32 ^ uVar26;
      uVar24 = uVar28 ^ uVar24;
      uVar18 = uVar19 + uVar18;
      uVar3 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar5 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar31 = uVar18 ^ uVar31;
      uVar4 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
      uVar22 = uVar3 + uVar22;
      uVar21 = uVar5 + uVar21;
      uVar20 = uVar4 + uVar20;
      uVar17 = uVar31 + uVar17;
      uVar25 = uVar22 ^ uVar25;
      uVar10 = uVar21 ^ uVar10;
      uVar29 = uVar20 ^ uVar29;
      uVar25 = uVar25 >> 0x18 | uVar25 << 8;
      uVar19 = uVar17 ^ uVar19;
      uVar24 = uVar10 >> 0x18 | uVar10 << 8;
      uVar27 = uVar29 >> 0x18 | uVar29 << 8;
      uVar26 = uVar19 >> 0x18 | uVar19 << 8;
      uVar30 = uVar25 + uVar30;
      uVar32 = uVar24 + uVar32;
      uVar28 = uVar27 + uVar28;
      uVar3 = uVar30 ^ uVar3;
      uVar5 = uVar32 ^ uVar5;
      uVar18 = uVar26 + uVar18;
      uVar4 = uVar28 ^ uVar4;
      uVar10 = uVar5 >> 0x19 | uVar5 << 7;
      uVar31 = uVar18 ^ uVar31;
      uVar29 = uVar3 >> 0x19 | uVar3 << 7;
      uVar19 = uVar4 >> 0x19 | uVar4 << 7;
      uVar31 = uVar31 >> 0x19 | uVar31 << 7;
    } while (iVar11 != 0);
    iVar11 = uVar22 + 0x61707865;
    bVar2 = *(byte *)(param_3 + 2);
    auVar8[4] = (char)iVar11;
    auVar8._0_4_ = iVar11;
    auVar8[5] = (char)((uint)iVar11 >> 8);
    auVar8[6] = (char)((uint)iVar11 >> 0x10);
    auVar8[7] = (char)((uint)iVar11 >> 0x18);
    auVar8._8_4_ = iVar11;
    auVar8._12_4_ = iVar11;
    auVar42 = NEON_ushl(auVar8,ZEXT816(0xffffffe8fffffff0),4);
    sVar14 = (ulong)(bVar2 >> 1);
    if ((bVar2 & 1) != 0) {
      sVar14 = *(size_t *)(param_3 + 4);
    }
    local_418 = &local_a0;
    local_a0 = CONCAT13(auVar42[4],CONCAT12(auVar42[0],(short)iVar11)) ^ 0x6930a19;
    sVar13 = strlen((char *)&local_a0);
    if (sVar14 == sVar13) {
      pvVar37 = (void *)((long)param_3 + 9);
      if ((bVar2 & 1) != 0) {
        pvVar37 = *(void **)(param_3 + 6);
      }
      iVar11 = memcmp(pvVar37,&local_a0,sVar14);
      local_418 = &local_b0;
      if (iVar11 != 0) {
        local_418 = &local_a0;
      }
    }
    uVar24 = 0;
    uVar25 = 2;
    uVar27 = 0x565c5d6f;
    uVar26 = 0x29d67486;
    iVar11 = 10;
    uVar22 = 0x61707865;
    uVar21 = 0x3320646e;
    uVar20 = 0x79622d32;
    uVar17 = 0x6b206574;
    uVar31 = uVar12;
    uVar29 = uVar41;
    uVar28 = uVar38;
    uVar18 = uVar36;
    uVar10 = uVar40;
    uVar30 = uVar33;
    uVar19 = uVar39;
    uVar32 = uVar35;
    do {
      uVar24 = uVar24 ^ uVar22 + uVar31;
      uVar26 = uVar26 ^ uVar21 + uVar29;
      uVar27 = uVar27 ^ uVar20 + uVar10;
      uVar3 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar25 = uVar25 ^ uVar17 + uVar19;
      uVar5 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar4 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar28 = uVar3 + uVar28;
      iVar11 = iVar11 + -1;
      uVar18 = uVar5 + uVar18;
      uVar30 = uVar4 + uVar30;
      uVar24 = uVar28 ^ uVar31;
      uVar32 = uVar25 + uVar32;
      uVar26 = uVar18 ^ uVar29;
      uVar27 = uVar30 ^ uVar10;
      uVar6 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar24 = uVar32 ^ uVar19;
      uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar22 = uVar6 + uVar22 + uVar31;
      uVar21 = uVar26 + uVar21 + uVar29;
      uVar20 = uVar27 + uVar20 + uVar10;
      uVar17 = uVar24 + uVar17 + uVar19;
      uVar3 = uVar22 ^ uVar3;
      uVar5 = uVar21 ^ uVar5;
      uVar4 = uVar20 ^ uVar4;
      uVar10 = uVar3 >> 0x18 | uVar3 << 8;
      uVar25 = uVar17 ^ uVar25;
      uVar29 = uVar5 >> 0x18 | uVar5 << 8;
      uVar19 = uVar4 >> 0x18 | uVar4 << 8;
      uVar25 = uVar25 >> 0x18 | uVar25 << 8;
      uVar28 = uVar10 + uVar28;
      uVar18 = uVar29 + uVar18;
      uVar30 = uVar19 + uVar30;
      uVar6 = uVar28 ^ uVar6;
      uVar32 = uVar25 + uVar32;
      uVar26 = uVar18 ^ uVar26;
      uVar27 = uVar30 ^ uVar27;
      uVar24 = uVar32 ^ uVar24;
      uVar26 = uVar26 >> 0x19 | uVar26 << 7;
      uVar27 = uVar27 >> 0x19 | uVar27 << 7;
      uVar24 = uVar24 >> 0x19 | uVar24 << 7;
      uVar31 = uVar6 >> 0x19 | uVar6 << 7;
      uVar22 = uVar26 + uVar22;
      uVar21 = uVar27 + uVar21;
      uVar20 = uVar24 + uVar20;
      uVar17 = uVar17 + uVar31;
      uVar25 = uVar25 ^ uVar22;
      uVar10 = uVar21 ^ uVar10;
      uVar29 = uVar20 ^ uVar29;
      uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar19 = uVar17 ^ uVar19;
      uVar10 = uVar10 >> 0x10 | uVar10 << 0x10;
      uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar30 = uVar25 + uVar30;
      uVar32 = uVar10 + uVar32;
      uVar28 = uVar29 + uVar28;
      uVar26 = uVar30 ^ uVar26;
      uVar27 = uVar32 ^ uVar27;
      uVar24 = uVar28 ^ uVar24;
      uVar18 = uVar19 + uVar18;
      uVar3 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar5 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar31 = uVar18 ^ uVar31;
      uVar4 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
      uVar22 = uVar3 + uVar22;
      uVar21 = uVar5 + uVar21;
      uVar20 = uVar4 + uVar20;
      uVar17 = uVar31 + uVar17;
      uVar25 = uVar22 ^ uVar25;
      uVar10 = uVar21 ^ uVar10;
      uVar29 = uVar20 ^ uVar29;
      uVar25 = uVar25 >> 0x18 | uVar25 << 8;
      uVar19 = uVar17 ^ uVar19;
      uVar24 = uVar10 >> 0x18 | uVar10 << 8;
      uVar26 = uVar29 >> 0x18 | uVar29 << 8;
      uVar27 = uVar19 >> 0x18 | uVar19 << 8;
      uVar30 = uVar25 + uVar30;
      uVar32 = uVar24 + uVar32;
      uVar28 = uVar26 + uVar28;
      uVar3 = uVar30 ^ uVar3;
      uVar5 = uVar32 ^ uVar5;
      uVar18 = uVar27 + uVar18;
      uVar4 = uVar28 ^ uVar4;
      uVar10 = uVar5 >> 0x19 | uVar5 << 7;
      uVar31 = uVar18 ^ uVar31;
      uVar29 = uVar3 >> 0x19 | uVar3 << 7;
      uVar19 = uVar4 >> 0x19 | uVar4 << 7;
      uVar31 = uVar31 >> 0x19 | uVar31 << 7;
    } while (iVar11 != 0);
    iVar11 = uVar22 + 0x61707865;
    auVar9[4] = (char)iVar11;
    auVar9._0_4_ = iVar11;
    auVar9[5] = (char)((uint)iVar11 >> 8);
    auVar9[6] = (char)((uint)iVar11 >> 0x10);
    auVar9[7] = (char)((uint)iVar11 >> 0x18);
    auVar9._8_4_ = iVar11;
    auVar9._12_4_ = iVar11;
    auVar42 = NEON_ushl(auVar9,ZEXT816(0xffffffe8fffffff0),4);
    local_ac = (ushort)(byte)((char)uVar21 + 0x6eU ^ 0xb2);
    local_b0 = CONCAT13(auVar42[4],CONCAT12(auVar42[0],(short)iVar11)) ^ 0x34d45e68;
    sVar14 = strlen((char *)local_418);
    if (0xfffffffffffffff7 < sVar14) goto LAB_0062d7d4;
    uVar32 = 0x3320646e;
    uVar30 = 0x61707865;
    if (sVar14 < 0x17) {
      pvVar37 = (void *)((ulong)&local_e0 | 1);
      local_e0 = CONCAT71(local_e0._1_7_,(char)((int)sVar14 << 1));
      if (sVar14 != 0) goto LAB_0062d38c;
    }
    else {
      uVar16 = 0x19;
      if ((sVar14 | 7) != 0x17) {
        uVar16 = (sVar14 | 7) + 1;
      }
      pvVar37 = (void *)FUN_00860984();
      local_e0 = uVar16 | 1;
      sStack_d8 = sVar14;
      local_d0 = pvVar37;
LAB_0062d38c:
      memcpy(pvVar37,local_418,sVar14);
    }
    *(undefined1 *)((long)pvVar37 + sVar14) = 0;
    uVar22 = 0;
    uVar17 = 0x13;
    uVar20 = 0xf254127e;
    uVar21 = 0xfe578053;
    iVar11 = 10;
    uVar28 = 0x79622d32;
    uVar18 = 0x6b206574;
    do {
      uVar22 = uVar22 ^ uVar30 + uVar12;
      uVar21 = uVar21 ^ uVar32 + uVar41;
      uVar20 = uVar20 ^ uVar28 + uVar40;
      uVar24 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar17 = uVar17 ^ uVar18 + uVar39;
      uVar26 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar27 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
      uVar38 = uVar24 + uVar38;
      iVar11 = iVar11 + -1;
      uVar36 = uVar26 + uVar36;
      uVar33 = uVar27 + uVar33;
      uVar22 = uVar38 ^ uVar12;
      uVar35 = uVar17 + uVar35;
      uVar21 = uVar36 ^ uVar41;
      uVar20 = uVar33 ^ uVar40;
      uVar25 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar22 = uVar35 ^ uVar39;
      uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar30 = uVar25 + uVar30 + uVar12;
      uVar32 = uVar21 + uVar32 + uVar41;
      uVar28 = uVar20 + uVar28 + uVar40;
      uVar18 = uVar22 + uVar18 + uVar39;
      uVar24 = uVar30 ^ uVar24;
      uVar26 = uVar32 ^ uVar26;
      uVar27 = uVar28 ^ uVar27;
      uVar12 = uVar24 >> 0x18 | uVar24 << 8;
      uVar17 = uVar18 ^ uVar17;
      uVar40 = uVar26 >> 0x18 | uVar26 << 8;
      uVar39 = uVar27 >> 0x18 | uVar27 << 8;
      uVar41 = uVar17 >> 0x18 | uVar17 << 8;
      uVar38 = uVar12 + uVar38;
      uVar36 = uVar40 + uVar36;
      uVar33 = uVar39 + uVar33;
      uVar25 = uVar38 ^ uVar25;
      uVar35 = uVar41 + uVar35;
      uVar21 = uVar36 ^ uVar21;
      uVar20 = uVar33 ^ uVar20;
      uVar22 = uVar35 ^ uVar22;
      uVar21 = uVar21 >> 0x19 | uVar21 << 7;
      uVar20 = uVar20 >> 0x19 | uVar20 << 7;
      uVar22 = uVar22 >> 0x19 | uVar22 << 7;
      uVar17 = uVar25 >> 0x19 | uVar25 << 7;
      uVar30 = uVar21 + uVar30;
      uVar32 = uVar20 + uVar32;
      uVar28 = uVar22 + uVar28;
      uVar18 = uVar18 + uVar17;
      uVar41 = uVar41 ^ uVar30;
      uVar12 = uVar32 ^ uVar12;
      uVar40 = uVar28 ^ uVar40;
      uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
      uVar39 = uVar18 ^ uVar39;
      uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
      uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
      uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
      uVar33 = uVar41 + uVar33;
      uVar35 = uVar12 + uVar35;
      uVar38 = uVar40 + uVar38;
      uVar21 = uVar33 ^ uVar21;
      uVar20 = uVar35 ^ uVar20;
      uVar22 = uVar38 ^ uVar22;
      uVar36 = uVar39 + uVar36;
      uVar24 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar17 = uVar36 ^ uVar17;
      uVar26 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar27 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar25 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar30 = uVar24 + uVar30;
      uVar32 = uVar26 + uVar32;
      uVar28 = uVar27 + uVar28;
      uVar18 = uVar25 + uVar18;
      uVar41 = uVar30 ^ uVar41;
      uVar12 = uVar32 ^ uVar12;
      uVar40 = uVar28 ^ uVar40;
      uVar17 = uVar41 >> 0x18 | uVar41 << 8;
      uVar39 = uVar18 ^ uVar39;
      uVar22 = uVar12 >> 0x18 | uVar12 << 8;
      uVar21 = uVar40 >> 0x18 | uVar40 << 8;
      uVar20 = uVar39 >> 0x18 | uVar39 << 8;
      uVar33 = uVar17 + uVar33;
      uVar35 = uVar22 + uVar35;
      uVar38 = uVar21 + uVar38;
      uVar24 = uVar33 ^ uVar24;
      uVar36 = uVar20 + uVar36;
      uVar26 = uVar35 ^ uVar26;
      uVar27 = uVar38 ^ uVar27;
      uVar41 = uVar24 >> 0x19 | uVar24 << 7;
      uVar25 = uVar36 ^ uVar25;
      uVar40 = uVar26 >> 0x19 | uVar26 << 7;
      uVar39 = uVar27 >> 0x19 | uVar27 << 7;
      uVar12 = uVar25 >> 0x19 | uVar25 << 7;
    } while (iVar11 != 0);
    iVar11 = uVar32 + 0x3320646e;
    local_88 = (ushort)(byte)((char)uVar28 + 0x32U ^ 0xe2);
    local_90 = CONCAT17((char)((uint)iVar11 >> 0x18),
                        CONCAT16((char)((uint)iVar11 >> 0x10),
                                 CONCAT15((char)((uint)iVar11 >> 8),
                                          CONCAT14((char)iVar11,uVar30 + 0x61707865)))) ^
               0xfc4a2784b5cb6bd0;
    sVar14 = strlen((char *)&local_90);
    if (0xfffffffffffffff7 < sVar14) goto LAB_0062d7f0;
    if (sVar14 < 0x17) {
      __dest = (void *)((ulong)&local_f8 | 1);
      local_f8 = CONCAT71(local_f8._1_7_,(char)((int)sVar14 << 1));
      if (sVar14 != 0) goto LAB_0062d61c;
      pvVar37 = (void *)0x0;
    }
    else {
      uVar16 = 0x19;
      if ((sVar14 | 7) != 0x17) {
        uVar16 = (sVar14 | 7) + 1;
      }
                    /* try { // try from 0062d600 to 0062d607 has its CatchHandler @ 0062d844 */
      __dest = (void *)FUN_00860984(uVar16);
      local_f8 = uVar16 | 1;
      sStack_f0 = sVar14;
      local_e8 = __dest;
LAB_0062d61c:
      pvVar37 = memcpy(__dest,&local_90,sVar14);
    }
    *(undefined1 *)((long)__dest + sVar14) = 0;
    param_1[0x30] = 0xffffffff;
    param_1[0x32] = 0xffffffff;
    *(undefined2 *)(param_1 + 0x33) = 0xff;
    *(undefined8 *)(param_1 + 0x12) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x16) = 0;
    *(undefined8 *)(param_1 + 0x14) = 0;
    *(undefined8 *)(param_1 + 0x1a) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x1e) = 0;
    *(undefined8 *)(param_1 + 0x24) = 0;
    *(undefined8 *)(param_1 + 0x22) = 0;
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x26) = 0;
    *(undefined8 *)(param_1 + 0x2c) = 0;
    *(undefined8 *)(param_1 + 0x2a) = 0;
    *param_1 = 2;
    param_1[0xe] = 100;
    *(undefined1 *)(param_1 + 0xf) = 1;
    *(undefined8 *)(param_1 + 0x2e) = 0xffffffff;
    *(undefined2 *)(param_1 + 0x1c) = 0;
    *(size_t *)(param_1 + 4) = sStack_d8;
    *(ulong *)(param_1 + 2) = local_e0;
    *(void **)(param_1 + 6) = local_d0;
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined2 *)(param_1 + 0x31) = 0;
    *(undefined8 *)(param_1 + 0x36) = 0;
    *(undefined8 *)(param_1 + 0x38) = 0;
    *(undefined8 *)(param_1 + 0x34) = 0;
    *(undefined8 *)(param_1 + 10) = 0;
    *(undefined8 *)(param_1 + 0xc) = 0;
    *(size_t *)(param_1 + 0x18) = sStack_f0;
    *(ulong *)(param_1 + 0x16) = local_f8;
    *(void **)(param_1 + 0x1a) = local_e8;
    *(undefined1 *)((long)param_1 + 0x3d) = 1;
  }
  if (*(long *)(lVar7 + 0x28) == local_78) {
    return pvVar37;
  }
LAB_0062d7b8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

