// function: FUN_007dc208
// address: 0x7dc208
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

uint FUN_007dc208(undefined8 *param_1,uint param_2,long *param_3,int param_4,int param_5,
                 uint *param_6,int param_7,long ***param_8,int *param_9)

{
  uint *puVar1;
  uint *puVar2;
  long ***ppplVar3;
  long ***ppplVar4;
  long ***ppplVar5;
  long ***ppplVar6;
  void *__src;
  void *pvVar7;
  void *pvVar8;
  undefined4 uVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  long lVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 (*pauVar28) [16];
  bool bVar29;
  bool bVar30;
  uint uVar31;
  uint uVar32;
  ulong uVar33;
  long *plVar34;
  void *pvVar35;
  undefined8 *puVar36;
  ulong *puVar37;
  byte *pbVar38;
  undefined2 *puVar39;
  undefined8 uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  long **pplVar49;
  uint uVar50;
  long lVar51;
  long ***ppplVar52;
  uint *puVar53;
  uint uVar54;
  ulong uVar55;
  uint uVar56;
  uint uVar57;
  uint *puVar58;
  undefined2 *puVar59;
  uint uVar60;
  uint uVar61;
  uint uVar62;
  long lVar63;
  ulong uVar64;
  uint uVar65;
  uint uVar66;
  undefined1 (*pauVar67) [16];
  uint uVar68;
  byte *pbVar69;
  int iVar70;
  uint *puVar71;
  byte *pbVar72;
  uint *puVar73;
  undefined2 *puVar74;
  size_t sVar75;
  ulong uVar76;
  uint *__dest;
  undefined1 auVar77 [16];
  long **pplVar78;
  int iVar79;
  long **pplVar80;
  byte *local_340;
  byte *pbStack_338;
  undefined2 *local_330;
  undefined8 local_328;
  undefined1 local_320;
  long **local_318;
  long **pplStack_310;
  byte local_300 [8];
  ulong local_2f8;
  void *local_2f0;
  ulong local_2e8;
  ulong local_2e0;
  undefined2 *local_2d8;
  undefined8 local_2d0;
  byte *pbStack_2c8;
  undefined2 *local_2c0;
  undefined8 local_2b8;
  undefined1 local_2b0;
  long **local_2a8;
  long **pplStack_2a0;
  byte *local_290;
  byte *pbStack_288;
  void *pvStack_280;
  undefined8 local_278;
  undefined1 local_270;
  long **local_268;
  long **pplStack_260;
  long **local_258;
  undefined1 *local_250;
  void **local_248;
  undefined8 *local_240;
  int *local_238;
  uint **local_230;
  undefined1 local_228 [8];
  undefined8 local_220;
  void *pvStack_218;
  void *local_210;
  long **local_208;
  long **local_200;
  uint **local_1f8;
  long **local_1f0;
  undefined1 local_1e8;
  undefined1 local_1e0 [8];
  long **pplStack_1d8;
  void *local_1d0;
  void *local_1c8;
  void *local_1c0;
  uint *local_1b8;
  uint *local_1b0;
  uint *local_1a8;
  undefined8 *local_1a0;
  ulong local_198;
  long local_190;
  void *local_188;
  void *local_180;
  void *local_178;
  uint *local_170;
  uint *local_168;
  uint *local_160;
  uint *local_158;
  uint *local_150;
  uint *local_148;
  long *local_140;
  long *local_138;
  void *local_130;
  long *local_128;
  char *local_120;
  uint *local_118;
  char local_10c [4];
  uint *local_108;
  int local_fc;
  uint local_f8 [2];
  uint local_f0;
  ushort local_ec;
  uint local_e0;
  undefined1 local_dc;
  uint local_d0;
  undefined1 local_cc;
  uint local_c0;
  ushort local_bc;
  ulong local_b0;
  ushort local_a8;
  long local_98;
  
  lVar22 = tpidr_el0;
  local_98 = *(long *)(lVar22 + 0x28);
  *param_9 = -1;
  local_108 = param_6;
  local_fc = param_4;
  local_f8[0] = param_2;
  uVar33 = FUN_00524878(*param_1,*(undefined4 *)(param_1 + 4));
  if (((uVar33 & 1) == 0) ||
     (pauVar67 = (undefined1 (*) [16])(param_8 + 5), (*(byte *)(*(long *)*pauVar67 + 0x10) & 1) != 0
     )) {
    uVar31 = 0;
  }
  else {
    *(undefined1 *)((long)param_1 + 0x181) = 0;
    if (param_6 == (uint *)0x0) {
      bVar29 = false;
    }
    else {
      bVar29 = param_2 == *param_6;
    }
    local_120 = local_10c;
    iVar79 = *(int *)(param_1 + 0x13);
    local_118 = local_f8;
    local_138 = (long *)0x0;
    local_130 = (void *)0x0;
    local_140 = (long *)0x0;
    local_128 = param_3;
    local_10c[0] = bVar29;
    if (iVar79 < 0) goto LAB_007df5b4;
    uVar76 = (ulong)iVar79;
                    /* try { // try from 007dc700 to 007dc70b has its CatchHandler @ 007df9d4 */
    plVar34 = (long *)FUN_00860984();
    uVar66 = 0x754a8186;
    uVar16 = 0x7b03ee4a;
    uVar17 = 0xbbe22926;
    uVar18 = 0xc25665ba;
    uVar19 = 0x1238e50e;
    uVar31 = 0x4bee3988;
    uVar20 = 0x93ad20e9;
    local_130 = (void *)((long)plVar34 + uVar76 * 4);
    uVar21 = 0xf4dac623;
    local_140 = plVar34;
    memset(plVar34,0,uVar76 * 4);
    local_138 = (long *)((long)plVar34 + uVar76 * 4);
    uVar33 = 0;
    lVar51 = *param_3;
    iVar70 = 0;
    puVar53 = (uint *)(param_1[0xd] + 0x20);
    do {
      if ((*(ulong *)(lVar51 + (uVar33 >> 6) * 8) >> (uVar33 & 0x3f) & 1) != 0) {
        uVar11 = puVar53[-1];
        uVar55 = (ulong)(int)uVar11;
        if (uVar11 != 0xffffffff) {
          bVar30 = false;
          if (uVar11 == param_2) {
            bVar30 = bVar29;
          }
          if (((*(ulong *)(lVar51 + (uVar55 >> 6) * 8) >> (uVar55 & 0x3f) & 1) != 0) && (!bVar30)) {
            *(int *)((long)plVar34 + uVar55 * 4) = *(int *)((long)plVar34 + uVar55 * 4) + 1;
          }
        }
        iVar70 = iVar70 + 1;
        if (puVar53[-2] == 2) {
          uVar11 = *puVar53;
          uVar55 = (ulong)(int)uVar11;
          if (uVar11 != 0xffffffff) {
            bVar30 = false;
            if (uVar11 == param_2) {
              bVar30 = bVar29;
            }
            if (((*(ulong *)(lVar51 + (uVar55 >> 6) * 8) >> (uVar55 & 0x3f) & 1) != 0) && (!bVar30))
            {
              *(int *)((long)plVar34 + uVar55 * 4) = *(int *)((long)plVar34 + uVar55 * 4) + 1;
            }
          }
        }
      }
      uVar33 = uVar33 + 1;
      puVar53 = puVar53 + 0x18;
    } while (uVar76 != uVar33);
    local_158 = (uint *)0x0;
    local_150 = (uint *)0x0;
    local_148 = (uint *)0x0;
    if (*(int *)((long)plVar34 + (long)(int)param_2 * 4) == 0) {
                    /* try { // try from 007dd188 to 007dd18f has its CatchHandler @ 007df84c */
      local_158 = (uint *)FUN_00860984(4);
      local_148 = local_158 + 1;
      *local_158 = param_2;
    }
    uVar33 = 0;
    puVar53 = local_148;
    local_150 = local_148;
    do {
      puVar1 = local_158;
      puVar58 = puVar53;
      if ((((*(ulong *)(*param_3 + (uVar33 >> 6) * 8) >> (uVar33 & 0x3f) & 1) != 0) &&
          (uVar33 != local_f8[0])) && (*(int *)((long)local_140 + uVar33 * 4) == 0)) {
        if (puVar53 < local_148) {
          puVar58 = puVar53 + 1;
          *puVar53 = (uint)uVar33;
        }
        else {
          sVar75 = (long)puVar53 - (long)local_158;
          uVar76 = ((long)sVar75 >> 2) + 1;
          if (uVar76 >> 0x3e != 0) goto LAB_007df57c;
          uVar55 = (long)local_148 - (long)local_158 >> 1;
          if (uVar55 <= uVar76) {
            uVar55 = uVar76;
          }
          if (0x7ffffffffffffffb < (ulong)((long)local_148 - (long)local_158)) {
            uVar55 = 0x3fffffffffffffff;
          }
          if (uVar55 >> 0x3e != 0) goto LAB_007df564;
                    /* try { // try from 007dd23c to 007dd23f has its CatchHandler @ 007df9f4 */
          lVar51 = FUN_00860984(uVar55 << 2);
          puVar53 = (uint *)(lVar51 + sVar75);
          puVar73 = (uint *)(lVar51 + uVar55 * 4);
          puVar71 = puVar53 + -((long)sVar75 >> 2);
          puVar58 = puVar53 + 1;
          *puVar53 = (uint)uVar33;
          memcpy(puVar71,puVar1,sVar75);
          local_158 = puVar71;
          local_148 = puVar73;
          if (puVar1 != (uint *)0x0) {
            local_150 = puVar58;
            free(puVar1);
          }
        }
        iVar79 = *(int *)(param_1 + 0x13);
        local_150 = puVar58;
      }
      uVar33 = uVar33 + 1;
      puVar53 = puVar58;
    } while ((long)uVar33 < (long)iVar79);
    local_168 = (uint *)0x0;
    local_170 = (uint *)0x0;
    local_160 = (uint *)0x0;
    if (iVar70 == 0) {
      if (puVar58 != local_158) goto LAB_007dd2c8;
LAB_007dd464:
      local_170 = local_168;
      if (iVar70 != 0) goto LAB_007dd410;
LAB_007dd474:
      puVar1 = local_168;
      puVar53 = local_170;
      uVar11 = *(uint *)(param_1 + 0x13);
      uVar33 = (ulong)(int)uVar11;
      local_178 = (void *)0x0;
      local_188 = (void *)0x0;
      sVar75 = uVar33 * 4;
      local_180 = (void *)0x0;
      if (uVar11 == 0) {
        pvVar35 = (void *)0x0;
      }
      else {
        if ((int)uVar11 < 0) goto LAB_007df620;
                    /* try { // try from 007dd490 to 007dd497 has its CatchHandler @ 007df898 */
        pvVar35 = (void *)FUN_00860984(sVar75);
        local_178 = (void *)((long)pvVar35 + uVar33 * 4);
        local_188 = pvVar35;
        memset(pvVar35,0,sVar75);
        local_180 = (void *)((long)pvVar35 + sVar75);
      }
      if (puVar53 != puVar1) {
        lVar51 = param_1[0xd];
        puVar58 = puVar53;
        do {
          lVar63 = lVar51 + (long)(int)*puVar58 * 0x60;
          uVar41 = *(uint *)(lVar63 + 0x1c);
          uVar76 = (ulong)(int)uVar41;
          if (((uVar41 != 0xffffffff) &&
              ((*(ulong *)(*local_128 + (uVar76 >> 6) * 8) >> (uVar76 & 0x3f) & 1) != 0)) &&
             ((*local_120 != '\x01' || (uVar41 != *local_118)))) {
            *(int *)((long)pvVar35 + uVar76 * 4) = *(int *)((long)pvVar35 + uVar76 * 4) + 1;
          }
          if (*(int *)(lVar63 + 0x18) == 2) {
            uVar41 = *(uint *)(lVar63 + 0x20);
            uVar76 = (ulong)(int)uVar41;
            if (((uVar41 != 0xffffffff) &&
                ((*(ulong *)(*local_128 + (uVar76 >> 6) * 8) >> (uVar76 & 0x3f) & 1) != 0)) &&
               ((*local_120 != '\x01' || (uVar41 != *local_118)))) {
              *(int *)((long)pvVar35 + uVar76 * 4) = *(int *)((long)pvVar35 + uVar76 * 4) + 1;
            }
          }
          puVar58 = puVar58 + 1;
        } while (puVar58 != puVar1);
      }
      local_198 = 0;
      local_1a0 = (undefined8 *)0x0;
      local_190 = 0;
      if (uVar11 == 0) {
        puVar36 = (undefined8 *)0x0;
      }
      else {
        if ((int)uVar11 < 0) goto LAB_007df63c;
        uVar76 = uVar33 - 1 >> 6;
        lVar51 = uVar76 + 1;
                    /* try { // try from 007dd5c0 to 007dd5c3 has its CatchHandler @ 007df888 */
        puVar36 = (undefined8 *)FUN_00860984(lVar51 * 8);
        if (uVar11 < 0x41) {
          *puVar36 = 0;
        }
        else {
          puVar36[uVar76] = 0;
        }
        uVar76 = uVar33 >> 6;
        local_1a0 = puVar36;
        local_198 = uVar33;
        local_190 = lVar51;
        if (uVar76 != 0) {
          memset(puVar36,0,uVar76 << 3);
        }
        if ((uVar11 & 0x3f) != 0) {
          puVar36[uVar76] =
               puVar36[uVar76] &
               (0xffffffffffffffffU >> (-(uVar33 & 0x3f) & 0x3f) ^ 0xffffffffffffffff);
        }
      }
      if (puVar53 != puVar1) {
        lVar51 = param_1[0xd];
        puVar58 = puVar53;
        do {
          if ((*puVar58 != local_f8[0]) &&
             (lVar63 = lVar51 + (long)(int)*puVar58 * 0x60, *(uint *)(lVar63 + 0x18) < 2)) {
            uVar41 = *(uint *)(lVar63 + 0x1c);
            uVar76 = (ulong)(int)uVar41;
            if (uVar41 != 0xffffffff) {
              uVar64 = uVar76 >> 6;
              uVar55 = 1L << (uVar76 & 0x3f);
              if (((*(ulong *)(*local_128 + uVar64 * 8) & uVar55) != 0) &&
                 (((*local_120 != '\x01' || (uVar41 != *local_118)) &&
                  (*(int *)((long)pvVar35 + uVar76 * 4) == 1)))) {
                puVar36[uVar64] = puVar36[uVar64] | uVar55;
              }
            }
          }
          puVar58 = puVar58 + 1;
        } while (puVar58 != puVar1);
      }
      local_1b0 = (uint *)0x0;
      local_1b8 = (uint *)0x0;
      local_1a8 = (uint *)0x0;
      local_1c8 = (void *)0x0;
      local_1d0 = (void *)0x0;
      local_1c0 = (void *)0x0;
      if (uVar11 != 0) {
        if ((int)uVar11 < 0) goto LAB_007df658;
                    /* try { // try from 007dd6f4 to 007dd6fb has its CatchHandler @ 007df878 */
        pvVar35 = (void *)FUN_00860984(sVar75);
        local_1c0 = (void *)((long)pvVar35 + uVar33 * 4);
        local_1d0 = pvVar35;
        memset(pvVar35,0,sVar75);
        local_1c8 = (void *)((long)pvVar35 + sVar75);
      }
      if (puVar53 != puVar1) {
        puVar73 = (uint *)0x0;
        puVar58 = (uint *)0x0;
        do {
          uVar11 = *puVar53;
          puVar71 = puVar58;
          if ((uVar11 != local_f8[0]) &&
             (uVar33 = (ulong)(int)uVar11, ((ulong)puVar36[uVar33 >> 6] >> (uVar33 & 0x3f) & 1) == 0
             )) {
            sVar75 = (long)puVar58 - (long)puVar73;
            lVar51 = (long)sVar75 >> 2;
            *(int *)((long)local_1d0 + uVar33 * 4) = (int)lVar51 + 1;
            if (puVar58 < local_1a8) {
              puVar71 = puVar58 + 1;
              *puVar58 = uVar11;
            }
            else {
              uVar33 = lVar51 + 1;
              if (uVar33 >> 0x3e != 0) goto LAB_007df5e8;
              uVar76 = (long)local_1a8 - (long)puVar73 >> 1;
              if (uVar76 <= uVar33) {
                uVar76 = uVar33;
              }
              if (0x7ffffffffffffffb < (ulong)((long)local_1a8 - (long)puVar73)) {
                uVar76 = 0x3fffffffffffffff;
              }
              if (uVar76 >> 0x3e != 0) goto LAB_007df5d0;
                    /* try { // try from 007dd7c4 to 007dd7c7 has its CatchHandler @ 007df8ac */
              lVar63 = FUN_00860984(uVar76 << 2);
              puVar58 = (uint *)(lVar63 + sVar75);
              puVar2 = (uint *)(lVar63 + uVar76 * 4);
              __dest = puVar58 + -lVar51;
              puVar71 = puVar58 + 1;
              *puVar58 = uVar11;
              memcpy(__dest,puVar73,sVar75);
              local_1b8 = __dest;
              local_1a8 = puVar2;
              if (puVar73 != (uint *)0x0) {
                local_1b0 = puVar71;
                free(puVar73);
              }
              puVar73 = __dest;
            }
            local_1b0 = puVar71;
          }
          puVar53 = puVar53 + 1;
          puVar58 = puVar71;
        } while (puVar53 != puVar1);
      }
      uVar11 = *(uint *)((long)param_1 + 0x18c);
      if (0xa9 < uVar11) {
        uVar33 = (ulong)local_208 >> 0x18;
        local_208 = (long **)CONCAT53((uint5)uVar33 & 0xffffffff00,0x6f6404);
                    /* try { // try from 007dd838 to 007dd843 has its CatchHandler @ 007df824 */
        FUN_005dafcc(param_8,&local_208);
        if (((ulong)local_208 & 1) != 0) {
          free(local_1f8);
        }
      }
      ppplVar52 = param_8 + 3;
      pplVar78 = *ppplVar52;
      pplVar49 = param_8[6];
      auVar77 = *(undefined1 (*) [16])(param_8 + 5);
      if (pplVar49 != (long **)0x0) {
        FUN_0085c940(1,pplVar49 + 1);
      }
      pplStack_1d8._0_4_ = auVar77._8_4_;
      pplStack_1d8._4_4_ = auVar77._12_4_;
      local_1e0 = auVar77._0_8_;
      iVar70 = (int)((ulong)pplVar78 >> 0x20) + 1;
      local_248 = &local_1d0;
      local_238 = &local_fc;
      local_230 = &local_108;
      local_258 = &local_128;
      uVar54 = 0;
      uVar50 = 0x79622d32;
      uVar48 = 0x6b206574;
      local_250 = local_228;
      uVar56 = 0x18;
      uVar57 = 0xb9a829a9;
      uVar60 = 0x29fd0a84;
      iVar79 = 10;
      uVar68 = 0x61707865;
      uVar61 = 0x3320646e;
      uVar47 = 0x79622d32;
      uVar45 = 0x6b206574;
      local_200 = (long **)0x0;
      local_208 = (long **)0x0;
      local_1f8 = (uint **)0x0;
      local_1e8 = 0;
      local_228[0] = 0;
      local_1f0 = (long **)CONCAT17((char)((uint)iVar70 >> 0x18),
                                    CONCAT16((char)((uint)iVar70 >> 0x10),
                                             CONCAT15((char)((uint)iVar70 >> 8),
                                                      CONCAT14((char)iVar70,(int)pplVar78))));
      local_220 = (byte *)0x0;
      local_210 = (void *)0x0;
      pvStack_218 = (void *)0x0;
      uVar65 = uVar17;
      uVar62 = uVar18;
      uVar32 = uVar31;
      uVar44 = uVar16;
      uVar43 = uVar19;
      uVar41 = uVar66;
      uVar46 = uVar20;
      uVar42 = uVar21;
      do {
        uVar54 = uVar54 ^ uVar68 + uVar65;
        uVar60 = uVar60 ^ uVar61 + uVar32;
        uVar57 = uVar57 ^ uVar47 + uVar43;
        uVar12 = uVar54 >> 0x10 | uVar54 << 0x10;
        uVar56 = uVar56 ^ uVar45 + uVar46;
        uVar13 = uVar60 >> 0x10 | uVar60 << 0x10;
        uVar14 = uVar57 >> 0x10 | uVar57 << 0x10;
        uVar56 = uVar56 >> 0x10 | uVar56 << 0x10;
        uVar62 = uVar12 + uVar62;
        iVar79 = iVar79 + -1;
        uVar44 = uVar13 + uVar44;
        uVar41 = uVar14 + uVar41;
        uVar54 = uVar62 ^ uVar65;
        uVar60 = uVar44 ^ uVar32;
        uVar42 = uVar56 + uVar42;
        uVar57 = uVar41 ^ uVar43;
        uVar15 = uVar54 >> 0x14 | uVar54 << 0xc;
        uVar60 = uVar60 >> 0x14 | uVar60 << 0xc;
        uVar54 = uVar42 ^ uVar46;
        uVar57 = uVar57 >> 0x14 | uVar57 << 0xc;
        uVar54 = uVar54 >> 0x14 | uVar54 << 0xc;
        uVar68 = uVar15 + uVar68 + uVar65;
        uVar61 = uVar60 + uVar61 + uVar32;
        uVar47 = uVar57 + uVar47 + uVar43;
        uVar45 = uVar54 + uVar45 + uVar46;
        uVar12 = uVar68 ^ uVar12;
        uVar13 = uVar61 ^ uVar13;
        uVar14 = uVar47 ^ uVar14;
        uVar32 = uVar12 >> 0x18 | uVar12 << 8;
        uVar56 = uVar45 ^ uVar56;
        uVar43 = uVar13 >> 0x18 | uVar13 << 8;
        uVar46 = uVar14 >> 0x18 | uVar14 << 8;
        uVar56 = uVar56 >> 0x18 | uVar56 << 8;
        uVar62 = uVar32 + uVar62;
        uVar44 = uVar43 + uVar44;
        uVar41 = uVar46 + uVar41;
        uVar15 = uVar62 ^ uVar15;
        uVar60 = uVar44 ^ uVar60;
        uVar42 = uVar56 + uVar42;
        uVar57 = uVar41 ^ uVar57;
        uVar60 = uVar60 >> 0x19 | uVar60 << 7;
        uVar54 = uVar42 ^ uVar54;
        uVar57 = uVar57 >> 0x19 | uVar57 << 7;
        uVar65 = uVar15 >> 0x19 | uVar15 << 7;
        uVar54 = uVar54 >> 0x19 | uVar54 << 7;
        uVar68 = uVar60 + uVar68;
        uVar61 = uVar57 + uVar61;
        uVar47 = uVar54 + uVar47;
        uVar45 = uVar45 + uVar65;
        uVar56 = uVar56 ^ uVar68;
        uVar32 = uVar61 ^ uVar32;
        uVar43 = uVar47 ^ uVar43;
        uVar56 = uVar56 >> 0x10 | uVar56 << 0x10;
        uVar46 = uVar45 ^ uVar46;
        uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
        uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
        uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
        uVar41 = uVar56 + uVar41;
        uVar42 = uVar32 + uVar42;
        uVar62 = uVar43 + uVar62;
        uVar60 = uVar41 ^ uVar60;
        uVar44 = uVar46 + uVar44;
        uVar57 = uVar42 ^ uVar57;
        uVar54 = uVar62 ^ uVar54;
        uVar12 = uVar60 >> 0x14 | uVar60 << 0xc;
        uVar65 = uVar44 ^ uVar65;
        uVar13 = uVar57 >> 0x14 | uVar57 << 0xc;
        uVar14 = uVar54 >> 0x14 | uVar54 << 0xc;
        uVar65 = uVar65 >> 0x14 | uVar65 << 0xc;
        uVar68 = uVar12 + uVar68;
        uVar61 = uVar13 + uVar61;
        uVar47 = uVar14 + uVar47;
        uVar45 = uVar65 + uVar45;
        uVar56 = uVar68 ^ uVar56;
        uVar32 = uVar61 ^ uVar32;
        uVar43 = uVar47 ^ uVar43;
        uVar56 = uVar56 >> 0x18 | uVar56 << 8;
        uVar46 = uVar45 ^ uVar46;
        uVar54 = uVar32 >> 0x18 | uVar32 << 8;
        uVar60 = uVar43 >> 0x18 | uVar43 << 8;
        uVar57 = uVar46 >> 0x18 | uVar46 << 8;
        uVar41 = uVar56 + uVar41;
        uVar42 = uVar54 + uVar42;
        uVar62 = uVar60 + uVar62;
        uVar12 = uVar41 ^ uVar12;
        uVar44 = uVar57 + uVar44;
        uVar13 = uVar42 ^ uVar13;
        uVar14 = uVar62 ^ uVar14;
        uVar32 = uVar12 >> 0x19 | uVar12 << 7;
        uVar65 = uVar44 ^ uVar65;
        uVar43 = uVar13 >> 0x19 | uVar13 << 7;
        uVar46 = uVar14 >> 0x19 | uVar14 << 7;
        uVar65 = uVar65 >> 0x19 | uVar65 << 7;
      } while (iVar79 != 0);
      iVar79 = uVar68 + 0x61707865;
      auVar77[4] = (char)iVar79;
      auVar77._0_4_ = iVar79;
      auVar77[5] = (char)((uint)iVar79 >> 8);
      auVar77[6] = (char)((uint)iVar79 >> 0x10);
      auVar77[7] = (char)((uint)iVar79 >> 0x18);
      auVar77._8_4_ = iVar79;
      auVar77._12_4_ = iVar79;
      auVar77 = NEON_ushl(auVar77,ZEXT816(0xffffffe8fffffff0),4);
      local_bc = (ushort)(byte)((char)uVar61 + 0x6eU ^ 0xba);
      uVar54 = 0;
      uVar56 = 0x19;
      uVar57 = 0x6ec82034;
      uVar60 = 0x9286aab5;
      iVar70 = 10;
      uVar68 = 0x61707865;
      uVar61 = 0x3320646e;
      uVar47 = 0x79622d32;
      uVar45 = 0x6b206574;
      local_cc = 0;
      local_c0 = CONCAT13(auVar77[4],CONCAT12(auVar77[0],(short)iVar79)) ^ 0xd2d5f328;
      uVar65 = uVar17;
      uVar62 = uVar18;
      uVar43 = uVar31;
      uVar44 = uVar16;
      uVar32 = uVar19;
      uVar41 = uVar66;
      uVar46 = uVar20;
      uVar42 = uVar21;
      do {
        uVar54 = uVar54 ^ uVar68 + uVar65;
        uVar60 = uVar60 ^ uVar61 + uVar43;
        uVar57 = uVar57 ^ uVar47 + uVar32;
        uVar12 = uVar54 >> 0x10 | uVar54 << 0x10;
        uVar56 = uVar56 ^ uVar45 + uVar46;
        uVar13 = uVar60 >> 0x10 | uVar60 << 0x10;
        uVar14 = uVar57 >> 0x10 | uVar57 << 0x10;
        uVar56 = uVar56 >> 0x10 | uVar56 << 0x10;
        uVar62 = uVar12 + uVar62;
        iVar70 = iVar70 + -1;
        uVar44 = uVar13 + uVar44;
        uVar41 = uVar14 + uVar41;
        uVar54 = uVar62 ^ uVar65;
        uVar42 = uVar56 + uVar42;
        uVar60 = uVar44 ^ uVar43;
        uVar57 = uVar41 ^ uVar32;
        uVar15 = uVar54 >> 0x14 | uVar54 << 0xc;
        uVar54 = uVar42 ^ uVar46;
        uVar60 = uVar60 >> 0x14 | uVar60 << 0xc;
        uVar57 = uVar57 >> 0x14 | uVar57 << 0xc;
        uVar54 = uVar54 >> 0x14 | uVar54 << 0xc;
        uVar68 = uVar15 + uVar68 + uVar65;
        uVar61 = uVar60 + uVar61 + uVar43;
        uVar47 = uVar57 + uVar47 + uVar32;
        uVar45 = uVar54 + uVar45 + uVar46;
        uVar12 = uVar68 ^ uVar12;
        uVar13 = uVar61 ^ uVar13;
        uVar14 = uVar47 ^ uVar14;
        uVar32 = uVar12 >> 0x18 | uVar12 << 8;
        uVar56 = uVar45 ^ uVar56;
        uVar43 = uVar13 >> 0x18 | uVar13 << 8;
        uVar46 = uVar14 >> 0x18 | uVar14 << 8;
        uVar56 = uVar56 >> 0x18 | uVar56 << 8;
        uVar62 = uVar32 + uVar62;
        uVar44 = uVar43 + uVar44;
        uVar41 = uVar46 + uVar41;
        uVar15 = uVar62 ^ uVar15;
        uVar42 = uVar56 + uVar42;
        uVar60 = uVar44 ^ uVar60;
        uVar57 = uVar41 ^ uVar57;
        uVar54 = uVar42 ^ uVar54;
        uVar60 = uVar60 >> 0x19 | uVar60 << 7;
        uVar57 = uVar57 >> 0x19 | uVar57 << 7;
        uVar54 = uVar54 >> 0x19 | uVar54 << 7;
        uVar65 = uVar15 >> 0x19 | uVar15 << 7;
        uVar68 = uVar60 + uVar68;
        uVar61 = uVar57 + uVar61;
        uVar47 = uVar54 + uVar47;
        uVar45 = uVar45 + uVar65;
        uVar56 = uVar56 ^ uVar68;
        uVar32 = uVar61 ^ uVar32;
        uVar43 = uVar47 ^ uVar43;
        uVar56 = uVar56 >> 0x10 | uVar56 << 0x10;
        uVar46 = uVar45 ^ uVar46;
        uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
        uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
        uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
        uVar41 = uVar56 + uVar41;
        uVar42 = uVar32 + uVar42;
        uVar62 = uVar43 + uVar62;
        uVar60 = uVar41 ^ uVar60;
        uVar57 = uVar42 ^ uVar57;
        uVar54 = uVar62 ^ uVar54;
        uVar44 = uVar46 + uVar44;
        uVar12 = uVar60 >> 0x14 | uVar60 << 0xc;
        uVar13 = uVar57 >> 0x14 | uVar57 << 0xc;
        uVar65 = uVar44 ^ uVar65;
        uVar14 = uVar54 >> 0x14 | uVar54 << 0xc;
        uVar65 = uVar65 >> 0x14 | uVar65 << 0xc;
        uVar68 = uVar12 + uVar68;
        uVar61 = uVar13 + uVar61;
        uVar47 = uVar14 + uVar47;
        uVar45 = uVar65 + uVar45;
        uVar56 = uVar68 ^ uVar56;
        uVar32 = uVar61 ^ uVar32;
        uVar43 = uVar47 ^ uVar43;
        uVar56 = uVar56 >> 0x18 | uVar56 << 8;
        uVar46 = uVar45 ^ uVar46;
        uVar54 = uVar32 >> 0x18 | uVar32 << 8;
        uVar60 = uVar43 >> 0x18 | uVar43 << 8;
        uVar57 = uVar46 >> 0x18 | uVar46 << 8;
        uVar41 = uVar56 + uVar41;
        uVar42 = uVar54 + uVar42;
        uVar62 = uVar60 + uVar62;
        uVar12 = uVar41 ^ uVar12;
        uVar13 = uVar42 ^ uVar13;
        uVar14 = uVar62 ^ uVar14;
        uVar44 = uVar57 + uVar44;
        uVar32 = uVar13 >> 0x19 | uVar13 << 7;
        uVar65 = uVar44 ^ uVar65;
        uVar43 = uVar12 >> 0x19 | uVar12 << 7;
        uVar46 = uVar14 >> 0x19 | uVar14 << 7;
        uVar65 = uVar65 >> 0x19 | uVar65 << 7;
      } while (iVar70 != 0);
      iVar79 = uVar68 + 0x61707865;
      auVar23[4] = (char)iVar79;
      auVar23._0_4_ = iVar79;
      auVar23[5] = (char)((uint)iVar79 >> 8);
      auVar23[6] = (char)((uint)iVar79 >> 0x10);
      auVar23[7] = (char)((uint)iVar79 >> 0x18);
      auVar23._8_4_ = iVar79;
      auVar23._12_4_ = iVar79;
      auVar77 = NEON_ushl(auVar23,ZEXT816(0xffffffe8fffffff0),4);
      uVar47 = 0;
      uVar54 = 100;
      uVar60 = 0x3114da69;
      uVar45 = 0xd9583219;
      iVar70 = 10;
      uVar68 = 0x61707865;
      uVar61 = 0x3320646e;
      local_d0 = CONCAT13(auVar77[4],CONCAT12(auVar77[0],(short)iVar79)) ^ 0x3775b9a7;
      uVar43 = uVar17;
      uVar42 = uVar18;
      uVar57 = uVar31;
      uVar44 = uVar16;
      uVar56 = uVar19;
      uVar41 = uVar66;
      uVar32 = uVar20;
      uVar62 = uVar21;
      do {
        uVar47 = uVar47 ^ uVar68 + uVar43;
        uVar45 = uVar45 ^ uVar61 + uVar57;
        uVar46 = uVar47 >> 0x10 | uVar47 << 0x10;
        uVar54 = uVar54 ^ uVar48 + uVar32;
        uVar60 = uVar60 ^ uVar50 + uVar56;
        uVar65 = uVar45 >> 0x10 | uVar45 << 0x10;
        uVar12 = uVar54 >> 0x10 | uVar54 << 0x10;
        uVar60 = uVar60 >> 0x10 | uVar60 << 0x10;
        uVar42 = uVar46 + uVar42;
        iVar70 = iVar70 + -1;
        uVar44 = uVar65 + uVar44;
        uVar47 = uVar42 ^ uVar43;
        uVar62 = uVar12 + uVar62;
        uVar41 = uVar60 + uVar41;
        uVar45 = uVar44 ^ uVar57;
        uVar13 = uVar47 >> 0x14 | uVar47 << 0xc;
        uVar47 = uVar62 ^ uVar32;
        uVar54 = uVar41 ^ uVar56;
        uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
        uVar54 = uVar54 >> 0x14 | uVar54 << 0xc;
        uVar68 = uVar13 + uVar68 + uVar43;
        uVar61 = uVar45 + uVar61 + uVar57;
        uVar48 = uVar47 + uVar48 + uVar32;
        uVar46 = uVar68 ^ uVar46;
        uVar50 = uVar54 + uVar50 + uVar56;
        uVar65 = uVar61 ^ uVar65;
        uVar32 = uVar46 >> 0x18 | uVar46 << 8;
        uVar12 = uVar48 ^ uVar12;
        uVar60 = uVar50 ^ uVar60;
        uVar56 = uVar65 >> 0x18 | uVar65 << 8;
        uVar57 = uVar12 >> 0x18 | uVar12 << 8;
        uVar60 = uVar60 >> 0x18 | uVar60 << 8;
        uVar42 = uVar32 + uVar42;
        uVar44 = uVar56 + uVar44;
        uVar13 = uVar42 ^ uVar13;
        uVar62 = uVar57 + uVar62;
        uVar41 = uVar60 + uVar41;
        uVar45 = uVar44 ^ uVar45;
        uVar47 = uVar62 ^ uVar47;
        uVar54 = uVar41 ^ uVar54;
        uVar45 = uVar45 >> 0x19 | uVar45 << 7;
        uVar47 = uVar47 >> 0x19 | uVar47 << 7;
        uVar54 = uVar54 >> 0x19 | uVar54 << 7;
        uVar43 = uVar13 >> 0x19 | uVar13 << 7;
        uVar68 = uVar45 + uVar68;
        uVar50 = uVar47 + uVar50;
        uVar61 = uVar54 + uVar61;
        uVar48 = uVar48 + uVar43;
        uVar57 = uVar57 ^ uVar68;
        uVar56 = uVar50 ^ uVar56;
        uVar32 = uVar61 ^ uVar32;
        uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
        uVar60 = uVar48 ^ uVar60;
        uVar46 = uVar56 >> 0x10 | uVar56 << 0x10;
        uVar56 = uVar32 >> 0x10 | uVar32 << 0x10;
        uVar60 = uVar60 >> 0x10 | uVar60 << 0x10;
        uVar41 = uVar57 + uVar41;
        uVar42 = uVar46 + uVar42;
        uVar62 = uVar56 + uVar62;
        uVar45 = uVar41 ^ uVar45;
        uVar47 = uVar42 ^ uVar47;
        uVar44 = uVar60 + uVar44;
        uVar54 = uVar62 ^ uVar54;
        uVar43 = uVar44 ^ uVar43;
        uVar32 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar65 = uVar54 >> 0x14 | uVar54 << 0xc;
        uVar12 = uVar47 >> 0x14 | uVar47 << 0xc;
        uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
        uVar68 = uVar32 + uVar68;
        uVar61 = uVar65 + uVar61;
        uVar50 = uVar12 + uVar50;
        uVar48 = uVar43 + uVar48;
        uVar57 = uVar68 ^ uVar57;
        uVar56 = uVar61 ^ uVar56;
        uVar46 = uVar50 ^ uVar46;
        uVar60 = uVar48 ^ uVar60;
        uVar54 = uVar57 >> 0x18 | uVar57 << 8;
        uVar47 = uVar56 >> 0x18 | uVar56 << 8;
        uVar45 = uVar46 >> 0x18 | uVar46 << 8;
        uVar60 = uVar60 >> 0x18 | uVar60 << 8;
        uVar41 = uVar54 + uVar41;
        uVar62 = uVar47 + uVar62;
        uVar42 = uVar45 + uVar42;
        uVar44 = uVar60 + uVar44;
        uVar32 = uVar41 ^ uVar32;
        uVar65 = uVar62 ^ uVar65;
        uVar12 = uVar42 ^ uVar12;
        uVar43 = uVar44 ^ uVar43;
        uVar57 = uVar32 >> 0x19 | uVar32 << 7;
        uVar56 = uVar65 >> 0x19 | uVar65 << 7;
        uVar32 = uVar12 >> 0x19 | uVar12 << 7;
        uVar43 = uVar43 >> 0x19 | uVar43 << 7;
      } while (iVar70 != 0);
      iVar79 = uVar68 + 0x61707865;
      auVar24[4] = (char)iVar79;
      auVar24._0_4_ = iVar79;
      auVar24[5] = (char)((uint)iVar79 >> 8);
      auVar24[6] = (char)((uint)iVar79 >> 0x10);
      auVar24[7] = (char)((uint)iVar79 >> 0x18);
      auVar24._8_4_ = iVar79;
      auVar24._12_4_ = iVar79;
      auVar77 = NEON_ushl(auVar24,ZEXT816(0xffffffe8fffffff0),4);
      local_ec = (ushort)(byte)((char)uVar61 + 0x6eU ^ 0xb4);
      ppplVar3 = &local_208;
      if (uVar11 < 0xaa) {
        ppplVar3 = param_8;
      }
      local_f0 = CONCAT13(auVar77[4],CONCAT12(auVar77[0],(short)iVar79)) ^ 0xe321681b;
      local_240 = param_1;
      sVar75 = strlen((char *)&local_f0);
      uVar33 = (ulong)local_2d0 >> 0x10;
      local_2d0 = (byte *)CONCAT62((uint6)uVar33 & 0xffffffffff00,0x3002);
                    /* try { // try from 007ddff0 to 007de007 has its CatchHandler @ 007df85c */
      FUN_007ad7b0(&local_290,param_1,&local_f0,sVar75,&local_2d0,ppplVar3);
      local_228[0] = local_290._0_1_;
      if (((ulong)local_220 & 1) != 0) {
        free(local_210);
      }
      pvStack_218 = pvStack_280;
      local_220 = pbStack_288;
      local_210 = local_278;
      if (((ulong)local_2d0 & 1) != 0) {
        free(local_2c0);
      }
      lVar51 = param_1[0xd] + (long)(int)local_f8[0] * 0x60;
      if (*(int *)(lVar51 + 0x18) == 2) {
        bVar10 = *(byte *)(lVar51 + 0x28);
        sVar75 = (ulong)(bVar10 >> 1);
        if ((bVar10 & 1) != 0) {
          sVar75 = *(size_t *)(lVar51 + 0x30);
        }
        pbVar38 = (byte *)(sVar75 + 3);
        if ((byte *)0xfffffffffffffff7 < pbVar38) goto LAB_007df674;
        if (&DAT_00000016 < pbVar38) {
          uVar33 = 0x19;
          if (((ulong)pbVar38 | 7) != 0x17) {
            uVar33 = ((ulong)pbVar38 | 7) + 1;
          }
                    /* try { // try from 007de0f4 to 007de0fb has its CatchHandler @ 007df848 */
          local_2c0 = (undefined2 *)FUN_00860984(uVar33);
          local_2d0 = (byte *)(uVar33 | 1);
          uVar41 = (uint)local_2d0 & 0xff;
          pbStack_2c8 = pbVar38;
        }
        else {
          uVar41 = (int)pbVar38 << 1;
          pbStack_2c8 = (byte *)0x0;
          local_2c0 = (undefined2 *)0x0;
          local_2d0 = (byte *)(ulong)(byte)uVar41;
        }
        bVar29 = (uVar41 & 1) == 0;
        puVar74 = local_2c0;
        if (bVar29) {
          puVar74 = (undefined2 *)((long)&local_2d0 + 1);
        }
        pvVar35 = (void *)((ulong)&local_2d0 | 4);
        if (!bVar29) {
          pvVar35 = (void *)((long)local_2c0 + 3);
        }
        *(undefined1 *)(puVar74 + 1) = 0x20;
        *puVar74 = 0x6669;
        if (sVar75 != 0) {
          pvVar7 = (void *)(lVar51 + 0x29);
          if ((bVar10 & 1) != 0) {
            pvVar7 = *(void **)(lVar51 + 0x38);
          }
          memmove(pvVar35,pvVar7,sVar75);
        }
        *(undefined1 *)((long)pvVar35 + sVar75) = 0;
        sVar75 = strlen((char *)&local_c0);
                    /* try { // try from 007de168 to 007de173 has its CatchHandler @ 007df810 */
        puVar37 = (ulong *)FUN_0081c200(&local_2d0,&local_c0,sVar75);
        pvStack_280 = (void *)puVar37[2];
        pbStack_288 = (byte *)puVar37[1];
        local_290 = (byte *)*puVar37;
        puVar37[1] = 0;
        puVar37[2] = 0;
        *puVar37 = 0;
                    /* try { // try from 007de190 to 007de19b has its CatchHandler @ 007df7f0 */
        FUN_005dafcc(ppplVar3,&local_290);
        if (((ulong)local_290 & 1) != 0) {
          free(pvStack_280);
        }
        if (((ulong)local_2d0 & 1) != 0) {
          free(local_2c0);
        }
        ppplVar4 = &local_208;
        if (uVar11 < 0xaa) {
          ppplVar4 = param_8;
        }
        pplVar49 = ppplVar4[5];
        pplVar78 = ppplVar4[6];
        ppplVar5 = &local_1f0;
        if (uVar11 < 0xaa) {
          ppplVar5 = ppplVar52;
        }
        uVar9 = *(undefined4 *)(ppplVar4 + 3);
        iVar79 = *(int *)((long)ppplVar4 + 0x1c);
        ppplVar6 = &pplStack_1d8;
        pauVar28 = (undefined1 (*) [16])local_1e0;
        if (uVar11 < 0xaa) {
          ppplVar6 = param_8 + 6;
          pauVar28 = pauVar67;
        }
        if (pplVar78 != (long **)0x0) {
          FUN_0085c940(1,pplVar78 + 1);
        }
        pbStack_288 = (byte *)0x0;
        local_290 = (byte *)0x0;
        pvStack_280 = (void *)0x0;
        local_278 = (void *)CONCAT44(iVar79 + 1,uVar9);
        local_270 = 0;
                    /* try { // try from 007de23c to 007de25b has its CatchHandler @ 007df844 */
        local_268 = pplVar49;
        pplStack_260 = pplVar78;
        uVar33 = FUN_007e03e4(&local_258,*(undefined4 *)(lVar51 + 0x1c),&local_290);
        pplVar49 = pplStack_260;
        if ((uVar33 & 1) == 0) {
          if ((pplStack_260 != (long **)0x0) &&
             (lVar51 = FUN_0085c9a0(0xffffffffffffffff,pplStack_260 + 1), lVar51 == 0)) {
            (*(code *)(*pplVar49)[2])(pplVar49);
            FUN_0081a3bc(pplVar49);
          }
          pbVar38 = local_290;
          if (local_290 != (byte *)0x0) {
            if (local_290 != pbStack_288) {
              pbVar69 = pbStack_288;
              do {
                pbVar72 = pbVar69 + -0x18;
                if ((*pbVar72 & 1) != 0) {
                  free(*(void **)(pbVar69 + -8));
                }
                pbVar69 = pbVar72;
              } while (pbVar72 != pbVar38);
            }
            pbStack_288 = pbVar38;
            free(local_290);
          }
          goto LAB_007df3d0;
        }
        FUN_00662260(ppplVar3,&local_290);
        pbVar38 = (byte *)strlen((char *)&local_d0);
        if ((byte *)0xfffffffffffffff7 < pbVar38) goto LAB_007df690;
        if (&DAT_00000016 < pbVar38) {
          uVar33 = 0x19;
          if (((ulong)pbVar38 | 7) != 0x17) {
            uVar33 = ((ulong)pbVar38 | 7) + 1;
          }
                    /* try { // try from 007de318 to 007de31f has its CatchHandler @ 007df7dc */
          puVar74 = (undefined2 *)FUN_00860984(uVar33);
          local_2d0 = (byte *)(uVar33 | 1);
          pbStack_2c8 = pbVar38;
          local_2c0 = puVar74;
LAB_007de334:
          memcpy(puVar74,&local_d0,(size_t)pbVar38);
        }
        else {
          puVar74 = (undefined2 *)((ulong)&local_2d0 | 1);
          local_2d0 = (byte *)CONCAT71(local_2d0._1_7_,(char)((int)pbVar38 << 1));
          if (pbVar38 != (byte *)0x0) goto LAB_007de334;
        }
        *(byte *)((long)puVar74 + (long)pbVar38) = 0;
                    /* try { // try from 007de348 to 007de353 has its CatchHandler @ 007df7c4 */
        FUN_005dafcc(ppplVar3,&local_2d0);
        if (((ulong)local_2d0 & 1) != 0) {
          free(local_2c0);
        }
        pplVar49 = *ppplVar6;
        uVar9 = *(undefined4 *)ppplVar5;
        iVar79 = *(int *)((long)ppplVar4 + 0x1c);
        pplVar78 = *(long ***)*pauVar28;
        if (pplVar49 != (long **)0x0) {
          FUN_0085c940(1,pplVar49 + 1);
        }
        pbStack_2c8 = (byte *)0x0;
        local_2d0 = (byte *)0x0;
        local_2c0 = (undefined2 *)0x0;
        local_2b8 = CONCAT44(iVar79 + 1,uVar9);
        local_2b0 = 0;
                    /* try { // try from 007de3b4 to 007de3cf has its CatchHandler @ 007df7d8 */
        local_2a8 = pplVar78;
        pplStack_2a0 = pplVar49;
        uVar33 = FUN_007e03e4(&local_258,*(undefined4 *)(lVar51 + 0x20),&local_2d0);
        if ((uVar33 & 1) == 0) {
          FUN_006624fc(&local_2d0);
          FUN_006624fc(&local_290);
          uVar66 = 0;
          uVar31 = 0;
        }
        else {
          FUN_00662260(ppplVar3,&local_2d0);
                    /* try { // try from 007de3d0 to 007de3df has its CatchHandler @ 007df71c */
          FUN_0029a058(&local_340,&DAT_001571f4);
                    /* try { // try from 007de3e0 to 007de3eb has its CatchHandler @ 007df718 */
          FUN_005dafcc(ppplVar3,&local_340);
          if (((ulong)local_340 & 1) != 0) {
            free(local_330);
          }
          FUN_006624fc(&local_2d0);
          FUN_006624fc(&local_290);
          if (local_1b8 != local_1b0) {
LAB_007de428:
            puVar1 = local_1b0;
            bVar29 = 0xa9 < uVar11;
            uVar9 = *(undefined4 *)((long)param_1 + 0x18c);
            puVar74 = (undefined2 *)((ulong)&local_340 | 1);
            puVar59 = (undefined2 *)((ulong)&local_2e8 | 1);
            pvVar35 = (void *)((ulong)&local_340 | 4);
            iVar79 = -(uint)((int)((uint)bVar29 << 0x1f) < 0);
            puVar53 = local_1b8;
            do {
              pbVar38 = local_220;
              pvVar7 = (void *)((ulong)local_220 >> 1 & 0x7f);
              if (((ulong)local_220 & 1) != 0) {
                pvVar7 = pvStack_218;
              }
              uVar33 = (long)pvVar7 + 3;
              if (0xfffffffffffffff7 < uVar33) goto LAB_007df598;
              uVar41 = *puVar53;
              if (uVar33 < 0x17) {
                uVar42 = (int)uVar33 << 1;
                local_2e0 = 0;
                local_2d8 = (undefined2 *)0x0;
                local_2e8 = (ulong)(byte)uVar42;
              }
              else {
                uVar76 = 0x19;
                if ((uVar33 | 7) != 0x17) {
                  uVar76 = (uVar33 | 7) + 1;
                }
                    /* try { // try from 007de4f4 to 007de4fb has its CatchHandler @ 007df8b4 */
                local_2d8 = (undefined2 *)FUN_00860984(uVar76);
                local_2e8 = uVar76 | 1;
                uVar42 = (uint)local_2e8 & 0xff;
                local_2e0 = uVar33;
              }
              bVar30 = (uVar42 & 1) != 0;
              puVar39 = puVar59;
              if (bVar30) {
                puVar39 = local_2d8;
              }
              *(undefined1 *)(puVar39 + 1) = 0x20;
              *puVar39 = 0x6669;
              pvVar8 = (void *)((ulong)&local_2e8 | 4);
              if (bVar30) {
                pvVar8 = (void *)((long)local_2d8 + 3);
              }
              if (pvVar7 != (void *)0x0) {
                __src = (void *)((long)&local_220 + 1);
                if (((ulong)pbVar38 & 1) != 0) {
                  __src = local_210;
                }
                memmove(pvVar8,__src,(size_t)pvVar7);
              }
              *(undefined1 *)((long)pvVar8 + (long)pvVar7) = 0;
              uVar48 = 0;
              uVar57 = 0x21;
              uVar54 = 0xcc182338;
              uVar60 = 0xaaac25ae;
              iVar70 = 10;
              uVar47 = 0x61707865;
              uVar61 = 0x3320646e;
              uVar45 = 0x79622d32;
              uVar50 = 0x6b206574;
              local_dc = 0;
              uVar46 = uVar17;
              uVar44 = uVar18;
              uVar32 = uVar31;
              uVar68 = uVar16;
              uVar56 = uVar19;
              uVar42 = uVar66;
              uVar43 = uVar20;
              uVar62 = uVar21;
              do {
                uVar48 = uVar48 ^ uVar47 + uVar46;
                uVar54 = uVar54 ^ uVar45 + uVar56;
                uVar60 = uVar60 ^ uVar61 + uVar32;
                uVar13 = uVar48 >> 0x10 | uVar48 << 0x10;
                uVar57 = uVar57 ^ uVar50 + uVar43;
                uVar12 = uVar54 >> 0x10 | uVar54 << 0x10;
                uVar65 = uVar60 >> 0x10 | uVar60 << 0x10;
                uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
                uVar44 = uVar13 + uVar44;
                iVar70 = iVar70 + -1;
                uVar42 = uVar12 + uVar42;
                uVar68 = uVar65 + uVar68;
                uVar48 = uVar44 ^ uVar46;
                uVar54 = uVar42 ^ uVar56;
                uVar62 = uVar57 + uVar62;
                uVar60 = uVar68 ^ uVar32;
                uVar14 = uVar48 >> 0x14 | uVar48 << 0xc;
                uVar48 = uVar62 ^ uVar43;
                uVar60 = uVar60 >> 0x14 | uVar60 << 0xc;
                uVar54 = uVar54 >> 0x14 | uVar54 << 0xc;
                uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
                uVar61 = uVar60 + uVar61 + uVar32;
                uVar47 = uVar14 + uVar47 + uVar46;
                uVar45 = uVar54 + uVar45 + uVar56;
                uVar50 = uVar48 + uVar50 + uVar43;
                uVar65 = uVar61 ^ uVar65;
                uVar12 = uVar45 ^ uVar12;
                uVar57 = uVar50 ^ uVar57;
                uVar13 = uVar47 ^ uVar13;
                uVar32 = uVar65 >> 0x18 | uVar65 << 8;
                uVar43 = uVar12 >> 0x18 | uVar12 << 8;
                uVar57 = uVar57 >> 0x18 | uVar57 << 8;
                uVar56 = uVar13 >> 0x18 | uVar13 << 8;
                uVar68 = uVar32 + uVar68;
                uVar42 = uVar43 + uVar42;
                uVar62 = uVar57 + uVar62;
                uVar44 = uVar56 + uVar44;
                uVar60 = uVar68 ^ uVar60;
                uVar54 = uVar42 ^ uVar54;
                uVar48 = uVar62 ^ uVar48;
                uVar14 = uVar44 ^ uVar14;
                uVar60 = uVar60 >> 0x19 | uVar60 << 7;
                uVar54 = uVar54 >> 0x19 | uVar54 << 7;
                uVar48 = uVar48 >> 0x19 | uVar48 << 7;
                uVar46 = uVar14 >> 0x19 | uVar14 << 7;
                uVar47 = uVar60 + uVar47;
                uVar61 = uVar54 + uVar61;
                uVar45 = uVar48 + uVar45;
                uVar50 = uVar50 + uVar46;
                uVar57 = uVar57 ^ uVar47;
                uVar56 = uVar61 ^ uVar56;
                uVar32 = uVar45 ^ uVar32;
                uVar65 = uVar57 >> 0x10 | uVar57 << 0x10;
                uVar43 = uVar50 ^ uVar43;
                uVar57 = uVar56 >> 0x10 | uVar56 << 0x10;
                uVar56 = uVar32 >> 0x10 | uVar32 << 0x10;
                uVar32 = uVar43 >> 0x10 | uVar43 << 0x10;
                uVar42 = uVar65 + uVar42;
                uVar62 = uVar57 + uVar62;
                uVar44 = uVar56 + uVar44;
                uVar60 = uVar42 ^ uVar60;
                uVar54 = uVar62 ^ uVar54;
                uVar48 = uVar44 ^ uVar48;
                uVar68 = uVar32 + uVar68;
                uVar43 = uVar54 >> 0x14 | uVar54 << 0xc;
                uVar46 = uVar68 ^ uVar46;
                uVar12 = uVar60 >> 0x14 | uVar60 << 0xc;
                uVar13 = uVar48 >> 0x14 | uVar48 << 0xc;
                uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
                uVar61 = uVar43 + uVar61;
                uVar47 = uVar12 + uVar47;
                uVar45 = uVar13 + uVar45;
                uVar57 = uVar61 ^ uVar57;
                uVar50 = uVar46 + uVar50;
                uVar65 = uVar47 ^ uVar65;
                uVar56 = uVar45 ^ uVar56;
                uVar32 = uVar50 ^ uVar32;
                uVar48 = uVar57 >> 0x18 | uVar57 << 8;
                uVar57 = uVar65 >> 0x18 | uVar65 << 8;
                uVar60 = uVar56 >> 0x18 | uVar56 << 8;
                uVar54 = uVar32 >> 0x18 | uVar32 << 8;
                uVar62 = uVar48 + uVar62;
                uVar42 = uVar57 + uVar42;
                uVar44 = uVar60 + uVar44;
                uVar43 = uVar62 ^ uVar43;
                uVar68 = uVar54 + uVar68;
                uVar12 = uVar42 ^ uVar12;
                uVar13 = uVar44 ^ uVar13;
                uVar56 = uVar43 >> 0x19 | uVar43 << 7;
                uVar46 = uVar68 ^ uVar46;
                uVar32 = uVar12 >> 0x19 | uVar12 << 7;
                uVar43 = uVar13 >> 0x19 | uVar13 << 7;
                uVar46 = uVar46 >> 0x19 | uVar46 << 7;
              } while (iVar70 != 0);
              iVar70 = uVar47 + 0x61707865;
              auVar25[4] = (char)iVar70;
              auVar25._0_4_ = iVar70;
              auVar25[5] = (char)((uint)iVar70 >> 8);
              auVar25[6] = (char)((uint)iVar70 >> 0x10);
              auVar25[7] = (char)((uint)iVar70 >> 0x18);
              auVar25._8_4_ = iVar70;
              auVar25._12_4_ = iVar70;
              auVar77 = NEON_ushl(auVar25,ZEXT816(0xffffffe8fffffff0),4);
              local_e0 = CONCAT13(auVar77[4],CONCAT12(auVar77[0],(short)iVar70)) ^ 0x3afffef0;
              sVar75 = strlen((char *)&local_e0);
                    /* try { // try from 007de794 to 007de79f has its CatchHandler @ 007df944 */
              puVar36 = (undefined8 *)FUN_0081c200(&local_2e8,&local_e0,sVar75);
              local_330 = (undefined2 *)puVar36[2];
              pbStack_338 = (byte *)puVar36[1];
              local_340 = (byte *)*puVar36;
              puVar36[1] = 0;
              puVar36[2] = 0;
              *puVar36 = 0;
                    /* try { // try from 007de7c0 to 007de7c7 has its CatchHandler @ 007df9c4 */
              FUN_0081cfb0(local_300,*(undefined4 *)((long)local_1d0 + (long)(int)uVar41 * 4));
              uVar33 = (ulong)(local_300[0] >> 1);
              pvVar7 = (void *)((ulong)local_300 | 1);
              if ((local_300[0] & 1) != 0) {
                uVar33 = local_2f8;
                pvVar7 = local_2f0;
              }
                    /* try { // try from 007de7f0 to 007de7f7 has its CatchHandler @ 007df934 */
              puVar36 = (undefined8 *)FUN_0081c200(&local_340,pvVar7,uVar33);
              local_2c0 = (undefined2 *)puVar36[2];
              pbStack_2c8 = (byte *)puVar36[1];
              local_2d0 = (byte *)*puVar36;
              puVar36[1] = 0;
              puVar36[2] = 0;
              *puVar36 = 0;
              sVar75 = strlen((char *)&local_c0);
                    /* try { // try from 007de81c to 007de827 has its CatchHandler @ 007df95c */
              puVar37 = (ulong *)FUN_0081c200(&local_2d0,&local_c0,sVar75);
              pvStack_280 = (void *)puVar37[2];
              pbStack_288 = (byte *)puVar37[1];
              local_290 = (byte *)*puVar37;
              puVar37[1] = 0;
              puVar37[2] = 0;
              *puVar37 = 0;
                    /* try { // try from 007de844 to 007de84f has its CatchHandler @ 007df8e8 */
              FUN_005dafcc(ppplVar3,&local_290);
              if (((ulong)local_290 & 1) != 0) {
                free(pvStack_280);
              }
              if (((ulong)local_2d0 & 1) != 0) {
                free(local_2c0);
              }
              if ((local_300[0] & 1) != 0) {
                free(local_2f0);
              }
              if (((ulong)local_340 & 1) != 0) {
                free(local_330);
              }
              if ((local_2e8 & 1) != 0) {
                free(local_2d8);
              }
              pplVar49 = local_1f0;
              auVar27._8_8_ = -(ulong)((long)((ulong)bVar29 << 0x3f) < 0);
              auVar27._0_8_ = -(ulong)((long)((ulong)CONCAT14(bVar29,(uint)bVar29) << 0x3f) < 0);
              auVar26._8_4_ = pplStack_1d8._0_4_;
              auVar26._0_8_ = local_1e0;
              pplVar80 = *ppplVar52;
              auVar26._12_4_ = pplStack_1d8._4_4_;
              auVar77 = *pauVar67 ^ (*pauVar67 ^ auVar26) & auVar27;
              pplVar78 = auVar77._8_8_;
              if (pplVar78 != (long **)0x0) {
                FUN_0085c940(1,pplVar78 + 1);
              }
              pbStack_288 = (byte *)0x0;
              local_290 = (byte *)0x0;
              pvStack_280 = (void *)0x0;
              uVar33 = (ulong)pplVar80 ^
                       ((ulong)pplVar80 ^ (ulong)pplVar49) &
                       CONCAT17((char)((uint)iVar79 >> 0x18),
                                CONCAT16((char)((uint)iVar79 >> 0x10),
                                         CONCAT15((char)((uint)iVar79 >> 8),
                                                  CONCAT14((char)iVar79,
                                                           -(uint)((int)((uint)bVar29 << 0x1f) < 0))
                                                 )));
              local_270 = 0;
              local_268 = auVar77._0_8_;
              *(undefined4 *)((long)param_1 + 0x18c) = uVar9;
              iVar70 = (int)(uVar33 >> 0x20) + 1;
              local_278 = (void *)CONCAT17((char)((uint)iVar70 >> 0x18),
                                           CONCAT16((char)((uint)iVar70 >> 0x10),
                                                    CONCAT15((char)((uint)iVar70 >> 8),
                                                             CONCAT14((char)iVar70,(int)uVar33))));
              pplStack_260 = pplVar78;
LAB_007de908:
              if ((uVar41 == 0xffffffff) ||
                 ((*(ulong *)(*param_3 + ((ulong)(long)(int)uVar41 >> 6) * 8) >>
                   ((long)(int)uVar41 & 0x3fU) & 1) == 0)) {
LAB_007dea50:
                *(undefined4 *)((long)param_1 + 0x18c) = uVar9;
                goto LAB_007dea54;
              }
                    /* try { // try from 007de930 to 007de93f has its CatchHandler @ 007dfa14 */
              uVar33 = FUN_007a4c64(param_1,uVar41,&local_290);
              if ((uVar33 & 1) == 0) {
                *(undefined4 *)((long)param_1 + 0x18c) = uVar9;
                goto joined_r0x007deac0;
              }
              lVar51 = param_1[0xd] + (long)(int)uVar41 * 0x60;
              if (*(int *)(lVar51 + 0x18) - 3U < 2) goto LAB_007dea50;
              if (*(int *)(lVar51 + 0x18) == 2) {
                iVar70 = *(int *)(lVar51 + 0x1c);
                if (iVar70 == *(int *)(lVar51 + 0x20)) {
                  if (*(char *)(lVar51 + 0x58) != '\x01') goto LAB_007df30c;
                  bVar10 = *(byte *)(lVar51 + 0x28);
                  sVar75 = (ulong)(bVar10 >> 1);
                  if ((bVar10 & 1) != 0) {
                    sVar75 = *(size_t *)(lVar51 + 0x30);
                  }
                  pbVar38 = (byte *)(sVar75 + 3);
                  if (pbVar38 < (byte *)0xfffffffffffffff8) {
                    if (&DAT_00000016 < pbVar38) {
                      uVar33 = 0x19;
                      if (((ulong)pbVar38 | 7) != 0x17) {
                        uVar33 = ((ulong)pbVar38 | 7) + 1;
                      }
                    /* try { // try from 007deff8 to 007defff has its CatchHandler @ 007df700 */
                      local_330 = (undefined2 *)FUN_00860984(uVar33);
                      local_340 = (byte *)(uVar33 | 1);
                      uVar41 = (uint)local_340 & 0xff;
                      pbStack_338 = pbVar38;
                    }
                    else {
                      uVar41 = (int)pbVar38 << 1;
                      pbStack_338 = (byte *)0x0;
                      local_330 = (undefined2 *)0x0;
                      local_340 = (byte *)(ulong)(byte)uVar41;
                    }
                    bVar30 = (uVar41 & 1) != 0;
                    puVar39 = puVar74;
                    if (bVar30) {
                      puVar39 = local_330;
                    }
                    *(undefined1 *)(puVar39 + 1) = 0x20;
                    *puVar39 = 0x6669;
                    pvVar7 = pvVar35;
                    if (bVar30) {
                      pvVar7 = (void *)((long)local_330 + 3);
                    }
                    if (sVar75 != 0) {
                      pvVar8 = (void *)(lVar51 + 0x29);
                      if ((bVar10 & 1) != 0) {
                        pvVar8 = *(void **)(lVar51 + 0x38);
                      }
                      memmove(pvVar7,pvVar8,sVar75);
                    }
                    *(undefined1 *)((long)pvVar7 + sVar75) = 0;
                    uVar50 = 0;
                    uVar60 = 0x23;
                    uVar54 = 0x39014b97;
                    uVar48 = 0x2eff56a4;
                    iVar70 = 10;
                    uVar68 = 0x61707865;
                    uVar61 = 0x3320646e;
                    uVar47 = 0x79622d32;
                    uVar45 = 0x6b206574;
                    uVar43 = uVar17;
                    uVar62 = uVar18;
                    uVar56 = uVar31;
                    uVar44 = uVar16;
                    uVar57 = uVar19;
                    uVar41 = uVar66;
                    uVar32 = uVar20;
                    uVar42 = uVar21;
                    do {
                      uVar50 = uVar50 ^ uVar68 + uVar43;
                      uVar48 = uVar48 ^ uVar61 + uVar56;
                      uVar54 = uVar54 ^ uVar47 + uVar57;
                      uVar46 = uVar50 >> 0x10 | uVar50 << 0x10;
                      uVar60 = uVar60 ^ uVar45 + uVar32;
                      uVar65 = uVar48 >> 0x10 | uVar48 << 0x10;
                      uVar12 = uVar54 >> 0x10 | uVar54 << 0x10;
                      uVar60 = uVar60 >> 0x10 | uVar60 << 0x10;
                      uVar62 = uVar46 + uVar62;
                      iVar70 = iVar70 + -1;
                      uVar44 = uVar65 + uVar44;
                      uVar41 = uVar12 + uVar41;
                      uVar50 = uVar62 ^ uVar43;
                      uVar48 = uVar44 ^ uVar56;
                      uVar54 = uVar41 ^ uVar57;
                      uVar42 = uVar60 + uVar42;
                      uVar13 = uVar50 >> 0x14 | uVar50 << 0xc;
                      uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
                      uVar50 = uVar42 ^ uVar32;
                      uVar54 = uVar54 >> 0x14 | uVar54 << 0xc;
                      uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
                      uVar68 = uVar13 + uVar68 + uVar43;
                      uVar61 = uVar48 + uVar61 + uVar56;
                      uVar47 = uVar54 + uVar47 + uVar57;
                      uVar45 = uVar50 + uVar45 + uVar32;
                      uVar46 = uVar68 ^ uVar46;
                      uVar65 = uVar61 ^ uVar65;
                      uVar12 = uVar47 ^ uVar12;
                      uVar57 = uVar46 >> 0x18 | uVar46 << 8;
                      uVar60 = uVar45 ^ uVar60;
                      uVar56 = uVar65 >> 0x18 | uVar65 << 8;
                      uVar32 = uVar12 >> 0x18 | uVar12 << 8;
                      uVar60 = uVar60 >> 0x18 | uVar60 << 8;
                      uVar62 = uVar57 + uVar62;
                      uVar44 = uVar56 + uVar44;
                      uVar41 = uVar32 + uVar41;
                      uVar13 = uVar62 ^ uVar13;
                      uVar48 = uVar44 ^ uVar48;
                      uVar54 = uVar41 ^ uVar54;
                      uVar42 = uVar60 + uVar42;
                      uVar48 = uVar48 >> 0x19 | uVar48 << 7;
                      uVar54 = uVar54 >> 0x19 | uVar54 << 7;
                      uVar50 = uVar42 ^ uVar50;
                      uVar43 = uVar13 >> 0x19 | uVar13 << 7;
                      uVar50 = uVar50 >> 0x19 | uVar50 << 7;
                      uVar68 = uVar48 + uVar68;
                      uVar61 = uVar54 + uVar61;
                      uVar47 = uVar50 + uVar47;
                      uVar45 = uVar45 + uVar43;
                      uVar60 = uVar60 ^ uVar68;
                      uVar57 = uVar61 ^ uVar57;
                      uVar56 = uVar47 ^ uVar56;
                      uVar60 = uVar60 >> 0x10 | uVar60 << 0x10;
                      uVar32 = uVar45 ^ uVar32;
                      uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
                      uVar56 = uVar56 >> 0x10 | uVar56 << 0x10;
                      uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
                      uVar41 = uVar60 + uVar41;
                      uVar42 = uVar57 + uVar42;
                      uVar62 = uVar56 + uVar62;
                      uVar48 = uVar41 ^ uVar48;
                      uVar54 = uVar42 ^ uVar54;
                      uVar44 = uVar32 + uVar44;
                      uVar50 = uVar62 ^ uVar50;
                      uVar46 = uVar48 >> 0x14 | uVar48 << 0xc;
                      uVar65 = uVar54 >> 0x14 | uVar54 << 0xc;
                      uVar43 = uVar44 ^ uVar43;
                      uVar12 = uVar50 >> 0x14 | uVar50 << 0xc;
                      uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
                      uVar68 = uVar46 + uVar68;
                      uVar61 = uVar65 + uVar61;
                      uVar47 = uVar12 + uVar47;
                      uVar45 = uVar43 + uVar45;
                      uVar60 = uVar68 ^ uVar60;
                      uVar57 = uVar61 ^ uVar57;
                      uVar56 = uVar47 ^ uVar56;
                      uVar60 = uVar60 >> 0x18 | uVar60 << 8;
                      uVar32 = uVar45 ^ uVar32;
                      uVar50 = uVar57 >> 0x18 | uVar57 << 8;
                      uVar48 = uVar56 >> 0x18 | uVar56 << 8;
                      uVar54 = uVar32 >> 0x18 | uVar32 << 8;
                      uVar41 = uVar60 + uVar41;
                      uVar42 = uVar50 + uVar42;
                      uVar62 = uVar48 + uVar62;
                      uVar46 = uVar41 ^ uVar46;
                      uVar65 = uVar42 ^ uVar65;
                      uVar44 = uVar54 + uVar44;
                      uVar12 = uVar62 ^ uVar12;
                      uVar57 = uVar65 >> 0x19 | uVar65 << 7;
                      uVar43 = uVar44 ^ uVar43;
                      uVar56 = uVar46 >> 0x19 | uVar46 << 7;
                      uVar32 = uVar12 >> 0x19 | uVar12 << 7;
                      uVar43 = uVar43 >> 0x19 | uVar43 << 7;
                    } while (iVar70 != 0);
                    iVar70 = uVar61 + 0x3320646e;
                    local_a8 = (ushort)(byte)((char)uVar47 + 0x32U ^ 0xcc);
                    local_b0 = CONCAT17((char)((uint)iVar70 >> 0x18),
                                        CONCAT16((char)((uint)iVar70 >> 0x10),
                                                 CONCAT15((char)((uint)iVar70 >> 8),
                                                          CONCAT14((char)iVar70,uVar68 + 0x61707865)
                                                         ))) ^ 0xc0364cb212551265;
                    sVar75 = strlen((char *)&local_b0);
                    /* try { // try from 007df2a4 to 007df2af has its CatchHandler @ 007df70c */
                    puVar36 = (undefined8 *)FUN_0081c200(&local_340,&local_b0,sVar75);
                    local_2c0 = (undefined2 *)puVar36[2];
                    pbStack_2c8 = (byte *)puVar36[1];
                    local_2d0 = (byte *)*puVar36;
                    puVar36[1] = 0;
                    puVar36[2] = 0;
                    *puVar36 = 0;
                    /* try { // try from 007df2c8 to 007df2d3 has its CatchHandler @ 007df708 */
                    FUN_005dafcc(&local_290,&local_2d0);
                    if (((ulong)local_2d0 & 1) != 0) {
                      free(local_2c0);
                    }
                    if (((ulong)local_340 & 1) != 0) {
                      free(local_330);
                    }
                    iVar70 = *(int *)(lVar51 + 0x1c);
LAB_007df30c:
                    /* try { // try from 007df30c to 007df317 has its CatchHandler @ 007df740 */
                    uVar33 = FUN_007e03e4(&local_258,iVar70,&local_290);
                    goto LAB_007de9c4;
                  }
                  goto LAB_007df6e4;
                }
                bVar10 = *(byte *)(lVar51 + 0x28);
                sVar75 = (ulong)(bVar10 >> 1);
                if ((bVar10 & 1) != 0) {
                  sVar75 = *(size_t *)(lVar51 + 0x30);
                }
                pbVar38 = (byte *)(sVar75 + 3);
                if ((byte *)0xfffffffffffffff7 < pbVar38) goto LAB_007df6c8;
                if (&DAT_00000016 < pbVar38) {
                  uVar33 = 0x19;
                  if (((ulong)pbVar38 | 7) != 0x17) {
                    uVar33 = ((ulong)pbVar38 | 7) + 1;
                  }
                    /* try { // try from 007dec1c to 007dec23 has its CatchHandler @ 007df714 */
                  local_330 = (undefined2 *)FUN_00860984(uVar33);
                  local_340 = (byte *)(uVar33 | 1);
                  uVar41 = (uint)local_340 & 0xff;
                  pbStack_338 = pbVar38;
                }
                else {
                  uVar41 = (int)pbVar38 << 1;
                  pbStack_338 = (byte *)0x0;
                  local_330 = (undefined2 *)0x0;
                  local_340 = (byte *)(ulong)(byte)uVar41;
                }
                bVar30 = (uVar41 & 1) != 0;
                puVar39 = puVar74;
                if (bVar30) {
                  puVar39 = local_330;
                }
                *(undefined1 *)(puVar39 + 1) = 0x20;
                *puVar39 = 0x6669;
                pvVar7 = pvVar35;
                if (bVar30) {
                  pvVar7 = (void *)((long)local_330 + 3);
                }
                if (sVar75 != 0) {
                  pvVar8 = (void *)(lVar51 + 0x29);
                  if ((bVar10 & 1) != 0) {
                    pvVar8 = *(void **)(lVar51 + 0x38);
                  }
                  memmove(pvVar7,pvVar8,sVar75);
                }
                *(undefined1 *)((long)pvVar7 + sVar75) = 0;
                sVar75 = strlen((char *)&local_c0);
                    /* try { // try from 007dec90 to 007dec9b has its CatchHandler @ 007df7ac */
                puVar37 = (ulong *)FUN_0081c200(&local_340,&local_c0,sVar75);
                local_2c0 = (undefined2 *)puVar37[2];
                pbStack_2c8 = (byte *)puVar37[1];
                local_2d0 = (byte *)*puVar37;
                puVar37[1] = 0;
                puVar37[2] = 0;
                *puVar37 = 0;
                    /* try { // try from 007decb4 to 007decbf has its CatchHandler @ 007df78c */
                FUN_005dafcc(&local_290,&local_2d0);
                if (((ulong)local_2d0 & 1) != 0) {
                  free(local_2c0);
                }
                pvVar7 = local_278;
                pplVar49 = local_268;
                pplVar78 = pplStack_260;
                if (((ulong)local_340 & 1) != 0) {
                  free(local_330);
                  pvVar7 = local_278;
                  pplVar49 = local_268;
                  pplVar78 = pplStack_260;
                }
                local_278 = pvVar7;
                local_268 = pplVar49;
                pplStack_260 = pplVar78;
                if (pplVar78 != (long **)0x0) {
                  FUN_0085c940(1,pplVar78 + 1);
                }
                iVar70 = (int)((ulong)pvVar7 >> 0x20) + 1;
                pbStack_2c8 = (byte *)0x0;
                local_2d0 = (byte *)0x0;
                local_2c0 = (undefined2 *)0x0;
                local_2b8 = CONCAT17((char)((uint)iVar70 >> 0x18),
                                     CONCAT16((char)((uint)iVar70 >> 0x10),
                                              CONCAT15((char)((uint)iVar70 >> 8),
                                                       CONCAT14((char)iVar70,(int)pvVar7))));
                local_2b0 = 0;
                    /* try { // try from 007ded1c to 007ded37 has its CatchHandler @ 007df7e0 */
                local_2a8 = pplVar49;
                pplStack_2a0 = pplVar78;
                uVar76 = FUN_007e03e4(&local_258,*(undefined4 *)(lVar51 + 0x1c),&local_2d0);
                FUN_00662260(&local_290,&local_2d0);
                pbVar38 = (byte *)strlen((char *)&local_d0);
                if (pbVar38 < (byte *)0xfffffffffffffff8) {
                  if (&DAT_00000016 < pbVar38) {
                    uVar33 = 0x19;
                    if (((ulong)pbVar38 | 7) != 0x17) {
                      uVar33 = ((ulong)pbVar38 | 7) + 1;
                    }
                    /* try { // try from 007dedb8 to 007dedbf has its CatchHandler @ 007df710 */
                    puVar39 = (undefined2 *)FUN_00860984(uVar33);
                    local_340 = (byte *)(uVar33 | 1);
                    pbStack_338 = pbVar38;
                    local_330 = puVar39;
LAB_007dedd8:
                    memcpy(puVar39,&local_d0,(size_t)pbVar38);
                  }
                  else {
                    local_340 = (byte *)CONCAT71(local_340._1_7_,(char)((int)pbVar38 << 1));
                    puVar39 = puVar74;
                    if (pbVar38 != (byte *)0x0) goto LAB_007dedd8;
                  }
                  *(byte *)((long)puVar39 + (long)pbVar38) = 0;
                    /* try { // try from 007dedec to 007dedf7 has its CatchHandler @ 007df76c */
                  FUN_005dafcc(&local_290,&local_340);
                  if (((ulong)local_340 & 1) != 0) {
                    free(local_330);
                  }
                  pplVar78 = pplStack_260;
                  pplVar49 = local_268;
                  pvVar7 = local_278;
                  if (pplStack_260 != (long **)0x0) {
                    FUN_0085c940(1,pplStack_260 + 1);
                  }
                  iVar70 = (int)((ulong)pvVar7 >> 0x20) + 1;
                  uVar33 = 0;
                  pbStack_338 = (byte *)0x0;
                  local_340 = (byte *)0x0;
                  local_330 = (undefined2 *)0x0;
                  local_328 = CONCAT17((char)((uint)iVar70 >> 0x18),
                                       CONCAT16((char)((uint)iVar70 >> 0x10),
                                                CONCAT15((char)((uint)iVar70 >> 8),
                                                         CONCAT14((char)iVar70,(int)pvVar7))));
                  local_320 = 0;
                  local_318 = pplVar49;
                  pplStack_310 = pplVar78;
                  if ((uVar76 & 1) != 0) {
                    /* try { // try from 007dee64 to 007dee7f has its CatchHandler @ 007df7c8 */
                    uVar33 = FUN_007e03e4(&local_258,*(undefined4 *)(lVar51 + 0x20),&local_340);
                    uVar33 = uVar33 & 0xffffffff;
                  }
                  FUN_00662260(&local_290,&local_340);
                  local_2e8._0_5_ = (uint5)(uint)local_2e8;
                  local_2e8 = CONCAT71(local_2e8._1_7_,6);
                  *puVar59 = 0x6e65;
                  *(undefined1 *)(puVar59 + 1) = 100;
                    /* try { // try from 007deea0 to 007deeab has its CatchHandler @ 007df74c */
                  FUN_005dafcc(&local_290,&local_2e8);
                  if ((local_2e8 & 1) != 0) {
                    free(local_2d8);
                  }
                  pplVar49 = pplStack_310;
                  if ((pplStack_310 != (long **)0x0) &&
                     (lVar51 = FUN_0085c9a0(0xffffffffffffffff,pplStack_310 + 1), lVar51 == 0)) {
                    (*(code *)(*pplVar49)[2])(pplVar49);
                    FUN_0081a3bc(pplVar49);
                  }
                  pbVar38 = local_340;
                  if (local_340 != (byte *)0x0) {
                    if (local_340 != pbStack_338) {
                      pbVar69 = pbStack_338;
                      do {
                        pbVar72 = pbVar69 + -0x18;
                        if ((*pbVar72 & 1) != 0) {
                          free(*(void **)(pbVar69 + -8));
                        }
                        pbVar69 = pbVar72;
                      } while (pbVar72 != pbVar38);
                    }
                    pbStack_338 = pbVar38;
                    free(local_340);
                  }
                  pplVar49 = pplStack_2a0;
                  if ((pplStack_2a0 != (long **)0x0) &&
                     (lVar51 = FUN_0085c9a0(0xffffffffffffffff,pplStack_2a0 + 1), lVar51 == 0)) {
                    (*(code *)(*pplVar49)[2])(pplVar49);
                    FUN_0081a3bc(pplVar49);
                  }
                  pbVar38 = local_2d0;
                  if (local_2d0 != (byte *)0x0) {
                    if (local_2d0 != pbStack_2c8) {
                      pbVar69 = pbStack_2c8;
                      do {
                        pbVar72 = pbVar69 + -0x18;
                        if ((*pbVar72 & 1) != 0) {
                          free(*(void **)(pbVar69 + -8));
                        }
                        pbVar69 = pbVar72;
                      } while (pbVar72 != pbVar38);
                    }
                    pbStack_2c8 = pbVar38;
                    free(local_2d0);
                  }
                  *(undefined4 *)((long)param_1 + 0x18c) = uVar9;
                  goto joined_r0x007defe0;
                }
                goto LAB_007df6ac;
              }
              uVar41 = *(uint *)(lVar51 + 0x1c);
              if (uVar41 != 0xffffffff) goto code_r0x007de974;
LAB_007de9b4:
                    /* try { // try from 007de9b4 to 007de9c3 has its CatchHandler @ 007df8a8 */
              uVar33 = FUN_007e03e4(&local_258,uVar41,&local_290);
LAB_007de9c4:
              *(undefined4 *)((long)param_1 + 0x18c) = uVar9;
joined_r0x007defe0:
              if ((uVar33 & 1) == 0) {
joined_r0x007deac0:
                pplVar49 = pplStack_260;
                if (uVar11 < 0xaa) {
                  bVar30 = false;
                }
                else {
                  bVar30 = false;
                  *(uint *)((long)param_1 + 0x18c) = uVar11;
                }
              }
              else {
LAB_007dea54:
                    /* try { // try from 007dea54 to 007dea5f has its CatchHandler @ 007df8dc */
                FUN_00662260(ppplVar3,&local_290);
                local_2d0._0_5_ = (uint5)(uint)local_2d0;
                local_2d0 = (byte *)CONCAT71(local_2d0._1_7_,6);
                *(undefined2 *)((ulong)&local_2d0 | 1) = 0x6e65;
                *(undefined1 *)((undefined2 *)((ulong)&local_2d0 | 1) + 1) = 100;
                    /* try { // try from 007dea80 to 007dea8b has its CatchHandler @ 007df8bc */
                FUN_005dafcc(ppplVar3,&local_2d0);
                if (((ulong)local_2d0 & 1) != 0) {
                  free(local_2c0);
                }
                bVar30 = true;
                pplVar49 = pplStack_260;
              }
              pplStack_260 = pplVar49;
              if ((pplVar49 != (long **)0x0) &&
                 (lVar51 = FUN_0085c9a0(0xffffffffffffffff,pplVar49 + 1), lVar51 == 0)) {
                (*(code *)(*pplVar49)[2])(pplVar49);
                FUN_0081a3bc(pplVar49);
              }
              pbVar38 = local_290;
              if (local_290 != (byte *)0x0) {
                if (local_290 != pbStack_288) {
                  pbVar69 = pbStack_288;
                  do {
                    pbVar72 = pbVar69 + -0x18;
                    if ((*pbVar72 & 1) != 0) {
                      free(*(void **)(pbVar69 + -8));
                    }
                    pbVar69 = pbVar72;
                  } while (pbVar72 != pbVar38);
                }
                pbStack_288 = pbVar38;
                free(local_290);
              }
              if (!bVar30) goto LAB_007df3d0;
              puVar53 = puVar53 + 1;
            } while (puVar53 != puVar1);
          }
LAB_007df31c:
          if (0xa9 < uVar11) {
                    /* try { // try from 007df32c to 007df337 has its CatchHandler @ 007df73c */
            FUN_00662260(param_8,&local_208);
                    /* try { // try from 007df338 to 007df347 has its CatchHandler @ 007df738 */
            FUN_0029a058(&local_290,&DAT_001571f4);
                    /* try { // try from 007df348 to 007df353 has its CatchHandler @ 007df720 */
            FUN_005dafcc(param_8,&local_290);
            if (((ulong)local_290 & 1) != 0) {
              free(pvStack_280);
            }
            *(uint *)((long)param_1 + 0x18c) = uVar11;
          }
          if ((*(byte *)(*(long *)*pauVar67 + 0x10) & 1) != 0) goto LAB_007df3d0;
          if (local_fc == param_5) {
            uVar66 = 1;
            uVar31 = 1;
          }
          else {
            uVar66 = 1;
            uVar31 = 1;
            *param_9 = local_fc;
          }
        }
      }
      else {
                    /* try { // try from 007de0bc to 007de0c7 has its CatchHandler @ 007df820 */
        uVar33 = FUN_007e03e4(&local_258,*(undefined4 *)(lVar51 + 0x1c),ppplVar3);
        if ((uVar33 & 1) != 0) {
          if (local_1b8 != local_1b0) goto LAB_007de428;
          goto LAB_007df31c;
        }
LAB_007df3d0:
        uVar66 = 0;
        uVar31 = 0;
      }
      if (((ulong)local_220 & 1) != 0) {
        free(local_210);
        uVar31 = uVar66;
      }
      plVar34 = (long *)CONCAT44(pplStack_1d8._4_4_,pplStack_1d8._0_4_);
      if ((plVar34 != (long *)0x0) &&
         (lVar51 = FUN_0085c9a0(0xffffffffffffffff,plVar34 + 1), lVar51 == 0)) {
        (**(code **)(*plVar34 + 0x10))(plVar34);
        FUN_0081a3bc(plVar34);
      }
      pplVar49 = local_208;
      if (local_208 != (long **)0x0) {
        if (local_208 != local_200) {
          pplVar78 = local_200;
          do {
            pplVar80 = pplVar78 + -3;
            if (((ulong)*pplVar80 & 1) != 0) {
              free(pplVar78[-1]);
            }
            pplVar78 = pplVar80;
          } while (pplVar80 != pplVar49);
        }
        local_200 = pplVar49;
        free(local_208);
      }
      if (local_1d0 != (void *)0x0) {
        local_1c8 = local_1d0;
        free(local_1d0);
      }
      if (local_1b8 != (uint *)0x0) {
        free(local_1b8);
      }
      if (local_1a0 != (undefined8 *)0x0) {
        free(local_1a0);
      }
      if (local_188 != (void *)0x0) {
        free(local_188);
      }
    }
    else {
      if (iVar70 < 0) goto LAB_007df604;
                    /* try { // try from 007dd2a0 to 007dd2a3 has its CatchHandler @ 007df8b8 */
      local_168 = (uint *)FUN_00860984((long)iVar70 << 2);
      local_160 = local_168 + iVar70;
      if (puVar58 == local_158) goto LAB_007dd464;
LAB_007dd2c8:
      uVar33 = 0;
      local_170 = local_168;
      do {
        puVar53 = local_170;
        uVar11 = local_158[uVar33];
        if (local_160 <= local_168) {
          sVar75 = (long)local_168 - (long)local_170;
          uVar76 = ((long)sVar75 >> 2) + 1;
          if (uVar76 >> 0x3e == 0) {
            uVar55 = (long)local_160 - (long)local_170 >> 1;
            if (uVar55 <= uVar76) {
              uVar55 = uVar76;
            }
            if (0x7ffffffffffffffb < (ulong)((long)local_160 - (long)local_170)) {
              uVar55 = 0x3fffffffffffffff;
            }
            if (uVar55 >> 0x3e == 0) {
                    /* try { // try from 007dd354 to 007dd357 has its CatchHandler @ 007dfabc */
              lVar51 = FUN_00860984(uVar55 << 2);
              puVar1 = (uint *)(lVar51 + sVar75);
              puVar58 = (uint *)(lVar51 + uVar55 * 4);
              puVar71 = puVar1 + -((long)sVar75 >> 2);
              puVar73 = puVar1 + 1;
              *puVar1 = uVar11;
              memcpy(puVar71,puVar53,sVar75);
              local_170 = puVar71;
              local_160 = puVar58;
              if (puVar53 != (uint *)0x0) {
                local_168 = puVar73;
                free(puVar53);
              }
              goto LAB_007dd3a4;
            }
            if (*(long *)(lVar22 + 0x28) != local_98) goto LAB_007dfb40;
                    /* try { // try from 007df544 to 007df563 has its CatchHandler @ 007dfac0 */
            FUN_00266a44();
          }
          if (*(long *)(lVar22 + 0x28) == local_98) {
            FUN_00466110(&local_170);
LAB_007df564:
            if (*(long *)(lVar22 + 0x28) != local_98) goto LAB_007dfb40;
                    /* try { // try from 007df578 to 007df597 has its CatchHandler @ 007dfa04 */
            FUN_00266a44();
LAB_007df57c:
            if (*(long *)(lVar22 + 0x28) != local_98) goto LAB_007dfb40;
            FUN_00466110(&local_158);
            goto LAB_007df598;
          }
          goto LAB_007dfb40;
        }
        puVar73 = local_168 + 1;
        *local_168 = uVar11;
LAB_007dd3a4:
        local_1f8 = &local_158;
        local_200 = &local_140;
        local_208 = &local_128;
                    /* try { // try from 007dd3c8 to 007dd3f3 has its CatchHandler @ 007dfac4 */
        local_168 = puVar73;
        FUN_007e028c(&local_208,*(undefined4 *)(param_1[0xd] + (long)(int)uVar11 * 0x60 + 0x1c));
        lVar51 = param_1[0xd] + (long)(int)uVar11 * 0x60;
        if (*(int *)(lVar51 + 0x18) == 2) {
          FUN_007e028c(&local_208,*(undefined4 *)(lVar51 + 0x20));
        }
        uVar33 = uVar33 + 1;
      } while (uVar33 < (ulong)((long)local_150 - (long)local_158 >> 2));
      if (iVar70 == (int)((ulong)((long)local_168 - (long)local_170) >> 2)) goto LAB_007dd474;
LAB_007dd410:
      if (param_7 < 0x31) {
        param_7 = 0x30;
      }
                    /* try { // try from 007dd428 to 007dd447 has its CatchHandler @ 007df874 */
      uVar31 = FUN_007a09b8(param_1,local_f8[0],param_3,param_5,local_108,param_7,param_8,1,param_9)
      ;
    }
    if (local_170 != (uint *)0x0) {
      local_168 = local_170;
      free(local_170);
    }
    if (local_158 != (uint *)0x0) {
      local_150 = local_158;
      free(local_158);
    }
    if (local_140 != (long *)0x0) {
      local_138 = local_140;
      free(local_140);
    }
  }
  if (*(long *)(lVar22 + 0x28) == local_98) {
    return uVar31 & 1;
  }
LAB_007dfb40:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_007df598:
  if (*(long *)(lVar22 + 0x28) != local_98) goto LAB_007dfb40;
                    /* try { // try from 007df5ac to 007df5b3 has its CatchHandler @ 007df954 */
  FUN_001f3b50(&local_2e8);
LAB_007df5b4:
  if (*(long *)(lVar22 + 0x28) != local_98) goto LAB_007dfb40;
                    /* try { // try from 007df5c8 to 007df5cf has its CatchHandler @ 007df9d4 */
  FUN_00466110(&local_140);
LAB_007df5d0:
  if (*(long *)(lVar22 + 0x28) != local_98) goto LAB_007dfb40;
                    /* try { // try from 007df5e4 to 007df603 has its CatchHandler @ 007df8e0 */
  FUN_00266a44();
LAB_007df5e8:
  if (*(long *)(lVar22 + 0x28) != local_98) goto LAB_007dfb40;
  FUN_00466110(&local_1b8);
LAB_007df604:
  if (*(long *)(lVar22 + 0x28) != local_98) goto LAB_007dfb40;
                    /* try { // try from 007df618 to 007df61f has its CatchHandler @ 007df8b8 */
  FUN_00466110(&local_170);
LAB_007df620:
  if (*(long *)(lVar22 + 0x28) != local_98) goto LAB_007dfb40;
                    /* try { // try from 007df634 to 007df63b has its CatchHandler @ 007df898 */
  FUN_00466110(&local_188);
LAB_007df63c:
  if (*(long *)(lVar22 + 0x28) != local_98) goto LAB_007dfb40;
                    /* try { // try from 007df650 to 007df657 has its CatchHandler @ 007df888 */
  FUN_00542a88(&local_1a0);
LAB_007df658:
  if (*(long *)(lVar22 + 0x28) != local_98) goto LAB_007dfb40;
                    /* try { // try from 007df66c to 007df673 has its CatchHandler @ 007df878 */
  FUN_00466110(&local_1d0);
LAB_007df674:
  if (*(long *)(lVar22 + 0x28) != local_98) goto LAB_007dfb40;
                    /* try { // try from 007df688 to 007df68f has its CatchHandler @ 007df848 */
  FUN_001f3b50(&local_2d0);
LAB_007df690:
  if (*(long *)(lVar22 + 0x28) == local_98) {
                    /* try { // try from 007df6a4 to 007df6ab has its CatchHandler @ 007df7dc */
    FUN_001f3b50(&local_2d0);
LAB_007df6ac:
    if (*(long *)(lVar22 + 0x28) == local_98) {
                    /* try { // try from 007df6c0 to 007df6c7 has its CatchHandler @ 007df748 */
      FUN_001f3b50(&local_340);
LAB_007df6c8:
      if (*(long *)(lVar22 + 0x28) == local_98) {
                    /* try { // try from 007df6dc to 007df6e3 has its CatchHandler @ 007df744 */
        FUN_001f3b50(&local_340);
LAB_007df6e4:
        if (*(long *)(lVar22 + 0x28) == local_98) {
                    /* try { // try from 007df6f8 to 007df6ff has its CatchHandler @ 007df704 */
          uVar40 = FUN_001f3b50(&local_340);
                    /* catch() { ... } // from try @ 007deff8 with catch @ 007df700 */
                    /* catch() { ... } // from try @ 007de930 with catch @ 007dfa14 */
          FUN_006624fc(&local_290);
          if (((ulong)local_220 & 1) != 0) {
            free(local_210);
          }
          FUN_006624fc(&local_208);
          if (local_1d0 != (void *)0x0) {
            local_1c8 = local_1d0;
            free(local_1d0);
          }
          if (local_1b8 != (uint *)0x0) {
            local_1b0 = local_1b8;
            free(local_1b8);
          }
          if (local_1a0 != (undefined8 *)0x0) {
            free(local_1a0);
          }
          if (local_188 != (void *)0x0) {
            local_180 = local_188;
            free(local_188);
          }
          if (local_170 != (uint *)0x0) {
            local_168 = local_170;
            free(local_170);
          }
          if (local_158 != (uint *)0x0) {
            local_150 = local_158;
            free(local_158);
          }
          if (local_140 != (long *)0x0) {
            local_138 = local_140;
            free(local_140);
          }
          if (*(long *)(lVar22 + 0x28) == local_98) {
            FUN_0085cbfc(uVar40);
          }
        }
      }
    }
  }
  goto LAB_007dfb40;
code_r0x007de974:
  uVar33 = (ulong)(long)(int)uVar41 >> 6;
  uVar76 = 1L << ((long)(int)uVar41 & 0x3fU);
  if (((*(ulong *)(*local_128 + uVar33 * 8) & uVar76) == 0) ||
     (((*local_120 == '\x01' && (uVar41 == *local_118)) || ((local_1a0[uVar33] & uVar76) == 0))))
  goto LAB_007de9b4;
  goto LAB_007de908;
}

