// function: FUN_007a09b8
// address: 0x7a09b8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

byte FUN_007a09b8(byte *param_1,int param_2,long *param_3,int param_4,int *param_5,int param_6,
                 byte **param_7,byte param_8,int *param_9)

{
  byte **ppbVar1;
  byte **ppbVar2;
  byte **ppbVar3;
  byte **ppbVar4;
  void *pvVar5;
  undefined2 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  uint6 uVar20;
  undefined1 (*pauVar21) [16];
  bool bVar22;
  byte bVar23;
  uint uVar24;
  ulong uVar25;
  void *pvVar26;
  undefined8 *puVar27;
  int *piVar28;
  long lVar29;
  ulong *puVar30;
  undefined8 uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  int iVar43;
  byte *pbVar44;
  byte **ppbVar45;
  int iVar46;
  uint uVar47;
  ulong uVar48;
  uint uVar49;
  int *piVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  int *piVar54;
  uint uVar55;
  uint uVar56;
  undefined1 (*pauVar57) [16];
  long lVar58;
  int *piVar59;
  ulong uVar60;
  int *piVar61;
  int *piVar62;
  uint uVar63;
  int *piVar64;
  uint uVar65;
  uint uVar66;
  uint uVar67;
  size_t sVar68;
  byte *pbVar69;
  ulong uVar70;
  undefined2 *puVar71;
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  byte *pbVar74;
  undefined8 local_3a8;
  ulong local_3a0;
  undefined2 *local_398;
  int **local_390;
  byte *local_388;
  long ***local_380;
  long **local_378;
  void **local_370;
  undefined4 local_364;
  long **local_360;
  byte *local_358;
  void **local_350;
  void **local_348;
  undefined1 *local_340;
  byte local_338 [8];
  undefined8 local_330;
  undefined2 *puStack_328;
  void *local_320;
  undefined1 local_318 [8];
  byte *local_310;
  undefined2 *puStack_308;
  void *local_300;
  undefined8 local_2f8;
  byte *local_2f0;
  undefined2 *puStack_2e8;
  undefined8 local_2e0;
  undefined1 local_2d8;
  byte *local_2d0;
  byte *pbStack_2c8;
  byte *local_2c0;
  byte *pbStack_2b8;
  void *local_2b0;
  byte *local_2a8;
  undefined1 local_2a0;
  undefined1 local_298 [8];
  byte *pbStack_290;
  void *local_288;
  void *local_280;
  void *local_278;
  int *local_270;
  int *local_268;
  int *local_260;
  int **local_258;
  undefined8 **local_250;
  byte *local_248;
  long **local_240;
  undefined8 **local_238;
  int **local_230;
  int **local_228;
  int *local_220;
  int *local_218;
  int *local_210;
  undefined8 *local_208;
  ulong local_200;
  long local_1f8;
  undefined8 *local_1f0;
  ulong local_1e8;
  long local_1e0;
  int *local_1d8;
  long **local_1d0;
  void **local_1c8;
  byte *local_1c0;
  void *local_1b8;
  void *local_1b0;
  void *local_1a8;
  int *local_1a0;
  int *local_198;
  int *local_190;
  void *local_188;
  void *local_180;
  undefined8 local_178;
  long *local_170;
  byte *local_168;
  int *local_160;
  byte local_158 [4];
  byte local_154 [4];
  int local_150 [2];
  long local_148;
  uint local_140;
  undefined1 local_13c;
  uint local_130;
  undefined1 local_12c;
  uint local_120;
  ushort local_11c;
  uint local_110;
  ushort local_10c;
  byte *local_100;
  byte *pbStack_f8;
  void *local_f0;
  undefined8 local_e8;
  byte **local_e0;
  byte *local_d8;
  byte *pbStack_d0;
  uint7 local_c0;
  byte bStack_b9;
  byte bStack_b8;
  byte bStack_b7;
  undefined1 uStack_b6;
  uint6 uStack_b0;
  ushort local_aa;
  uint uStack_a8;
  byte bStack_a4;
  undefined1 uStack_a3;
  ulong local_a0;
  undefined1 local_98;
  long local_88;
  
  piVar14 = (int *)tpidr_el0;
  local_88 = *(long *)(piVar14 + 10);
  *param_9 = -1;
  local_154[0] = param_8;
  local_150[0] = param_2;
  uVar25 = FUN_00524878(*(undefined8 *)param_1,*(undefined4 *)(param_1 + 0x20));
  if (((uVar25 & 1) != 0) &&
     (pauVar57 = (undefined1 (*) [16])(param_7 + 5), (*(byte *)(*(long *)*pauVar57 + 0x10) & 1) == 0
     )) {
    local_158[0] = false;
    param_1[0x181] = 0;
    if ((param_5 != (int *)0x0) && ((param_8 & 1) != 0)) {
      local_158[0] = param_2 == *param_5;
    }
    local_168 = local_158;
    local_160 = local_150;
    local_180 = (void *)0x0;
    local_188 = (void *)0x0;
    local_178 = 0;
    local_198 = (int *)0x0;
    local_1a0 = (int *)0x0;
    local_190 = (int *)0x0;
    local_170 = param_3;
    if (*(int *)(param_1 + 0x98) < 1) {
      lVar58 = 1;
    }
    else {
      lVar58 = 0;
      piVar62 = (int *)0x0;
      do {
        piVar50 = local_1a0;
        if ((*(ulong *)(*param_3 + ((ulong)piVar62 >> 6) * 8) >> ((ulong)piVar62 & 0x3f) & 1) != 0)
        {
          if (local_190 <= local_198) {
            sVar68 = (long)local_198 - (long)local_1a0;
            uVar25 = ((long)sVar68 >> 2) + 1;
            if (uVar25 >> 0x3e == 0) {
              uVar70 = (long)local_190 - (long)local_1a0 >> 1;
              if (uVar70 <= uVar25) {
                uVar70 = uVar25;
              }
              if (0x7ffffffffffffffb < (ulong)((long)local_190 - (long)local_1a0)) {
                uVar70 = 0x3fffffffffffffff;
              }
              if (uVar70 >> 0x3e == 0) {
                    /* try { // try from 007a0f64 to 007a0f67 has its CatchHandler @ 007a4b78 */
                lVar29 = FUN_00860984(uVar70 << 2);
                piVar54 = (int *)(lVar29 + sVar68);
                piVar28 = (int *)(lVar29 + uVar70 * 4);
                piVar61 = piVar54 + -((long)sVar68 >> 2);
                piVar59 = piVar54 + 1;
                *piVar54 = (int)piVar62;
                memcpy(piVar61,piVar50,sVar68);
                local_1a0 = piVar61;
                local_190 = piVar28;
                if (piVar50 != (int *)0x0) {
                  local_198 = piVar59;
                  free(piVar50);
                }
                goto LAB_007a0fa8;
              }
              if (*(long *)(piVar14 + 10) != local_88) goto LAB_007a4c60;
                    /* try { // try from 007a45e8 to 007a4607 has its CatchHandler @ 007a4b8c */
              FUN_00266a44();
            }
            if (*(long *)(piVar14 + 10) != local_88) goto LAB_007a4c60;
            FUN_00466110(&local_1a0);
            goto LAB_007a4608;
          }
          piVar59 = local_198 + 1;
          *local_198 = (int)piVar62;
LAB_007a0fa8:
                    /* try { // try from 007a0fb8 to 007a0fe7 has its CatchHandler @ 007a4b90 */
          local_198 = piVar59;
          FUN_007ad540(&local_170,&local_188,
                       *(undefined4 *)(*(long *)(param_1 + 0x68) + lVar58 + 0x1c));
          if (*(int *)(*(long *)(param_1 + 0x68) + lVar58 + 0x18) == 2) {
            FUN_007ad540(&local_170,&local_188,
                         *(undefined4 *)(*(long *)(param_1 + 0x68) + lVar58 + 0x20));
          }
        }
        piVar62 = (int *)((long)piVar62 + 1);
        lVar58 = lVar58 + 0x60;
      } while ((long)piVar62 < (long)*(int *)(param_1 + 0x98));
      lVar58 = ((long)local_198 - (long)local_1a0 >> 2) + 1;
    }
                    /* try { // try from 007a1014 to 007a1017 has its CatchHandler @ 007a4ad8 */
    uVar25 = FUN_00521fd4(*(undefined8 *)param_1,lVar58,*(undefined4 *)(param_1 + 0x20));
    if ((uVar25 & 1) != 0) {
      uVar24 = *(uint *)(param_1 + 0x98);
      uVar25 = (ulong)(int)uVar24;
      local_1a8 = (void *)0x0;
      local_1b8 = (void *)0x0;
      local_1b0 = (void *)0x0;
      if (uVar24 == 0) {
        pvVar26 = (void *)0x0;
        if (local_1a0 != local_198) {
LAB_007a1094:
          lVar58 = *(long *)(param_1 + 0x68);
          piVar62 = local_1a0;
          do {
            lVar29 = lVar58 + (long)*piVar62 * 0x60;
            iVar46 = *(int *)(lVar29 + 0x1c);
            uVar70 = (ulong)iVar46;
            if (((iVar46 != -1) &&
                ((*(ulong *)(*local_170 + (uVar70 >> 6) * 8) >> (uVar70 & 0x3f) & 1) != 0)) &&
               ((*local_168 != 1 || (iVar46 != *local_160)))) {
              *(int *)((long)pvVar26 + uVar70 * 4) = *(int *)((long)pvVar26 + uVar70 * 4) + 1;
            }
            if (*(int *)(lVar29 + 0x18) == 2) {
              iVar46 = *(int *)(lVar29 + 0x20);
              uVar70 = (ulong)iVar46;
              if (((iVar46 != -1) &&
                  ((*(ulong *)(*local_170 + (uVar70 >> 6) * 8) >> (uVar70 & 0x3f) & 1) != 0)) &&
                 ((*local_168 != 1 || (iVar46 != *local_160)))) {
                *(int *)((long)pvVar26 + uVar70 * 4) = *(int *)((long)pvVar26 + uVar70 * 4) + 1;
              }
            }
            piVar62 = piVar62 + 1;
          } while (piVar62 != local_198);
        }
      }
      else {
        piVar62 = piVar14;
        if ((int)uVar24 < 0) goto LAB_007a46a4;
        sVar68 = uVar25 * 4;
                    /* try { // try from 007a1038 to 007a103f has its CatchHandler @ 007a4a44 */
        pvVar26 = (void *)FUN_00860984(sVar68);
        local_1a8 = (void *)((long)pvVar26 + uVar25 * 4);
        local_1b8 = pvVar26;
        memset(pvVar26,0,sVar68);
        local_1b0 = (void *)((long)pvVar26 + sVar68);
        if (local_1a0 != local_198) goto LAB_007a1094;
      }
      piVar50 = local_198;
      piVar62 = local_1a0;
      local_1d8 = local_150;
      local_1d0 = &local_170;
      uVar70 = uVar25 >> 6;
      local_1c8 = &local_1b8;
      local_1c0 = local_154;
      local_1e8 = 0;
      local_1f0 = (undefined8 *)0x0;
      local_1e0 = 0;
      if (uVar24 == 0) {
        puVar27 = (undefined8 *)0x0;
      }
      else {
        if ((int)uVar24 < 0) goto LAB_007a46bc;
        uVar60 = uVar25 - 1 >> 6;
        lVar58 = uVar60 + 1;
                    /* try { // try from 007a11a8 to 007a11ab has its CatchHandler @ 007a4a34 */
        puVar27 = (undefined8 *)FUN_00860984(lVar58 * 8);
        if (uVar24 < 0x41) {
          *puVar27 = 0;
        }
        else {
          puVar27[uVar60] = 0;
        }
        local_1f0 = puVar27;
        local_1e8 = uVar25;
        local_1e0 = lVar58;
        if (uVar70 != 0) {
          memset(puVar27,0,uVar70 << 3);
        }
        if ((uVar24 & 0x3f) != 0) {
          puVar27[uVar70] =
               puVar27[uVar70] &
               (0xffffffffffffffffU >> (-(uVar25 & 0x3f) & 0x3f) ^ 0xffffffffffffffff);
        }
      }
      if (local_154[0] == 1) {
        lVar58 = *(long *)(param_1 + 0x68) + (long)local_150[0] * 0x60;
        iVar46 = *(int *)(lVar58 + 0x1c);
        if (iVar46 != -1) {
          uVar48 = 1L << ((long)iVar46 & 0x3fU);
          uVar60 = (ulong)(long)iVar46 >> 6;
          if (((*(ulong *)(*local_170 + uVar60 * 8) & uVar48) != 0) &&
             ((*local_168 != 1 || (iVar46 != *local_160)))) {
            puVar27[uVar60] = puVar27[uVar60] | uVar48;
          }
        }
        if (*(int *)(lVar58 + 0x18) == 2) {
          iVar46 = *(int *)(lVar58 + 0x20);
          if (iVar46 != -1) {
            uVar48 = 1L << ((long)iVar46 & 0x3fU);
            uVar60 = (ulong)(long)iVar46 >> 6;
            if (((*(ulong *)(*local_170 + uVar60 * 8) & uVar48) != 0) &&
               ((*local_168 != 1 || (iVar46 != *local_160)))) {
              puVar27[uVar60] = puVar27[uVar60] | uVar48;
            }
          }
        }
        if (((local_158[0] & 1) == 0) &&
           (uVar60 = (ulong)local_150[0], 0 < *(int *)((long)pvVar26 + uVar60 * 4))) {
          uVar48 = uVar60 >> 3 & 0x1ffffffffffffff8;
          *(ulong *)((long)puVar27 + uVar48) =
               *(ulong *)((long)puVar27 + uVar48) | 1L << (uVar60 & 0x3f);
        }
      }
      else {
        uVar60 = (ulong)(long)local_150[0] >> 3 & 0x1ffffffffffffff8;
        *(ulong *)((long)puVar27 + uVar60) =
             1L << ((long)local_150[0] & 0x3fU) | *(ulong *)((long)puVar27 + uVar60);
      }
      if (piVar62 != piVar50) {
        piVar54 = piVar62;
        do {
          uVar60 = (ulong)*piVar54;
          if ((*piVar54 != local_150[0]) && (*(int *)((long)pvVar26 + uVar60 * 4) != 1)) {
            uVar48 = uVar60 >> 3 & 0x1ffffffffffffff8;
            *(ulong *)((long)puVar27 + uVar48) =
                 *(ulong *)((long)puVar27 + uVar48) | 1L << (uVar60 & 0x3f);
          }
          piVar54 = piVar54 + 1;
        } while (piVar54 != piVar50);
      }
      local_200 = 0;
      local_208 = (undefined8 *)0x0;
      local_1f8 = 0;
      if (uVar24 != 0) {
        if ((int)uVar24 < 0) goto LAB_007a46d8;
        uVar60 = uVar25 - 1 >> 6;
        lVar58 = uVar60 + 1;
                    /* try { // try from 007a13bc to 007a13bf has its CatchHandler @ 007a4a24 */
        puVar27 = (undefined8 *)FUN_00860984(lVar58 * 8);
        if (uVar24 < 0x41) {
          *puVar27 = 0;
        }
        else {
          puVar27[uVar60] = 0;
        }
        local_208 = puVar27;
        local_200 = uVar25;
        local_1f8 = lVar58;
        if (uVar70 != 0) {
          memset(puVar27,0,uVar70 << 3);
        }
        if ((uVar24 & 0x3f) != 0) {
          puVar27[uVar70] =
               puVar27[uVar70] &
               (0xffffffffffffffffU >> (-(uVar25 & 0x3f) & 0x3f) ^ 0xffffffffffffffff);
        }
      }
      lVar58 = (long)piVar50 - (long)piVar62;
      local_218 = (int *)0x0;
      local_220 = (int *)0x0;
      local_210 = (int *)0x0;
      if (lVar58 == 0) {
        bVar22 = true;
      }
      else {
        if (lVar58 < 0) goto LAB_007a46f4;
                    /* try { // try from 007a1434 to 007a143b has its CatchHandler @ 007a4a14 */
        local_220 = (int *)FUN_00860984(lVar58);
        local_210 = (int *)((long)local_220 + lVar58);
        piVar54 = local_220;
        local_218 = local_220;
        do {
          piVar28 = local_220;
          iVar46 = *piVar62;
          piVar59 = piVar54;
          if (((ulong)local_1f0[(ulong)(long)iVar46 >> 6] >> ((long)iVar46 & 0x3fU) & 1) != 0) {
            if (piVar54 < local_210) {
              piVar59 = piVar54 + 1;
              *piVar54 = iVar46;
            }
            else {
              sVar68 = (long)piVar54 - (long)local_220;
              uVar25 = ((long)sVar68 >> 2) + 1;
              if (uVar25 >> 0x3e != 0) goto LAB_007a4620;
              uVar70 = (long)local_210 - (long)local_220 >> 1;
              if (uVar70 <= uVar25) {
                uVar70 = uVar25;
              }
              if (0x7ffffffffffffffb < (ulong)((long)local_210 - (long)local_220)) {
                uVar70 = 0x3fffffffffffffff;
              }
              if (uVar70 >> 0x3e != 0) goto LAB_007a4608;
                    /* try { // try from 007a14d0 to 007a14d3 has its CatchHandler @ 007a4b58 */
              lVar58 = FUN_00860984(uVar70 << 2);
              piVar54 = (int *)(lVar58 + sVar68);
              piVar61 = (int *)(lVar58 + uVar70 * 4);
              piVar64 = piVar54 + -((long)sVar68 >> 2);
              piVar59 = piVar54 + 1;
              *piVar54 = iVar46;
              memcpy(piVar64,piVar28,sVar68);
              local_220 = piVar64;
              local_210 = piVar61;
              if (piVar28 != (int *)0x0) {
                local_218 = piVar59;
                free(piVar28);
              }
            }
            local_218 = piVar59;
          }
          piVar62 = piVar62 + 1;
          piVar54 = piVar59;
        } while (piVar62 != piVar50);
        bVar22 = piVar59 == local_220;
      }
      local_258 = &local_1a0;
      local_250 = &local_208;
      local_240 = &local_170;
      local_238 = &local_1f0;
      local_230 = &local_220;
      local_228 = &local_1d8;
      local_248 = param_1;
      piVar50 = local_220;
      piVar59 = local_220;
      piVar54 = local_1a0;
      piVar28 = local_198;
      if (!bVar22) {
        uVar25 = 0;
        do {
                    /* try { // try from 007a156c to 007a157b has its CatchHandler @ 007a4b7c */
          FUN_007b25d4(&local_258,&local_258,local_220[uVar25],0);
          uVar25 = uVar25 + 1;
          piVar50 = local_220;
          piVar59 = local_220;
          piVar54 = local_1a0;
          piVar28 = local_198;
        } while (uVar25 < (ulong)((long)local_218 - (long)local_220 >> 2));
      }
      while( true ) {
        local_218 = piVar59;
        piVar62 = local_198;
        if (piVar54 == local_198) break;
        iVar46 = *piVar54;
        uVar25 = (ulong)(long)iVar46 >> 6;
        uVar70 = 1L << ((long)iVar46 & 0x3fU);
        if ((uVar70 & local_208[uVar25]) == 0) {
          if (local_154[0] == 1) {
            if (iVar46 == local_150[0]) goto LAB_007a15b4;
          }
          local_1f0[uVar25] = local_1f0[uVar25] | uVar70;
          if (piVar50 < local_210) {
            *piVar50 = iVar46;
            local_218 = piVar50 + 1;
            local_198 = piVar28;
            if (piVar50 + 1 != piVar50) goto LAB_007a16d4;
          }
          else {
            uVar25 = (long)local_210 - (long)piVar50 >> 1;
            if (uVar25 < 2) {
              uVar25 = 1;
            }
            if (0x7ffffffffffffffb < (ulong)((long)local_210 - (long)piVar50)) {
              uVar25 = 0x3fffffffffffffff;
            }
            local_198 = piVar28;
            if (uVar25 >> 0x3e != 0) goto LAB_007a4670;
                    /* try { // try from 007a1668 to 007a166b has its CatchHandler @ 007a4ac8 */
            piVar28 = (int *)FUN_00860984(uVar25 << 2);
            piVar59 = piVar28 + 1;
            *piVar28 = iVar46;
            memcpy(piVar28,piVar50,0);
            local_210 = piVar28 + uVar25;
            if (piVar50 != (int *)0x0) {
              local_220 = piVar28;
              local_218 = piVar59;
              free(piVar50);
              piVar28 = local_220;
            }
            piVar50 = piVar28;
            local_220 = piVar50;
            local_218 = piVar59;
            if (piVar59 != piVar50) {
LAB_007a16d4:
              uVar25 = 0;
              do {
                    /* try { // try from 007a16dc to 007a16eb has its CatchHandler @ 007a4b98 */
                FUN_007b25d4(&local_258,&local_258,piVar50[uVar25],0);
                uVar25 = uVar25 + 1;
                piVar50 = local_220;
              } while (uVar25 < (ulong)((long)local_218 - (long)local_220 >> 2));
            }
          }
          local_218 = piVar50;
          piVar28 = local_198;
        }
LAB_007a15b4:
        local_198 = piVar28;
        piVar59 = local_218;
        piVar54 = piVar54 + 1;
        piVar28 = local_198;
        local_198 = piVar62;
      }
      iVar46 = *(int *)(param_1 + 0x98);
      local_268 = (int *)0x0;
      local_270 = (int *)0x0;
      local_260 = (int *)0x0;
      local_278 = (void *)0x0;
      local_288 = (void *)0x0;
      local_280 = (void *)0x0;
      if (iVar46 == 0) {
        pvVar26 = (void *)0x0;
        local_198 = piVar28;
        if (local_154[0] == 1) goto LAB_007a1768;
LAB_007a1860:
        iVar46 = local_150[0];
        piVar50 = local_270;
        piVar54 = local_1a0;
        piVar28 = local_198;
        if (*(int *)((long)pvVar26 + (long)local_150[0] * 4) == 0) {
          *(undefined4 *)((long)pvVar26 + (long)local_150[0] * 4) = 1;
          piVar50 = (int *)FUN_00860984(4);
          local_268 = piVar50 + 1;
          *piVar50 = iVar46;
          local_260 = local_268;
          piVar54 = local_1a0;
          piVar28 = local_198;
        }
      }
      else {
        local_198 = piVar28;
        if (iVar46 < 0) goto LAB_007a4710;
        sVar68 = (long)iVar46 * 4;
                    /* try { // try from 007a1730 to 007a1737 has its CatchHandler @ 007a4a04 */
        pvVar26 = (void *)FUN_00860984(sVar68);
        local_278 = (void *)((long)pvVar26 + (long)iVar46 * 4);
        local_288 = pvVar26;
        memset(pvVar26,0,sVar68);
        local_280 = (void *)((long)pvVar26 + sVar68);
        if (local_154[0] != 1) goto LAB_007a1860;
LAB_007a1768:
        lVar58 = *(long *)(param_1 + 0x68) + (long)local_150[0] * 0x60;
        iVar46 = *(int *)(lVar58 + 0x1c);
        if ((((iVar46 != -1) &&
             (uVar25 = (ulong)iVar46,
             (*(ulong *)(*local_170 + (uVar25 >> 6) * 8) >> (uVar25 & 0x3f) & 1) != 0)) &&
            ((*local_168 != 1 || (iVar46 != *local_160)))) &&
           (*(int *)((long)pvVar26 + uVar25 * 4) == 0)) {
          *(undefined4 *)((long)pvVar26 + uVar25 * 4) = 1;
                    /* try { // try from 007a17d4 to 007a187b has its CatchHandler @ 007a49b0 */
          local_270 = (int *)FUN_00860984(4);
          local_268 = local_270 + 1;
          *local_270 = iVar46;
          local_260 = local_268;
        }
        piVar50 = local_270;
        piVar54 = local_1a0;
        piVar28 = local_198;
        if (*(int *)(lVar58 + 0x18) == 2) {
          iVar46 = *(int *)(lVar58 + 0x20);
          if (((iVar46 != -1) &&
              ((*(ulong *)(*local_170 + ((ulong)(long)iVar46 >> 6) * 8) >> ((long)iVar46 & 0x3fU) &
               1) != 0)) && ((*local_168 != 1 || (iVar46 != *local_160)))) {
            FUN_007ad6a4(pvVar26,&local_270);
            piVar50 = local_270;
            piVar54 = local_1a0;
            piVar28 = local_198;
          }
        }
      }
      while( true ) {
        piVar59 = local_198;
        local_270 = piVar50;
        if (piVar54 == local_198) break;
        iVar46 = *piVar54;
        uVar25 = (ulong)iVar46;
        local_198 = piVar28;
        if (((ulong)local_1f0[uVar25 >> 6] >> (uVar25 & 0x3f) & 1) != 0) {
          if (*(int *)((long)local_288 + uVar25 * 4) == 0) {
            sVar68 = (long)local_268 - (long)piVar50;
            lVar58 = (long)sVar68 >> 2;
            *(int *)((long)local_288 + uVar25 * 4) = (int)lVar58 + 1;
            if (local_268 < local_260) {
              piVar61 = local_268 + 1;
              *local_268 = iVar46;
            }
            else {
              piVar61 = (int *)(lVar58 + 1);
              if ((ulong)piVar61 >> 0x3e != 0) goto LAB_007a4654;
              piVar62 = (int *)((long)local_260 - (long)piVar50 >> 1);
              if (piVar62 <= piVar61) {
                piVar62 = piVar61;
              }
              if (0x7ffffffffffffffb < (ulong)((long)local_260 - (long)piVar50)) {
                piVar62 = (int *)0x3fffffffffffffff;
              }
              if ((ulong)piVar62 >> 0x3e != 0) goto LAB_007a463c;
                    /* try { // try from 007a193c to 007a193f has its CatchHandler @ 007a4adc */
              lVar29 = FUN_00860984((long)piVar62 << 2);
              piVar28 = (int *)(lVar29 + sVar68);
              piVar62 = (int *)(lVar29 + (long)piVar62 * 4);
              piVar64 = piVar28 + -lVar58;
              piVar61 = piVar28 + 1;
              *piVar28 = iVar46;
              memcpy(piVar64,piVar50,sVar68);
              local_270 = piVar64;
              local_260 = piVar62;
              if (piVar50 != (int *)0x0) {
                local_268 = piVar61;
                free(piVar50);
              }
            }
            local_268 = piVar61;
          }
        }
        piVar50 = local_270;
        piVar54 = piVar54 + 1;
        piVar28 = local_198;
        local_198 = piVar59;
      }
      uVar42 = 0;
      uVar66 = 0x7b03ee4a;
      uVar56 = 0x4bee3988;
      uVar38 = 0xf4dac623;
      uVar63 = 0xbbe22926;
      uVar36 = 0x754a8186;
      uVar65 = 0x93ad20e9;
      piVar62 = (int *)0xc25665ba;
      uVar40 = 0x1238e50e;
      uVar47 = 0x18;
      uVar49 = 0xb9a829a9;
      uVar51 = 0x29fd0a84;
      iVar46 = 10;
      uVar67 = 0x61707865;
      uVar52 = 0x3320646e;
      uVar41 = 0x79622d32;
      uVar35 = 0x6b206574;
      piVar54 = piVar62;
      uVar24 = uVar36;
      uVar33 = uVar38;
      uVar32 = uVar63;
      uVar55 = uVar56;
      uVar37 = uVar66;
      uVar34 = uVar40;
      uVar39 = uVar65;
      do {
        uVar42 = uVar42 ^ uVar67 + uVar32;
        uVar51 = uVar51 ^ uVar52 + uVar55;
        uVar49 = uVar49 ^ uVar41 + uVar34;
        uVar9 = uVar42 >> 0x10 | uVar42 << 0x10;
        uVar47 = uVar47 ^ uVar35 + uVar39;
        uVar10 = uVar51 >> 0x10 | uVar51 << 0x10;
        uVar11 = uVar49 >> 0x10 | uVar49 << 0x10;
        uVar47 = uVar47 >> 0x10 | uVar47 << 0x10;
        uVar53 = uVar9 + (int)piVar54;
        iVar46 = iVar46 + -1;
        uVar37 = uVar10 + uVar37;
        uVar24 = uVar11 + uVar24;
        uVar42 = uVar53 ^ uVar32;
        uVar33 = uVar47 + uVar33;
        uVar51 = uVar37 ^ uVar55;
        uVar49 = uVar24 ^ uVar34;
        uVar12 = uVar42 >> 0x14 | uVar42 << 0xc;
        uVar42 = uVar33 ^ uVar39;
        uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
        uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
        uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
        uVar67 = uVar12 + uVar67 + uVar32;
        uVar52 = uVar51 + uVar52 + uVar55;
        uVar41 = uVar49 + uVar41 + uVar34;
        uVar35 = uVar42 + uVar35 + uVar39;
        uVar9 = uVar67 ^ uVar9;
        uVar10 = uVar52 ^ uVar10;
        uVar11 = uVar41 ^ uVar11;
        uVar55 = uVar9 >> 0x18 | uVar9 << 8;
        uVar47 = uVar35 ^ uVar47;
        uVar34 = uVar10 >> 0x18 | uVar10 << 8;
        uVar39 = uVar11 >> 0x18 | uVar11 << 8;
        uVar47 = uVar47 >> 0x18 | uVar47 << 8;
        uVar53 = uVar55 + uVar53;
        uVar37 = uVar34 + uVar37;
        uVar24 = uVar39 + uVar24;
        uVar12 = uVar53 ^ uVar12;
        uVar33 = uVar47 + uVar33;
        uVar51 = uVar37 ^ uVar51;
        uVar49 = uVar24 ^ uVar49;
        uVar42 = uVar33 ^ uVar42;
        uVar51 = uVar51 >> 0x19 | uVar51 << 7;
        uVar49 = uVar49 >> 0x19 | uVar49 << 7;
        uVar42 = uVar42 >> 0x19 | uVar42 << 7;
        uVar32 = uVar12 >> 0x19 | uVar12 << 7;
        uVar67 = uVar51 + uVar67;
        uVar52 = uVar49 + uVar52;
        uVar41 = uVar42 + uVar41;
        uVar35 = uVar35 + uVar32;
        uVar47 = uVar47 ^ uVar67;
        uVar55 = uVar52 ^ uVar55;
        uVar34 = uVar41 ^ uVar34;
        uVar47 = uVar47 >> 0x10 | uVar47 << 0x10;
        uVar39 = uVar35 ^ uVar39;
        uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
        uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
        uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
        uVar24 = uVar47 + uVar24;
        uVar33 = uVar55 + uVar33;
        uVar53 = uVar34 + uVar53;
        uVar51 = uVar24 ^ uVar51;
        uVar49 = uVar33 ^ uVar49;
        uVar42 = uVar53 ^ uVar42;
        uVar37 = uVar39 + uVar37;
        uVar9 = uVar51 >> 0x14 | uVar51 << 0xc;
        uVar32 = uVar37 ^ uVar32;
        uVar10 = uVar49 >> 0x14 | uVar49 << 0xc;
        uVar11 = uVar42 >> 0x14 | uVar42 << 0xc;
        uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar67 = uVar9 + uVar67;
        uVar52 = uVar10 + uVar52;
        uVar41 = uVar11 + uVar41;
        uVar35 = uVar32 + uVar35;
        uVar47 = uVar67 ^ uVar47;
        uVar55 = uVar52 ^ uVar55;
        uVar34 = uVar41 ^ uVar34;
        uVar47 = uVar47 >> 0x18 | uVar47 << 8;
        uVar39 = uVar35 ^ uVar39;
        uVar42 = uVar55 >> 0x18 | uVar55 << 8;
        uVar51 = uVar34 >> 0x18 | uVar34 << 8;
        uVar49 = uVar39 >> 0x18 | uVar39 << 8;
        uVar24 = uVar47 + uVar24;
        uVar33 = uVar42 + uVar33;
        uVar53 = uVar51 + uVar53;
        piVar54 = (int *)(ulong)uVar53;
        uVar9 = uVar24 ^ uVar9;
        uVar37 = uVar49 + uVar37;
        uVar10 = uVar33 ^ uVar10;
        uVar53 = uVar53 ^ uVar11;
        uVar55 = uVar9 >> 0x19 | uVar9 << 7;
        uVar32 = uVar37 ^ uVar32;
        uVar34 = uVar10 >> 0x19 | uVar10 << 7;
        uVar39 = uVar53 >> 0x19 | uVar53 << 7;
        uVar32 = uVar32 >> 0x19 | uVar32 << 7;
      } while (iVar46 != 0);
      iVar46 = uVar67 + 0x61707865;
      auVar72[4] = (char)iVar46;
      auVar72._0_4_ = iVar46;
      auVar72[5] = (char)((uint)iVar46 >> 8);
      auVar72[6] = (char)((uint)iVar46 >> 0x10);
      auVar72[7] = (char)((uint)iVar46 >> 0x18);
      auVar72._8_4_ = iVar46;
      auVar72._12_4_ = iVar46;
      auVar72 = NEON_ushl(auVar72,ZEXT816(0xffffffe8fffffff0),4);
      local_11c = (ushort)(byte)((char)uVar52 + 0x6eU ^ 0xba);
      uVar47 = 0x19;
      uVar49 = 0x6ec82034;
      uVar51 = 0x9286aab5;
      iVar43 = 10;
      uVar67 = 0x61707865;
      uVar41 = 0x3320646e;
      uVar52 = 0x79622d32;
      uVar35 = 0x6b206574;
      local_12c = 0;
      local_120 = CONCAT13(auVar72[4],CONCAT12(auVar72[0],(short)iVar46)) ^ 0xd2d5f328;
      uVar42 = 0;
      piVar54 = piVar62;
      uVar24 = uVar36;
      uVar32 = uVar63;
      uVar55 = uVar56;
      uVar34 = uVar40;
      uVar33 = uVar38;
      uVar37 = uVar66;
      uVar39 = uVar65;
      do {
        uVar42 = uVar42 ^ uVar67 + uVar32;
        uVar51 = uVar51 ^ uVar41 + uVar55;
        uVar49 = uVar49 ^ uVar52 + uVar34;
        uVar9 = uVar42 >> 0x10 | uVar42 << 0x10;
        uVar47 = uVar47 ^ uVar35 + uVar39;
        uVar10 = uVar51 >> 0x10 | uVar51 << 0x10;
        uVar11 = uVar49 >> 0x10 | uVar49 << 0x10;
        uVar47 = uVar47 >> 0x10 | uVar47 << 0x10;
        uVar53 = uVar9 + (int)piVar54;
        iVar43 = iVar43 + -1;
        uVar37 = uVar10 + uVar37;
        uVar24 = uVar11 + uVar24;
        uVar42 = uVar53 ^ uVar32;
        uVar33 = uVar47 + uVar33;
        uVar51 = uVar37 ^ uVar55;
        uVar49 = uVar24 ^ uVar34;
        uVar12 = uVar42 >> 0x14 | uVar42 << 0xc;
        uVar42 = uVar33 ^ uVar39;
        uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
        uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
        uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
        uVar67 = uVar12 + uVar67 + uVar32;
        uVar41 = uVar51 + uVar41 + uVar55;
        uVar52 = uVar49 + uVar52 + uVar34;
        uVar35 = uVar42 + uVar35 + uVar39;
        uVar9 = uVar67 ^ uVar9;
        uVar10 = uVar41 ^ uVar10;
        uVar11 = uVar52 ^ uVar11;
        uVar55 = uVar9 >> 0x18 | uVar9 << 8;
        uVar47 = uVar35 ^ uVar47;
        uVar34 = uVar10 >> 0x18 | uVar10 << 8;
        uVar39 = uVar11 >> 0x18 | uVar11 << 8;
        uVar47 = uVar47 >> 0x18 | uVar47 << 8;
        uVar53 = uVar55 + uVar53;
        uVar37 = uVar34 + uVar37;
        uVar24 = uVar39 + uVar24;
        uVar12 = uVar53 ^ uVar12;
        uVar33 = uVar47 + uVar33;
        uVar51 = uVar37 ^ uVar51;
        uVar49 = uVar24 ^ uVar49;
        uVar42 = uVar33 ^ uVar42;
        uVar51 = uVar51 >> 0x19 | uVar51 << 7;
        uVar49 = uVar49 >> 0x19 | uVar49 << 7;
        uVar42 = uVar42 >> 0x19 | uVar42 << 7;
        uVar32 = uVar12 >> 0x19 | uVar12 << 7;
        uVar67 = uVar51 + uVar67;
        uVar41 = uVar49 + uVar41;
        uVar52 = uVar42 + uVar52;
        uVar35 = uVar35 + uVar32;
        uVar47 = uVar47 ^ uVar67;
        uVar55 = uVar41 ^ uVar55;
        uVar34 = uVar52 ^ uVar34;
        uVar47 = uVar47 >> 0x10 | uVar47 << 0x10;
        uVar39 = uVar35 ^ uVar39;
        uVar9 = uVar55 >> 0x10 | uVar55 << 0x10;
        uVar55 = uVar34 >> 0x10 | uVar34 << 0x10;
        uVar34 = uVar39 >> 0x10 | uVar39 << 0x10;
        uVar24 = uVar47 + uVar24;
        uVar33 = uVar9 + uVar33;
        uVar53 = uVar55 + uVar53;
        uVar51 = uVar24 ^ uVar51;
        uVar49 = uVar33 ^ uVar49;
        uVar42 = uVar53 ^ uVar42;
        uVar37 = uVar34 + uVar37;
        uVar39 = uVar51 >> 0x14 | uVar51 << 0xc;
        uVar32 = uVar37 ^ uVar32;
        uVar11 = uVar42 >> 0x14 | uVar42 << 0xc;
        uVar10 = uVar49 >> 0x14 | uVar49 << 0xc;
        uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar67 = uVar39 + uVar67;
        uVar52 = uVar11 + uVar52;
        uVar41 = uVar10 + uVar41;
        uVar35 = uVar32 + uVar35;
        uVar47 = uVar67 ^ uVar47;
        uVar55 = uVar52 ^ uVar55;
        uVar9 = uVar41 ^ uVar9;
        uVar47 = uVar47 >> 0x18 | uVar47 << 8;
        uVar34 = uVar35 ^ uVar34;
        uVar51 = uVar55 >> 0x18 | uVar55 << 8;
        uVar42 = uVar9 >> 0x18 | uVar9 << 8;
        uVar49 = uVar34 >> 0x18 | uVar34 << 8;
        uVar24 = uVar47 + uVar24;
        uVar53 = uVar51 + uVar53;
        piVar54 = (int *)(ulong)uVar53;
        uVar33 = uVar42 + uVar33;
        uVar39 = uVar24 ^ uVar39;
        uVar53 = uVar53 ^ uVar11;
        uVar37 = uVar49 + uVar37;
        uVar10 = uVar33 ^ uVar10;
        uVar55 = uVar39 >> 0x19 | uVar39 << 7;
        uVar32 = uVar37 ^ uVar32;
        uVar34 = uVar10 >> 0x19 | uVar10 << 7;
        uVar39 = uVar53 >> 0x19 | uVar53 << 7;
        uVar32 = uVar32 >> 0x19 | uVar32 << 7;
      } while (iVar43 != 0);
      iVar46 = uVar67 + 0x61707865;
      auVar15[4] = (char)iVar46;
      auVar15._0_4_ = iVar46;
      auVar15[5] = (char)((uint)iVar46 >> 8);
      auVar15[6] = (char)((uint)iVar46 >> 0x10);
      auVar15[7] = (char)((uint)iVar46 >> 0x18);
      auVar15._8_4_ = iVar46;
      auVar15._12_4_ = iVar46;
      auVar72 = NEON_ushl(auVar15,ZEXT816(0xffffffe8fffffff0),4);
      local_130 = CONCAT13(auVar72[4],CONCAT12(auVar72[0],(short)iVar46)) ^ 0x3775b9a7;
      if (piVar50 != local_268) {
        uVar24 = *(uint *)(param_1 + 0x18c);
        local_198 = piVar28;
        if (0xa9 < uVar24) {
          uVar25 = (ulong)local_2c0 >> 0x18;
          local_2c0 = (byte *)CONCAT53((uint5)uVar25 & 0xffffffff00,0x6f6404);
                    /* try { // try from 007a27d0 to 007a27db has its CatchHandler @ 007a4990 */
          FUN_005dafcc(param_7,&local_2c0);
          if (((ulong)local_2c0 & 1) != 0) {
            free(local_2b0);
          }
        }
        ppbVar45 = param_7 + 3;
        pbVar74 = *ppbVar45;
        pbVar44 = param_7[6];
        auVar72 = *(undefined1 (*) [16])(param_7 + 5);
        pbVar69 = auVar72._8_8_;
        if (pbVar44 != (byte *)0x0) {
          FUN_0085c940(1,pbVar44 + 8);
        }
        local_298 = auVar72._0_8_;
        iVar46 = (int)((ulong)pbVar74 >> 0x20) + 1;
        pbStack_2b8 = (byte *)0x0;
        ppbVar1 = &local_2c0;
        if (uVar24 < 0xaa) {
          ppbVar1 = param_7;
        }
        local_2c0 = (byte *)0x0;
        local_2b0 = (void *)0x0;
        local_2a0 = 0;
        local_318[0] = 0;
        local_2a8 = (byte *)CONCAT17((char)((uint)iVar46 >> 0x18),
                                     CONCAT16((char)((uint)iVar46 >> 0x10),
                                              CONCAT15((char)((uint)iVar46 >> 8),
                                                       CONCAT14((char)iVar46,(int)pbVar74))));
        local_300 = (void *)0x0;
        local_310 = (byte *)0x0;
        puStack_308 = (undefined2 *)0x0;
        pbStack_290 = pbVar69;
        if (4 < (ulong)((long)local_180 - (long)local_188)) {
          uVar51 = 0;
          uVar55 = 0x1a;
          uVar49 = 0x811898ac;
          uVar47 = 0x76949075;
          iVar46 = 10;
          uVar52 = 0x61707865;
          uVar41 = 0x3320646e;
          uVar35 = 0x79622d32;
          uVar42 = 0x6b206574;
          local_98 = 0;
          piVar50 = piVar62;
          uVar34 = uVar40;
          uVar33 = uVar36;
          uVar37 = uVar38;
          uVar53 = uVar63;
          uVar39 = uVar56;
          uVar67 = uVar66;
          uVar32 = uVar65;
          do {
            uVar51 = uVar51 ^ uVar52 + uVar53;
            uVar49 = uVar49 ^ uVar35 + uVar34;
            uVar47 = uVar47 ^ uVar41 + uVar39;
            uVar10 = uVar51 >> 0x10 | uVar51 << 0x10;
            uVar55 = uVar55 ^ uVar42 + uVar32;
            uVar12 = uVar49 >> 0x10 | uVar49 << 0x10;
            uVar11 = uVar47 >> 0x10 | uVar47 << 0x10;
            uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
            uVar9 = uVar10 + (int)piVar50;
            iVar46 = iVar46 + -1;
            uVar33 = uVar12 + uVar33;
            uVar67 = uVar11 + uVar67;
            uVar51 = uVar9 ^ uVar53;
            uVar49 = uVar33 ^ uVar34;
            uVar37 = uVar55 + uVar37;
            uVar47 = uVar67 ^ uVar39;
            uVar13 = uVar51 >> 0x14 | uVar51 << 0xc;
            uVar51 = uVar37 ^ uVar32;
            uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
            uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
            uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
            uVar52 = uVar13 + uVar52 + uVar53;
            uVar41 = uVar47 + uVar41 + uVar39;
            uVar35 = uVar49 + uVar35 + uVar34;
            uVar42 = uVar51 + uVar42 + uVar32;
            uVar10 = uVar52 ^ uVar10;
            uVar11 = uVar41 ^ uVar11;
            uVar12 = uVar35 ^ uVar12;
            uVar34 = uVar10 >> 0x18 | uVar10 << 8;
            uVar55 = uVar42 ^ uVar55;
            uVar39 = uVar11 >> 0x18 | uVar11 << 8;
            uVar32 = uVar12 >> 0x18 | uVar12 << 8;
            uVar55 = uVar55 >> 0x18 | uVar55 << 8;
            uVar9 = uVar34 + uVar9;
            uVar67 = uVar39 + uVar67;
            uVar33 = uVar32 + uVar33;
            uVar13 = uVar9 ^ uVar13;
            uVar37 = uVar55 + uVar37;
            uVar47 = uVar67 ^ uVar47;
            uVar49 = uVar33 ^ uVar49;
            uVar51 = uVar37 ^ uVar51;
            uVar47 = uVar47 >> 0x19 | uVar47 << 7;
            uVar49 = uVar49 >> 0x19 | uVar49 << 7;
            uVar51 = uVar51 >> 0x19 | uVar51 << 7;
            uVar53 = uVar13 >> 0x19 | uVar13 << 7;
            uVar52 = uVar47 + uVar52;
            uVar41 = uVar49 + uVar41;
            uVar35 = uVar51 + uVar35;
            uVar42 = uVar42 + uVar53;
            uVar55 = uVar55 ^ uVar52;
            uVar34 = uVar41 ^ uVar34;
            uVar39 = uVar35 ^ uVar39;
            uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
            uVar32 = uVar42 ^ uVar32;
            uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
            uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
            uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
            uVar33 = uVar55 + uVar33;
            uVar37 = uVar34 + uVar37;
            uVar9 = uVar39 + uVar9;
            uVar47 = uVar33 ^ uVar47;
            uVar49 = uVar37 ^ uVar49;
            uVar51 = uVar9 ^ uVar51;
            uVar67 = uVar32 + uVar67;
            uVar10 = uVar47 >> 0x14 | uVar47 << 0xc;
            uVar11 = uVar49 >> 0x14 | uVar49 << 0xc;
            uVar53 = uVar67 ^ uVar53;
            uVar12 = uVar51 >> 0x14 | uVar51 << 0xc;
            uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
            uVar52 = uVar10 + uVar52;
            uVar41 = uVar11 + uVar41;
            uVar35 = uVar12 + uVar35;
            uVar42 = uVar53 + uVar42;
            uVar55 = uVar52 ^ uVar55;
            uVar34 = uVar41 ^ uVar34;
            uVar39 = uVar35 ^ uVar39;
            uVar55 = uVar55 >> 0x18 | uVar55 << 8;
            uVar32 = uVar42 ^ uVar32;
            uVar51 = uVar34 >> 0x18 | uVar34 << 8;
            uVar47 = uVar39 >> 0x18 | uVar39 << 8;
            uVar49 = uVar32 >> 0x18 | uVar32 << 8;
            uVar33 = uVar55 + uVar33;
            uVar37 = uVar51 + uVar37;
            uVar9 = uVar47 + uVar9;
            piVar50 = (int *)(ulong)uVar9;
            uVar10 = uVar33 ^ uVar10;
            uVar11 = uVar37 ^ uVar11;
            uVar67 = uVar49 + uVar67;
            uVar9 = uVar9 ^ uVar12;
            uVar34 = uVar11 >> 0x19 | uVar11 << 7;
            uVar53 = uVar67 ^ uVar53;
            uVar39 = uVar10 >> 0x19 | uVar10 << 7;
            uVar32 = uVar9 >> 0x19 | uVar9 << 7;
            uVar53 = uVar53 >> 0x19 | uVar53 << 7;
          } while (iVar46 != 0);
          iVar46 = uVar41 + 0x3320646e;
          local_a0 = CONCAT17((char)((uint)iVar46 >> 0x18),
                              CONCAT16((char)((uint)iVar46 >> 0x10),
                                       CONCAT15((char)((uint)iVar46 >> 8),
                                                CONCAT14((char)iVar46,uVar52 + 0x61707865)))) ^
                     0x7638426d7b6871a0;
          sVar68 = strlen((char *)&local_a0);
          local_100._2_6_ = (uint6)((ulong)local_100 >> 0x10) & 0xffffffffff00;
          local_100 = (byte *)CONCAT62(local_100._2_6_,0x3002);
                    /* try { // try from 007a2acc to 007a2ae3 has its CatchHandler @ 007a4978 */
          FUN_007ad7b0(&local_2f8,param_1,&local_a0,sVar68,&local_100,ppbVar1);
          local_318[0] = (byte)local_2f8;
          if (((ulong)local_310 & 1) != 0) {
            free(local_300);
          }
          puStack_308 = puStack_2e8;
          local_310 = local_2f0;
          local_300 = local_2e0;
          if (((ulong)local_100 & 1) != 0) {
            free(local_f0);
          }
        }
        uVar51 = 0;
        uVar55 = 0x1b;
        uVar49 = 0xbe33e2dd;
        uVar47 = 0x7c31d28c;
        iVar46 = 10;
        uVar52 = 0x61707865;
        uVar41 = 0x3320646e;
        uVar35 = 0x79622d32;
        uVar42 = 0x6b206574;
        local_338[0] = 0;
        local_330 = (byte *)0x0;
        local_320 = (void *)0x0;
        puStack_328 = (undefined2 *)0x0;
        local_13c = 0;
        piVar50 = piVar62;
        uVar34 = uVar40;
        uVar33 = uVar36;
        uVar37 = uVar38;
        uVar53 = uVar63;
        uVar39 = uVar56;
        uVar67 = uVar66;
        uVar32 = uVar65;
        do {
          uVar51 = uVar51 ^ uVar52 + uVar53;
          uVar49 = uVar49 ^ uVar35 + uVar34;
          uVar47 = uVar47 ^ uVar41 + uVar39;
          uVar10 = uVar51 >> 0x10 | uVar51 << 0x10;
          uVar55 = uVar55 ^ uVar42 + uVar32;
          uVar12 = uVar49 >> 0x10 | uVar49 << 0x10;
          uVar11 = uVar47 >> 0x10 | uVar47 << 0x10;
          uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
          uVar9 = uVar10 + (int)piVar50;
          iVar46 = iVar46 + -1;
          uVar33 = uVar12 + uVar33;
          uVar67 = uVar11 + uVar67;
          uVar51 = uVar9 ^ uVar53;
          uVar49 = uVar33 ^ uVar34;
          uVar37 = uVar55 + uVar37;
          uVar47 = uVar67 ^ uVar39;
          uVar13 = uVar51 >> 0x14 | uVar51 << 0xc;
          uVar51 = uVar37 ^ uVar32;
          uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
          uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
          uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
          uVar52 = uVar13 + uVar52 + uVar53;
          uVar41 = uVar47 + uVar41 + uVar39;
          uVar35 = uVar49 + uVar35 + uVar34;
          uVar42 = uVar51 + uVar42 + uVar32;
          uVar10 = uVar52 ^ uVar10;
          uVar11 = uVar41 ^ uVar11;
          uVar12 = uVar35 ^ uVar12;
          uVar34 = uVar10 >> 0x18 | uVar10 << 8;
          uVar55 = uVar42 ^ uVar55;
          uVar39 = uVar11 >> 0x18 | uVar11 << 8;
          uVar32 = uVar12 >> 0x18 | uVar12 << 8;
          uVar55 = uVar55 >> 0x18 | uVar55 << 8;
          uVar9 = uVar34 + uVar9;
          uVar67 = uVar39 + uVar67;
          uVar33 = uVar32 + uVar33;
          uVar13 = uVar9 ^ uVar13;
          uVar37 = uVar55 + uVar37;
          uVar47 = uVar67 ^ uVar47;
          uVar49 = uVar33 ^ uVar49;
          uVar51 = uVar37 ^ uVar51;
          uVar47 = uVar47 >> 0x19 | uVar47 << 7;
          uVar49 = uVar49 >> 0x19 | uVar49 << 7;
          uVar51 = uVar51 >> 0x19 | uVar51 << 7;
          uVar53 = uVar13 >> 0x19 | uVar13 << 7;
          uVar52 = uVar47 + uVar52;
          uVar41 = uVar49 + uVar41;
          uVar35 = uVar51 + uVar35;
          uVar42 = uVar42 + uVar53;
          uVar55 = uVar55 ^ uVar52;
          uVar34 = uVar41 ^ uVar34;
          uVar39 = uVar35 ^ uVar39;
          uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
          uVar32 = uVar42 ^ uVar32;
          uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
          uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
          uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
          uVar33 = uVar55 + uVar33;
          uVar37 = uVar34 + uVar37;
          uVar9 = uVar39 + uVar9;
          uVar47 = uVar33 ^ uVar47;
          uVar49 = uVar37 ^ uVar49;
          uVar51 = uVar9 ^ uVar51;
          uVar67 = uVar32 + uVar67;
          uVar10 = uVar47 >> 0x14 | uVar47 << 0xc;
          uVar11 = uVar49 >> 0x14 | uVar49 << 0xc;
          uVar53 = uVar67 ^ uVar53;
          uVar12 = uVar51 >> 0x14 | uVar51 << 0xc;
          uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
          uVar52 = uVar10 + uVar52;
          uVar41 = uVar11 + uVar41;
          uVar35 = uVar12 + uVar35;
          uVar42 = uVar53 + uVar42;
          uVar55 = uVar52 ^ uVar55;
          uVar34 = uVar41 ^ uVar34;
          uVar39 = uVar35 ^ uVar39;
          uVar55 = uVar55 >> 0x18 | uVar55 << 8;
          uVar32 = uVar42 ^ uVar32;
          uVar51 = uVar34 >> 0x18 | uVar34 << 8;
          uVar47 = uVar39 >> 0x18 | uVar39 << 8;
          uVar49 = uVar32 >> 0x18 | uVar32 << 8;
          uVar33 = uVar55 + uVar33;
          uVar37 = uVar51 + uVar37;
          uVar9 = uVar47 + uVar9;
          piVar50 = (int *)(ulong)uVar9;
          uVar10 = uVar33 ^ uVar10;
          uVar11 = uVar37 ^ uVar11;
          uVar67 = uVar49 + uVar67;
          uVar9 = uVar9 ^ uVar12;
          uVar34 = uVar11 >> 0x19 | uVar11 << 7;
          uVar53 = uVar67 ^ uVar53;
          uVar39 = uVar10 >> 0x19 | uVar10 << 7;
          uVar32 = uVar9 >> 0x19 | uVar9 << 7;
          uVar53 = uVar53 >> 0x19 | uVar53 << 7;
        } while (iVar46 != 0);
        iVar46 = uVar52 + 0x61707865;
        auVar16[4] = (char)iVar46;
        auVar16._0_4_ = iVar46;
        auVar16[5] = (char)((uint)iVar46 >> 8);
        auVar16[6] = (char)((uint)iVar46 >> 0x10);
        auVar16[7] = (char)((uint)iVar46 >> 0x18);
        auVar16._8_4_ = iVar46;
        auVar16._12_4_ = iVar46;
        auVar72 = NEON_ushl(auVar16,ZEXT816(0xffffffe8fffffff0),4);
        local_140 = CONCAT13(auVar72[4],CONCAT12(auVar72[0],(short)iVar46)) ^ 0x111c8092;
        if (((local_154[0] & 1) == 0) ||
           (*(int *)(*(long *)(param_1 + 0x68) + (long)local_150[0] * 0x60 + 0x18) != 2)) {
          sVar68 = strlen((char *)&local_140);
          local_100._2_6_ = (uint6)((ulong)local_100 >> 0x10) & 0xffffffffff00;
          local_100 = (byte *)CONCAT62(local_100._2_6_,0x3102);
                    /* try { // try from 007a3094 to 007a30ab has its CatchHandler @ 007a49bc */
          FUN_007ad7b0(&local_2f8,param_1,&local_140,sVar68,&local_100,ppbVar1);
          local_338[0] = (byte)local_2f8;
          if (((ulong)local_330 & 1) != 0) {
            free(local_320);
          }
          puStack_328 = puStack_2e8;
          local_330 = local_2f0;
          local_320 = local_2e0;
          if (((ulong)local_100 & 1) != 0) {
            free(local_f0);
          }
        }
        else {
          sVar68 = strlen((char *)&local_140);
                    /* try { // try from 007a2dc4 to 007a2dd3 has its CatchHandler @ 007a4838 */
          FUN_0029a058(&local_100,&DAT_00155bdd);
                    /* try { // try from 007a2dd4 to 007a2def has its CatchHandler @ 007a4834 */
          FUN_007ad7b0(&local_2f8,param_1,&local_140,sVar68,&local_100,ppbVar1);
          local_338[0] = (byte)local_2f8;
          if (((ulong)local_330 & 1) != 0) {
            free(local_320);
          }
          puStack_328 = puStack_2e8;
          local_330 = local_2f0;
          local_320 = local_2e0;
          if (((ulong)local_100 & 1) != 0) {
            free(local_f0);
          }
          local_360 = &local_170;
          local_358 = local_338;
          local_350 = &local_288;
          local_348 = &local_188;
          local_340 = local_318;
                    /* try { // try from 007a2e84 to 007a2e97 has its CatchHandler @ 007a482c */
          FUN_0081cea8(&local_100,&DAT_0014ff34,
                       *(long *)(param_1 + 0x68) + (long)local_150[0] * 0x60 + 0x28);
                    /* try { // try from 007a2e98 to 007a2ea7 has its CatchHandler @ 007a481c */
          FUN_00311508(&local_2f8,&local_100,&local_120);
                    /* try { // try from 007a2ea8 to 007a2eb3 has its CatchHandler @ 007a47fc */
          FUN_005dafcc(ppbVar1,&local_2f8);
          if (((byte)local_2f8 & 1) != 0) {
            free(puStack_2e8);
          }
          if (((ulong)local_100 & 1) != 0) {
            free(local_f0);
          }
          ppbVar2 = &local_2c0;
          if (uVar24 < 0xaa) {
            ppbVar2 = param_7;
          }
          pbVar44 = ppbVar2[5];
          pbVar69 = ppbVar2[6];
          ppbVar3 = &local_2a8;
          if (uVar24 < 0xaa) {
            ppbVar3 = ppbVar45;
          }
          uVar7 = *(undefined4 *)(ppbVar2 + 3);
          iVar46 = *(int *)((long)ppbVar2 + 0x1c);
          ppbVar4 = &pbStack_290;
          pauVar21 = (undefined1 (*) [16])local_298;
          if (uVar24 < 0xaa) {
            ppbVar4 = param_7 + 6;
            pauVar21 = pauVar57;
          }
          if (pbVar69 != (byte *)0x0) {
            FUN_0085c940(1,pbVar69 + 8);
          }
          local_2f0 = (byte *)0x0;
          local_2f8 = (byte *)0x0;
          puStack_2e8 = (undefined2 *)0x0;
          local_2e0 = (void *)CONCAT44(iVar46 + 1,uVar7);
          local_2d8 = 0;
                    /* try { // try from 007a2f74 to 007a2f8f has its CatchHandler @ 007a4970 */
          local_2d0 = pbVar44;
          pbStack_2c8 = pbVar69;
          FUN_007af080(&local_360,
                       *(undefined4 *)(*(long *)(param_1 + 0x68) + (long)local_150[0] * 0x60 + 0x1c)
                       ,&local_2f8);
          FUN_00662260(ppbVar1,&local_2f8);
                    /* try { // try from 007a2f90 to 007a2f9b has its CatchHandler @ 007a47f4 */
          FUN_0029a058(&local_100,&local_130);
                    /* try { // try from 007a2f9c to 007a2fa7 has its CatchHandler @ 007a47dc */
          FUN_005dafcc(ppbVar1,&local_100);
          if (((ulong)local_100 & 1) != 0) {
            free(local_f0);
          }
          iVar46 = *(int *)((long)ppbVar2 + 0x1c);
          pbVar69 = *(byte **)*pauVar21;
          pbVar44 = *ppbVar4;
          uVar7 = *(undefined4 *)ppbVar3;
          if (pbVar44 != (byte *)0x0) {
            FUN_0085c940(1,pbVar44 + 8);
          }
          local_e8 = CONCAT44(iVar46 + 1,uVar7);
          local_100 = (byte *)0x0;
          pbStack_f8 = (byte *)0x0;
          local_f0 = (void *)0x0;
          local_e0 = (byte **)((ulong)local_e0 & 0xffffffffffffff00);
                    /* try { // try from 007a301c to 007a3033 has its CatchHandler @ 007a4960 */
          local_d8 = pbVar69;
          pbStack_d0 = pbVar44;
          FUN_007af080(&local_360,
                       *(undefined4 *)(*(long *)(param_1 + 0x68) + (long)local_150[0] * 0x60 + 0x20)
                       ,&local_100);
          FUN_00662260(ppbVar1,&local_100);
                    /* try { // try from 007a3034 to 007a3043 has its CatchHandler @ 007a47d8 */
          FUN_0029a058(&local_390,&DAT_001571f4);
                    /* try { // try from 007a3044 to 007a304f has its CatchHandler @ 007a47c0 */
          FUN_005dafcc(ppbVar1,&local_390);
          if (((byte)local_390 & 1) != 0) {
            free(local_380);
          }
          FUN_006624fc(&local_100);
          FUN_006624fc(&local_2f8);
        }
        local_340 = local_318;
        local_378 = &local_170;
        local_358 = local_338;
        local_364 = *(undefined4 *)(param_1 + 0x18c);
        local_370 = &local_288;
        local_348 = &local_188;
        local_380 = &local_360;
        local_390 = &local_1a0;
        uVar51 = 0;
        uVar55 = 0x1c;
        uVar47 = 0xffc5ce3b;
        uStack_a3 = 0;
        uVar49 = 0x938d7bd3;
        iVar46 = 10;
        uVar52 = 0x61707865;
        uVar41 = 0x3320646e;
        uVar35 = 0x79622d32;
        uVar42 = 0x6b206574;
        piVar50 = piVar62;
        uVar39 = uVar40;
        uVar33 = uVar36;
        uVar37 = uVar38;
        uVar53 = uVar63;
        uVar34 = uVar56;
        uVar67 = uVar66;
        uVar32 = uVar65;
        do {
          uVar51 = uVar51 ^ uVar52 + uVar53;
          uVar49 = uVar49 ^ uVar41 + uVar34;
          uVar47 = uVar47 ^ uVar35 + uVar39;
          uVar10 = uVar51 >> 0x10 | uVar51 << 0x10;
          uVar55 = uVar55 ^ uVar42 + uVar32;
          uVar11 = uVar49 >> 0x10 | uVar49 << 0x10;
          uVar12 = uVar47 >> 0x10 | uVar47 << 0x10;
          uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
          uVar9 = uVar10 + (int)piVar50;
          iVar46 = iVar46 + -1;
          uVar67 = uVar11 + uVar67;
          uVar33 = uVar12 + uVar33;
          uVar51 = uVar9 ^ uVar53;
          uVar49 = uVar67 ^ uVar34;
          uVar37 = uVar55 + uVar37;
          uVar47 = uVar33 ^ uVar39;
          uVar13 = uVar51 >> 0x14 | uVar51 << 0xc;
          uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
          uVar51 = uVar37 ^ uVar32;
          uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
          uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
          uVar52 = uVar13 + uVar52 + uVar53;
          uVar41 = uVar49 + uVar41 + uVar34;
          uVar35 = uVar47 + uVar35 + uVar39;
          uVar42 = uVar51 + uVar42 + uVar32;
          uVar10 = uVar52 ^ uVar10;
          uVar11 = uVar41 ^ uVar11;
          uVar12 = uVar35 ^ uVar12;
          uVar34 = uVar10 >> 0x18 | uVar10 << 8;
          uVar55 = uVar42 ^ uVar55;
          uVar39 = uVar11 >> 0x18 | uVar11 << 8;
          uVar32 = uVar12 >> 0x18 | uVar12 << 8;
          uVar55 = uVar55 >> 0x18 | uVar55 << 8;
          uVar9 = uVar34 + uVar9;
          uVar67 = uVar39 + uVar67;
          uVar33 = uVar32 + uVar33;
          uVar13 = uVar9 ^ uVar13;
          uVar49 = uVar67 ^ uVar49;
          uVar37 = uVar55 + uVar37;
          uVar47 = uVar33 ^ uVar47;
          uVar49 = uVar49 >> 0x19 | uVar49 << 7;
          uVar51 = uVar37 ^ uVar51;
          uVar47 = uVar47 >> 0x19 | uVar47 << 7;
          uVar53 = uVar13 >> 0x19 | uVar13 << 7;
          uVar51 = uVar51 >> 0x19 | uVar51 << 7;
          uVar52 = uVar49 + uVar52;
          uVar41 = uVar47 + uVar41;
          uVar35 = uVar51 + uVar35;
          uVar42 = uVar42 + uVar53;
          uVar55 = uVar55 ^ uVar52;
          uVar34 = uVar41 ^ uVar34;
          uVar39 = uVar35 ^ uVar39;
          uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
          uVar32 = uVar42 ^ uVar32;
          uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
          uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
          uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
          uVar33 = uVar55 + uVar33;
          uVar37 = uVar34 + uVar37;
          uVar9 = uVar39 + uVar9;
          uVar49 = uVar33 ^ uVar49;
          uVar67 = uVar32 + uVar67;
          uVar47 = uVar37 ^ uVar47;
          uVar51 = uVar9 ^ uVar51;
          uVar53 = uVar67 ^ uVar53;
          uVar10 = uVar49 >> 0x14 | uVar49 << 0xc;
          uVar11 = uVar47 >> 0x14 | uVar47 << 0xc;
          uVar12 = uVar51 >> 0x14 | uVar51 << 0xc;
          uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
          uVar52 = uVar10 + uVar52;
          uVar41 = uVar11 + uVar41;
          uVar35 = uVar12 + uVar35;
          uVar42 = uVar53 + uVar42;
          uVar55 = uVar52 ^ uVar55;
          uVar34 = uVar41 ^ uVar34;
          uVar39 = uVar35 ^ uVar39;
          uVar32 = uVar42 ^ uVar32;
          uVar55 = uVar55 >> 0x18 | uVar55 << 8;
          uVar51 = uVar34 >> 0x18 | uVar34 << 8;
          uVar49 = uVar39 >> 0x18 | uVar39 << 8;
          uVar47 = uVar32 >> 0x18 | uVar32 << 8;
          uVar33 = uVar55 + uVar33;
          uVar37 = uVar51 + uVar37;
          uVar9 = uVar49 + uVar9;
          piVar50 = (int *)(ulong)uVar9;
          uVar67 = uVar47 + uVar67;
          uVar10 = uVar33 ^ uVar10;
          uVar11 = uVar37 ^ uVar11;
          uVar9 = uVar9 ^ uVar12;
          uVar53 = uVar67 ^ uVar53;
          uVar34 = uVar10 >> 0x19 | uVar10 << 7;
          uVar39 = uVar11 >> 0x19 | uVar11 << 7;
          uVar32 = uVar9 >> 0x19 | uVar9 << 7;
          uVar53 = uVar53 >> 0x19 | uVar53 << 7;
        } while (iVar46 != 0);
        iVar46 = uVar35 + 0x79622d32;
        iVar43 = uVar41 + 0x3320646e;
        auVar17[4] = (char)iVar46;
        auVar17._0_4_ = iVar46;
        auVar17[5] = (char)((uint)iVar46 >> 8);
        auVar17[6] = (char)((uint)iVar46 >> 0x10);
        auVar17[7] = (char)((uint)iVar46 >> 0x18);
        auVar17._8_4_ = iVar46;
        auVar17._12_4_ = iVar46;
        auVar72 = NEON_ushl(auVar17,ZEXT816(0xffffffe8fffffff0),4);
        bStack_a4 = (char)uVar42 + 0x74U ^ 0x6d;
        uVar20 = CONCAT15((char)((uint)iVar43 >> 8),CONCAT14((char)iVar43,uVar52 + 0x61707865));
        uStack_b0 = uVar20 ^ 0x908a492aa31a;
        local_aa = (ushort)(CONCAT17((char)((uint)iVar43 >> 0x18),
                                     CONCAT16((char)((uint)iVar43 >> 0x10),uVar20)) >> 0x30) ^
                   0x9f32;
        uStack_a8 = CONCAT13(auVar72[4],CONCAT12(auVar72[0],(short)iVar46)) ^ 0x6bdf975f;
        local_388 = param_1;
        local_360 = local_378;
        local_350 = local_370;
        pbVar44 = (byte *)strlen((char *)&uStack_b0);
        if ((byte *)0xfffffffffffffff7 < pbVar44) goto LAB_007a472c;
        if (&DAT_00000016 < pbVar44) {
          uVar25 = 0x19;
          if (((ulong)pbVar44 | 7) != 0x17) {
            uVar25 = ((ulong)pbVar44 | 7) + 1;
          }
                    /* try { // try from 007a3480 to 007a3487 has its CatchHandler @ 007a49fc */
          puVar71 = (undefined2 *)FUN_00860984(uVar25);
          local_2f8 = (byte *)(uVar25 | 1);
          local_2f0 = pbVar44;
          puStack_2e8 = puVar71;
LAB_007a34a0:
          memcpy(puVar71,&uStack_b0,(size_t)pbVar44);
        }
        else {
          puVar71 = (undefined2 *)((ulong)&local_2f8 | 1);
          local_2f8 = (byte *)CONCAT71(local_2f8._1_7_,(char)((int)pbVar44 << 1));
          if (pbVar44 != (byte *)0x0) goto LAB_007a34a0;
        }
        *(byte *)((long)puVar71 + (long)pbVar44) = 0;
                    /* try { // try from 007a34b4 to 007a34bf has its CatchHandler @ 007a49dc */
        FUN_005dafcc(ppbVar1,&local_2f8);
        if (((ulong)local_2f8 & 1) != 0) {
          free(puStack_2e8);
        }
        bVar22 = 0xa9 < uVar24;
        auVar19._8_8_ = pbStack_290;
        auVar19._0_8_ = local_298;
        iVar46 = -(uint)((int)((uint)bVar22 << 0x1f) < 0);
        auVar73._0_8_ = -(ulong)((long)((ulong)CONCAT14(bVar22,(uint)bVar22) << 0x3f) < 0);
        auVar73._8_8_ = -(ulong)((long)((ulong)bVar22 << 0x3f) < 0);
        auVar72 = *pauVar57 ^ (*pauVar57 ^ auVar19) & auVar73;
        uVar25 = (ulong)*ppbVar45 ^
                 ((ulong)*ppbVar45 ^ (ulong)local_2a8) &
                 CONCAT17((char)((uint)iVar46 >> 0x18),
                          CONCAT16((char)((uint)iVar46 >> 0x10),
                                   CONCAT15((char)((uint)iVar46 >> 8),
                                            CONCAT14((char)iVar46,
                                                     -(uint)((int)((uint)bVar22 << 0x1f) < 0)))));
        pbVar44 = auVar72._8_8_;
        if (pbVar44 != (byte *)0x0) {
          FUN_0085c940(1,pbVar44 + 8);
        }
        pbVar69 = local_330;
        iVar46 = (int)(uVar25 >> 0x20) + 1;
        local_2f0 = (byte *)0x0;
        local_2f8 = (byte *)0x0;
        puStack_2e8 = (undefined2 *)0x0;
        local_2e0 = (void *)CONCAT17((char)((uint)iVar46 >> 0x18),
                                     CONCAT16((char)((uint)iVar46 >> 0x10),
                                              CONCAT15((char)((uint)iVar46 >> 8),
                                                       CONCAT14((char)iVar46,(int)uVar25))));
        local_2d8 = 0;
        local_2d0 = auVar72._0_8_;
        pbStack_2c8 = pbVar44;
        if ((local_154[0] == 1) && (local_180 != local_188)) {
          puVar71 = (undefined2 *)((ulong)local_330 >> 1 & 0x7f);
          if (((ulong)local_330 & 1) != 0) {
            puVar71 = puStack_328;
          }
          uVar25 = (long)puVar71 + 3;
          if (0xfffffffffffffff7 < uVar25) goto LAB_007a4748;
          if (uVar25 < 0x17) {
            uVar33 = (int)uVar25 << 1;
            local_3a0 = 0;
            local_398 = (undefined2 *)0x0;
            local_3a8 = (ulong)(byte)uVar33;
          }
          else {
            uVar70 = 0x19;
            if ((uVar25 | 7) != 0x17) {
              uVar70 = (uVar25 | 7) + 1;
            }
                    /* try { // try from 007a3638 to 007a363f has its CatchHandler @ 007a4938 */
            local_398 = (undefined2 *)FUN_00860984(uVar70);
            local_3a8 = uVar70 | 1;
            uVar33 = (uint)local_3a8 & 0xff;
            local_3a0 = uVar25;
          }
          bVar22 = (uVar33 & 1) == 0;
          puVar6 = local_398;
          if (bVar22) {
            puVar6 = (undefined2 *)((long)&local_3a8 + 1);
          }
          pvVar26 = (void *)((ulong)&local_3a8 | 4);
          if (!bVar22) {
            pvVar26 = (void *)((long)local_398 + 3);
          }
          *(undefined1 *)(puVar6 + 1) = 0x20;
          *puVar6 = 0x6669;
          if (puVar71 != (undefined2 *)0x0) {
            pvVar5 = (void *)((long)&local_330 + 1);
            if (((ulong)pbVar69 & 1) != 0) {
              pvVar5 = local_320;
            }
            memmove(pvVar26,pvVar5,(size_t)puVar71);
          }
          *(undefined1 *)((long)pvVar26 + (long)puVar71) = 0;
          uStack_b6 = 0;
          uVar51 = 0;
          uVar55 = 0x1d;
          uVar47 = 0x1efd9e02;
          uVar49 = 0xac195a1d;
          iVar46 = 10;
          uVar52 = 0x61707865;
          uVar41 = 0x3320646e;
          uVar35 = 0x79622d32;
          uVar42 = 0x6b206574;
          piVar50 = piVar62;
          uVar34 = uVar40;
          uVar33 = uVar36;
          uVar37 = uVar38;
          uVar53 = uVar63;
          uVar39 = uVar56;
          uVar67 = uVar66;
          uVar32 = uVar65;
          do {
            uVar51 = uVar51 ^ uVar52 + uVar53;
            uVar49 = uVar49 ^ uVar41 + uVar39;
            uVar47 = uVar47 ^ uVar35 + uVar34;
            uVar10 = uVar51 >> 0x10 | uVar51 << 0x10;
            uVar55 = uVar55 ^ uVar42 + uVar32;
            uVar11 = uVar49 >> 0x10 | uVar49 << 0x10;
            uVar12 = uVar47 >> 0x10 | uVar47 << 0x10;
            uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
            uVar9 = uVar10 + (int)piVar50;
            iVar46 = iVar46 + -1;
            uVar67 = uVar11 + uVar67;
            uVar33 = uVar12 + uVar33;
            uVar51 = uVar9 ^ uVar53;
            uVar49 = uVar67 ^ uVar39;
            uVar47 = uVar33 ^ uVar34;
            uVar37 = uVar55 + uVar37;
            uVar13 = uVar51 >> 0x14 | uVar51 << 0xc;
            uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
            uVar51 = uVar37 ^ uVar32;
            uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
            uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
            uVar52 = uVar13 + uVar52 + uVar53;
            uVar41 = uVar49 + uVar41 + uVar39;
            uVar35 = uVar47 + uVar35 + uVar34;
            uVar42 = uVar51 + uVar42 + uVar32;
            uVar10 = uVar52 ^ uVar10;
            uVar11 = uVar41 ^ uVar11;
            uVar12 = uVar35 ^ uVar12;
            uVar34 = uVar10 >> 0x18 | uVar10 << 8;
            uVar55 = uVar42 ^ uVar55;
            uVar39 = uVar11 >> 0x18 | uVar11 << 8;
            uVar32 = uVar12 >> 0x18 | uVar12 << 8;
            uVar55 = uVar55 >> 0x18 | uVar55 << 8;
            uVar9 = uVar34 + uVar9;
            uVar67 = uVar39 + uVar67;
            uVar33 = uVar32 + uVar33;
            uVar13 = uVar9 ^ uVar13;
            uVar49 = uVar67 ^ uVar49;
            uVar47 = uVar33 ^ uVar47;
            uVar37 = uVar55 + uVar37;
            uVar49 = uVar49 >> 0x19 | uVar49 << 7;
            uVar47 = uVar47 >> 0x19 | uVar47 << 7;
            uVar51 = uVar37 ^ uVar51;
            uVar53 = uVar13 >> 0x19 | uVar13 << 7;
            uVar51 = uVar51 >> 0x19 | uVar51 << 7;
            uVar52 = uVar49 + uVar52;
            uVar41 = uVar47 + uVar41;
            uVar35 = uVar51 + uVar35;
            uVar42 = uVar42 + uVar53;
            uVar55 = uVar55 ^ uVar52;
            uVar34 = uVar41 ^ uVar34;
            uVar39 = uVar35 ^ uVar39;
            uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
            uVar32 = uVar42 ^ uVar32;
            uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
            uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
            uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
            uVar33 = uVar55 + uVar33;
            uVar37 = uVar34 + uVar37;
            uVar9 = uVar39 + uVar9;
            uVar49 = uVar33 ^ uVar49;
            uVar47 = uVar37 ^ uVar47;
            uVar67 = uVar32 + uVar67;
            uVar51 = uVar9 ^ uVar51;
            uVar10 = uVar49 >> 0x14 | uVar49 << 0xc;
            uVar11 = uVar47 >> 0x14 | uVar47 << 0xc;
            uVar53 = uVar67 ^ uVar53;
            uVar12 = uVar51 >> 0x14 | uVar51 << 0xc;
            uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
            uVar52 = uVar10 + uVar52;
            uVar41 = uVar11 + uVar41;
            uVar35 = uVar12 + uVar35;
            uVar42 = uVar53 + uVar42;
            uVar55 = uVar52 ^ uVar55;
            uVar34 = uVar41 ^ uVar34;
            uVar39 = uVar35 ^ uVar39;
            uVar55 = uVar55 >> 0x18 | uVar55 << 8;
            uVar32 = uVar42 ^ uVar32;
            uVar51 = uVar34 >> 0x18 | uVar34 << 8;
            uVar49 = uVar39 >> 0x18 | uVar39 << 8;
            uVar47 = uVar32 >> 0x18 | uVar32 << 8;
            uVar33 = uVar55 + uVar33;
            uVar37 = uVar51 + uVar37;
            uVar9 = uVar49 + uVar9;
            piVar50 = (int *)(ulong)uVar9;
            uVar10 = uVar33 ^ uVar10;
            uVar11 = uVar37 ^ uVar11;
            uVar67 = uVar47 + uVar67;
            uVar9 = uVar9 ^ uVar12;
            uVar34 = uVar11 >> 0x19 | uVar11 << 7;
            uVar53 = uVar67 ^ uVar53;
            uVar39 = uVar10 >> 0x19 | uVar10 << 7;
            uVar32 = uVar9 >> 0x19 | uVar9 << 7;
            uVar53 = uVar53 >> 0x19 | uVar53 << 7;
          } while (iVar46 != 0);
          uVar33 = 0x3320646e;
          iVar46 = uVar41 + 0x3320646e;
          uVar37 = 0x79622d32;
          bStack_b8 = (byte)(uVar35 + 0x79622d32) ^ 0xa8;
          bStack_b7 = (byte)(uVar35 + 0x79622d32 >> 8) ^ 0x36;
          bStack_b9 = (byte)((uint)iVar46 >> 0x18) ^ 0x21;
          local_c0 = CONCAT16((char)((uint)iVar46 >> 0x10),
                              CONCAT15((char)((uint)iVar46 >> 8),
                                       CONCAT14((char)iVar46,uVar52 + 0x61707865))) ^
                     0xf19f667ad1da7d;
          sVar68 = strlen((char *)&local_c0);
                    /* try { // try from 007a3904 to 007a390f has its CatchHandler @ 007a48f8 */
          puVar30 = (ulong *)FUN_0081c200(&local_3a8,&local_c0,sVar68);
          local_f0 = (void *)puVar30[2];
          pbStack_f8 = (byte *)puVar30[1];
          local_100 = (byte *)*puVar30;
          puVar30[1] = 0;
          puVar30[2] = 0;
          *puVar30 = 0;
                    /* try { // try from 007a3928 to 007a3933 has its CatchHandler @ 007a48d8 */
          FUN_005dafcc(&local_2f8,&local_100);
          if (((ulong)local_100 & 1) != 0) {
            free(local_f0);
          }
          pvVar26 = local_2e0;
          pbVar44 = local_2d0;
          pbVar69 = pbStack_2c8;
          if ((local_3a8 & 1) != 0) {
            free(local_398);
            pvVar26 = local_2e0;
            pbVar44 = local_2d0;
            pbVar69 = pbStack_2c8;
          }
          local_2e0 = pvVar26;
          local_2d0 = pbVar44;
          pbStack_2c8 = pbVar69;
          if (pbVar69 != (byte *)0x0) {
            FUN_0085c940(1,pbVar69 + 8);
          }
          iVar43 = (int)((ulong)pvVar26 >> 0x20) + 1;
          uVar41 = 0;
          uVar51 = 0x17;
          uVar42 = 0x2b47b627;
          uVar35 = 0xe98a7e59;
          iVar46 = 10;
          uVar67 = 0x61707865;
          uVar52 = 0x6b206574;
          local_100 = (byte *)0x0;
          pbStack_f8 = (byte *)0x0;
          local_f0 = (void *)0x0;
          local_e8 = CONCAT17((char)((uint)iVar43 >> 0x18),
                              CONCAT16((char)((uint)iVar43 >> 0x10),
                                       CONCAT15((char)((uint)iVar43 >> 8),
                                                CONCAT14((char)iVar43,(int)pvVar26))));
          local_e0 = (byte **)((ulong)local_e0 & 0xffffffffffffff00);
          do {
            uVar41 = uVar41 ^ uVar67 + uVar63;
            uVar35 = uVar35 ^ uVar33 + uVar56;
            uVar42 = uVar42 ^ uVar37 + uVar40;
            uVar47 = uVar41 >> 0x10 | uVar41 << 0x10;
            uVar51 = uVar51 ^ uVar52 + uVar65;
            uVar55 = uVar35 >> 0x10 | uVar35 << 0x10;
            uVar34 = uVar42 >> 0x10 | uVar42 << 0x10;
            uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
            uVar49 = uVar47 + (int)piVar62;
            iVar46 = iVar46 + -1;
            uVar66 = uVar55 + uVar66;
            uVar36 = uVar34 + uVar36;
            uVar41 = uVar49 ^ uVar63;
            uVar38 = uVar51 + uVar38;
            uVar35 = uVar66 ^ uVar56;
            uVar42 = uVar36 ^ uVar40;
            uVar39 = uVar41 >> 0x14 | uVar41 << 0xc;
            uVar41 = uVar38 ^ uVar65;
            uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
            uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
            uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
            uVar67 = uVar39 + uVar67 + uVar63;
            uVar33 = uVar35 + uVar33 + uVar56;
            uVar37 = uVar42 + uVar37 + uVar40;
            uVar52 = uVar41 + uVar52 + uVar65;
            uVar47 = uVar67 ^ uVar47;
            uVar55 = uVar33 ^ uVar55;
            uVar34 = uVar37 ^ uVar34;
            uVar47 = uVar47 >> 0x18 | uVar47 << 8;
            uVar51 = uVar52 ^ uVar51;
            uVar65 = uVar55 >> 0x18 | uVar55 << 8;
            uVar40 = uVar34 >> 0x18 | uVar34 << 8;
            uVar51 = uVar51 >> 0x18 | uVar51 << 8;
            uVar49 = uVar47 + uVar49;
            uVar66 = uVar65 + uVar66;
            uVar36 = uVar40 + uVar36;
            uVar39 = uVar49 ^ uVar39;
            uVar38 = uVar51 + uVar38;
            uVar35 = uVar66 ^ uVar35;
            uVar42 = uVar36 ^ uVar42;
            uVar41 = uVar38 ^ uVar41;
            uVar35 = uVar35 >> 0x19 | uVar35 << 7;
            uVar42 = uVar42 >> 0x19 | uVar42 << 7;
            uVar41 = uVar41 >> 0x19 | uVar41 << 7;
            uVar55 = uVar39 >> 0x19 | uVar39 << 7;
            uVar67 = uVar35 + uVar67;
            uVar33 = uVar42 + uVar33;
            uVar37 = uVar41 + uVar37;
            uVar52 = uVar52 + uVar55;
            uVar51 = uVar51 ^ uVar67;
            uVar47 = uVar33 ^ uVar47;
            uVar65 = uVar37 ^ uVar65;
            uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
            uVar40 = uVar52 ^ uVar40;
            uVar47 = uVar47 >> 0x10 | uVar47 << 0x10;
            uVar65 = uVar65 >> 0x10 | uVar65 << 0x10;
            uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
            uVar36 = uVar51 + uVar36;
            uVar38 = uVar47 + uVar38;
            uVar49 = uVar65 + uVar49;
            uVar35 = uVar36 ^ uVar35;
            uVar42 = uVar38 ^ uVar42;
            uVar41 = uVar49 ^ uVar41;
            uVar66 = uVar40 + uVar66;
            uVar34 = uVar35 >> 0x14 | uVar35 << 0xc;
            uVar55 = uVar66 ^ uVar55;
            uVar39 = uVar42 >> 0x14 | uVar42 << 0xc;
            uVar32 = uVar41 >> 0x14 | uVar41 << 0xc;
            uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
            uVar67 = uVar34 + uVar67;
            uVar33 = uVar39 + uVar33;
            uVar37 = uVar32 + uVar37;
            uVar52 = uVar55 + uVar52;
            uVar51 = uVar67 ^ uVar51;
            uVar47 = uVar33 ^ uVar47;
            uVar65 = uVar37 ^ uVar65;
            uVar51 = uVar51 >> 0x18 | uVar51 << 8;
            uVar40 = uVar52 ^ uVar40;
            uVar41 = uVar47 >> 0x18 | uVar47 << 8;
            uVar35 = uVar65 >> 0x18 | uVar65 << 8;
            uVar42 = uVar40 >> 0x18 | uVar40 << 8;
            uVar36 = uVar51 + uVar36;
            uVar38 = uVar41 + uVar38;
            uVar49 = uVar35 + uVar49;
            piVar62 = (int *)(ulong)uVar49;
            uVar34 = uVar36 ^ uVar34;
            uVar66 = uVar42 + uVar66;
            uVar39 = uVar38 ^ uVar39;
            uVar49 = uVar49 ^ uVar32;
            uVar56 = uVar34 >> 0x19 | uVar34 << 7;
            uVar55 = uVar66 ^ uVar55;
            uVar40 = uVar39 >> 0x19 | uVar39 << 7;
            uVar65 = uVar49 >> 0x19 | uVar49 << 7;
            uVar63 = uVar55 >> 0x19 | uVar55 << 7;
          } while (iVar46 != 0);
          iVar46 = uVar67 + 0x61707865;
          auVar18[4] = (char)iVar46;
          auVar18._0_4_ = iVar46;
          auVar18[5] = (char)((uint)iVar46 >> 8);
          auVar18[6] = (char)((uint)iVar46 >> 0x10);
          auVar18[7] = (char)((uint)iVar46 >> 0x18);
          auVar18._8_4_ = iVar46;
          auVar18._12_4_ = iVar46;
          auVar72 = NEON_ushl(auVar18,ZEXT816(0xffffffe8fffffff0),4);
          local_10c = (ushort)(byte)((char)uVar33 + 0x6eU ^ 0x95);
          local_110 = CONCAT13(auVar72[4],CONCAT12(auVar72[0],(short)iVar46)) ^ 0xa8c9460a;
          local_d8 = pbVar44;
          pbStack_d0 = pbVar69;
          sVar68 = strlen((char *)&local_110);
          if (0xfffffffffffffff7 < sVar68) goto LAB_007a4764;
          if (sVar68 < 0x17) {
            puVar71 = (undefined2 *)((ulong)&local_3a8 | 1);
            local_3a8 = CONCAT71(local_3a8._1_7_,(char)((int)sVar68 << 1));
            if (sVar68 != 0) goto LAB_007a3c4c;
          }
          else {
            uVar25 = 0x19;
            if ((sVar68 | 7) != 0x17) {
              uVar25 = (sVar68 | 7) + 1;
            }
                    /* try { // try from 007a3c30 to 007a3c37 has its CatchHandler @ 007a4934 */
            puVar71 = (undefined2 *)FUN_00860984(uVar25);
            local_3a8 = uVar25 | 1;
            local_3a0 = sVar68;
            local_398 = puVar71;
LAB_007a3c4c:
            memcpy(puVar71,&local_110,sVar68);
          }
          *(undefined1 *)((long)puVar71 + sVar68) = 0;
                    /* try { // try from 007a3c60 to 007a3c6b has its CatchHandler @ 007a48b8 */
          FUN_005dafcc(&local_100,&local_3a8);
          if ((local_3a8 & 1) != 0) {
            free(local_398);
          }
                    /* try { // try from 007a3c8c to 007a3c97 has its CatchHandler @ 007a48b4 */
          FUN_00662260(&local_2f8,&local_100);
          local_3a8 = CONCAT35(local_3a8._5_3_,0x646e6506);
                    /* try { // try from 007a3cb0 to 007a3cbb has its CatchHandler @ 007a48b0 */
          FUN_005dafcc(&local_2f8,&local_3a8);
          if ((local_3a8 & 1) != 0) {
            free(local_398);
          }
          pbVar44 = pbStack_d0;
          if ((pbStack_d0 != (byte *)0x0) &&
             (lVar58 = FUN_0085c9a0(0xffffffffffffffff,pbStack_d0 + 8), lVar58 == 0)) {
            (**(code **)(*(long *)pbVar44 + 0x10))(pbVar44);
            FUN_0081a3bc(pbVar44);
          }
          pbVar44 = local_100;
          if (local_100 != (byte *)0x0) {
            if (local_100 != pbStack_f8) {
              pbVar69 = pbStack_f8;
              do {
                pbVar74 = pbVar69 + -0x18;
                if ((*pbVar74 & 1) != 0) {
                  free(*(void **)(pbVar69 + -8));
                }
                pbVar69 = pbVar74;
              } while (pbVar74 != pbVar44);
            }
            pbStack_f8 = pbVar44;
            free(local_100);
          }
        }
                    /* try { // try from 007a3f18 to 007a3f1f has its CatchHandler @ 007a49d4 */
        local_e0 = (byte **)FUN_00860984(0x40);
        *local_e0 = &DAT_00870cf0;
        local_e0[1] = (byte *)&local_270;
        local_e0[2] = local_338;
        local_e0[3] = (byte *)&local_288;
        local_e0[4] = param_1;
        local_e0[5] = (byte *)&local_364;
        local_e0[6] = (byte *)&local_390;
        local_e0[7] = (byte *)&local_100;
        local_148 = (long)local_268 - (long)local_270 >> 2;
        local_3a8 = 0;
                    /* try { // try from 007a3f70 to 007a3f93 has its CatchHandler @ 007a4a54 */
        uVar25 = FUN_007b2d4c(local_e0,&local_3a8,&local_148,&local_2f8);
        if ((uVar25 & 1) == 0) {
LAB_007a4074:
          bVar23 = 0;
          *(uint *)(param_1 + 0x18c) = uVar24;
          if (local_e0 == &local_100) goto LAB_007a4068;
LAB_007a408c:
          if (local_e0 != (byte **)0x0) {
            lVar58 = 0x28;
            goto LAB_007a4094;
          }
        }
        else {
          FUN_00662260(ppbVar1,&local_2f8);
          local_3a8 = CONCAT35(local_3a8._5_3_,0x646e6506);
                    /* try { // try from 007a3fac to 007a3fb7 has its CatchHandler @ 007a4940 */
          FUN_005dafcc(ppbVar1,&local_3a8);
          if ((local_3a8 & 1) != 0) {
            free(local_398);
          }
          *(undefined4 *)(param_1 + 0x18c) = local_364;
                    /* try { // try from 007a3fd8 to 007a400f has its CatchHandler @ 007a4a54 */
          uVar25 = FUN_007b0340(param_1,&local_188,local_318,param_4,param_5,param_6,ppbVar1,param_9
                               );
          if ((uVar25 & 1) == 0) {
            if (0xa9 < uVar24) goto LAB_007a4074;
            bVar23 = 0;
            if (local_e0 != &local_100) goto LAB_007a408c;
          }
          else {
            if (0xa9 < uVar24) {
              FUN_00662260(param_7,&local_2c0);
                    /* try { // try from 007a4010 to 007a401f has its CatchHandler @ 007a47bc */
              FUN_0029a058(&local_3a8,&DAT_001571f4);
                    /* try { // try from 007a4020 to 007a402b has its CatchHandler @ 007a47b8 */
              FUN_005dafcc(param_7,&local_3a8);
              if ((local_3a8 & 1) != 0) {
                free(local_398);
              }
              *(uint *)(param_1 + 0x18c) = uVar24;
            }
            bVar23 = *(byte *)(*(long *)*pauVar57 + 0x10) ^ 1;
            if (local_e0 != &local_100) goto LAB_007a408c;
          }
LAB_007a4068:
          lVar58 = 0x20;
LAB_007a4094:
          (**(code **)(*local_e0 + lVar58))();
        }
        pbVar44 = pbStack_2c8;
        if ((pbStack_2c8 != (byte *)0x0) &&
           (lVar58 = FUN_0085c9a0(0xffffffffffffffff,pbStack_2c8 + 8), lVar58 == 0)) {
          (**(code **)(*(long *)pbVar44 + 0x10))(pbVar44);
          FUN_0081a3bc(pbVar44);
        }
        pbVar44 = local_2f8;
        if (local_2f8 != (byte *)0x0) {
          if (local_2f8 != local_2f0) {
            pbVar69 = local_2f0;
            do {
              pbVar74 = pbVar69 + -0x18;
              if ((*pbVar74 & 1) != 0) {
                free(*(void **)(pbVar69 + -8));
              }
              pbVar69 = pbVar74;
            } while (pbVar74 != pbVar44);
          }
          local_2f0 = pbVar44;
          free(local_2f8);
        }
        if (((ulong)local_330 & 1) != 0) {
          free(local_320);
        }
        pbVar44 = pbStack_290;
        if (((ulong)local_310 & 1) != 0) {
          free(local_300);
          pbVar44 = pbStack_290;
        }
        pbStack_290 = pbVar44;
        if (pbVar44 != (byte *)0x0) {
          lVar58 = FUN_0085c9a0(0xffffffffffffffff,pbVar44 + 8);
          if (lVar58 == 0) {
            (**(code **)(*(long *)pbVar44 + 0x10))(pbVar44);
            FUN_0081a3bc(pbVar44);
          }
        }
        pbVar44 = local_2c0;
        if (local_2c0 == (byte *)0x0) goto LAB_007a4518;
        if (local_2c0 != pbStack_2b8) {
          pbVar69 = pbStack_2b8;
          do {
            pbVar74 = pbVar69 + -0x18;
            if ((*pbVar74 & 1) != 0) {
              free(*(void **)(pbVar69 + -8));
            }
            pbVar69 = pbVar74;
          } while (pbVar74 != pbVar44);
        }
        goto LAB_007a4508;
      }
      lVar58 = *(long *)(param_1 + 0x68) + (long)local_150[0] * 0x60;
      if (*(uint *)(lVar58 + 0x18) == 2) {
        bVar23 = *(byte *)(lVar58 + 0x28);
        piVar62 = (int *)(ulong)bVar23;
        sVar68 = (ulong)(bVar23 >> 1);
        if ((bVar23 & 1) != 0) {
          sVar68 = *(size_t *)(lVar58 + 0x30);
        }
        pbVar44 = (byte *)(sVar68 + 3);
        local_198 = piVar28;
        if (pbVar44 < (byte *)0xfffffffffffffff8) {
          uVar7 = *(undefined4 *)(param_1 + 0x18c);
          if (&DAT_00000016 < pbVar44) {
            uVar25 = 0x19;
            if (((ulong)pbVar44 | 7) != 0x17) {
              uVar25 = ((ulong)pbVar44 | 7) + 1;
            }
                    /* try { // try from 007a3d5c to 007a3d63 has its CatchHandler @ 007a4930 */
            puStack_2e8 = (undefined2 *)FUN_00860984(uVar25);
            local_2f8 = (byte *)(uVar25 | 1);
            uVar24 = (uint)local_2f8 & 0xff;
            local_2f0 = pbVar44;
          }
          else {
            uVar24 = (int)pbVar44 << 1;
            local_2f0 = (byte *)0x0;
            puStack_2e8 = (undefined2 *)0x0;
            local_2f8 = (byte *)(ulong)(byte)uVar24;
          }
          bVar22 = (uVar24 & 1) == 0;
          puVar71 = puStack_2e8;
          if (bVar22) {
            puVar71 = (undefined2 *)((long)&local_2f8 + 1);
          }
          pvVar26 = (void *)((ulong)&local_2f8 | 4);
          if (!bVar22) {
            pvVar26 = (void *)((long)puStack_2e8 + 3);
          }
          *(undefined1 *)(puVar71 + 1) = 0x20;
          *puVar71 = 0x6669;
          if (sVar68 != 0) {
            pvVar5 = (void *)(lVar58 + 0x29);
            if ((bVar23 & 1) != 0) {
              pvVar5 = *(void **)(lVar58 + 0x38);
            }
            memmove(pvVar26,pvVar5,sVar68);
          }
          *(undefined1 *)((long)pvVar26 + sVar68) = 0;
          sVar68 = strlen((char *)&local_120);
                    /* try { // try from 007a3dd0 to 007a3ddb has its CatchHandler @ 007a4898 */
          puVar30 = (ulong *)FUN_0081c200(&local_2f8,&local_120,sVar68);
          local_2b0 = (void *)puVar30[2];
          pbStack_2b8 = (byte *)puVar30[1];
          local_2c0 = (byte *)*puVar30;
          puVar30[1] = 0;
          puVar30[2] = 0;
          *puVar30 = 0;
                    /* try { // try from 007a3df4 to 007a3e03 has its CatchHandler @ 007a4878 */
          FUN_005dafcc(param_7,&local_2c0);
          if (((ulong)local_2c0 & 1) == 0) {
            if (((ulong)local_2f8 & 1) == 0) goto LAB_007a3e18;
LAB_007a3ee0:
            free(puStack_2e8);
            pbVar44 = param_7[6];
            pbVar69 = param_7[3];
            auVar72 = *(undefined1 (*) [16])(param_7 + 5);
          }
          else {
            free(local_2b0);
            if (((ulong)local_2f8 & 1) != 0) goto LAB_007a3ee0;
LAB_007a3e18:
            pbVar44 = param_7[6];
            pbVar69 = param_7[3];
            auVar72 = *(undefined1 (*) [16])(param_7 + 5);
          }
          if (pbVar44 != (byte *)0x0) {
            FUN_0085c940(1,pbVar44 + 8);
          }
          pbStack_2b8 = (byte *)0x0;
          local_2c0 = (byte *)0x0;
          local_2b0 = (void *)0x0;
          iVar46 = (int)((ulong)pbVar69 >> 0x20) + 1;
          local_2a0 = 0;
          pbStack_290 = auVar72._8_8_;
          local_298 = auVar72._0_8_;
          local_2a8 = (byte *)CONCAT17((char)((uint)iVar46 >> 0x18),
                                       CONCAT16((char)((uint)iVar46 >> 0x10),
                                                CONCAT15((char)((uint)iVar46 >> 8),
                                                         CONCAT14((char)iVar46,(int)pbVar69))));
          iVar46 = *(int *)(lVar58 + 0x1c);
          if ((iVar46 != -1) && (iVar46 != param_4)) {
            piVar62 = *(int **)(param_1 + 400);
            do {
              if (piVar62 == *(int **)(param_1 + 0x198)) {
                if (param_5 == (int *)0x0) goto LAB_007a4230;
                if (iVar46 != *param_5) {
                  piVar62 = *(int **)(param_5 + 2);
                  goto joined_r0x007a4218;
                }
                break;
              }
              iVar43 = *piVar62;
              piVar62 = piVar62 + 8;
            } while (iVar43 != iVar46);
          }
          goto LAB_007a3eb4;
        }
        goto LAB_007a4780;
      }
      bVar23 = 1;
      local_198 = piVar28;
      if ((*(uint *)(lVar58 + 0x18) < 2) && ((local_154[0] & 1) != 0)) {
        iVar46 = *(int *)(lVar58 + 0x1c);
        if (iVar46 != -1) {
          uVar25 = FUN_0079ee44(*(undefined8 *)(param_1 + 400),*(undefined8 *)(param_1 + 0x198),
                                iVar46,param_4,param_5);
          if ((uVar25 & 1) == 0) {
            *param_9 = iVar46;
          }
          else {
                    /* try { // try from 007a3608 to 007a361f has its CatchHandler @ 007a47b4 */
            bVar23 = FUN_0079eec8(param_1,iVar46,param_4,param_5,param_7);
          }
        }
      }
      goto LAB_007a4518;
    }
    bVar23 = 0;
    goto LAB_007a45a0;
  }
  bVar23 = 0;
  goto LAB_007a0e38;
LAB_007a4608:
  if (*(long *)(piVar14 + 10) != local_88) goto LAB_007a4c60;
                    /* try { // try from 007a461c to 007a463b has its CatchHandler @ 007a4b68 */
  FUN_00266a44();
LAB_007a4620:
  if (*(long *)(piVar14 + 10) != local_88) goto LAB_007a4c60;
  FUN_00466110(&local_220);
LAB_007a463c:
  if (*(long *)(piVar14 + 10) != local_88) goto LAB_007a4c60;
                    /* try { // try from 007a4650 to 007a466f has its CatchHandler @ 007a4af0 */
  FUN_00266a44();
LAB_007a4654:
  if (*(long *)(piVar14 + 10) != local_88) goto LAB_007a4c60;
  FUN_00466110(&local_270);
LAB_007a4670:
                    /* try { // try from 007a4684 to 007a46a3 has its CatchHandler @ 007a4ae0 */
  if ((*(long *)(piVar14 + 10) != local_88) || (FUN_00266a44(), *(long *)(piVar14 + 10) != local_88)
     ) goto LAB_007a4c60;
  FUN_00466110(&local_220);
LAB_007a46a4:
  if (*(long *)(piVar62 + 10) != local_88) goto LAB_007a4c60;
                    /* try { // try from 007a46b4 to 007a46bb has its CatchHandler @ 007a4a44 */
  FUN_00466110(&local_1b8);
LAB_007a46bc:
  if (*(long *)(piVar14 + 10) != local_88) goto LAB_007a4c60;
                    /* try { // try from 007a46d0 to 007a46d7 has its CatchHandler @ 007a4a34 */
  FUN_00542a88(&local_1f0);
LAB_007a46d8:
  if (*(long *)(piVar14 + 10) != local_88) goto LAB_007a4c60;
                    /* try { // try from 007a46ec to 007a46f3 has its CatchHandler @ 007a4a24 */
  FUN_00542a88(&local_208);
LAB_007a46f4:
  if (*(long *)(piVar14 + 10) != local_88) goto LAB_007a4c60;
                    /* try { // try from 007a4708 to 007a470f has its CatchHandler @ 007a4a14 */
  FUN_00466110(&local_220);
LAB_007a4710:
  if (*(long *)(piVar14 + 10) != local_88) goto LAB_007a4c60;
                    /* try { // try from 007a4724 to 007a472b has its CatchHandler @ 007a4a04 */
  FUN_00466110(&local_288);
LAB_007a472c:
  if (*(long *)(piVar14 + 10) != local_88) goto LAB_007a4c60;
                    /* try { // try from 007a4740 to 007a4747 has its CatchHandler @ 007a49fc */
  FUN_001f3b50(&local_2f8);
LAB_007a4748:
  if (*(long *)(piVar14 + 10) != local_88) goto LAB_007a4c60;
                    /* try { // try from 007a475c to 007a4763 has its CatchHandler @ 007a4938 */
  FUN_001f3b50(&local_3a8);
LAB_007a4764:
  if (*(long *)(piVar14 + 10) != local_88) goto LAB_007a4c60;
                    /* try { // try from 007a4778 to 007a477f has its CatchHandler @ 007a4934 */
  FUN_001f3b50(&local_3a8);
LAB_007a4780:
  if (*(long *)(piVar14 + 10) != local_88) goto LAB_007a4c60;
                    /* try { // try from 007a4794 to 007a479b has its CatchHandler @ 007a4930 */
  FUN_001f3b50(&local_2f8);
  goto LAB_007a479c;
LAB_007a4230:
                    /* try { // try from 007a4230 to 007a425f has its CatchHandler @ 007a49b4 */
  uVar25 = FUN_0079838c(param_1,iVar46,param_4,param_5,param_6 + 1,&local_2c0);
  goto LAB_007a4248;
  while (iVar43 = *piVar62, piVar62 = piVar62 + 1, iVar46 != iVar43) {
joined_r0x007a4218:
    if (piVar62 == *(int **)(param_5 + 4)) goto LAB_007a4230;
  }
LAB_007a3eb4:
                    /* try { // try from 007a3eb4 to 007a3ec3 has its CatchHandler @ 007a49b4 */
  uVar25 = FUN_0079eec8(param_1,iVar46,param_4,param_5,&local_2c0);
LAB_007a4248:
  *(undefined4 *)(param_1 + 0x18c) = uVar7;
  FUN_00662260(param_7,&local_2c0);
  pbVar44 = (byte *)strlen((char *)&local_130);
  piVar62 = piVar14;
  if ((byte *)0xfffffffffffffff7 < pbVar44) {
LAB_007a479c:
    if (*(long *)(piVar62 + 10) == local_88) {
                    /* try { // try from 007a47ac to 007a47b3 has its CatchHandler @ 007a4928 */
      uVar31 = FUN_001f3b50(&local_2f8);
                    /* catch() { ... } // from try @ 007a3608 with catch @ 007a47b4 */
                    /* catch() { ... } // from try @ 007a4650 with catch @ 007a4af0 */
      if (local_288 != (void *)0x0) {
        local_280 = local_288;
        free(local_288);
      }
      if (local_270 != (int *)0x0) {
        local_268 = local_270;
        free(local_270);
      }
      if (local_220 != (int *)0x0) {
        local_218 = local_220;
        free(local_220);
      }
      if (local_208 != (undefined8 *)0x0) {
        free(local_208);
      }
      if (local_1f0 != (undefined8 *)0x0) {
        free(local_1f0);
      }
      if (local_1b8 != (void *)0x0) {
        local_1b0 = local_1b8;
        free(local_1b8);
      }
      piVar62 = local_1a0;
      if (local_1a0 != (int *)0x0) goto LAB_007a4c24;
      if (local_188 != (void *)0x0) goto LAB_007a4c3c;
      while (*(long *)(piVar14 + 10) == local_88) {
        while( true ) {
          piVar62 = (int *)FUN_0085cbfc(uVar31);
LAB_007a4c24:
          local_198 = piVar62;
          free(piVar62);
          if (local_188 == (void *)0x0) break;
LAB_007a4c3c:
          local_180 = local_188;
          free(local_188);
          if (*(long *)(piVar14 + 10) != local_88) goto LAB_007a4c60;
        }
      }
    }
    goto LAB_007a4c60;
  }
  if (&DAT_00000016 < pbVar44) {
    uVar70 = 0x19;
    if (((ulong)pbVar44 | 7) != 0x17) {
      uVar70 = ((ulong)pbVar44 | 7) + 1;
    }
                    /* try { // try from 007a42a4 to 007a42ab has its CatchHandler @ 007a4928 */
    puVar71 = (undefined2 *)FUN_00860984(uVar70);
    local_2f8 = (byte *)(uVar70 | 1);
    local_2f0 = pbVar44;
    puStack_2e8 = puVar71;
LAB_007a42c4:
    memcpy(puVar71,&local_130,(size_t)pbVar44);
  }
  else {
    puVar71 = (undefined2 *)((ulong)&local_2f8 | 1);
    local_2f8 = (byte *)CONCAT71(local_2f8._1_7_,(char)((int)pbVar44 << 1));
    if (pbVar44 != (byte *)0x0) goto LAB_007a42c4;
  }
  *(byte *)((long)puVar71 + (long)pbVar44) = 0;
                    /* try { // try from 007a42d8 to 007a42e3 has its CatchHandler @ 007a4860 */
  FUN_005dafcc(param_7,&local_2f8);
  if (((ulong)local_2f8 & 1) != 0) {
    free(puStack_2e8);
  }
  pbVar69 = param_7[3];
  auVar72 = *(undefined1 (*) [16])(param_7 + 5);
  pbVar44 = auVar72._8_8_;
  if (param_7[6] != (byte *)0x0) {
    FUN_0085c940(1,param_7[6] + 8);
  }
  iVar46 = (int)((ulong)pbVar69 >> 0x20) + 1;
  bVar23 = 0;
  local_2f0 = (byte *)0x0;
  local_2f8 = (byte *)0x0;
  puStack_2e8 = (undefined2 *)0x0;
  local_2e0 = (void *)CONCAT17((char)((uint)iVar46 >> 0x18),
                               CONCAT16((char)((uint)iVar46 >> 0x10),
                                        CONCAT15((char)((uint)iVar46 >> 8),
                                                 CONCAT14((char)iVar46,(int)pbVar69))));
  local_2d8 = 0;
  local_2d0 = auVar72._0_8_;
  pbStack_2c8 = pbVar44;
  if ((uVar25 & 1) != 0) {
    uVar8 = *(undefined4 *)(lVar58 + 0x20);
    uVar25 = FUN_0079ee44(*(undefined8 *)(param_1 + 400),*(undefined8 *)(param_1 + 0x198),uVar8,
                          param_4,param_5);
    if ((uVar25 & 1) == 0) {
      bVar23 = FUN_0079838c(param_1,uVar8,param_4,param_5,param_6 + 1,&local_2f8);
    }
    else {
                    /* try { // try from 007a4370 to 007a43c3 has its CatchHandler @ 007a4918 */
      bVar23 = FUN_0079eec8(param_1,uVar8,param_4,param_5,&local_2f8);
    }
  }
  *(undefined4 *)(param_1 + 0x18c) = uVar7;
  FUN_00662260(param_7,&local_2f8);
  local_100 = (byte *)CONCAT35(local_100._5_3_,0x646e6506);
                    /* try { // try from 007a43dc to 007a43e7 has its CatchHandler @ 007a4840 */
  FUN_005dafcc(param_7,&local_100);
  if (((ulong)local_100 & 1) != 0) {
    free(local_f0);
  }
  pbVar44 = pbStack_2c8;
  if ((pbStack_2c8 != (byte *)0x0) &&
     (lVar58 = FUN_0085c9a0(0xffffffffffffffff,pbStack_2c8 + 8), lVar58 == 0)) {
    (**(code **)(*(long *)pbVar44 + 0x10))(pbVar44);
    FUN_0081a3bc(pbVar44);
  }
  pbVar44 = local_2f8;
  if (local_2f8 != (byte *)0x0) {
    if (local_2f8 != local_2f0) {
      pbVar69 = local_2f0;
      do {
        pbVar74 = pbVar69 + -0x18;
        if ((*pbVar74 & 1) != 0) {
          free(*(void **)(pbVar69 + -8));
        }
        pbVar69 = pbVar74;
      } while (pbVar74 != pbVar44);
    }
    local_2f0 = pbVar44;
    free(local_2f8);
  }
  pbVar44 = pbStack_290;
  if ((pbStack_290 != (byte *)0x0) &&
     (lVar58 = FUN_0085c9a0(0xffffffffffffffff,pbStack_290 + 8), lVar58 == 0)) {
    (**(code **)(*(long *)pbVar44 + 0x10))(pbVar44);
    FUN_0081a3bc(pbVar44);
  }
  pbVar44 = local_2c0;
  if (local_2c0 != (byte *)0x0) {
    if (local_2c0 != pbStack_2b8) {
      pbVar69 = pbStack_2b8;
      do {
        pbVar74 = pbVar69 + -0x18;
        if ((*pbVar74 & 1) != 0) {
          free(*(void **)(pbVar69 + -8));
        }
        pbVar69 = pbVar74;
      } while (pbVar74 != pbVar44);
    }
LAB_007a4508:
    pbStack_2b8 = pbVar44;
    free(local_2c0);
  }
LAB_007a4518:
  if (local_288 != (void *)0x0) {
    local_280 = local_288;
    free(local_288);
  }
  if (local_270 != (int *)0x0) {
    local_268 = local_270;
    free(local_270);
  }
  if (local_220 != (int *)0x0) {
    local_218 = local_220;
    free(local_220);
  }
  if (local_208 != (undefined8 *)0x0) {
    free(local_208);
  }
  if (local_1f0 != (undefined8 *)0x0) {
    free(local_1f0);
  }
  if (local_1b8 != (void *)0x0) {
    local_1b0 = local_1b8;
    free(local_1b8);
  }
LAB_007a45a0:
  if (local_1a0 != (int *)0x0) {
    local_198 = local_1a0;
    free(local_1a0);
  }
  if (local_188 != (void *)0x0) {
    local_180 = local_188;
    free(local_188);
  }
LAB_007a0e38:
  if (*(long *)(piVar14 + 10) == local_88) {
    return bVar23 & 1;
  }
LAB_007a4c60:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

