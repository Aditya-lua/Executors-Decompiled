// function: FUN_0079838c
// address: 0x79838c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x00798634) */
/* WARNING: Removing unreachable block (ram,0x007985e0) */
/* WARNING: Type propagation algorithm not settling */

uint FUN_0079838c(undefined8 *param_1,uint param_2,uint param_3,uint *param_4,int param_5,
                 undefined8 *param_6)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  bool bVar13;
  uint6 uVar14;
  byte bVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  ulong uVar19;
  void *__ptr;
  size_t sVar20;
  uint uVar21;
  uint uVar22;
  long *plVar23;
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
  uint uVar34;
  long lVar35;
  ulong uVar36;
  int iVar37;
  uint uVar38;
  uint uVar39;
  uint *puVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  int *piVar45;
  uint uVar46;
  undefined8 *puVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  undefined8 *puVar52;
  undefined8 *puVar51;
  undefined1 auVar53 [16];
  undefined8 uVar54;
  uint local_374;
  uint local_370;
  uint local_2f4;
  void *local_2f0;
  void *local_2e8;
  undefined8 *local_2d8;
  undefined8 *local_2d0;
  void *local_2c0;
  void *local_2a8 [3];
  byte local_290 [16];
  void *local_280;
  ulong local_278;
  undefined8 uStack_270;
  void *local_268;
  undefined8 local_260;
  undefined1 local_258;
  undefined8 local_250;
  long lStack_248;
  ulong local_240;
  undefined8 uStack_238;
  void *local_230;
  undefined8 local_228;
  undefined1 local_220;
  undefined8 local_218;
  long lStack_210;
  ulong local_208;
  undefined8 uStack_200;
  void *local_1f8;
  undefined4 local_1f0;
  int iStack_1ec;
  undefined1 local_1e8;
  undefined8 local_1e0;
  long lStack_1d8;
  uint local_1d0 [2];
  ulong local_1c8;
  void *pvStack_1c0;
  void *local_1b8;
  void *pvStack_1b0;
  void *local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  uint *puStack_180;
  undefined1 local_178 [8];
  ulong local_170;
  void *pvStack_168;
  void *local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined1 local_138;
  undefined8 local_130;
  long lStack_128;
  void *local_120;
  void *pvStack_118;
  undefined8 local_110;
  void *local_108;
  void *local_100;
  undefined8 local_f8;
  void *local_f0 [4];
  uint local_d0;
  undefined1 local_cc;
  uint local_c0;
  ushort local_bc;
  uint6 local_b0;
  ushort uStack_aa;
  uint local_a8;
  byte local_a4;
  undefined1 uStack_a3;
  ulong local_a0;
  undefined1 local_98;
  long local_88;
  
  lVar10 = tpidr_el0;
  local_88 = *(long *)(lVar10 + 0x28);
  if (param_5 < 0x40) {
LAB_00798414:
    do {
      if (param_2 == 0xffffffff) {
LAB_0079ab98:
        uVar18 = 1;
        break;
      }
      uVar19 = FUN_00521fd4(*param_1,1,*(undefined4 *)(param_1 + 4));
      if ((((uVar19 & 1) == 0) ||
          (uVar19 = FUN_00524878(*param_1,*(undefined4 *)(param_1 + 4)), (uVar19 & 1) == 0)) ||
         ((*(byte *)(param_6[5] + 0x10) & 1) != 0)) goto LAB_007983c8;
      if (param_2 == param_3) {
        param_2 = param_3;
LAB_0079aba4:
        uVar18 = FUN_0079eec8(param_1,param_2,param_3,param_4,param_6);
        break;
      }
      puVar40 = (uint *)param_1[0x32];
      while (puVar40 != (uint *)param_1[0x33]) {
        uVar18 = *puVar40;
        puVar40 = puVar40 + 8;
        if (uVar18 == param_2) goto LAB_0079aba4;
      }
      if (param_4 != (uint *)0x0) {
        if (param_2 == *param_4) goto LAB_0079aba4;
        puVar40 = *(uint **)(param_4 + 2);
        while (puVar40 != *(uint **)(param_4 + 4)) {
          uVar18 = *puVar40;
          puVar40 = puVar40 + 1;
          if (param_2 == uVar18) goto LAB_0079aba4;
        }
      }
      uVar19 = (ulong)*(int *)(param_1[0x17] + (long)(int)param_2 * 4);
      if ((*(ulong *)(param_1[0x1d] + (uVar19 >> 6) * 8) >> (uVar19 & 0x3f) & 1) == 0) {
LAB_0079859c:
        uVar19 = FUN_007a4c64(param_1,param_2,param_6);
        if ((uVar19 & 1) == 0) goto LAB_007983c8;
        lVar35 = param_1[0xd] + (long)(int)param_2 * 0x60;
        uVar18 = *(uint *)(lVar35 + 0x18);
        if (uVar18 < 2) {
          param_2 = *(uint *)(lVar35 + 0x1c);
        }
        else {
          if (uVar18 - 3 < 2) goto LAB_0079ab98;
          local_1d0[0] = 0xffffffff;
          uVar19 = FUN_007a9510(param_1,param_2,param_3,param_4,param_5,param_6,local_1d0);
          if ((uVar19 & 1) == 0) goto LAB_007983c8;
          param_2 = local_1d0[0];
        }
        goto LAB_00798414;
      }
      FUN_007a0750(local_2a8,param_1,param_2,param_3,param_4);
                    /* try { // try from 007984e4 to 007984eb has its CatchHandler @ 0079aea0 */
      uVar19 = FUN_00521fd4(*param_1,(long)*(int *)(param_1 + 0x13) + 1,*(undefined4 *)(param_1 + 4)
                           );
      if ((uVar19 & 1) == 0) {
        iVar37 = 1;
      }
      else {
                    /* try { // try from 007984f4 to 00798503 has its CatchHandler @ 0079ae9c */
        FUN_00797728(&local_2f0,*(undefined4 *)(param_1 + 0x13),local_2a8,param_1 + 0xd);
        uVar18 = *(uint *)((long)local_2f0 + (long)(int)param_2 * 4);
        if ((int)uVar18 < 0) {
          iVar37 = 0;
LAB_00798c0c:
          if (local_2c0 != (void *)0x0) goto LAB_00798c14;
        }
        else {
          if ((*(ulong *)((long)local_2c0 + (ulong)(uVar18 >> 6) * 8) >> ((ulong)uVar18 & 0x3f) & 1)
              != 0) {
            local_2f4 = 0xffffffff;
            if (param_5 < 0x30) {
              plVar23 = local_2d8 + (ulong)uVar18 * 3;
              puVar40 = (uint *)*plVar23;
              if (puVar40 != (uint *)plVar23[1]) {
                iVar37 = 0;
                do {
                  uVar49 = *puVar40;
                  puVar47 = (undefined8 *)(param_1[0x10] + (long)(int)uVar49 * 0x18);
                  uVar48 = (uint)(uVar49 == param_2);
                  uVar49 = (uint)(uVar49 == param_2);
                  piVar3 = (int *)puVar47[1];
                  for (piVar45 = (int *)*puVar47; piVar45 != piVar3; piVar45 = piVar45 + 1) {
                    while( true ) {
                      if (uVar48 != 0) {
                        uVar49 = 1;
                        goto LAB_00798688;
                      }
                      uVar19 = (ulong)*piVar45;
                      if ((*(ulong *)((long)local_2a8[0] + (uVar19 >> 6) * 8) >> (uVar19 & 0x3f) & 1
                          ) == 0) break;
                      piVar45 = piVar45 + 1;
                      uVar49 = (uint)(*(uint *)((long)local_2f0 + uVar19 * 4) != uVar18);
                      uVar48 = uVar49;
                      if (piVar45 == piVar3) goto LAB_00798688;
                    }
                    uVar48 = 0;
                    uVar49 = 0;
                  }
LAB_00798688:
                  puVar40 = puVar40 + 1;
                  iVar37 = uVar49 + iVar37;
                } while (puVar40 != (uint *)plVar23[1]);
                if (iVar37 == 1) {
                  local_2f4 = 0xffffffff;
                    /* try { // try from 00798ba0 to 00798cd7 has its CatchHandler @ 0079ae4c */
                  uVar19 = FUN_00524878(*param_1,*(undefined4 *)(param_1 + 4));
                  if (((uVar19 & 1) == 0) || ((*(byte *)(param_6[5] + 0x10) & 1) != 0)) {
                    bVar15 = 0;
                    goto LAB_00798bf0;
                  }
                  *(undefined1 *)((long)param_1 + 0x181) = 0;
                  local_1d0[0] = local_1d0[0] & 0xffffff00;
                  FUN_005d47f4(local_f0,(long)*(int *)(param_1 + 0x13),local_1d0);
                  piVar3 = (int *)plVar23[1];
                  for (piVar45 = (int *)*plVar23; piVar45 != piVar3; piVar45 = piVar45 + 1) {
                    uVar19 = (ulong)(long)*piVar45 >> 3 & 0x1ffffffffffffff8;
                    *(ulong *)((long)local_f0[0] + uVar19) =
                         1L << ((long)*piVar45 & 0x3fU) | *(ulong *)((long)local_f0[0] + uVar19);
                  }
                  local_108 = (void *)0x0;
                  local_100 = (void *)0x0;
                  local_f8 = 0;
                  piVar3 = (int *)plVar23[1];
                  for (piVar45 = (int *)*plVar23; piVar45 != piVar3; piVar45 = piVar45 + 1) {
                    iVar37 = *piVar45;
                    /* try { // try from 00798d54 to 00798d87 has its CatchHandler @ 0079ae54 */
                    FUN_007b8730(local_f0,&local_108,
                                 *(undefined4 *)(param_1[0xd] + (long)iVar37 * 0x60 + 0x1c));
                    lVar35 = param_1[0xd] + (long)iVar37 * 0x60;
                    if (*(int *)(lVar35 + 0x18) == 2) {
                      FUN_007b8730(local_f0,&local_108,*(undefined4 *)(lVar35 + 0x20));
                    }
                  }
                    /* try { // try from 00798d90 to 00798dab has its CatchHandler @ 0079ae3c */
                  FUN_007b8880(&local_120,*(undefined4 *)(param_1 + 0x13),local_f0,param_1 + 0xd,
                               param_2,param_1,plVar23);
                  if (local_120 == pvStack_118) {
                    bVar15 = 0;
                  }
                  else {
                    uVar18 = *(uint *)((long)param_1 + 0x18c);
                    bVar1 = (ulong)((long)local_100 - (long)local_108) < 5;
                    bVar13 = !bVar1;
                    bVar1 = (bVar13 && 0xa8 < uVar18) && (bVar1 || uVar18 != 0xa9);
                    if (bVar1) {
                    /* try { // try from 00798de4 to 00798df3 has its CatchHandler @ 0079ad90 */
                      FUN_0029a058(local_1d0,&DAT_00150390);
                    /* try { // try from 00798df8 to 00798e03 has its CatchHandler @ 0079ad38 */
                      FUN_005dafcc(param_6,local_1d0);
                      if ((local_1d0[0] & 1) != 0) {
                        free(pvStack_1c0);
                      }
                    }
                    uVar54 = param_6[3];
                    auVar53 = *(undefined1 (*) [16])(param_6 + 5);
                    lVar35 = auVar53._8_8_;
                    if (param_6[6] != 0) {
                      FUN_0085c940(1,param_6[6] + 8);
                    }
                    iVar37 = (int)((ulong)uVar54 >> 0x20) + 1;
                    local_138 = 0;
                    local_178[0] = 0;
                    local_170 = 0;
                    pvStack_168 = (void *)0x0;
                    local_160 = (void *)0x0;
                    uVar29 = 0xbbe22926;
                    uVar49 = 0x4bee3988;
                    uVar31 = 0x1238e50e;
                    uVar34 = 0x93ad20e9;
                    local_158 = 0;
                    uStack_150 = 0;
                    local_148 = 0;
                    local_140 = CONCAT17((char)((uint)iVar37 >> 0x18),
                                         CONCAT16((char)((uint)iVar37 >> 0x10),
                                                  CONCAT15((char)((uint)iVar37 >> 8),
                                                           CONCAT14((char)iVar37,(int)uVar54))));
                    uVar26 = 0xc25665ba;
                    uVar22 = 0x7b03ee4a;
                    local_130 = auVar53._0_8_;
                    uVar48 = 0x754a8186;
                    uVar19 = (long)local_100 - (long)local_108;
                    puVar47 = &local_158;
                    if (!bVar13 || uVar18 < 0xaa) {
                      puVar47 = param_6;
                    }
                    uVar50 = 0xf4dac623;
                    lStack_128 = lVar35;
                    if (4 < uVar19) {
                      uVar39 = 0;
                      uVar38 = 0x1a;
                      uVar17 = 0x811898ac;
                      uVar41 = 0x76949075;
                      iVar37 = 10;
                      uVar32 = 0x61707865;
                      uVar30 = 0x3320646e;
                      uVar28 = 0x79622d32;
                      uVar21 = 0x6b206574;
                      local_98 = 0;
                      uVar46 = uVar48;
                      uVar16 = uVar31;
                      uVar44 = uVar29;
                      uVar42 = uVar26;
                      uVar43 = uVar49;
                      uVar24 = uVar22;
                      uVar27 = uVar34;
                      do {
                        uVar39 = uVar39 ^ uVar32 + uVar44;
                        uVar17 = uVar17 ^ uVar28 + uVar16;
                        uVar41 = uVar41 ^ uVar30 + uVar43;
                        uVar6 = uVar39 >> 0x10 | uVar39 << 0x10;
                        uVar38 = uVar38 ^ uVar21 + uVar27;
                        uVar25 = uVar17 >> 0x10 | uVar17 << 0x10;
                        uVar33 = uVar41 >> 0x10 | uVar41 << 0x10;
                        uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
                        uVar42 = uVar6 + uVar42;
                        iVar37 = iVar37 + -1;
                        uVar46 = uVar25 + uVar46;
                        uVar24 = uVar33 + uVar24;
                        uVar39 = uVar42 ^ uVar44;
                        uVar17 = uVar46 ^ uVar16;
                        uVar50 = uVar38 + uVar50;
                        uVar41 = uVar24 ^ uVar43;
                        uVar7 = uVar39 >> 0x14 | uVar39 << 0xc;
                        uVar39 = uVar50 ^ uVar27;
                        uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
                        uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
                        uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
                        uVar30 = uVar41 + uVar30 + uVar43;
                        uVar32 = uVar7 + uVar32 + uVar44;
                        uVar28 = uVar17 + uVar28 + uVar16;
                        uVar21 = uVar39 + uVar21 + uVar27;
                        uVar33 = uVar30 ^ uVar33;
                        uVar25 = uVar28 ^ uVar25;
                        uVar38 = uVar21 ^ uVar38;
                        uVar6 = uVar32 ^ uVar6;
                        uVar16 = uVar33 >> 0x18 | uVar33 << 8;
                        uVar27 = uVar25 >> 0x18 | uVar25 << 8;
                        uVar38 = uVar38 >> 0x18 | uVar38 << 8;
                        uVar43 = uVar6 >> 0x18 | uVar6 << 8;
                        uVar24 = uVar16 + uVar24;
                        uVar46 = uVar27 + uVar46;
                        uVar50 = uVar38 + uVar50;
                        uVar42 = uVar43 + uVar42;
                        uVar41 = uVar24 ^ uVar41;
                        uVar17 = uVar46 ^ uVar17;
                        uVar39 = uVar50 ^ uVar39;
                        uVar7 = uVar42 ^ uVar7;
                        uVar41 = uVar41 >> 0x19 | uVar41 << 7;
                        uVar17 = uVar17 >> 0x19 | uVar17 << 7;
                        uVar39 = uVar39 >> 0x19 | uVar39 << 7;
                        uVar44 = uVar7 >> 0x19 | uVar7 << 7;
                        uVar32 = uVar41 + uVar32;
                        uVar30 = uVar17 + uVar30;
                        uVar28 = uVar39 + uVar28;
                        uVar21 = uVar21 + uVar44;
                        uVar38 = uVar38 ^ uVar32;
                        uVar43 = uVar30 ^ uVar43;
                        uVar16 = uVar28 ^ uVar16;
                        uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
                        uVar27 = uVar21 ^ uVar27;
                        uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
                        uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
                        uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
                        uVar46 = uVar38 + uVar46;
                        uVar50 = uVar43 + uVar50;
                        uVar42 = uVar16 + uVar42;
                        uVar41 = uVar46 ^ uVar41;
                        uVar17 = uVar50 ^ uVar17;
                        uVar39 = uVar42 ^ uVar39;
                        uVar24 = uVar27 + uVar24;
                        uVar33 = uVar41 >> 0x14 | uVar41 << 0xc;
                        uVar44 = uVar24 ^ uVar44;
                        uVar25 = uVar17 >> 0x14 | uVar17 << 0xc;
                        uVar6 = uVar39 >> 0x14 | uVar39 << 0xc;
                        uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
                        uVar32 = uVar33 + uVar32;
                        uVar30 = uVar25 + uVar30;
                        uVar28 = uVar6 + uVar28;
                        uVar38 = uVar32 ^ uVar38;
                        uVar21 = uVar44 + uVar21;
                        uVar43 = uVar30 ^ uVar43;
                        uVar16 = uVar28 ^ uVar16;
                        uVar27 = uVar21 ^ uVar27;
                        uVar38 = uVar38 >> 0x18 | uVar38 << 8;
                        uVar39 = uVar43 >> 0x18 | uVar43 << 8;
                        uVar41 = uVar16 >> 0x18 | uVar16 << 8;
                        uVar17 = uVar27 >> 0x18 | uVar27 << 8;
                        uVar46 = uVar38 + uVar46;
                        uVar50 = uVar39 + uVar50;
                        uVar42 = uVar41 + uVar42;
                        uVar24 = uVar17 + uVar24;
                        uVar33 = uVar46 ^ uVar33;
                        uVar25 = uVar50 ^ uVar25;
                        uVar6 = uVar42 ^ uVar6;
                        uVar44 = uVar24 ^ uVar44;
                        uVar43 = uVar33 >> 0x19 | uVar33 << 7;
                        uVar16 = uVar25 >> 0x19 | uVar25 << 7;
                        uVar27 = uVar6 >> 0x19 | uVar6 << 7;
                        uVar44 = uVar44 >> 0x19 | uVar44 << 7;
                      } while (iVar37 != 0);
                      iVar37 = uVar30 + 0x3320646e;
                      local_a0 = CONCAT17((char)((uint)iVar37 >> 0x18),
                                          CONCAT16((char)((uint)iVar37 >> 0x10),
                                                   CONCAT15((char)((uint)iVar37 >> 8),
                                                            CONCAT14((char)iVar37,
                                                                     uVar32 + 0x61707865)))) ^
                                 0x7638426d7b6871a0;
                      sVar20 = strlen((char *)&local_a0);
                    /* try { // try from 00799a80 to 00799a8f has its CatchHandler @ 0079ad30 */
                      FUN_0029a058(&local_208,&DAT_00155bdd);
                    /* try { // try from 00799a94 to 00799aaf has its CatchHandler @ 0079ad0c */
                      FUN_007ad7b0(local_1d0,param_1,&local_a0,sVar20,&local_208,puVar47);
                      local_178[0] = (undefined1)local_1d0[0];
                      if ((local_170 & 1) != 0) {
                        free(local_160);
                      }
                      pvStack_168 = pvStack_1c0;
                      local_170 = local_1c8;
                      local_160 = local_1b8;
                      if ((local_208 & 1) != 0) {
                        free(local_1f8);
                      }
                      uVar19 = (long)local_100 - (long)local_108;
                    }
                    puStack_180 = (uint *)0x0;
                    local_188 = 0;
                    uStack_190 = 0;
                    local_198 = 0;
                    uStack_1a0 = 0;
                    local_1a8 = (void *)0x0;
                    pvStack_1b0 = (void *)0x0;
                    local_1b8 = (void *)0x0;
                    pvStack_1c0 = (void *)0x0;
                    local_1c8 = 0;
                    /* try { // try from 00799b40 to 00799b87 has its CatchHandler @ 0079ae40 */
                    local_1d0[0] = param_2;
                    FUN_0079b650(&local_1c8,local_108,local_100,(long)uVar19 >> 2);
                    if (pvStack_1b0 != (void *)0x0) {
                      local_1a8 = pvStack_1b0;
                      free(pvStack_1b0);
                    }
                    uStack_1a0 = local_110;
                    local_1a8 = pvStack_118;
                    pvStack_1b0 = local_120;
                    pvStack_118 = (void *)0x0;
                    local_110 = 0;
                    local_120 = (void *)0x0;
                    FUN_0081c768(&local_198,&local_170);
                    uVar4 = *(undefined4 *)((long)param_1 + 0x18c);
                    uStack_a3 = 0;
                    uVar46 = 0xf4dac623;
                    uVar39 = 0;
                    uVar38 = 0x1c;
                    uVar41 = 0xffc5ce3b;
                    uVar17 = 0x938d7bd3;
                    iVar37 = 10;
                    uVar32 = 0x61707865;
                    uVar30 = 0x3320646e;
                    uVar28 = 0x79622d32;
                    uVar21 = 0x6b206574;
                    uVar42 = uVar26;
                    uVar50 = uVar48;
                    uVar43 = uVar49;
                    uVar24 = uVar22;
                    uVar16 = uVar31;
                    uVar27 = uVar34;
                    uVar44 = uVar29;
                    do {
                      uVar39 = uVar39 ^ uVar32 + uVar44;
                      uVar17 = uVar17 ^ uVar30 + uVar43;
                      uVar41 = uVar41 ^ uVar28 + uVar16;
                      uVar33 = uVar39 >> 0x10 | uVar39 << 0x10;
                      uVar38 = uVar38 ^ uVar21 + uVar27;
                      uVar25 = uVar17 >> 0x10 | uVar17 << 0x10;
                      uVar6 = uVar41 >> 0x10 | uVar41 << 0x10;
                      uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
                      uVar42 = uVar33 + uVar42;
                      iVar37 = iVar37 + -1;
                      uVar24 = uVar25 + uVar24;
                      uVar50 = uVar6 + uVar50;
                      uVar39 = uVar42 ^ uVar44;
                      uVar17 = uVar24 ^ uVar43;
                      uVar46 = uVar38 + uVar46;
                      uVar41 = uVar50 ^ uVar16;
                      uVar7 = uVar39 >> 0x14 | uVar39 << 0xc;
                      uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
                      uVar39 = uVar46 ^ uVar27;
                      uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
                      uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
                      uVar32 = uVar7 + uVar32 + uVar44;
                      uVar30 = uVar17 + uVar30 + uVar43;
                      uVar28 = uVar41 + uVar28 + uVar16;
                      uVar21 = uVar39 + uVar21 + uVar27;
                      uVar33 = uVar32 ^ uVar33;
                      uVar25 = uVar30 ^ uVar25;
                      uVar6 = uVar28 ^ uVar6;
                      uVar43 = uVar33 >> 0x18 | uVar33 << 8;
                      uVar38 = uVar21 ^ uVar38;
                      uVar16 = uVar25 >> 0x18 | uVar25 << 8;
                      uVar27 = uVar6 >> 0x18 | uVar6 << 8;
                      uVar38 = uVar38 >> 0x18 | uVar38 << 8;
                      uVar42 = uVar43 + uVar42;
                      uVar24 = uVar16 + uVar24;
                      uVar50 = uVar27 + uVar50;
                      uVar7 = uVar42 ^ uVar7;
                      uVar17 = uVar24 ^ uVar17;
                      uVar46 = uVar38 + uVar46;
                      uVar41 = uVar50 ^ uVar41;
                      uVar17 = uVar17 >> 0x19 | uVar17 << 7;
                      uVar39 = uVar46 ^ uVar39;
                      uVar41 = uVar41 >> 0x19 | uVar41 << 7;
                      uVar44 = uVar7 >> 0x19 | uVar7 << 7;
                      uVar39 = uVar39 >> 0x19 | uVar39 << 7;
                      uVar32 = uVar17 + uVar32;
                      uVar30 = uVar41 + uVar30;
                      uVar28 = uVar39 + uVar28;
                      uVar21 = uVar21 + uVar44;
                      uVar38 = uVar38 ^ uVar32;
                      uVar43 = uVar30 ^ uVar43;
                      uVar16 = uVar28 ^ uVar16;
                      uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
                      uVar27 = uVar21 ^ uVar27;
                      uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
                      uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
                      uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
                      uVar50 = uVar38 + uVar50;
                      uVar46 = uVar43 + uVar46;
                      uVar42 = uVar16 + uVar42;
                      uVar17 = uVar50 ^ uVar17;
                      uVar24 = uVar27 + uVar24;
                      uVar41 = uVar46 ^ uVar41;
                      uVar39 = uVar42 ^ uVar39;
                      uVar33 = uVar17 >> 0x14 | uVar17 << 0xc;
                      uVar44 = uVar24 ^ uVar44;
                      uVar25 = uVar41 >> 0x14 | uVar41 << 0xc;
                      uVar6 = uVar39 >> 0x14 | uVar39 << 0xc;
                      uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
                      uVar32 = uVar33 + uVar32;
                      uVar30 = uVar25 + uVar30;
                      uVar28 = uVar6 + uVar28;
                      uVar21 = uVar44 + uVar21;
                      uVar38 = uVar32 ^ uVar38;
                      uVar43 = uVar30 ^ uVar43;
                      uVar16 = uVar28 ^ uVar16;
                      uVar38 = uVar38 >> 0x18 | uVar38 << 8;
                      uVar27 = uVar21 ^ uVar27;
                      uVar39 = uVar43 >> 0x18 | uVar43 << 8;
                      uVar17 = uVar16 >> 0x18 | uVar16 << 8;
                      uVar41 = uVar27 >> 0x18 | uVar27 << 8;
                      uVar50 = uVar38 + uVar50;
                      uVar46 = uVar39 + uVar46;
                      uVar42 = uVar17 + uVar42;
                      uVar33 = uVar50 ^ uVar33;
                      uVar24 = uVar41 + uVar24;
                      uVar25 = uVar46 ^ uVar25;
                      uVar6 = uVar42 ^ uVar6;
                      uVar43 = uVar33 >> 0x19 | uVar33 << 7;
                      uVar44 = uVar24 ^ uVar44;
                      uVar16 = uVar25 >> 0x19 | uVar25 << 7;
                      uVar27 = uVar6 >> 0x19 | uVar6 << 7;
                      uVar44 = uVar44 >> 0x19 | uVar44 << 7;
                    } while (iVar37 != 0);
                    iVar37 = uVar28 + 0x79622d32;
                    iVar2 = uVar30 + 0x3320646e;
                    auVar53[4] = (char)iVar37;
                    auVar53._0_4_ = iVar37;
                    auVar53[5] = (char)((uint)iVar37 >> 8);
                    auVar53[6] = (char)((uint)iVar37 >> 0x10);
                    auVar53[7] = (char)((uint)iVar37 >> 0x18);
                    auVar53._8_4_ = iVar37;
                    auVar53._12_4_ = iVar37;
                    auVar53 = NEON_ushl(auVar53,ZEXT816(0xffffffe8fffffff0),4);
                    local_a4 = (char)uVar21 + 0x74U ^ 0x6d;
                    uVar14 = CONCAT15((char)((uint)iVar2 >> 8),
                                      CONCAT14((char)iVar2,uVar32 + 0x61707865));
                    local_b0 = uVar14 ^ 0x908a492aa31a;
                    uStack_aa = (ushort)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                                  CONCAT16((char)((uint)iVar2 >> 0x10),uVar14)) >>
                                        0x30) ^ 0x9f32;
                    local_a8 = CONCAT13(auVar53[4],CONCAT12(auVar53[0],(short)iVar37)) ^ 0x6bdf975f;
                    /* try { // try from 00799e10 to 00799e1b has its CatchHandler @ 0079ae34 */
                    puStack_180 = param_4;
                    FUN_0029a058(&local_208,&local_b0);
                    /* try { // try from 00799e1c to 00799e27 has its CatchHandler @ 0079ae10 */
                    FUN_005dafcc(puVar47,&local_208);
                    if ((local_208 & 1) != 0) {
                      free(local_1f8);
                    }
                    bVar13 = !bVar13 || uVar18 < 0xaa;
                    plVar23 = &lStack_128;
                    piVar45 = (int *)((long)&local_140 + 4);
                    puVar51 = &local_140;
                    if (bVar13) {
                      plVar23 = param_6 + 6;
                      piVar45 = (int *)((long)param_6 + 0x1c);
                      puVar51 = param_6 + 3;
                    }
                    uVar5 = *(undefined4 *)puVar51;
                    puVar51 = &local_130;
                    if (bVar13) {
                      puVar51 = param_6 + 5;
                    }
                    lVar35 = *plVar23;
                    iVar37 = *piVar45;
                    uVar54 = *puVar51;
                    if (lVar35 != 0) {
                      FUN_0085c940(1,lVar35 + 8);
                    }
                    iStack_1ec = iVar37 + 1;
                    local_208 = 0;
                    uStack_200 = 0;
                    local_1f8 = (void *)0x0;
                    local_1e8 = 0;
                    /* try { // try from 00799ecc to 00799edb has its CatchHandler @ 0079ada8 */
                    local_1f0 = uVar5;
                    local_1e0 = uVar54;
                    lStack_1d8 = lVar35;
                    uVar19 = FUN_007a4c64(param_1,param_2,&local_208);
                    if ((uVar19 & 1) == 0) {
LAB_0079aa38:
                      bVar15 = 0;
                      *(uint *)((long)param_1 + 0x18c) = uVar18;
                      FUN_006624fc(&local_208);
                      FUN_007b9a1c(local_1d0);
                    }
                    else {
                      lVar35 = param_1[0xd] + (long)(int)param_2 * 0x60;
                      if (*(uint *)(lVar35 + 0x18) < 2) {
                        uVar49 = *(uint *)(lVar35 + 0x1c);
                        if (uVar49 == param_2) goto LAB_00799f78;
                        uVar19 = FUN_0079ee44(param_1[0x32],param_1[0x33],uVar49,0xffffffff,
                                              local_1d0);
                        if ((uVar19 & 1) == 0) {
                    /* try { // try from 0079a088 to 0079a0a3 has its CatchHandler @ 0079ada4 */
                          uVar19 = FUN_0079838c(param_1,uVar49,0xffffffff,local_1d0,param_5 + 2,
                                                &local_208);
                        }
                        else {
                    /* try { // try from 00799f30 to 00799f8b has its CatchHandler @ 0079ada4 */
                          uVar19 = FUN_0079eec8(param_1,uVar49,0xffffffff,local_1d0,&local_208);
                        }
                        *(undefined4 *)((long)param_1 + 0x18c) = uVar4;
                        if ((uVar19 & 1) != 0) goto LAB_00799f80;
LAB_0079aa30:
                        if (bVar1) goto LAB_0079aa38;
                        bVar15 = 0;
                        FUN_006624fc(&local_208);
                        FUN_007b9a1c(local_1d0);
                      }
                      else {
                        if (*(uint *)(lVar35 + 0x18) == 2) {
                          uVar50 = *(uint *)(lVar35 + 0x1c);
                          uVar19 = (ulong)(int)uVar50;
                          if (uVar50 == 0xffffffff) {
                            local_370 = 0;
                          }
                          else {
                            local_370 = (uint)(*(ulong *)((long)local_f0[0] + (uVar19 >> 6) * 8) >>
                                              (uVar19 & 0x3f)) & 1;
                          }
                          uVar46 = *(uint *)(lVar35 + 0x20);
                          uVar36 = (ulong)(int)uVar46;
                          if (uVar46 == 0xffffffff) {
                            local_374 = 0;
                          }
                          else {
                            local_374 = (uint)(*(ulong *)((long)local_f0[0] + (uVar36 >> 6) * 8) >>
                                              (uVar36 & 0x3f)) & 1;
                          }
                          uVar24 = 0xf4dac623;
                          uVar41 = 0;
                          uVar16 = 0x18;
                          uVar43 = 0xb9a829a9;
                          uVar38 = 0x29fd0a84;
                          iVar37 = 10;
                          uVar28 = 0x61707865;
                          uVar21 = 0x3320646e;
                          uVar39 = 0x79622d32;
                          uVar17 = 0x6b206574;
                          uVar32 = uVar26;
                          uVar27 = uVar49;
                          uVar42 = uVar48;
                          uVar44 = uVar31;
                          uVar33 = uVar34;
                          uVar25 = uVar29;
                          uVar30 = uVar22;
                          do {
                            uVar41 = uVar41 ^ uVar28 + uVar25;
                            uVar38 = uVar38 ^ uVar21 + uVar27;
                            uVar43 = uVar43 ^ uVar39 + uVar44;
                            uVar6 = uVar41 >> 0x10 | uVar41 << 0x10;
                            uVar16 = uVar16 ^ uVar17 + uVar33;
                            uVar7 = uVar38 >> 0x10 | uVar38 << 0x10;
                            uVar8 = uVar43 >> 0x10 | uVar43 << 0x10;
                            uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
                            uVar32 = uVar6 + uVar32;
                            iVar37 = iVar37 + -1;
                            uVar30 = uVar7 + uVar30;
                            uVar42 = uVar8 + uVar42;
                            uVar41 = uVar32 ^ uVar25;
                            uVar24 = uVar16 + uVar24;
                            uVar38 = uVar30 ^ uVar27;
                            uVar43 = uVar42 ^ uVar44;
                            uVar9 = uVar41 >> 0x14 | uVar41 << 0xc;
                            uVar41 = uVar24 ^ uVar33;
                            uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
                            uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
                            uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
                            uVar28 = uVar9 + uVar28 + uVar25;
                            uVar21 = uVar38 + uVar21 + uVar27;
                            uVar39 = uVar43 + uVar39 + uVar44;
                            uVar17 = uVar41 + uVar17 + uVar33;
                            uVar6 = uVar28 ^ uVar6;
                            uVar7 = uVar21 ^ uVar7;
                            uVar8 = uVar39 ^ uVar8;
                            uVar16 = uVar17 ^ uVar16;
                            uVar27 = uVar6 >> 0x18 | uVar6 << 8;
                            uVar44 = uVar7 >> 0x18 | uVar7 << 8;
                            uVar33 = uVar8 >> 0x18 | uVar8 << 8;
                            uVar16 = uVar16 >> 0x18 | uVar16 << 8;
                            uVar32 = uVar27 + uVar32;
                            uVar30 = uVar44 + uVar30;
                            uVar42 = uVar33 + uVar42;
                            uVar24 = uVar16 + uVar24;
                            uVar9 = uVar32 ^ uVar9;
                            uVar38 = uVar30 ^ uVar38;
                            uVar43 = uVar42 ^ uVar43;
                            uVar41 = uVar24 ^ uVar41;
                            uVar38 = uVar38 >> 0x19 | uVar38 << 7;
                            uVar43 = uVar43 >> 0x19 | uVar43 << 7;
                            uVar41 = uVar41 >> 0x19 | uVar41 << 7;
                            uVar25 = uVar9 >> 0x19 | uVar9 << 7;
                            uVar28 = uVar38 + uVar28;
                            uVar21 = uVar43 + uVar21;
                            uVar39 = uVar41 + uVar39;
                            uVar17 = uVar17 + uVar25;
                            uVar16 = uVar16 ^ uVar28;
                            uVar27 = uVar21 ^ uVar27;
                            uVar44 = uVar39 ^ uVar44;
                            uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
                            uVar33 = uVar17 ^ uVar33;
                            uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
                            uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
                            uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
                            uVar42 = uVar16 + uVar42;
                            uVar24 = uVar27 + uVar24;
                            uVar32 = uVar44 + uVar32;
                            uVar38 = uVar42 ^ uVar38;
                            uVar43 = uVar24 ^ uVar43;
                            uVar41 = uVar32 ^ uVar41;
                            uVar30 = uVar33 + uVar30;
                            uVar6 = uVar38 >> 0x14 | uVar38 << 0xc;
                            uVar25 = uVar30 ^ uVar25;
                            uVar7 = uVar43 >> 0x14 | uVar43 << 0xc;
                            uVar8 = uVar41 >> 0x14 | uVar41 << 0xc;
                            uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
                            uVar28 = uVar6 + uVar28;
                            uVar21 = uVar7 + uVar21;
                            uVar39 = uVar8 + uVar39;
                            uVar16 = uVar28 ^ uVar16;
                            uVar17 = uVar25 + uVar17;
                            uVar27 = uVar21 ^ uVar27;
                            uVar44 = uVar39 ^ uVar44;
                            uVar16 = uVar16 >> 0x18 | uVar16 << 8;
                            uVar33 = uVar17 ^ uVar33;
                            uVar41 = uVar27 >> 0x18 | uVar27 << 8;
                            uVar38 = uVar44 >> 0x18 | uVar44 << 8;
                            uVar43 = uVar33 >> 0x18 | uVar33 << 8;
                            uVar42 = uVar16 + uVar42;
                            uVar24 = uVar41 + uVar24;
                            uVar32 = uVar38 + uVar32;
                            uVar6 = uVar42 ^ uVar6;
                            uVar30 = uVar43 + uVar30;
                            uVar7 = uVar24 ^ uVar7;
                            uVar8 = uVar32 ^ uVar8;
                            uVar27 = uVar6 >> 0x19 | uVar6 << 7;
                            uVar25 = uVar30 ^ uVar25;
                            uVar44 = uVar7 >> 0x19 | uVar7 << 7;
                            uVar33 = uVar8 >> 0x19 | uVar8 << 7;
                            uVar25 = uVar25 >> 0x19 | uVar25 << 7;
                          } while (iVar37 != 0);
                          iVar37 = uVar28 + 0x61707865;
                          local_bc = (ushort)(byte)((char)uVar21 + 0x6eU ^ 0xba);
                          auVar11[4] = (char)iVar37;
                          auVar11._0_4_ = iVar37;
                          auVar11[5] = (char)((uint)iVar37 >> 8);
                          auVar11[6] = (char)((uint)iVar37 >> 0x10);
                          auVar11[7] = (char)((uint)iVar37 >> 0x18);
                          auVar11._8_4_ = iVar37;
                          auVar11._12_4_ = iVar37;
                          auVar53 = NEON_ushl(auVar11,ZEXT816(0xffffffe8fffffff0),4);
                          local_c0 = CONCAT13(auVar53[4],CONCAT12(auVar53[0],(short)iVar37)) ^
                                     0xd2d5f328;
                          if ((local_374 & (local_370 ^ 1)) == 0) {
                            if (local_374 == 0 && (local_370 ^ 1) == 0) {
                    /* try { // try from 0079a4ec to 0079a4ff has its CatchHandler @ 0079ac58 */
                              FUN_0081cea8(&local_278,&DAT_0014ff34,lVar35 + 0x40);
                    /* try { // try from 0079a500 to 0079a50f has its CatchHandler @ 0079ac54 */
                              FUN_00311508(&local_240,&local_278,&local_c0);
                    /* try { // try from 0079a510 to 0079a51b has its CatchHandler @ 0079ac50 */
                              FUN_005dafcc(&local_208,&local_240);
                              if ((local_240 & 1) == 0) {
                                if ((local_278 & 1) == 0) goto LAB_0079a52c;
LAB_0079ab1c:
                                free(local_268);
                                lVar35 = lStack_1d8;
                                uVar54 = local_1e0;
                                uVar5 = local_1f0;
                                iVar37 = iStack_1ec;
                              }
                              else {
                                free(local_230);
                                if ((local_278 & 1) != 0) goto LAB_0079ab1c;
LAB_0079a52c:
                                lVar35 = lStack_1d8;
                                uVar54 = local_1e0;
                                uVar5 = local_1f0;
                                iVar37 = iStack_1ec;
                              }
                              local_1f0 = uVar5;
                              iStack_1ec = iVar37;
                              local_1e0 = uVar54;
                              lStack_1d8 = lVar35;
                              if (lVar35 != 0) {
                                FUN_0085c940(1,lVar35 + 8);
                              }
                              iVar37 = iVar37 + 1;
                              local_220 = 0;
                              local_240 = 0;
                              uStack_238 = 0;
                              local_230 = (void *)0x0;
                              local_228 = CONCAT17((char)((uint)iVar37 >> 0x18),
                                                   CONCAT16((char)((uint)iVar37 >> 0x10),
                                                            CONCAT15((char)((uint)iVar37 >> 8),
                                                                     CONCAT14((char)iVar37,uVar5))))
                              ;
                    /* try { // try from 0079a570 to 0079a597 has its CatchHandler @ 0079ac44 */
                              local_218 = uVar54;
                              lStack_210 = lVar35;
                              bVar15 = FUN_0079eec8(param_1,uVar36,0xffffffff,local_1d0,&local_240);
                              FUN_00662260(&local_208,&local_240);
                    /* try { // try from 0079a598 to 0079a5a7 has its CatchHandler @ 0079ac4c */
                              FUN_0029a058(&local_278,&DAT_001571f4);
                    /* try { // try from 0079a5a8 to 0079a5b3 has its CatchHandler @ 0079ac48 */
                              FUN_005dafcc(&local_208,&local_278);
                              if ((local_278 & 1) != 0) {
                                free(local_268);
                              }
                              if (!(uVar50 == param_2 || ((bVar15 ^ 0xff) & 1) != 0)) {
                    /* try { // try from 0079a5e4 to 0079a603 has its CatchHandler @ 0079ac44 */
                                bVar15 = FUN_0079838c(param_1,uVar19,0xffffffff,local_1d0,
                                                      param_5 + 2,&local_208);
                              }
                              goto LAB_0079aa0c;
                            }
                            if (local_370 == 0 && local_374 == 0) {
                    /* try { // try from 0079a64c to 0079a65f has its CatchHandler @ 0079ac40 */
                              FUN_0081cea8(&local_278,&DAT_0014ff34,lVar35 + 0x28);
                    /* try { // try from 0079a660 to 0079a66f has its CatchHandler @ 0079ac3c */
                              FUN_00311508(&local_240,&local_278,&local_c0);
                    /* try { // try from 0079a670 to 0079a67b has its CatchHandler @ 0079ac38 */
                              FUN_005dafcc(&local_208,&local_240);
                              if ((local_240 & 1) == 0) {
                                if ((local_278 & 1) == 0) goto LAB_0079a68c;
LAB_0079ab68:
                                free(local_268);
                                lVar35 = lStack_1d8;
                                uVar54 = local_1e0;
                                uVar5 = local_1f0;
                                iVar37 = iStack_1ec;
                              }
                              else {
                                free(local_230);
                                if ((local_278 & 1) != 0) goto LAB_0079ab68;
LAB_0079a68c:
                                lVar35 = lStack_1d8;
                                uVar54 = local_1e0;
                                uVar5 = local_1f0;
                                iVar37 = iStack_1ec;
                              }
                              local_1f0 = uVar5;
                              iStack_1ec = iVar37;
                              local_1e0 = uVar54;
                              lStack_1d8 = lVar35;
                              if (lVar35 != 0) {
                                FUN_0085c940(1,lVar35 + 8);
                              }
                              iVar37 = iVar37 + 1;
                              local_220 = 0;
                              local_240 = 0;
                              uStack_238 = 0;
                              local_230 = (void *)0x0;
                              local_228 = CONCAT17((char)((uint)iVar37 >> 0x18),
                                                   CONCAT16((char)((uint)iVar37 >> 0x10),
                                                            CONCAT15((char)((uint)iVar37 >> 8),
                                                                     CONCAT14((char)iVar37,uVar5))))
                              ;
                    /* try { // try from 0079a6d0 to 0079a6f7 has its CatchHandler @ 0079ac34 */
                              local_218 = uVar54;
                              lStack_210 = lVar35;
                              uVar17 = FUN_0079eec8(param_1,uVar19,0xffffffff,local_1d0,&local_240);
                              FUN_00662260(&local_208,&local_240);
                              uVar50 = 0xf4dac623;
                              uVar30 = 0;
                              uVar39 = 0x19;
                              uVar28 = 0x6ec82034;
                              uVar21 = 0x9286aab5;
                              iVar37 = 10;
                              uVar46 = 0x61707865;
                              uVar32 = 0x6b206574;
                              uVar24 = 0x79622d32;
                              uVar42 = 0x3320646e;
                              local_cc = 0;
                              do {
                                uVar30 = uVar30 ^ uVar46 + uVar29;
                                uVar28 = uVar28 ^ uVar24 + uVar31;
                                uVar21 = uVar21 ^ uVar42 + uVar49;
                                uVar43 = uVar30 >> 0x10 | uVar30 << 0x10;
                                uVar39 = uVar39 ^ uVar32 + uVar34;
                                uVar38 = uVar28 >> 0x10 | uVar28 << 0x10;
                                uVar41 = uVar21 >> 0x10 | uVar21 << 0x10;
                                uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
                                uVar26 = uVar43 + uVar26;
                                iVar37 = iVar37 + -1;
                                uVar48 = uVar38 + uVar48;
                                uVar22 = uVar41 + uVar22;
                                uVar30 = uVar26 ^ uVar29;
                                uVar28 = uVar48 ^ uVar31;
                                uVar50 = uVar39 + uVar50;
                                uVar21 = uVar22 ^ uVar49;
                                uVar16 = uVar30 >> 0x14 | uVar30 << 0xc;
                                uVar30 = uVar50 ^ uVar34;
                                uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
                                uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
                                uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
                                uVar42 = uVar21 + uVar42 + uVar49;
                                uVar46 = uVar16 + uVar46 + uVar29;
                                uVar24 = uVar28 + uVar24 + uVar31;
                                uVar32 = uVar30 + uVar32 + uVar34;
                                uVar41 = uVar42 ^ uVar41;
                                uVar38 = uVar24 ^ uVar38;
                                uVar39 = uVar32 ^ uVar39;
                                uVar43 = uVar46 ^ uVar43;
                                uVar34 = uVar41 >> 0x18 | uVar41 << 8;
                                uVar29 = uVar38 >> 0x18 | uVar38 << 8;
                                uVar49 = uVar39 >> 0x18 | uVar39 << 8;
                                uVar31 = uVar43 >> 0x18 | uVar43 << 8;
                                uVar22 = uVar34 + uVar22;
                                uVar48 = uVar29 + uVar48;
                                uVar50 = uVar49 + uVar50;
                                uVar26 = uVar31 + uVar26;
                                uVar21 = uVar22 ^ uVar21;
                                uVar28 = uVar48 ^ uVar28;
                                uVar30 = uVar50 ^ uVar30;
                                uVar16 = uVar26 ^ uVar16;
                                uVar21 = uVar21 >> 0x19 | uVar21 << 7;
                                uVar28 = uVar28 >> 0x19 | uVar28 << 7;
                                uVar30 = uVar30 >> 0x19 | uVar30 << 7;
                                uVar39 = uVar16 >> 0x19 | uVar16 << 7;
                                uVar46 = uVar21 + uVar46;
                                uVar42 = uVar28 + uVar42;
                                uVar24 = uVar30 + uVar24;
                                uVar32 = uVar32 + uVar39;
                                uVar49 = uVar49 ^ uVar46;
                                uVar31 = uVar42 ^ uVar31;
                                uVar34 = uVar24 ^ uVar34;
                                uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
                                uVar29 = uVar32 ^ uVar29;
                                uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
                                uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
                                uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
                                uVar48 = uVar49 + uVar48;
                                uVar50 = uVar31 + uVar50;
                                uVar26 = uVar34 + uVar26;
                                uVar21 = uVar48 ^ uVar21;
                                uVar28 = uVar50 ^ uVar28;
                                uVar30 = uVar26 ^ uVar30;
                                uVar22 = uVar29 + uVar22;
                                uVar41 = uVar21 >> 0x14 | uVar21 << 0xc;
                                uVar38 = uVar28 >> 0x14 | uVar28 << 0xc;
                                uVar39 = uVar22 ^ uVar39;
                                uVar43 = uVar30 >> 0x14 | uVar30 << 0xc;
                                uVar16 = uVar39 >> 0x14 | uVar39 << 0xc;
                                uVar46 = uVar41 + uVar46;
                                uVar42 = uVar38 + uVar42;
                                uVar24 = uVar43 + uVar24;
                                uVar49 = uVar46 ^ uVar49;
                                uVar32 = uVar16 + uVar32;
                                uVar31 = uVar42 ^ uVar31;
                                uVar34 = uVar24 ^ uVar34;
                                uVar39 = uVar49 >> 0x18 | uVar49 << 8;
                                uVar29 = uVar32 ^ uVar29;
                                uVar30 = uVar31 >> 0x18 | uVar31 << 8;
                                uVar21 = uVar34 >> 0x18 | uVar34 << 8;
                                uVar28 = uVar29 >> 0x18 | uVar29 << 8;
                                uVar48 = uVar39 + uVar48;
                                uVar50 = uVar30 + uVar50;
                                uVar26 = uVar21 + uVar26;
                                uVar41 = uVar48 ^ uVar41;
                                uVar38 = uVar50 ^ uVar38;
                                uVar43 = uVar26 ^ uVar43;
                                uVar22 = uVar28 + uVar22;
                                uVar49 = uVar41 >> 0x19 | uVar41 << 7;
                                uVar16 = uVar22 ^ uVar16;
                                uVar31 = uVar38 >> 0x19 | uVar38 << 7;
                                uVar34 = uVar43 >> 0x19 | uVar43 << 7;
                                uVar29 = uVar16 >> 0x19 | uVar16 << 7;
                              } while (iVar37 != 0);
                              iVar37 = uVar46 + 0x61707865;
                              auVar12[4] = (char)iVar37;
                              auVar12._0_4_ = iVar37;
                              auVar12[5] = (char)((uint)iVar37 >> 8);
                              auVar12[6] = (char)((uint)iVar37 >> 0x10);
                              auVar12[7] = (char)((uint)iVar37 >> 0x18);
                              auVar12._8_4_ = iVar37;
                              auVar12._12_4_ = iVar37;
                              auVar53 = NEON_ushl(auVar12,ZEXT816(0xffffffe8fffffff0),4);
                              local_d0 = CONCAT13(auVar53[4],CONCAT12(auVar53[0],(short)iVar37)) ^
                                         0x3775b9a7;
                    /* try { // try from 0079a924 to 0079a92f has its CatchHandler @ 0079ac30 */
                              FUN_0029a058(&local_278,&local_d0);
                    /* try { // try from 0079a930 to 0079a93b has its CatchHandler @ 0079ac2c */
                              FUN_005dafcc(&local_208,&local_278);
                              if ((local_278 & 1) != 0) {
                                free(local_268);
                              }
                              lVar35 = lStack_1d8;
                              uVar54 = local_1e0;
                              iVar37 = iStack_1ec;
                              uVar5 = local_1f0;
                              if (lStack_1d8 != 0) {
                                FUN_0085c940(1,lStack_1d8 + 8);
                              }
                              iVar37 = iVar37 + 1;
                              bVar15 = 0;
                              local_278 = 0;
                              uStack_270 = 0;
                              local_268 = (void *)0x0;
                              local_260 = CONCAT17((char)((uint)iVar37 >> 0x18),
                                                   CONCAT16((char)((uint)iVar37 >> 0x10),
                                                            CONCAT15((char)((uint)iVar37 >> 8),
                                                                     CONCAT14((char)iVar37,uVar5))))
                              ;
                              local_258 = 0;
                              lStack_248 = lVar35;
                              local_250 = uVar54;
                              if ((uVar17 & 1) != 0) {
                    /* try { // try from 0079a9a8 to 0079a9cf has its CatchHandler @ 0079ac1c */
                                bVar15 = FUN_0079eec8(param_1,uVar36,0xffffffff,local_1d0,&local_278
                                                     );
                              }
                              FUN_00662260(&local_208,&local_278);
                    /* try { // try from 0079a9d0 to 0079a9df has its CatchHandler @ 0079ac18 */
                              FUN_0029a058(local_290,&DAT_001571f4);
                    /* try { // try from 0079a9e0 to 0079a9eb has its CatchHandler @ 0079abf8 */
                              FUN_005dafcc(&local_208,local_290);
                              if ((local_290[0] & 1) != 0) {
                                free(local_280);
                              }
                              FUN_006624fc(&local_278);
                              goto LAB_0079aa0c;
                            }
                            local_240 = CONCAT44(local_240._4_4_,0xffffffff);
                    /* try { // try from 0079a474 to 0079a4cb has its CatchHandler @ 0079ac5c */
                            bVar15 = FUN_007a9510(param_1,param_2,0xffffffff,local_1d0,param_5 + 2,
                                                  &local_208,&local_240);
                            if ((bVar15 & (int)local_240 != -1) == 1) {
                              bVar15 = FUN_0079838c(param_1,local_240 & 0xffffffff,0xffffffff,
                                                    local_1d0,param_5 + 2,&local_208);
                            }
                            *(undefined4 *)((long)param_1 + 0x18c) = uVar4;
                          }
                          else {
                    /* try { // try from 0079a338 to 0079a34b has its CatchHandler @ 0079acd8 */
                            FUN_0081cea8(&local_278,&DAT_0014ff34,lVar35 + 0x28);
                    /* try { // try from 0079a34c to 0079a35b has its CatchHandler @ 0079acbc */
                            FUN_00311508(&local_240,&local_278,&local_c0);
                    /* try { // try from 0079a35c to 0079a367 has its CatchHandler @ 0079ac98 */
                            FUN_005dafcc(&local_208,&local_240);
                            if ((local_240 & 1) == 0) {
                              if ((local_278 & 1) == 0) goto LAB_0079a37c;
LAB_0079a624:
                              free(local_268);
                              lVar35 = lStack_1d8;
                              uVar54 = local_1e0;
                              uVar5 = local_1f0;
                              iVar37 = iStack_1ec;
                            }
                            else {
                              free(local_230);
                              if ((local_278 & 1) != 0) goto LAB_0079a624;
LAB_0079a37c:
                              lVar35 = lStack_1d8;
                              uVar54 = local_1e0;
                              uVar5 = local_1f0;
                              iVar37 = iStack_1ec;
                            }
                            local_1f0 = uVar5;
                            iStack_1ec = iVar37;
                            local_1e0 = uVar54;
                            lStack_1d8 = lVar35;
                            if (lVar35 != 0) {
                              FUN_0085c940(1,lVar35 + 8);
                            }
                            iVar37 = iVar37 + 1;
                            local_240 = 0;
                            uStack_238 = 0;
                            local_230 = (void *)0x0;
                            local_220 = 0;
                            local_228 = CONCAT17((char)((uint)iVar37 >> 0x18),
                                                 CONCAT16((char)((uint)iVar37 >> 0x10),
                                                          CONCAT15((char)((uint)iVar37 >> 8),
                                                                   CONCAT14((char)iVar37,uVar5))));
                    /* try { // try from 0079a3b8 to 0079a3df has its CatchHandler @ 0079ac60 */
                            local_218 = uVar54;
                            lStack_210 = lVar35;
                            bVar15 = FUN_0079eec8(param_1,uVar19,0xffffffff,local_1d0,&local_240);
                            FUN_00662260(&local_208,&local_240);
                    /* try { // try from 0079a3e0 to 0079a3ef has its CatchHandler @ 0079ac88 */
                            FUN_0029a058(&local_278,&DAT_001571f4);
                    /* try { // try from 0079a3f0 to 0079a3fb has its CatchHandler @ 0079ac64 */
                            FUN_005dafcc(&local_208,&local_278);
                            if ((local_278 & 1) != 0) {
                              free(local_268);
                            }
                            if ((bVar15 & uVar46 != param_2) == 1) {
                    /* try { // try from 0079a430 to 0079a44f has its CatchHandler @ 0079ac60 */
                              bVar15 = FUN_0079838c(param_1,uVar36,0xffffffff,local_1d0,param_5 + 2,
                                                    &local_208);
                            }
LAB_0079aa0c:
                            FUN_006624fc(&local_240);
                            *(undefined4 *)((long)param_1 + 0x18c) = uVar4;
                          }
                          if ((bVar15 & 1) == 0) goto LAB_0079aa30;
                        }
                        else {
LAB_00799f78:
                          *(undefined4 *)((long)param_1 + 0x18c) = uVar4;
                        }
LAB_00799f80:
                        FUN_00662260(puVar47,&local_208);
                    /* try { // try from 00799f8c to 00799f9b has its CatchHandler @ 0079ad08 */
                        FUN_0029a058(&local_240,&DAT_001571f4);
                    /* try { // try from 00799f9c to 00799fa7 has its CatchHandler @ 0079ace4 */
                        FUN_005dafcc(puVar47,&local_240);
                        if ((local_240 & 1) != 0) {
                          free(local_230);
                        }
                    /* try { // try from 00799fc4 to 00799fff has its CatchHandler @ 0079ada4 */
                        uVar19 = FUN_007b0340(param_1,&local_108,local_178,param_3,param_4,
                                              param_5 + 1,puVar47,&local_2f4);
                        if ((uVar19 & 1) == 0) goto LAB_0079aa30;
                        if (bVar1) {
                          FUN_00662260(param_6,&local_158);
                    /* try { // try from 0079a000 to 0079a013 has its CatchHandler @ 0079ace0 */
                          FUN_0029a058(&local_240,&DAT_001571f4);
                    /* try { // try from 0079a014 to 0079a023 has its CatchHandler @ 0079acdc */
                          FUN_005dafcc(param_6,&local_240);
                          if ((local_240 & 1) != 0) {
                            free(local_230);
                          }
                          *(uint *)((long)param_1 + 0x18c) = uVar18;
                        }
                        bVar15 = *(byte *)(param_6[5] + 0x10) ^ 1;
                        FUN_006624fc(&local_208);
                        FUN_007b9a1c(local_1d0);
                      }
                    }
                    if ((local_170 & 1) != 0) {
                      free(local_160);
                    }
                    FUN_006624fc(&local_158);
                  }
                  if (local_120 != (void *)0x0) {
                    pvStack_118 = local_120;
                    free(local_120);
                  }
                  if (local_108 != (void *)0x0) {
                    local_100 = local_108;
                    free(local_108);
                  }
                  if (local_f0[0] != (void *)0x0) {
                    free(local_f0[0]);
                  }
                  goto LAB_00798bf0;
                }
              }
              bVar15 = FUN_007a09b8(param_1,param_2,local_2a8,param_3,param_4,param_5 + 1,param_6,0,
                                    &local_2f4);
            }
            else {
                    /* try { // try from 00798538 to 00798567 has its CatchHandler @ 0079ae48 */
              bVar15 = FUN_007a09b8(param_1,param_2,local_2a8,param_3,param_4,param_5,param_6,0,
                                    &local_2f4);
            }
LAB_00798bf0:
            iVar37 = 1;
            if ((bVar15 & 1) != 0) {
              iVar37 = 2;
              param_2 = local_2f4;
            }
            goto LAB_00798c0c;
          }
          iVar37 = 0;
LAB_00798c14:
          free(local_2c0);
        }
        puVar47 = local_2d8;
        if (local_2d8 != (undefined8 *)0x0) {
          if (local_2d8 != local_2d0) {
            puVar51 = local_2d0;
            do {
              puVar52 = puVar51 + -3;
              __ptr = (void *)*puVar52;
              if (__ptr != (void *)0x0) {
                puVar51[-2] = __ptr;
                free(__ptr);
              }
              puVar51 = puVar52;
            } while (puVar52 != puVar47);
          }
          local_2d0 = puVar47;
          free(local_2d8);
        }
        if (local_2f0 != (void *)0x0) {
          local_2e8 = local_2f0;
          free(local_2f0);
        }
      }
      if (local_2a8[0] != (void *)0x0) {
        free(local_2a8[0]);
      }
      if (iVar37 == 0) goto LAB_0079859c;
      uVar18 = 0;
    } while (iVar37 != 1);
  }
  else {
LAB_007983c8:
    uVar18 = 0;
  }
  if (*(long *)(lVar10 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar18 & 1;
}

