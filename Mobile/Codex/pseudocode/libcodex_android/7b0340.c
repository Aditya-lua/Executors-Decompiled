// function: FUN_007b0340
// address: 0x7b0340
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_007b0340(undefined8 *param_1,long *param_2,long param_3,uint param_4,uint *param_5,
                 int param_6,long param_7,uint *param_8)

{
  int iVar1;
  int *piVar2;
  char *__s;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  long *plVar18;
  uint uVar19;
  uint uVar20;
  long lVar21;
  void *pvVar22;
  ulong uVar23;
  long lVar24;
  ulong *puVar25;
  undefined8 *puVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint *__src;
  uint uVar33;
  ulong uVar34;
  ulong uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  int iVar46;
  uint *puVar47;
  byte *pbVar48;
  byte *pbVar49;
  uint *puVar50;
  ulong uVar51;
  uint *puVar52;
  uint *puVar53;
  size_t sVar54;
  uint *puVar55;
  byte *pbVar56;
  ulong uVar57;
  byte *pbVar58;
  undefined1 auVar59 [16];
  undefined8 uVar60;
  undefined4 local_200;
  undefined4 uStack_1fc;
  byte *local_1a0;
  byte *pbStack_198;
  byte *local_190;
  undefined8 local_188;
  undefined1 local_180;
  undefined8 local_178;
  long *plStack_170;
  byte local_160 [8];
  ulong local_158;
  void *local_150;
  ulong local_148;
  size_t local_140;
  void *local_138;
  ulong local_130;
  ulong uStack_128;
  void *local_120;
  ulong local_110;
  ulong uStack_108;
  void *local_100;
  void *local_f0;
  void *pvStack_e8;
  void *local_e0;
  uint *local_d0;
  uint *local_c8;
  uint *local_c0;
  uint local_b0;
  undefined1 local_ac;
  uint local_a0;
  ushort local_9c;
  undefined8 local_90;
  long local_88;
  
  lVar15 = tpidr_el0;
  local_88 = *(long *)(lVar15 + 0x28);
  *param_8 = 0xffffffff;
  puVar55 = (uint *)*param_2;
  puVar3 = (uint *)param_2[1];
  if (puVar55 != puVar3) {
    if ((long)puVar3 - (long)puVar55 != 4) {
      puVar50 = (uint *)0x0;
      local_d0 = (uint *)0x0;
      local_c8 = (uint *)0x0;
      local_c0 = (uint *)0x0;
      uVar9 = 0x4bee3988;
      uVar19 = 0x93ad20e9;
      uVar10 = 0x754a8186;
      uVar11 = 0xbbe22926;
      uVar12 = 0x1238e50e;
      uVar13 = 0xc25665ba;
      __src = (uint *)0x0;
      uVar14 = 0x7b03ee4a;
      uVar44 = 0xf4dac623;
      puVar53 = (uint *)0x0;
LAB_007b1150:
      uVar45 = *puVar55;
      puVar52 = puVar53;
      if ((uVar45 != 0xffffffff) && (uVar45 != param_4)) {
        puVar47 = (uint *)param_1[0x32];
        do {
          if (puVar47 == (uint *)param_1[0x33]) {
            if (param_5 == (uint *)0x0) goto LAB_007b11b4;
            if (uVar45 != *param_5) {
              puVar47 = *(uint **)(param_5 + 2);
              goto joined_r0x007b119c;
            }
            break;
          }
          uVar42 = *puVar47;
          puVar47 = puVar47 + 8;
        } while (uVar42 != uVar45);
      }
      goto LAB_007b1144;
    }
    uVar44 = *puVar55;
    if ((uVar44 != 0xffffffff) && (uVar44 != param_4)) {
      puVar55 = (uint *)param_1[0x32];
      do {
        if (puVar55 == (uint *)param_1[0x33]) {
          if (param_5 == (uint *)0x0) goto LAB_007b2188;
          if (uVar44 != *param_5) {
            puVar55 = *(uint **)(param_5 + 2);
            goto joined_r0x007b2170;
          }
          break;
        }
        uVar19 = *puVar55;
        puVar55 = puVar55 + 8;
      } while (uVar19 != uVar44);
    }
    goto LAB_007b07bc;
  }
  uVar19 = 1;
  goto LAB_007b22d8;
  while( true ) {
    uVar42 = *puVar47;
    puVar47 = puVar47 + 1;
    if (uVar45 == uVar42) break;
joined_r0x007b119c:
    if (puVar47 == *(uint **)(param_5 + 4)) goto LAB_007b11b4;
  }
  goto LAB_007b1144;
LAB_007b11b4:
  if (puVar53 < puVar50) {
    puVar52 = puVar53 + 1;
    *puVar53 = uVar45;
  }
  else {
    sVar54 = (long)puVar53 - (long)__src;
    uVar51 = ((long)sVar54 >> 2) + 1;
    if (uVar51 >> 0x3e != 0) goto LAB_007b237c;
    uVar34 = (long)puVar50 - (long)__src >> 1;
    if (uVar34 <= uVar51) {
      uVar34 = uVar51;
    }
    if (0x7ffffffffffffffb < (ulong)((long)puVar50 - (long)__src)) {
      uVar34 = 0x3fffffffffffffff;
    }
    if (uVar34 >> 0x3e != 0) goto LAB_007b2364;
                    /* try { // try from 007b1204 to 007b1207 has its CatchHandler @ 007b2468 */
    lVar21 = FUN_00860984(uVar34 << 2);
    puVar53 = (uint *)(lVar21 + sVar54);
    puVar50 = (uint *)(lVar21 + uVar34 * 4);
    puVar47 = puVar53 + -((long)sVar54 >> 2);
    puVar52 = puVar53 + 1;
    *puVar53 = uVar45;
    memcpy(puVar47,__src,sVar54);
    local_d0 = puVar47;
    local_c0 = puVar50;
    if (__src != (uint *)0x0) {
      local_c8 = puVar52;
      free(__src);
    }
    __src = puVar47;
  }
  local_c8 = puVar52;
LAB_007b1144:
  puVar55 = puVar55 + 1;
  puVar53 = puVar52;
  if (puVar55 == puVar3) goto LAB_007b1254;
  goto LAB_007b1150;
LAB_007b1254:
  uVar51 = param_2[1] - *param_2;
  uVar45 = param_4;
  if ((long)puVar52 - (long)__src == uVar51) {
    puVar55 = (uint *)(param_1 + 0x20);
    if (param_5 != (uint *)0x0) {
      puVar55 = param_5 + 8;
    }
    if (*(long *)puVar55 != *(long *)(puVar55 + 2)) {
      iVar46 = *(int *)(param_1 + 0x13);
      pbStack_198 = (byte *)0x0;
      local_1a0 = (byte *)0x0;
      local_190 = (byte *)0x0;
      pvStack_e8 = (void *)0x0;
      local_e0 = (void *)0x0;
      local_f0 = (void *)0x0;
      if (iVar46 == 0) {
        local_200 = 0;
        uStack_1fc = 0;
        uVar42 = *__src;
      }
      else {
        if (iVar46 < 0) {
LAB_007b23cc:
          if (*(long *)(lVar15 + 0x28) == local_88) {
                    /* try { // try from 007b23e0 to 007b23e7 has its CatchHandler @ 007b23e8 */
            uVar60 = FUN_002f8cb8(&local_f0);
                    /* catch() { ... } // from try @ 007b12c8 with catch @ 007b23e8
                       catch() { ... } // from try @ 007b23e0 with catch @ 007b23e8 */
            if (local_f0 != (void *)0x0) {
              pvStack_e8 = local_f0;
              free(local_f0);
            }
            if (local_1a0 != (byte *)0x0) {
              pbStack_198 = local_1a0;
              free(local_1a0);
            }
            if (local_d0 != (uint *)0x0) {
              local_c8 = local_d0;
              free(local_d0);
            }
            if (*(long *)(lVar15 + 0x28) == local_88) {
              FUN_0085cbfc(uVar60);
            }
          }
          goto LAB_007b25d0;
        }
        sVar54 = (long)iVar46 * 8;
                    /* try { // try from 007b12c8 to 007b12cf has its CatchHandler @ 007b23e8 */
        pvVar22 = (void *)FUN_00860984(sVar54);
        local_e0 = (void *)((long)pvVar22 + (long)iVar46 * 8);
        local_f0 = pvVar22;
        memset(pvVar22,0xff,sVar54);
        pvStack_e8 = (void *)((long)pvVar22 + sVar54);
        local_200 = SUB84(pvVar22,0);
        uStack_1fc = (undefined4)((ulong)pvVar22 >> 0x20);
        uVar42 = *__src;
      }
      if ((int)uVar42 < 0) {
        pbVar49 = (byte *)0x0;
        pbVar58 = (byte *)0x0;
      }
      else {
        uVar34 = (ulong)uVar42;
        pbVar56 = (byte *)0x0;
        uVar51 = 0xffffffffffffffff;
        pbVar49 = (byte *)0x0;
        pbVar48 = (byte *)0x0;
        do {
          while( true ) {
            iVar46 = (int)uVar34;
            pbVar58 = pbVar48;
            if ((int)*(uint *)(param_1 + 0x13) <= iVar46) goto LAB_007b1414;
            uVar51 = uVar51 + 1;
            if (*(uint *)(param_1 + 0x13) <= uVar51) goto LAB_007b1414;
                    /* try { // try from 007b135c to 007b13b7 has its CatchHandler @ 007b242c */
            uVar23 = FUN_00521fd4(*param_1,1,*(undefined4 *)(param_1 + 4));
            if ((uVar23 & 1) == 0) goto joined_r0x007b21ac;
            sVar54 = (long)pbVar48 - (long)pbVar49;
            lVar21 = (long)sVar54 >> 2;
            *(long *)(CONCAT44(uStack_1fc,local_200) + uVar34 * 8) = lVar21;
            if (pbVar48 < pbVar56) break;
            uVar23 = lVar21 + 1;
            if (uVar23 >> 0x3e != 0) goto LAB_007b23b0;
            uVar35 = (long)pbVar56 - (long)pbVar49 >> 1;
            if (uVar35 <= uVar23) {
              uVar35 = uVar23;
            }
            if (0x7ffffffffffffffb < (ulong)((long)pbVar56 - (long)pbVar49)) {
              uVar35 = 0x3fffffffffffffff;
            }
            if (uVar35 >> 0x3e != 0) goto LAB_007b2398;
            lVar24 = FUN_00860984(uVar35 << 2);
            piVar2 = (int *)(lVar24 + sVar54);
            pbVar56 = (byte *)(lVar24 + uVar35 * 4);
            pbVar48 = (byte *)(piVar2 + -lVar21);
            pbVar58 = (byte *)(piVar2 + 1);
            *piVar2 = iVar46;
            memcpy(pbVar48,pbVar49,sVar54);
            local_1a0 = pbVar48;
            local_190 = pbVar56;
            if (pbVar49 != (byte *)0x0) {
              pbStack_198 = pbVar58;
              free(pbVar49);
            }
            uVar42 = *(uint *)(*(long *)puVar55 + uVar34 * 4);
            uVar34 = (ulong)uVar42;
            pbVar49 = pbVar48;
            pbVar48 = pbVar58;
            pbStack_198 = pbVar58;
            if ((int)uVar42 < 0) goto LAB_007b1414;
          }
          pbVar58 = pbVar48 + 4;
          *(int *)pbVar48 = iVar46;
          uVar42 = *(uint *)(*(long *)puVar55 + uVar34 * 4);
          uVar34 = (ulong)uVar42;
          pbVar48 = pbVar58;
          pbStack_198 = pbVar58;
        } while (-1 < (int)uVar42);
LAB_007b1414:
        uVar51 = (long)local_c8 - (long)local_d0;
        __src = local_d0;
        puVar52 = local_c8;
      }
      if (uVar51 < 5) {
        uVar51 = 0;
      }
      else {
        uVar34 = 1;
        uVar23 = (long)pbVar58 - (long)pbVar49 >> 2;
        uVar51 = 0;
        do {
          if (uVar23 <= uVar51) break;
          uVar42 = __src[uVar34];
          uVar35 = uVar23;
          if (-1 < (int)uVar42) {
            uVar57 = 0xffffffffffffffff;
            do {
              if (((int)*(uint *)(param_1 + 0x13) <= (int)uVar42) ||
                 (uVar57 = uVar57 + 1, *(uint *)(param_1 + 0x13) <= uVar57)) break;
                    /* try { // try from 007b2068 to 007b206f has its CatchHandler @ 007b2430 */
              uVar35 = FUN_00521fd4(*param_1,1,*(undefined4 *)(param_1 + 4));
              if ((uVar35 & 1) == 0) goto joined_r0x007b21ac;
              uVar35 = *(ulong *)(CONCAT44(uStack_1fc,local_200) + (ulong)uVar42 * 8);
              if ((uVar35 != 0xffffffffffffffff) && (uVar51 <= uVar35)) goto LAB_007b2000;
              uVar42 = *(uint *)(*(long *)puVar55 + (ulong)uVar42 * 4);
            } while (-1 < (int)uVar42);
            uVar35 = uVar23;
          }
LAB_007b2000:
          uVar34 = uVar34 + 1;
          __src = local_d0;
          uVar51 = uVar35;
        } while (uVar34 < (ulong)((long)puVar52 - (long)local_d0 >> 2));
      }
      pbVar56 = local_1a0;
      if (((uVar51 < (ulong)((long)pbVar58 - (long)local_1a0 >> 2)) &&
          (uVar42 = *(uint *)(local_1a0 + uVar51 * 4), uVar42 != 0xffffffff)) && (uVar42 != param_4)
         ) {
        puVar55 = (uint *)param_1[0x32];
        do {
          if (puVar55 == (uint *)param_1[0x33]) {
            if (param_5 == (uint *)0x0) goto LAB_007b214c;
            if (uVar42 != *param_5) {
              puVar55 = *(uint **)(param_5 + 2);
              goto joined_r0x007b2134;
            }
            break;
          }
          uVar20 = *puVar55;
          puVar55 = puVar55 + 8;
        } while (uVar20 != uVar42);
      }
      goto LAB_007b21f8;
    }
  }
  if (param_2[1] != *param_2) goto LAB_007b145c;
  goto LAB_007b2238;
joined_r0x007b21ac:
  if (CONCAT44(uStack_1fc,local_200) != 0) {
    free((void *)CONCAT44(uStack_1fc,local_200));
    pbVar49 = local_1a0;
  }
  if (pbVar49 != (byte *)0x0) {
    pbStack_198 = pbVar49;
    goto LAB_007b21d8;
  }
  goto LAB_007b21dc;
  while (uVar20 = *puVar55, puVar55 = puVar55 + 1, uVar42 != uVar20) {
joined_r0x007b2134:
    if (puVar55 == *(uint **)(param_5 + 4)) goto LAB_007b214c;
  }
LAB_007b21f8:
  if ((void *)CONCAT44(uStack_1fc,local_200) != (void *)0x0) {
    free((void *)CONCAT44(uStack_1fc,local_200));
  }
  if (pbVar56 != (byte *)0x0) {
    pbStack_198 = pbVar56;
    free(pbVar56);
  }
  if (param_2[1] != *param_2) {
LAB_007b145c:
    uVar4 = *(undefined4 *)((long)param_1 + 0x18c);
    uVar51 = 0;
LAB_007b14c8:
    uVar36 = 0;
    uVar33 = 0x20;
    uVar37 = 0x26cd8169;
    uVar38 = 0x41249dc5;
    iVar46 = 10;
    uVar32 = 0x61707865;
    uVar39 = 0x3320646e;
    uVar31 = 0x79622d32;
    uVar28 = 0x6b206574;
    uVar43 = uVar11;
    uVar40 = uVar13;
    uVar29 = uVar14;
    uVar27 = uVar12;
    uVar42 = uVar10;
    uVar20 = uVar44;
    uVar41 = uVar9;
    uVar30 = uVar19;
    do {
      uVar36 = uVar36 ^ uVar32 + uVar43;
      uVar38 = uVar38 ^ uVar39 + uVar41;
      uVar37 = uVar37 ^ uVar31 + uVar27;
      uVar5 = uVar36 >> 0x10 | uVar36 << 0x10;
      uVar33 = uVar33 ^ uVar28 + uVar30;
      uVar6 = uVar38 >> 0x10 | uVar38 << 0x10;
      uVar7 = uVar37 >> 0x10 | uVar37 << 0x10;
      uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
      uVar40 = uVar5 + uVar40;
      iVar46 = iVar46 + -1;
      uVar29 = uVar6 + uVar29;
      uVar42 = uVar7 + uVar42;
      uVar36 = uVar40 ^ uVar43;
      uVar20 = uVar33 + uVar20;
      uVar38 = uVar29 ^ uVar41;
      uVar37 = uVar42 ^ uVar27;
      uVar8 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar36 = uVar20 ^ uVar30;
      uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
      uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
      uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar32 = uVar8 + uVar32 + uVar43;
      uVar39 = uVar38 + uVar39 + uVar41;
      uVar31 = uVar37 + uVar31 + uVar27;
      uVar28 = uVar36 + uVar28 + uVar30;
      uVar5 = uVar32 ^ uVar5;
      uVar6 = uVar39 ^ uVar6;
      uVar7 = uVar31 ^ uVar7;
      uVar33 = uVar28 ^ uVar33;
      uVar27 = uVar5 >> 0x18 | uVar5 << 8;
      uVar41 = uVar6 >> 0x18 | uVar6 << 8;
      uVar30 = uVar7 >> 0x18 | uVar7 << 8;
      uVar33 = uVar33 >> 0x18 | uVar33 << 8;
      uVar40 = uVar27 + uVar40;
      uVar29 = uVar41 + uVar29;
      uVar42 = uVar30 + uVar42;
      uVar20 = uVar33 + uVar20;
      uVar8 = uVar40 ^ uVar8;
      uVar38 = uVar29 ^ uVar38;
      uVar37 = uVar42 ^ uVar37;
      uVar36 = uVar20 ^ uVar36;
      uVar38 = uVar38 >> 0x19 | uVar38 << 7;
      uVar37 = uVar37 >> 0x19 | uVar37 << 7;
      uVar36 = uVar36 >> 0x19 | uVar36 << 7;
      uVar43 = uVar8 >> 0x19 | uVar8 << 7;
      uVar32 = uVar38 + uVar32;
      uVar39 = uVar37 + uVar39;
      uVar31 = uVar36 + uVar31;
      uVar28 = uVar28 + uVar43;
      uVar33 = uVar33 ^ uVar32;
      uVar27 = uVar39 ^ uVar27;
      uVar41 = uVar31 ^ uVar41;
      uVar5 = uVar33 >> 0x10 | uVar33 << 0x10;
      uVar30 = uVar28 ^ uVar30;
      uVar33 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar27 = uVar41 >> 0x10 | uVar41 << 0x10;
      uVar41 = uVar30 >> 0x10 | uVar30 << 0x10;
      uVar42 = uVar5 + uVar42;
      uVar20 = uVar33 + uVar20;
      uVar40 = uVar27 + uVar40;
      uVar38 = uVar42 ^ uVar38;
      uVar37 = uVar20 ^ uVar37;
      uVar36 = uVar40 ^ uVar36;
      uVar29 = uVar41 + uVar29;
      uVar30 = uVar37 >> 0x14 | uVar37 << 0xc;
      uVar43 = uVar29 ^ uVar43;
      uVar6 = uVar38 >> 0x14 | uVar38 << 0xc;
      uVar7 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
      uVar39 = uVar30 + uVar39;
      uVar32 = uVar6 + uVar32;
      uVar31 = uVar7 + uVar31;
      uVar33 = uVar39 ^ uVar33;
      uVar28 = uVar43 + uVar28;
      uVar5 = uVar32 ^ uVar5;
      uVar27 = uVar31 ^ uVar27;
      uVar41 = uVar28 ^ uVar41;
      uVar36 = uVar33 >> 0x18 | uVar33 << 8;
      uVar33 = uVar5 >> 0x18 | uVar5 << 8;
      uVar38 = uVar27 >> 0x18 | uVar27 << 8;
      uVar37 = uVar41 >> 0x18 | uVar41 << 8;
      uVar20 = uVar36 + uVar20;
      uVar42 = uVar33 + uVar42;
      uVar40 = uVar38 + uVar40;
      uVar30 = uVar20 ^ uVar30;
      uVar29 = uVar37 + uVar29;
      uVar6 = uVar42 ^ uVar6;
      uVar7 = uVar40 ^ uVar7;
      uVar27 = uVar30 >> 0x19 | uVar30 << 7;
      uVar43 = uVar29 ^ uVar43;
      uVar41 = uVar6 >> 0x19 | uVar6 << 7;
      uVar30 = uVar7 >> 0x19 | uVar7 << 7;
      uVar43 = uVar43 >> 0x19 | uVar43 << 7;
    } while (iVar46 != 0);
    iVar46 = uVar32 + 0x61707865;
    iVar1 = uVar39 + 0x3320646e;
    auVar59[4] = (char)iVar46;
    auVar59._0_4_ = iVar46;
    auVar59[5] = (char)((uint)iVar46 >> 8);
    auVar59[6] = (char)((uint)iVar46 >> 0x10);
    auVar59[7] = (char)((uint)iVar46 >> 0x18);
    auVar59._8_4_ = iVar46;
    auVar59._12_4_ = iVar46;
    auVar59 = NEON_ushl(auVar59,ZEXT816(0xffffffe8fffffff0),4);
    local_90._0_6_ = (uint6)(byte)((byte)((uint)iVar1 >> 8) ^ 0x87) << 0x28;
    local_90 = CONCAT26(0x52,(int6)local_90);
    local_90._0_6_ = (uint6)(CONCAT31(local_90._5_3_,(char)iVar1) ^ 0x38) << 0x20;
    __s = "if ";
    if (uVar51 != 0) {
      __s = (char *)&local_90;
    }
    local_90 = (ulong)CONCAT34((int3)(CONCAT16((char)((uint)iVar1 >> 0x10),(int6)local_90) >> 0x20),
                               CONCAT13(auVar59[4],CONCAT12(auVar59[0],(short)iVar46))) ^
               0x520000e1d7e1c8;
    sVar54 = strlen(__s);
    if (sVar54 < 0xfffffffffffffff8) {
      if (sVar54 < 0x17) {
        local_148 = CONCAT71(local_148._1_7_,(char)((int)sVar54 << 1));
        pvVar22 = (void *)((ulong)&local_148 | 1);
        if (sVar54 != 0) goto LAB_007b1798;
      }
      else {
        uVar34 = 0x19;
        if ((sVar54 | 7) != 0x17) {
          uVar34 = (sVar54 | 7) + 1;
        }
                    /* try { // try from 007b1780 to 007b1787 has its CatchHandler @ 007b246c */
        pvVar22 = (void *)FUN_00860984(uVar34);
        local_148 = uVar34 | 1;
        local_140 = sVar54;
        local_138 = pvVar22;
LAB_007b1798:
        memcpy(pvVar22,__s,sVar54);
      }
      *(undefined1 *)((long)pvVar22 + sVar54) = 0;
      uVar34 = (ulong)(*(byte *)(param_3 + 8) >> 1);
      lVar21 = param_3 + 9;
      if ((*(byte *)(param_3 + 8) & 1) != 0) {
        uVar34 = *(ulong *)(param_3 + 0x10);
        lVar21 = *(long *)(param_3 + 0x18);
      }
                    /* try { // try from 007b17cc to 007b17d3 has its CatchHandler @ 007b2570 */
      puVar25 = (ulong *)FUN_0081c200(&local_148,lVar21,uVar34);
      local_120 = (void *)puVar25[2];
      uStack_128 = puVar25[1];
      local_130 = *puVar25;
      puVar25[1] = 0;
      puVar25[2] = 0;
      *puVar25 = 0;
      uVar36 = 0;
      uVar33 = 0x21;
      uVar38 = 0xcc182338;
      uVar37 = 0xaaac25ae;
      iVar46 = 10;
      uVar39 = 0x61707865;
      uVar32 = 0x3320646e;
      uVar31 = 0x79622d32;
      uVar28 = 0x6b206574;
      local_ac = 0;
      uVar43 = uVar11;
      uVar40 = uVar13;
      uVar27 = uVar12;
      uVar29 = uVar14;
      uVar42 = uVar10;
      uVar20 = uVar44;
      uVar41 = uVar9;
      uVar30 = uVar19;
      do {
        uVar36 = uVar36 ^ uVar39 + uVar43;
        uVar38 = uVar38 ^ uVar31 + uVar27;
        uVar37 = uVar37 ^ uVar32 + uVar41;
        uVar5 = uVar36 >> 0x10 | uVar36 << 0x10;
        uVar33 = uVar33 ^ uVar28 + uVar30;
        uVar6 = uVar38 >> 0x10 | uVar38 << 0x10;
        uVar7 = uVar37 >> 0x10 | uVar37 << 0x10;
        uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar40 = uVar5 + uVar40;
        iVar46 = iVar46 + -1;
        uVar42 = uVar6 + uVar42;
        uVar29 = uVar7 + uVar29;
        uVar36 = uVar40 ^ uVar43;
        uVar38 = uVar42 ^ uVar27;
        uVar20 = uVar33 + uVar20;
        uVar37 = uVar29 ^ uVar41;
        uVar8 = uVar36 >> 0x14 | uVar36 << 0xc;
        uVar36 = uVar20 ^ uVar30;
        uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
        uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
        uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
        uVar39 = uVar8 + uVar39 + uVar43;
        uVar31 = uVar38 + uVar31 + uVar27;
        uVar32 = uVar37 + uVar32 + uVar41;
        uVar28 = uVar36 + uVar28 + uVar30;
        uVar5 = uVar39 ^ uVar5;
        uVar6 = uVar31 ^ uVar6;
        uVar7 = uVar32 ^ uVar7;
        uVar27 = uVar5 >> 0x18 | uVar5 << 8;
        uVar33 = uVar28 ^ uVar33;
        uVar30 = uVar6 >> 0x18 | uVar6 << 8;
        uVar41 = uVar7 >> 0x18 | uVar7 << 8;
        uVar33 = uVar33 >> 0x18 | uVar33 << 8;
        uVar40 = uVar27 + uVar40;
        uVar42 = uVar30 + uVar42;
        uVar29 = uVar41 + uVar29;
        uVar8 = uVar40 ^ uVar8;
        uVar38 = uVar42 ^ uVar38;
        uVar20 = uVar33 + uVar20;
        uVar37 = uVar29 ^ uVar37;
        uVar43 = uVar38 >> 0x19 | uVar38 << 7;
        uVar36 = uVar20 ^ uVar36;
        uVar38 = uVar37 >> 0x19 | uVar37 << 7;
        uVar36 = uVar36 >> 0x19 | uVar36 << 7;
        uVar37 = uVar8 >> 0x19 | uVar8 << 7;
        uVar39 = uVar38 + uVar39;
        uVar32 = uVar43 + uVar32;
        uVar31 = uVar36 + uVar31;
        uVar28 = uVar28 + uVar37;
        uVar33 = uVar33 ^ uVar39;
        uVar27 = uVar32 ^ uVar27;
        uVar41 = uVar31 ^ uVar41;
        uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar30 = uVar28 ^ uVar30;
        uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
        uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
        uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
        uVar42 = uVar33 + uVar42;
        uVar20 = uVar27 + uVar20;
        uVar40 = uVar41 + uVar40;
        uVar38 = uVar42 ^ uVar38;
        uVar43 = uVar20 ^ uVar43;
        uVar36 = uVar40 ^ uVar36;
        uVar29 = uVar30 + uVar29;
        uVar5 = uVar38 >> 0x14 | uVar38 << 0xc;
        uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
        uVar37 = uVar29 ^ uVar37;
        uVar6 = uVar36 >> 0x14 | uVar36 << 0xc;
        uVar7 = uVar37 >> 0x14 | uVar37 << 0xc;
        uVar39 = uVar5 + uVar39;
        uVar32 = uVar43 + uVar32;
        uVar31 = uVar6 + uVar31;
        uVar28 = uVar7 + uVar28;
        uVar33 = uVar39 ^ uVar33;
        uVar27 = uVar32 ^ uVar27;
        uVar41 = uVar31 ^ uVar41;
        uVar33 = uVar33 >> 0x18 | uVar33 << 8;
        uVar30 = uVar28 ^ uVar30;
        uVar36 = uVar27 >> 0x18 | uVar27 << 8;
        uVar37 = uVar41 >> 0x18 | uVar41 << 8;
        uVar38 = uVar30 >> 0x18 | uVar30 << 8;
        uVar42 = uVar33 + uVar42;
        uVar20 = uVar36 + uVar20;
        uVar40 = uVar37 + uVar40;
        uVar5 = uVar42 ^ uVar5;
        uVar43 = uVar20 ^ uVar43;
        uVar29 = uVar38 + uVar29;
        uVar6 = uVar40 ^ uVar6;
        uVar27 = uVar43 >> 0x19 | uVar43 << 7;
        uVar7 = uVar29 ^ uVar7;
        uVar41 = uVar5 >> 0x19 | uVar5 << 7;
        uVar30 = uVar6 >> 0x19 | uVar6 << 7;
        uVar43 = uVar7 >> 0x19 | uVar7 << 7;
      } while (iVar46 != 0);
      iVar46 = uVar39 + 0x61707865;
      auVar16[4] = (char)iVar46;
      auVar16._0_4_ = iVar46;
      auVar16[5] = (char)((uint)iVar46 >> 8);
      auVar16[6] = (char)((uint)iVar46 >> 0x10);
      auVar16[7] = (char)((uint)iVar46 >> 0x18);
      auVar16._8_4_ = iVar46;
      auVar16._12_4_ = iVar46;
      auVar59 = NEON_ushl(auVar16,ZEXT816(0xffffffe8fffffff0),4);
      local_b0 = CONCAT13(auVar59[4],CONCAT12(auVar59[0],(short)iVar46)) ^ 0x3afffef0;
      sVar54 = strlen((char *)&local_b0);
                    /* try { // try from 007b1a28 to 007b1a33 has its CatchHandler @ 007b24d8 */
      puVar25 = (ulong *)FUN_0081c200(&local_130,&local_b0,sVar54);
      local_100 = (void *)puVar25[2];
      uStack_108 = puVar25[1];
      local_110 = *puVar25;
      uVar34 = uVar51 + 1;
      puVar25[1] = 0;
      puVar25[2] = 0;
      *puVar25 = 0;
                    /* try { // try from 007b1a54 to 007b1a5f has its CatchHandler @ 007b2558 */
      FUN_0081d3b8(local_160,uVar51 + 1);
      uVar23 = (ulong)(local_160[0] >> 1);
      pvVar22 = (void *)((ulong)local_160 | 1);
      if ((local_160[0] & 1) != 0) {
        uVar23 = local_158;
        pvVar22 = local_150;
      }
                    /* try { // try from 007b1a7c to 007b1a83 has its CatchHandler @ 007b24c8 */
      puVar26 = (undefined8 *)FUN_0081c200(&local_110,pvVar22,uVar23);
      local_e0 = (void *)puVar26[2];
      pvStack_e8 = (void *)puVar26[1];
      local_f0 = (void *)*puVar26;
      puVar26[1] = 0;
      puVar26[2] = 0;
      *puVar26 = 0;
      uVar36 = 0;
      uVar33 = 0x18;
      uVar37 = 0xb9a829a9;
      uVar38 = 0x29fd0a84;
      iVar46 = 10;
      uVar39 = 0x61707865;
      uVar32 = 0x3320646e;
      uVar31 = 0x79622d32;
      uVar28 = 0x6b206574;
      uVar43 = uVar11;
      uVar40 = uVar13;
      uVar29 = uVar14;
      uVar27 = uVar12;
      uVar42 = uVar10;
      uVar20 = uVar44;
      uVar41 = uVar9;
      uVar30 = uVar19;
      do {
        uVar36 = uVar36 ^ uVar39 + uVar43;
        uVar38 = uVar38 ^ uVar32 + uVar41;
        uVar37 = uVar37 ^ uVar31 + uVar27;
        uVar5 = uVar36 >> 0x10 | uVar36 << 0x10;
        uVar33 = uVar33 ^ uVar28 + uVar30;
        uVar6 = uVar38 >> 0x10 | uVar38 << 0x10;
        uVar7 = uVar37 >> 0x10 | uVar37 << 0x10;
        uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar40 = uVar5 + uVar40;
        iVar46 = iVar46 + -1;
        uVar29 = uVar6 + uVar29;
        uVar42 = uVar7 + uVar42;
        uVar36 = uVar40 ^ uVar43;
        uVar20 = uVar33 + uVar20;
        uVar38 = uVar29 ^ uVar41;
        uVar37 = uVar42 ^ uVar27;
        uVar8 = uVar36 >> 0x14 | uVar36 << 0xc;
        uVar36 = uVar20 ^ uVar30;
        uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
        uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
        uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
        uVar39 = uVar8 + uVar39 + uVar43;
        uVar32 = uVar38 + uVar32 + uVar41;
        uVar31 = uVar37 + uVar31 + uVar27;
        uVar28 = uVar36 + uVar28 + uVar30;
        uVar5 = uVar39 ^ uVar5;
        uVar6 = uVar32 ^ uVar6;
        uVar7 = uVar31 ^ uVar7;
        uVar27 = uVar5 >> 0x18 | uVar5 << 8;
        uVar33 = uVar28 ^ uVar33;
        uVar41 = uVar6 >> 0x18 | uVar6 << 8;
        uVar30 = uVar7 >> 0x18 | uVar7 << 8;
        uVar33 = uVar33 >> 0x18 | uVar33 << 8;
        uVar40 = uVar27 + uVar40;
        uVar29 = uVar41 + uVar29;
        uVar42 = uVar30 + uVar42;
        uVar8 = uVar40 ^ uVar8;
        uVar20 = uVar33 + uVar20;
        uVar38 = uVar29 ^ uVar38;
        uVar37 = uVar42 ^ uVar37;
        uVar36 = uVar20 ^ uVar36;
        uVar38 = uVar38 >> 0x19 | uVar38 << 7;
        uVar37 = uVar37 >> 0x19 | uVar37 << 7;
        uVar36 = uVar36 >> 0x19 | uVar36 << 7;
        uVar43 = uVar8 >> 0x19 | uVar8 << 7;
        uVar39 = uVar38 + uVar39;
        uVar32 = uVar37 + uVar32;
        uVar31 = uVar36 + uVar31;
        uVar28 = uVar28 + uVar43;
        uVar33 = uVar33 ^ uVar39;
        uVar27 = uVar32 ^ uVar27;
        uVar41 = uVar31 ^ uVar41;
        uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar30 = uVar28 ^ uVar30;
        uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
        uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
        uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
        uVar42 = uVar33 + uVar42;
        uVar20 = uVar27 + uVar20;
        uVar40 = uVar41 + uVar40;
        uVar38 = uVar42 ^ uVar38;
        uVar37 = uVar20 ^ uVar37;
        uVar36 = uVar40 ^ uVar36;
        uVar29 = uVar30 + uVar29;
        uVar5 = uVar38 >> 0x14 | uVar38 << 0xc;
        uVar6 = uVar37 >> 0x14 | uVar37 << 0xc;
        uVar43 = uVar29 ^ uVar43;
        uVar7 = uVar36 >> 0x14 | uVar36 << 0xc;
        uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
        uVar39 = uVar5 + uVar39;
        uVar32 = uVar6 + uVar32;
        uVar31 = uVar7 + uVar31;
        uVar28 = uVar43 + uVar28;
        uVar33 = uVar39 ^ uVar33;
        uVar27 = uVar32 ^ uVar27;
        uVar41 = uVar31 ^ uVar41;
        uVar33 = uVar33 >> 0x18 | uVar33 << 8;
        uVar30 = uVar28 ^ uVar30;
        uVar36 = uVar27 >> 0x18 | uVar27 << 8;
        uVar38 = uVar41 >> 0x18 | uVar41 << 8;
        uVar37 = uVar30 >> 0x18 | uVar30 << 8;
        uVar42 = uVar33 + uVar42;
        uVar20 = uVar36 + uVar20;
        uVar40 = uVar38 + uVar40;
        uVar5 = uVar42 ^ uVar5;
        uVar6 = uVar20 ^ uVar6;
        uVar7 = uVar40 ^ uVar7;
        uVar29 = uVar37 + uVar29;
        uVar27 = uVar6 >> 0x19 | uVar6 << 7;
        uVar43 = uVar29 ^ uVar43;
        uVar41 = uVar5 >> 0x19 | uVar5 << 7;
        uVar30 = uVar7 >> 0x19 | uVar7 << 7;
        uVar43 = uVar43 >> 0x19 | uVar43 << 7;
      } while (iVar46 != 0);
      iVar46 = uVar39 + 0x61707865;
      auVar17[4] = (char)iVar46;
      auVar17._0_4_ = iVar46;
      auVar17[5] = (char)((uint)iVar46 >> 8);
      auVar17[6] = (char)((uint)iVar46 >> 0x10);
      auVar17[7] = (char)((uint)iVar46 >> 0x18);
      auVar17._8_4_ = iVar46;
      auVar17._12_4_ = iVar46;
      auVar59 = NEON_ushl(auVar17,ZEXT816(0xffffffe8fffffff0),4);
      local_9c = (ushort)(byte)((char)uVar32 + 0x6eU ^ 0xba);
      local_a0 = CONCAT13(auVar59[4],CONCAT12(auVar59[0],(short)iVar46)) ^ 0xd2d5f328;
      sVar54 = strlen((char *)&local_a0);
                    /* try { // try from 007b1cec to 007b1cf7 has its CatchHandler @ 007b24e8 */
      puVar25 = (ulong *)FUN_0081c200(&local_f0,&local_a0,sVar54);
      local_190 = (byte *)puVar25[2];
      pbStack_198 = (byte *)puVar25[1];
      local_1a0 = (byte *)*puVar25;
      puVar25[1] = 0;
      puVar25[2] = 0;
      *puVar25 = 0;
                    /* try { // try from 007b1d10 to 007b1d1f has its CatchHandler @ 007b2474 */
      FUN_005dafcc(param_7,&local_1a0);
      if (((ulong)local_1a0 & 1) == 0) {
        if (((ulong)local_f0 & 1) == 0) goto LAB_007b1d40;
LAB_007b1e2c:
        free(local_e0);
        if ((local_160[0] & 1) != 0) goto LAB_007b1e44;
LAB_007b1d48:
        if ((local_110 & 1) == 0) goto LAB_007b1d50;
LAB_007b1e5c:
        free(local_100);
        if ((local_130 & 1) != 0) goto LAB_007b1e74;
LAB_007b1d58:
        if ((local_148 & 1) == 0) goto LAB_007b1d60;
LAB_007b1e8c:
        free(local_138);
        lVar21 = *(long *)(param_7 + 0x30);
        uVar60 = *(undefined8 *)(param_7 + 0x18);
        auVar59 = *(undefined1 (*) [16])(param_7 + 0x28);
      }
      else {
        free(local_190);
        if (((ulong)local_f0 & 1) != 0) goto LAB_007b1e2c;
LAB_007b1d40:
        if ((local_160[0] & 1) == 0) goto LAB_007b1d48;
LAB_007b1e44:
        free(local_150);
        if ((local_110 & 1) != 0) goto LAB_007b1e5c;
LAB_007b1d50:
        if ((local_130 & 1) == 0) goto LAB_007b1d58;
LAB_007b1e74:
        free(local_120);
        if ((local_148 & 1) != 0) goto LAB_007b1e8c;
LAB_007b1d60:
        lVar21 = *(long *)(param_7 + 0x30);
        uVar60 = *(undefined8 *)(param_7 + 0x18);
        auVar59 = *(undefined1 (*) [16])(param_7 + 0x28);
      }
      if (lVar21 != 0) {
        FUN_0085c940(1,lVar21 + 8);
      }
      iVar46 = (int)((ulong)uVar60 >> 0x20) + 1;
      *(undefined4 *)((long)param_1 + 0x18c) = uVar4;
      local_190 = (byte *)0x0;
      pbStack_198 = (byte *)0x0;
      local_1a0 = (byte *)0x0;
      local_188 = CONCAT17((char)((uint)iVar46 >> 0x18),
                           CONCAT16((char)((uint)iVar46 >> 0x10),
                                    CONCAT15((char)((uint)iVar46 >> 8),
                                             CONCAT14((char)iVar46,(int)uVar60))));
      local_180 = 0;
      plStack_170 = auVar59._8_8_;
      local_178 = auVar59._0_8_;
      uVar42 = *(uint *)(*param_2 + uVar51 * 4);
      if ((uVar42 != 0xffffffff) && (uVar42 != uVar45)) {
        puVar55 = (uint *)param_1[0x32];
        do {
          if (puVar55 == (uint *)param_1[0x33]) {
            if (param_5 == (uint *)0x0) goto LAB_007b1ed0;
            if (uVar42 != *param_5) {
              puVar55 = *(uint **)(param_5 + 2);
              goto joined_r0x007b1eb8;
            }
            break;
          }
          uVar20 = *puVar55;
          puVar55 = puVar55 + 8;
        } while (uVar20 != uVar42);
      }
      goto LAB_007b1df4;
    }
    if (*(long *)(lVar15 + 0x28) == local_88) {
                    /* try { // try from 007b235c to 007b2363 has its CatchHandler @ 007b2568 */
      FUN_001f3b50(&local_148);
LAB_007b2364:
      if (*(long *)(lVar15 + 0x28) != local_88) goto LAB_007b25d0;
                    /* try { // try from 007b2378 to 007b2397 has its CatchHandler @ 007b2470 */
      FUN_00266a44();
LAB_007b237c:
      if (*(long *)(lVar15 + 0x28) != local_88) goto LAB_007b25d0;
      FUN_00466110(&local_d0);
LAB_007b2398:
      if (*(long *)(lVar15 + 0x28) != local_88) goto LAB_007b25d0;
                    /* try { // try from 007b23ac to 007b23cb has its CatchHandler @ 007b2424 */
      FUN_00266a44();
LAB_007b23b0:
      if (*(long *)(lVar15 + 0x28) != local_88) goto LAB_007b25d0;
      FUN_00466110(&local_1a0);
      goto LAB_007b23cc;
    }
    goto LAB_007b25d0;
  }
LAB_007b2238:
  local_1a0 = (byte *)CONCAT35(local_1a0._5_3_,0x646e6506);
                    /* try { // try from 007b2250 to 007b225b has its CatchHandler @ 007b240c */
  FUN_005dafcc(param_7,&local_1a0);
  if (((ulong)local_1a0 & 1) != 0) {
    free(local_190);
  }
  if ((uVar45 != param_4) && (uVar45 != 0xffffffff)) {
    puVar55 = (uint *)param_1[0x32];
    do {
      if (puVar55 == (uint *)param_1[0x33]) {
        if (param_5 == (uint *)0x0) goto LAB_007b2330;
        if (uVar45 != *param_5) {
          puVar55 = *(uint **)(param_5 + 2);
          goto joined_r0x007b2318;
        }
        break;
      }
      uVar19 = *puVar55;
      puVar55 = puVar55 + 8;
    } while (uVar19 != uVar45);
  }
LAB_007b22bc:
  uVar44 = 1;
  uVar19 = 1;
  goto joined_r0x007b2340;
LAB_007b214c:
  uVar45 = uVar42;
  goto LAB_007b21f8;
  while (uVar20 = *puVar55, puVar55 = puVar55 + 1, uVar42 != uVar20) {
joined_r0x007b1eb8:
    if (puVar55 == *(uint **)(param_5 + 4)) goto LAB_007b1ed0;
  }
LAB_007b1df4:
                    /* try { // try from 007b1df4 to 007b1eff has its CatchHandler @ 007b2590 */
  uVar51 = FUN_0079eec8(param_1,uVar42,uVar45,param_5,&local_1a0);
LAB_007b1eec:
  plVar18 = plStack_170;
  *(undefined4 *)((long)param_1 + 0x18c) = uVar4;
  if ((uVar51 & 1) != 0) {
    FUN_00662260(param_7,&local_1a0);
    plVar18 = plStack_170;
    pbVar56 = local_1a0;
    if (plStack_170 != (long *)0x0) {
      lVar21 = FUN_0085c9a0(0xffffffffffffffff,plStack_170 + 1);
      pbVar56 = local_1a0;
      if (lVar21 == 0) {
        (**(code **)(*plVar18 + 0x10))(plVar18);
        FUN_0081a3bc(plVar18);
        pbVar56 = local_1a0;
      }
    }
    local_1a0 = pbVar56;
    if (pbVar56 != (byte *)0x0) {
      if (pbVar56 != pbStack_198) {
        pbVar49 = pbStack_198;
        do {
          pbVar48 = pbVar49 + -0x18;
          if ((*pbVar48 & 1) != 0) {
            free(*(void **)(pbVar49 + -8));
          }
          pbVar49 = pbVar48;
        } while (pbVar48 != pbVar56);
      }
      pbStack_198 = pbVar56;
      free(local_1a0);
    }
    uVar51 = uVar34;
    if ((ulong)(param_2[1] - *param_2 >> 2) <= uVar34) goto LAB_007b2238;
    goto LAB_007b14c8;
  }
  if ((plStack_170 != (long *)0x0) &&
     (lVar21 = FUN_0085c9a0(0xffffffffffffffff,plStack_170 + 1), lVar21 == 0)) {
    (**(code **)(*plVar18 + 0x10))(plVar18);
    FUN_0081a3bc(plVar18);
  }
  pbVar56 = local_1a0;
  if (local_1a0 == (byte *)0x0) goto LAB_007b21dc;
  if (local_1a0 != pbStack_198) {
    pbVar49 = pbStack_198;
    do {
      pbVar48 = pbVar49 + -0x18;
      if ((*pbVar48 & 1) != 0) {
        free(*(void **)(pbVar49 + -8));
      }
      pbVar49 = pbVar48;
    } while (pbVar48 != pbVar56);
  }
  pbStack_198 = pbVar56;
  pbVar49 = local_1a0;
LAB_007b21d8:
  free(pbVar49);
LAB_007b21dc:
  uVar44 = 0;
  uVar19 = 0;
joined_r0x007b2340:
  if (local_d0 != (uint *)0x0) {
    free(local_d0);
    uVar19 = uVar44;
  }
  goto LAB_007b22d8;
LAB_007b1ed0:
  uVar51 = FUN_0079838c(param_1,uVar42,uVar45,param_5,param_6 + 1,&local_1a0);
  goto LAB_007b1eec;
  while (uVar19 = *puVar55, puVar55 = puVar55 + 1, uVar45 != uVar19) {
joined_r0x007b2318:
    if (puVar55 == *(uint **)(param_5 + 4)) goto LAB_007b2330;
  }
  goto LAB_007b22bc;
LAB_007b2330:
  uVar44 = 1;
  uVar19 = 1;
  *param_8 = uVar45;
  goto joined_r0x007b2340;
LAB_007b2188:
  uVar19 = 1;
  *param_8 = uVar44;
  goto LAB_007b22d8;
  while (uVar19 = *puVar55, puVar55 = puVar55 + 1, uVar44 != uVar19) {
joined_r0x007b2170:
    if (puVar55 == *(uint **)(param_5 + 4)) goto LAB_007b2188;
  }
LAB_007b07bc:
  uVar19 = FUN_0079eec8();
LAB_007b22d8:
  if (*(long *)(lVar15 + 0x28) == local_88) {
    return uVar19 & 1;
  }
LAB_007b25d0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

