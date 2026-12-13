// function: FUN_0068e3dc
// address: 0x68e3dc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void * FUN_0068e3dc(undefined8 *param_1,ulong param_2,uint param_3,long param_4,long param_5,
                   undefined8 param_6)

{
  int iVar1;
  size_t sVar2;
  uint *puVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  bool bVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  undefined4 uVar19;
  int iVar20;
  void *pvVar21;
  void *extraout_x0;
  int *piVar22;
  undefined4 *puVar23;
  void *pvVar24;
  size_t sVar25;
  ulong *puVar26;
  uint uVar27;
  ulong extraout_x1;
  char *pcVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  void *pvVar37;
  long *plVar38;
  undefined4 *puVar39;
  uint *puVar40;
  long lVar41;
  uint uVar42;
  uint uVar43;
  ulong uVar44;
  undefined4 *puVar45;
  char *pcVar46;
  uint *puVar47;
  uint *puVar48;
  uint uVar49;
  uint uVar50;
  ulong uVar51;
  undefined8 uVar52;
  undefined4 *puVar53;
  uint uVar54;
  long *plVar55;
  byte *pbVar56;
  uint uVar57;
  ulong uVar58;
  long *plVar59;
  uint uVar60;
  uint uVar61;
  uint uVar62;
  uint uVar63;
  uint uVar64;
  uint uVar65;
  uint uVar66;
  uint uVar67;
  ulong *puVar68;
  ulong *puVar69;
  byte *pbVar70;
  undefined8 *puVar71;
  undefined8 *puVar72;
  undefined4 *puVar73;
  void *pvVar74;
  byte *pbVar75;
  uint uVar76;
  int *piVar77;
  long lVar78;
  uint uVar79;
  undefined8 *puVar80;
  ulong *puVar81;
  undefined4 *puVar82;
  undefined8 *__dest;
  undefined8 *puVar83;
  undefined8 uVar84;
  undefined8 uVar85;
  undefined1 auVar86 [16];
  undefined8 uStack_7c0;
  long lStack_5b8;
  ulong uStack_5b0;
  ulong uStack_558;
  byte abStack_520 [8];
  ulong uStack_518;
  void *pvStack_510;
  long *plStack_508;
  size_t sStack_500;
  void *pvStack_4f8;
  ulong uStack_4f0;
  size_t sStack_4e8;
  void *pvStack_4e0;
  undefined1 auStack_4d8 [4];
  undefined2 auStack_4d4 [2];
  void *pvStack_4d0;
  long *plStack_4c8;
  void *pvStack_4c0;
  void *pvStack_4b8;
  long lStack_4b0;
  ulong *puStack_4a8;
  ulong *puStack_4a0;
  ulong *puStack_498;
  undefined1 auStack_490 [232];
  long *plStack_3a8;
  undefined4 *puStack_3a0;
  undefined4 *puStack_398;
  undefined4 *puStack_390;
  uint auStack_388 [2];
  byte *pbStack_380;
  byte *pbStack_378;
  undefined8 *puStack_370;
  undefined8 uStack_368;
  uint uStack_360;
  undefined8 uStack_358;
  long *plStack_350;
  void *pvStack_340;
  void *pvStack_338;
  void *pvStack_330;
  char cStack_328;
  void *pvStack_320;
  void *pvStack_318;
  undefined8 *puStack_310;
  void *pvStack_308;
  void *pvStack_300;
  long *plStack_2f8;
  char cStack_2f0;
  void *apvStack_2e0 [2];
  undefined8 *puStack_2d0;
  long *aplStack_2b8 [2];
  undefined8 *puStack_2a8;
  byte *pbStack_290;
  byte *pbStack_288;
  byte *pbStack_280;
  undefined8 *puStack_268;
  undefined8 *puStack_260;
  undefined8 *puStack_258;
  void *pvStack_240;
  undefined8 uStack_238;
  undefined8 *puStack_230;
  undefined8 uStack_228;
  undefined4 uStack_220;
  void **ppvStack_218;
  void **ppvStack_210;
  void **ppvStack_208;
  undefined8 **ppuStack_200;
  byte **ppbStack_1f8;
  long **pplStack_1f0;
  void **ppvStack_1e8;
  undefined8 uStack_1e0;
  void **ppvStack_1d8;
  undefined2 *puStack_1d0;
  undefined1 *puStack_1c8;
  void **ppvStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined2 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined6 uStack_158;
  undefined2 uStack_152;
  undefined6 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  uint uStack_128;
  void *pvStack_120;
  void *pvStack_118;
  undefined8 uStack_110;
  long lStack_108;
  uint uStack_100;
  undefined1 uStack_fc;
  uint uStack_f0;
  ushort uStack_ec;
  ulong uStack_e0;
  byte bStack_d8;
  uint7 uStack_d7;
  byte bStack_d0;
  uint7 uStack_cf;
  undefined1 uStack_c8;
  undefined8 uStack_c0;
  long lStack_b8;
  
  if (param_2 == 0) {
    pvVar37 = (void *)*param_1;
    *param_1 = 0;
    pvVar21 = (void *)0x0;
    if (pvVar37 != (void *)0x0) {
      free(pvVar37);
      pvVar21 = extraout_x0;
    }
    param_1[1] = 0;
    return pvVar21;
  }
  if (param_2 >> 0x3d == 0) {
    pvVar21 = (void *)FUN_00860984(param_2 << 3);
    pvVar37 = (void *)*param_1;
    *param_1 = pvVar21;
    if (pvVar37 != (void *)0x0) {
      free(pvVar37);
      pvVar21 = (void *)*param_1;
    }
    param_1[1] = param_2;
    pvVar37 = memset(pvVar21,0,param_2 << 3);
    param_1 = param_1 + 2;
    plVar38 = (long *)*param_1;
    if (plVar38 != (long *)0x0) {
      uVar51 = param_2 - 1;
      uVar44 = plVar38[1];
      if ((param_2 & uVar51) == 0) {
        *(undefined8 **)((long)pvVar21 + (uVar44 & uVar51) * 8) = param_1;
        uVar44 = uVar44 & uVar51;
        while (plVar55 = (long *)*plVar38, plVar55 != (long *)0x0) {
          uVar58 = plVar55[1] & uVar51;
          if (uVar58 == uVar44) {
            plVar38 = plVar55;
          }
          else if (*(long *)((long)pvVar21 + uVar58 * 8) == 0) {
            *(long **)((long)pvVar21 + uVar58 * 8) = plVar38;
            plVar38 = plVar55;
            uVar44 = uVar58;
          }
          else {
            *plVar38 = *plVar55;
            *plVar55 = **(long **)((long)pvVar21 + uVar58 * 8);
            **(undefined8 **)((long)pvVar21 + uVar58 * 8) = plVar55;
          }
        }
      }
      else {
        if (param_2 <= uVar44) {
          uVar51 = 0;
          if (param_2 != 0) {
            uVar51 = uVar44 / param_2;
          }
          uVar44 = uVar44 - uVar51 * param_2;
        }
        *(undefined8 **)((long)pvVar21 + uVar44 * 8) = param_1;
        for (plVar55 = (long *)*plVar38; plVar55 != (long *)0x0; plVar55 = (long *)*plVar55) {
          uVar51 = plVar55[1];
          if (param_2 <= uVar51) {
            uVar58 = 0;
            if (param_2 != 0) {
              uVar58 = uVar51 / param_2;
            }
            uVar51 = uVar51 - uVar58 * param_2;
          }
          if (uVar51 != uVar44) {
            if (*(long *)((long)pvVar21 + uVar51 * 8) == 0) {
              *(long **)((long)pvVar21 + uVar51 * 8) = plVar38;
              uVar44 = uVar51;
            }
            else {
              *plVar38 = *plVar55;
              *plVar55 = **(undefined8 **)((long)pvVar21 + uVar51 * 8);
              **(long **)((long)pvVar21 + uVar51 * 8) = (long)plVar55;
              plVar55 = plVar38;
            }
          }
          plVar38 = plVar55;
        }
      }
    }
    return pvVar37;
  }
  auVar86 = FUN_00266a44();
  auVar86._8_8_ = auVar86._8_8_;
  auVar86._0_8_ = auVar86._0_8_;
  lVar12 = tpidr_el0;
  lStack_b8 = *(long *)(lVar12 + 0x28);
  auStack_388[0] = param_3;
  if (((((ulong)*auVar86._8_8_ < (ulong)((long)auVar86._0_8_[0x16] - (long)auVar86._0_8_[0x15] >> 2)
        ) && (uVar33 = *(uint *)((long)auVar86._0_8_[0x15] + (ulong)*auVar86._8_8_ * 4),
             uVar33 != 0xffffffff)) && (auVar86._0_8_[0x12] != (void *)0x0)) &&
     (uVar44 = FUN_007e21dc(*(undefined4 *)((long)auVar86._0_8_[0x12] + (ulong)uVar33 * 0x18 + 8)),
     (uVar44 & 1) != 0)) {
    puStack_398 = (undefined4 *)0x0;
    puStack_3a0 = (undefined4 *)0x0;
    puStack_390 = (undefined4 *)0x0;
    plVar38 = (long *)FUN_00860984(0x20);
    *plVar38 = 0;
    plVar38[1] = 0;
    plVar38[2] = 0;
    FUN_00654dd0();
    uStack_7c0 = 0;
    uVar67 = 0xbbe22926;
    uVar31 = 0x1238e50e;
    uVar36 = 0x93ad20e9;
    uVar29 = 0xc25665ba;
    uVar27 = 0x7b03ee4a;
    uVar76 = 0x4bee3988;
    uVar33 = 0x754a8186;
    uVar35 = 0xf4dac623;
    plVar38[3] = *(long *)(param_4 + 0x18);
    uStack_5b0 = (ulong)*auVar86._8_8_;
    iVar20 = 0;
    plStack_3a8 = plVar38;
LAB_0068f3b8:
    if (((uStack_5b0 < (ulong)((long)auVar86._0_8_[0x16] - (long)auVar86._0_8_[0x15] >> 2)) &&
        (uVar18 = *(uint *)((long)auVar86._0_8_[0x15] + uStack_5b0 * 4), uVar18 != 0xffffffff)) &&
       (auVar86._0_8_[0x12] != (void *)0x0)) {
      puVar80 = (undefined8 *)((long)auVar86._0_8_[0x12] + (ulong)uVar18 * 0x18);
      uVar44 = FUN_007e21dc(*(undefined4 *)(puVar80 + 1));
      if ((uVar44 & 1) != 0) {
        uVar16 = FUN_005780d4(*(undefined4 *)((long)puVar80 + 0xc),*(undefined4 *)puVar80);
        uVar18 = *(uint *)((long)puVar80 + 4);
        if (((uVar18 < uVar16) && ((int)uVar16 <= (int)param_3)) &&
           (((int)uVar18 < (int)uVar16 &&
            (((piVar22 = (int *)FUN_005cb1d8(auVar86._0_8_,uVar16), piVar22 != (int *)0x0 &&
              (piVar22[2] == 0x16)) && (piVar22[1] == uVar16)))))) {
          do {
            uVar44 = FUN_00521fd4(*auVar86._0_8_,1,*(undefined4 *)(auVar86._0_8_ + 4));
            if ((uVar44 & 1) == 0) goto LAB_00690f84;
            if ((((ulong)((long)auVar86._0_8_[0x16] - (long)auVar86._0_8_[0x15] >> 2) <=
                  (ulong)uVar18) ||
                (uVar18 = *(uint *)((long)auVar86._0_8_[0x15] + (ulong)uVar18 * 4),
                uVar18 == 0xffffffff)) ||
               ((auVar86._0_8_[0x12] == (void *)0x0 ||
                ((piVar77 = (int *)((long)auVar86._0_8_[0x12] + (ulong)uVar18 * 0x18),
                 *piVar77 != *piVar22 &&
                 ((piVar77[2] == 0x16 || (uVar44 = FUN_00692b94(piVar77), (uVar44 & 1) != 0))))))))
            goto LAB_00690f84;
            plVar38 = plStack_3a8;
            uVar18 = piVar77[1];
          } while (uVar18 < uVar16);
          if ((uVar18 == uVar16) &&
             (((5 < *(int *)(puVar80 + 1) - 0x1bU ||
               ((uint)*(byte *)(puVar80 + 2) != (*(uint *)((long)puVar80 + 0xc) >> 8 & 0xff))) ||
              (*(int *)(*plStack_3a8 + ((ulong)(*(uint *)((long)puVar80 + 0xc) >> 8) & 0xff) * 0xe8)
               - 1U < 5)))) {
            FUN_006407ac(auStack_490,auVar86._0_8_,puVar80,plStack_3a8,0);
            FUN_0062ee40(&ppvStack_218,auVar86._0_8_,auStack_490);
            uStack_130 = *puVar80;
            pvStack_118 = (void *)0x0;
            uStack_110 = 0;
            pvStack_120 = (void *)0x0;
            uStack_128 = uVar16;
            FUN_00654dd0(&pvStack_120,*plVar38,plVar38[1],
                         (plVar38[1] - *plVar38 >> 3) * 0x34f72c234f72c235);
            lStack_108 = plVar38[3];
            FUN_00526810(auStack_490);
            puVar82 = puStack_398;
            puVar73 = puStack_3a0;
            if (puStack_390 <= puStack_398) {
              lVar41 = (long)puStack_398 - (long)puStack_3a0;
              uVar44 = (lVar41 >> 3) * -0x5075075075075075 + 1;
              if (uVar44 < 0xea0ea0ea0ea0eb) {
                lVar78 = (long)puStack_390 - (long)puStack_3a0 >> 3;
                uVar51 = lVar78 * 0x5f15f15f15f15f16;
                if (uVar51 <= uVar44) {
                  uVar51 = uVar44;
                }
                if (0x75075075075074 < (ulong)(lVar78 * -0x5075075075075075)) {
                  uVar51 = 0xea0ea0ea0ea0ea;
                }
                if (uVar51 < 0xea0ea0ea0ea0eb) {
                  puVar23 = (undefined4 *)FUN_00860984(uVar51 * 0x118);
                  uVar84 = uStack_110;
                  puVar53 = (undefined4 *)((long)puVar23 + lVar41);
                  *puVar53 = ppvStack_218._0_4_;
                  *(void ***)(puVar53 + 4) = ppvStack_208;
                  *(void ***)(puVar53 + 2) = ppvStack_210;
                  *(void ***)(puVar53 + 0xc) = ppvStack_1e8;
                  *(long ***)(puVar53 + 10) = pplStack_1f0;
                  *(byte ***)(puVar53 + 8) = ppbStack_1f8;
                  *(undefined2 *)(puVar53 + 0xf) = uStack_1e0._4_2_;
                  *(undefined8 ***)(puVar53 + 6) = ppuStack_200;
                  ppvStack_210 = (void **)0x0;
                  ppvStack_208 = (void **)0x0;
                  *(undefined2 **)(puVar53 + 0x12) = puStack_1d0;
                  *(void ***)(puVar53 + 0x10) = ppvStack_1d8;
                  *(undefined1 **)(puVar53 + 0x14) = puStack_1c8;
                  *(undefined8 *)(puVar53 + 0x18) = uStack_1b8;
                  *(void ***)(puVar53 + 0x16) = ppvStack_1c0;
                  *(undefined8 *)(puVar53 + 0x1a) = uStack_1b0;
                  *(undefined8 *)(puVar53 + 0x20) = uStack_198;
                  *(undefined8 *)(puVar53 + 0x1e) = uStack_1a0;
                  *(undefined2 *)(puVar53 + 0x1c) = uStack_1a8;
                  *(undefined8 *)(puVar53 + 0x24) = uStack_188;
                  *(undefined8 *)(puVar53 + 0x22) = uStack_190;
                  *(ulong *)((long)puVar53 + 0xc6) = CONCAT62(uStack_150,uStack_152);
                  *(undefined8 *)(puVar53 + 0x28) = uStack_178;
                  *(undefined8 *)(puVar53 + 0x26) = uStack_180;
                  puVar53[0xe] = (undefined4)uStack_1e0;
                  *(undefined8 *)(puVar53 + 0x2c) = uStack_168;
                  *(undefined8 *)(puVar53 + 0x2a) = uStack_170;
                  ppuStack_200 = (undefined8 **)0x0;
                  ppbStack_1f8 = (byte **)0x0;
                  *(ulong *)(puVar53 + 0x30) = CONCAT26(uStack_152,uStack_158);
                  *(undefined8 *)(puVar53 + 0x2e) = uStack_160;
                  pplStack_1f0 = (long **)0x0;
                  ppvStack_1e8 = (void **)0x0;
                  puVar53[0x3c] = uStack_128;
                  *(undefined8 *)(puVar53 + 0x36) = uStack_140;
                  *(undefined8 *)(puVar53 + 0x34) = uStack_148;
                  *(undefined8 *)(puVar53 + 0x38) = uStack_138;
                  *(undefined8 *)(puVar53 + 0x3a) = uStack_130;
                  ppvStack_1d8 = (void **)0x0;
                  puStack_1d0 = (undefined2 *)0x0;
                  puStack_1c8 = (undefined1 *)0x0;
                  ppvStack_1c0 = (void **)0x0;
                  uStack_1b8 = 0;
                  uStack_1b0 = 0;
                  uStack_1a0 = 0;
                  uStack_198 = 0;
                  uStack_190 = 0;
                  uStack_188 = 0;
                  uStack_180 = 0;
                  uStack_178 = 0;
                  uStack_170 = 0;
                  uStack_168 = 0;
                  uStack_148 = 0;
                  uStack_140 = 0;
                  uStack_138 = 0;
                  *(void **)(puVar53 + 0x40) = pvStack_118;
                  *(void **)(puVar53 + 0x3e) = pvStack_120;
                  pvStack_120 = (void *)0x0;
                  pvStack_118 = (void *)0x0;
                  uStack_110 = 0;
                  *(undefined8 *)(puVar53 + 0x42) = uVar84;
                  *(long *)(puVar53 + 0x44) = lStack_108;
                  if (puVar73 != puVar82) {
                    puVar39 = puVar73;
                    puVar45 = puVar23;
                    do {
                      *puVar45 = *puVar39;
                      uVar85 = *(undefined8 *)(puVar39 + 4);
                      uVar84 = *(undefined8 *)(puVar39 + 2);
                      *(undefined8 *)(puVar45 + 6) = *(undefined8 *)(puVar39 + 6);
                      *(undefined8 *)(puVar45 + 4) = uVar85;
                      *(undefined8 *)(puVar45 + 2) = uVar84;
                      uVar85 = *(undefined8 *)(puVar39 + 10);
                      uVar84 = *(undefined8 *)(puVar39 + 8);
                      *(undefined8 *)(puVar39 + 4) = 0;
                      *(undefined8 *)(puVar39 + 6) = 0;
                      *(undefined8 *)(puVar39 + 2) = 0;
                      *(undefined8 *)(puVar45 + 0xc) = *(undefined8 *)(puVar39 + 0xc);
                      *(undefined8 *)(puVar45 + 10) = uVar85;
                      *(undefined8 *)(puVar45 + 8) = uVar84;
                      uVar19 = puVar39[0xe];
                      *(undefined8 *)(puVar39 + 10) = 0;
                      *(undefined8 *)(puVar39 + 0xc) = 0;
                      *(undefined8 *)(puVar39 + 8) = 0;
                      *(undefined2 *)(puVar45 + 0xf) = *(undefined2 *)(puVar39 + 0xf);
                      puVar45[0xe] = uVar19;
                      *(undefined8 *)(puVar45 + 0x12) = 0;
                      *(undefined8 *)(puVar45 + 0x14) = 0;
                      *(undefined8 *)(puVar45 + 0x10) = 0;
                      uVar84 = *(undefined8 *)(puVar39 + 0x10);
                      *(undefined8 *)(puVar45 + 0x12) = *(undefined8 *)(puVar39 + 0x12);
                      *(undefined8 *)(puVar45 + 0x10) = uVar84;
                      *(undefined8 *)(puVar45 + 0x14) = *(undefined8 *)(puVar39 + 0x14);
                      uVar85 = *(undefined8 *)(puVar39 + 0x18);
                      uVar84 = *(undefined8 *)(puVar39 + 0x16);
                      *(undefined8 *)(puVar39 + 0x10) = 0;
                      *(undefined8 *)(puVar39 + 0x12) = 0;
                      *(undefined8 *)(puVar39 + 0x14) = 0;
                      *(undefined8 *)(puVar45 + 0x1a) = *(undefined8 *)(puVar39 + 0x1a);
                      *(undefined8 *)(puVar45 + 0x18) = uVar85;
                      *(undefined8 *)(puVar45 + 0x16) = uVar84;
                      *(undefined8 *)(puVar39 + 0x18) = 0;
                      *(undefined8 *)(puVar39 + 0x1a) = 0;
                      *(undefined8 *)(puVar39 + 0x16) = 0;
                      *(undefined2 *)(puVar45 + 0x1c) = *(undefined2 *)(puVar39 + 0x1c);
                      uVar84 = *(undefined8 *)(puVar39 + 0x1e);
                      *(undefined8 *)(puVar45 + 0x20) = *(undefined8 *)(puVar39 + 0x20);
                      *(undefined8 *)(puVar45 + 0x1e) = uVar84;
                      uVar84 = *(undefined8 *)(puVar39 + 0x22);
                      *(undefined8 *)(puVar39 + 0x1e) = 0;
                      *(undefined8 *)(puVar39 + 0x20) = 0;
                      *(undefined8 *)(puVar45 + 0x24) = *(undefined8 *)(puVar39 + 0x24);
                      *(undefined8 *)(puVar45 + 0x22) = uVar84;
                      uVar84 = *(undefined8 *)(puVar39 + 0x26);
                      *(undefined8 *)(puVar39 + 0x22) = 0;
                      *(undefined8 *)(puVar39 + 0x24) = 0;
                      *(undefined8 *)(puVar45 + 0x28) = *(undefined8 *)(puVar39 + 0x28);
                      *(undefined8 *)(puVar45 + 0x26) = uVar84;
                      uVar84 = *(undefined8 *)(puVar39 + 0x2a);
                      *(undefined8 *)(puVar39 + 0x26) = 0;
                      *(undefined8 *)(puVar39 + 0x28) = 0;
                      *(undefined8 *)(puVar45 + 0x2c) = *(undefined8 *)(puVar39 + 0x2c);
                      *(undefined8 *)(puVar45 + 0x2a) = uVar84;
                      uVar52 = *(undefined8 *)((long)puVar39 + 0xc6);
                      uVar85 = *(undefined8 *)(puVar39 + 0x30);
                      uVar84 = *(undefined8 *)(puVar39 + 0x2e);
                      *(undefined8 *)(puVar39 + 0x2a) = 0;
                      *(undefined8 *)(puVar39 + 0x2c) = 0;
                      *(undefined8 *)(puVar45 + 0x36) = 0;
                      *(undefined8 *)(puVar45 + 0x38) = 0;
                      *(undefined8 *)((long)puVar45 + 0xc6) = uVar52;
                      *(undefined8 *)(puVar45 + 0x30) = uVar85;
                      *(undefined8 *)(puVar45 + 0x2e) = uVar84;
                      *(undefined8 *)(puVar45 + 0x34) = 0;
                      uVar84 = *(undefined8 *)(puVar39 + 0x34);
                      *(undefined8 *)(puVar45 + 0x36) = *(undefined8 *)(puVar39 + 0x36);
                      *(undefined8 *)(puVar45 + 0x34) = uVar84;
                      *(undefined8 *)(puVar45 + 0x38) = *(undefined8 *)(puVar39 + 0x38);
                      uVar84 = *(undefined8 *)(puVar39 + 0x3a);
                      *(undefined8 *)(puVar39 + 0x34) = 0;
                      *(undefined8 *)(puVar39 + 0x36) = 0;
                      *(undefined8 *)(puVar39 + 0x38) = 0;
                      puVar45[0x3c] = puVar39[0x3c];
                      *(undefined8 *)(puVar45 + 0x3a) = uVar84;
                      *(undefined8 *)(puVar45 + 0x40) = 0;
                      *(undefined8 *)(puVar45 + 0x42) = 0;
                      *(undefined8 *)(puVar45 + 0x3e) = 0;
                      uVar84 = *(undefined8 *)(puVar39 + 0x3e);
                      *(undefined8 *)(puVar45 + 0x40) = *(undefined8 *)(puVar39 + 0x40);
                      *(undefined8 *)(puVar45 + 0x3e) = uVar84;
                      *(undefined8 *)(puVar45 + 0x42) = *(undefined8 *)(puVar39 + 0x42);
                      puVar80 = (undefined8 *)(puVar39 + 0x44);
                      *(undefined8 *)(puVar39 + 0x3e) = 0;
                      *(undefined8 *)(puVar39 + 0x40) = 0;
                      *(undefined8 *)(puVar39 + 0x42) = 0;
                      puVar39 = puVar39 + 0x46;
                      *(undefined8 *)(puVar45 + 0x44) = *puVar80;
                      puVar45 = puVar45 + 0x46;
                    } while (puVar39 != puVar82);
                    do {
                      pvVar21 = *(void **)(puVar73 + 0x3e);
                      if (pvVar21 != (void *)0x0) {
                        pvVar24 = *(void **)(puVar73 + 0x40);
                        pvVar37 = pvVar21;
                        if (pvVar21 != pvVar24) {
                          do {
                            pvVar24 = (void *)((long)pvVar24 + -0xe8);
                            FUN_00526810(pvVar24);
                          } while (pvVar24 != pvVar21);
                          pvVar37 = *(void **)(puVar73 + 0x3e);
                        }
                        *(void **)(puVar73 + 0x40) = pvVar21;
                        free(pvVar37);
                      }
                      FUN_00526810(puVar73);
                      puVar73 = puVar73 + 0x46;
                    } while (puVar73 != puVar82);
                    puVar73 = puStack_3a0;
                  }
                  puStack_390 = puVar23 + uVar51 * 0x46;
                  puVar53 = puVar53 + 0x46;
                  puStack_3a0 = puVar23;
                  if (puVar73 != (undefined4 *)0x0) {
                    puStack_398 = puVar53;
                    free(puVar73);
                  }
                  goto LAB_0068fa3c;
                }
                goto LAB_00692664;
              }
              goto LAB_0069267c;
            }
            *(undefined8 *)(puStack_398 + 0x10) = 0;
            *(undefined8 *)(puStack_398 + 0x12) = 0;
            *(undefined8 *)(puStack_398 + 0x14) = 0;
            *puStack_398 = ppvStack_218._0_4_;
            *(undefined8 *)(puStack_398 + 0x34) = 0;
            *(undefined8 *)(puStack_398 + 0x36) = 0;
            *(undefined8 *)(puStack_398 + 0x38) = 0;
            *(undefined8 ***)(puStack_398 + 6) = ppuStack_200;
            *(void ***)(puStack_398 + 4) = ppvStack_208;
            *(void ***)(puStack_398 + 2) = ppvStack_210;
            *(undefined8 *)(puStack_398 + 0x3e) = 0;
            *(undefined8 *)(puStack_398 + 0x40) = 0;
            *(undefined8 *)(puStack_398 + 0x42) = 0;
            *(long ***)(puStack_398 + 10) = pplStack_1f0;
            *(byte ***)(puStack_398 + 8) = ppbStack_1f8;
            *(void ***)(puStack_398 + 0xc) = ppvStack_1e8;
            ppvStack_210 = (void **)0x0;
            ppvStack_208 = (void **)0x0;
            ppuStack_200 = (undefined8 **)0x0;
            ppbStack_1f8 = (byte **)0x0;
            *(undefined2 *)(puStack_398 + 0xf) = uStack_1e0._4_2_;
            puStack_398[0xe] = (undefined4)uStack_1e0;
            pplStack_1f0 = (long **)0x0;
            ppvStack_1e8 = (void **)0x0;
            *(undefined2 **)(puStack_398 + 0x12) = puStack_1d0;
            *(void ***)(puStack_398 + 0x10) = ppvStack_1d8;
            ppvStack_1d8 = (void **)0x0;
            puStack_1d0 = (undefined2 *)0x0;
            *(undefined1 **)(puStack_398 + 0x14) = puStack_1c8;
            *(undefined8 *)(puStack_398 + 0x1a) = uStack_1b0;
            *(undefined8 *)(puStack_398 + 0x18) = uStack_1b8;
            *(void ***)(puStack_398 + 0x16) = ppvStack_1c0;
            puStack_1c8 = (undefined1 *)0x0;
            ppvStack_1c0 = (void **)0x0;
            uStack_1b8 = 0;
            uStack_1b0 = 0;
            *(undefined2 *)(puStack_398 + 0x1c) = uStack_1a8;
            *(undefined8 *)(puStack_398 + 0x20) = uStack_198;
            *(undefined8 *)(puStack_398 + 0x1e) = uStack_1a0;
            uStack_1a0 = 0;
            uStack_198 = 0;
            *(undefined8 *)(puStack_398 + 0x24) = uStack_188;
            *(undefined8 *)(puStack_398 + 0x22) = uStack_190;
            uStack_190 = 0;
            uStack_188 = 0;
            *(undefined8 *)(puStack_398 + 0x28) = uStack_178;
            *(undefined8 *)(puStack_398 + 0x26) = uStack_180;
            uStack_180 = 0;
            uStack_178 = 0;
            *(undefined8 *)(puStack_398 + 0x2c) = uStack_168;
            *(undefined8 *)(puStack_398 + 0x2a) = uStack_170;
            uStack_170 = 0;
            uStack_168 = 0;
            *(ulong *)((long)puStack_398 + 0xc6) = CONCAT62(uStack_150,uStack_152);
            *(ulong *)(puStack_398 + 0x30) = CONCAT26(uStack_152,uStack_158);
            *(undefined8 *)(puStack_398 + 0x2e) = uStack_160;
            *(undefined8 *)(puStack_398 + 0x36) = uStack_140;
            *(undefined8 *)(puStack_398 + 0x34) = uStack_148;
            uStack_148 = 0;
            uStack_140 = 0;
            *(undefined8 *)(puStack_398 + 0x38) = uStack_138;
            uStack_138 = 0;
            puStack_398[0x3c] = uStack_128;
            *(undefined8 *)(puStack_398 + 0x3a) = uStack_130;
            puVar53 = puStack_398 + 0x46;
            *(void **)(puStack_398 + 0x40) = pvStack_118;
            *(void **)(puStack_398 + 0x3e) = pvStack_120;
            pvStack_120 = (void *)0x0;
            pvStack_118 = (void *)0x0;
            *(undefined8 *)(puStack_398 + 0x42) = uStack_110;
            uStack_110 = 0;
            *(long *)(puStack_398 + 0x44) = lStack_108;
LAB_0068fa3c:
            plVar38 = plStack_3a8;
            puStack_398 = puVar53;
            plVar55 = (long *)FUN_00860984(0x20);
            *plVar55 = 0;
            plVar55[1] = 0;
            plVar55[2] = 0;
            FUN_00654dd0();
            puStack_260 = (undefined8 *)0x0;
            plVar55[3] = plVar38[3];
            puStack_268 = (undefined8 *)0x0;
            puStack_258 = (undefined8 *)0x0;
            aplStack_2b8[0] = plVar55;
            if (uVar16 < param_3) {
              puVar80 = (undefined8 *)0x0;
              bVar15 = false;
              uVar49 = 0;
              puVar83 = (undefined8 *)0x0;
              puVar71 = (undefined8 *)0x0;
              uVar18 = uVar16;
              do {
                uVar44 = FUN_00521fd4(*auVar86._0_8_,1,*(undefined4 *)(auVar86._0_8_ + 4));
                if ((((uVar44 & 1) == 0) ||
                    ((ulong)((long)auVar86._0_8_[0x16] - (long)auVar86._0_8_[0x15] >> 2) <=
                     (ulong)uVar18)) ||
                   ((uVar18 = *(uint *)((long)auVar86._0_8_[0x15] + (ulong)uVar18 * 4),
                    uVar18 == 0xffffffff || (auVar86._0_8_[0x12] == (void *)0x0)))) {
LAB_00690cb8:
                  iVar17 = 1;
                  goto LAB_00690cc0;
                }
                puVar40 = (uint *)((long)auVar86._0_8_[0x12] + (ulong)uVar18 * 0x18);
                uVar44 = FUN_007e21dc(puVar40[2]);
                if ((uVar44 & 1) != 0) {
                  if (((bVar15) && (uVar49 != (puVar40[3] >> 8 & 0xff))) &&
                     ((5 < puVar40[2] - 0x1b ||
                      ((uVar49 != (byte)puVar40[4] ||
                       (3 < *(int *)(*aplStack_2b8[0] + ((ulong)(puVar40[3] >> 8) & 0xff) * 0xe8) -
                            1U)))))) goto LAB_00690cb8;
                  pvVar21 = auVar86._0_8_[0x33];
                  goto joined_r0x0068fd0c;
                }
                uVar42 = uVar16;
                if (((puVar40[2] == 0x16) ||
                    (uVar44 = FUN_00642ffc(auVar86._0_8_), (uVar44 & 1) == 0)) ||
                   (uVar44 = FUN_00692b94(puVar40), (uVar44 & 1) != 0)) break;
                uVar18 = puVar40[2];
                if (0x24 < (int)uVar18) {
                  if (uVar18 != 0x25) {
                    if (uVar18 == 0x42) goto LAB_0068fb90;
                    if (uVar18 != 0x2b) goto LAB_00690cb8;
                  }
                  if (!bVar15) {
                    bVar15 = true;
                    uVar49 = (uint)*(byte *)((long)puVar40 + 0xd);
                    goto LAB_0068fb90;
                  }
                  goto LAB_00690cb8;
                }
                if (3 < uVar18 - 2) goto LAB_00690cb8;
LAB_0068fb90:
                if (puVar83 < puVar80) {
                  puVar72 = puVar83 + 1;
                  *puVar83 = puVar40;
                  __dest = puVar71;
                }
                else {
                  sVar25 = (long)puVar83 - (long)puVar71;
                  uVar44 = ((long)sVar25 >> 3) + 1;
                  if (uVar44 >> 0x3d != 0) goto LAB_00692648;
                  uVar51 = (long)puVar80 - (long)puVar71 >> 2;
                  if (uVar51 <= uVar44) {
                    uVar51 = uVar44;
                  }
                  if (0x7ffffffffffffff7 < (ulong)((long)puVar80 - (long)puVar71)) {
                    uVar51 = 0x1fffffffffffffff;
                  }
                  if (uVar51 >> 0x3d != 0) goto LAB_00692630;
                  lVar41 = FUN_00860984(uVar51 << 3);
                  puVar83 = (undefined8 *)(lVar41 + sVar25);
                  puVar80 = (undefined8 *)(lVar41 + uVar51 * 8);
                  __dest = puVar83 + -((long)sVar25 >> 3);
                  puVar72 = puVar83 + 1;
                  *puVar83 = puVar40;
                  memcpy(__dest,puVar71,sVar25);
                  puStack_268 = __dest;
                  puStack_258 = puVar80;
                  if (puVar71 != (undefined8 *)0x0) {
                    puStack_260 = puVar72;
                    free(puVar71);
                    plVar55 = aplStack_2b8[0];
                  }
                }
                puStack_260 = puVar72;
                uVar44 = FUN_00635ad8(auVar86._0_8_,puVar40,plVar55,0);
                if ((uVar44 & 1) == 0) goto LAB_00690cb8;
                uVar18 = puVar40[1];
                puVar83 = puVar72;
                puVar71 = __dest;
              } while (uVar18 < param_3);
              do {
                uVar44 = FUN_00521fd4(*auVar86._0_8_,1,*(undefined4 *)(auVar86._0_8_ + 4));
                if ((((uVar44 & 1) == 0) ||
                    ((ulong)((long)auVar86._0_8_[0x16] - (long)auVar86._0_8_[0x15] >> 2) <=
                     (ulong)uVar42)) ||
                   ((uVar18 = *(uint *)((long)auVar86._0_8_[0x15] + (ulong)uVar42 * 4),
                    uVar18 == 0xffffffff || (auVar86._0_8_[0x12] == (void *)0x0)))) break;
                pvVar21 = (void *)((long)auVar86._0_8_[0x12] + (ulong)uVar18 * 0x18);
                uVar44 = FUN_00692b94(pvVar21);
                if ((uVar44 & 1) != 0) break;
                uVar42 = *(uint *)((long)pvVar21 + 4);
                if (*(int *)((long)pvVar21 + 8) == 0x16) {
                  if (uVar42 == param_3) {
                    iVar17 = 2;
                    uStack_7c0 = CONCAT44(param_3,uVar16);
                    goto LAB_00690cc0;
                  }
                  break;
                }
              } while (uVar42 < param_3);
LAB_00690388:
              iVar17 = 1;
              goto LAB_00690cc0;
            }
            iVar17 = 1;
            goto LAB_00690cc4;
          }
        }
      }
    }
    goto LAB_00690f84;
  }
  pvVar21 = (void *)0x0;
LAB_00690e4c:
  if (*(long *)(lVar12 + 0x28) == lStack_b8) {
    return pvVar21;
  }
LAB_00692b0c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
joined_r0x0068fd0c:
  if (pvVar21 == auVar86._0_8_[0x34]) goto LAB_0068fd10;
  if (((((*(byte *)((long)pvVar21 + 0x40) & 1) == 0) && ((*(byte *)((long)pvVar21 + 0x41) & 1) == 0)
       ) && (uVar16 <= *(uint *)((long)pvVar21 + 0x18))) &&
     (*(uint *)((long)pvVar21 + 0x18) <= *puVar40)) goto LAB_00690388;
  pvVar21 = (void *)((long)pvVar21 + 0x48);
  goto joined_r0x0068fd0c;
LAB_0068fd10:
  pvStack_300 = (void *)CONCAT44(pvStack_300._4_4_,0x3f800000);
  uStack_360 = 0x3f800000;
  pbStack_378 = (byte *)0x0;
  pbStack_380 = (byte *)0x0;
  uStack_368 = 0;
  puStack_370 = (undefined8 *)0x0;
  pvStack_318 = (void *)0x0;
  pvStack_320 = (void *)0x0;
  pvStack_308 = (void *)0x0;
  puStack_310 = (undefined8 *)0x0;
  if (*(char *)auVar86._0_8_[2] != '\0') {
    uVar18 = 0;
    do {
      pvStack_240 = (void *)CONCAT71(pvStack_240._1_7_,(char)uVar18);
      uVar44 = FUN_005fb648(auVar86._0_8_,puVar40,uVar18);
      if ((uVar44 & 1) != 0) {
        FUN_005f8274(&pvStack_320,&pvStack_240,&pvStack_240);
        FUN_005f8274(&pbStack_380,&pvStack_240,&pvStack_240);
      }
      uVar18 = uVar18 + 1;
    } while (uVar18 < *(byte *)auVar86._0_8_[2]);
  }
  lStack_5b8 = (long)puVar83 - (long)puVar71 >> 3;
  uStack_220 = 0x3f800000;
  uStack_238 = 0;
  pvStack_240 = (void *)0x0;
  uStack_228 = 0;
  puStack_230 = (undefined8 *)0x0;
LAB_0068fdfc:
  plVar38 = plStack_3a8;
  puVar80 = puStack_310;
  puVar83 = puStack_230;
  if (lStack_5b8 != 0) {
    lStack_5b8 = lStack_5b8 + -1;
    puVar73 = (undefined4 *)puStack_268[lStack_5b8];
    pbStack_288 = (byte *)0x0;
    pbStack_290 = (byte *)0x0;
    pbStack_280 = (byte *)0x0;
    if (*(char *)auVar86._0_8_[2] == '\0') {
      bVar15 = false;
    }
    else {
      pbVar70 = (byte *)0x0;
      uVar18 = 0;
      do {
        uVar44 = FUN_005fbab8(auVar86._0_8_,puVar73,uVar18);
        pbVar56 = pbStack_290;
        if ((uVar44 & 1) != 0) {
          if (pbVar70 < pbStack_280) {
            *pbVar70 = (byte)uVar18;
          }
          else {
            sVar25 = (long)pbVar70 - (long)pbStack_290;
            uVar44 = sVar25 + 1;
            if ((long)uVar44 < 0) {
              if (*(long *)(lVar12 + 0x28) != lStack_b8) goto LAB_00692b0c;
              FUN_0024ab84(&pbStack_290);
              goto LAB_00692630;
            }
            uVar51 = ((long)pbStack_280 - (long)pbStack_290) * 2;
            if (uVar51 <= uVar44) {
              uVar51 = uVar44;
            }
            if (0x3ffffffffffffffe < (ulong)((long)pbStack_280 - (long)pbStack_290)) {
              uVar51 = 0x7fffffffffffffff;
            }
            if (uVar51 == 0) {
              pbVar75 = (byte *)0x0;
            }
            else {
              pbVar75 = (byte *)FUN_00860984(uVar51);
            }
            pbVar70 = pbVar75 + sVar25;
            *pbVar70 = (byte)uVar18;
            memcpy(pbVar75,pbVar56,sVar25);
            pbStack_290 = pbVar75;
            pbStack_280 = pbVar75 + uVar51;
            if (pbVar56 != (byte *)0x0) {
              free(pbVar56);
            }
          }
          pbVar70 = pbVar70 + 1;
          pbStack_288 = pbVar70;
        }
        uVar18 = uVar18 + 1;
      } while (uVar18 < *(byte *)auVar86._0_8_[2]);
      if (pbStack_290 == pbVar70) {
        bVar15 = false;
      }
      else {
        if (pvStack_318 != (void *)0x0) {
          pbVar56 = pbStack_290;
          pbVar75 = pbStack_290;
          if (((ulong)pvStack_318 & (long)pvStack_318 - 1U) == 0) {
            do {
              bVar6 = *pbVar56;
              uVar44 = (long)pvStack_318 + 0xffU & (ulong)bVar6;
              plVar38 = *(long **)((long)pvStack_320 + uVar44 * 8);
              if (plVar38 != (long *)0x0) {
                do {
                  while( true ) {
                    plVar38 = (long *)*plVar38;
                    if (plVar38 == (long *)0x0) goto LAB_0068ffa8;
                    if (plVar38[1] != (ulong)bVar6) break;
                    if (*(byte *)(plVar38 + 2) == bVar6) goto LAB_00690004;
                  }
                } while ((plVar38[1] & (long)pvStack_318 - 1U) == uVar44);
              }
LAB_0068ffa8:
              pbVar56 = pbVar56 + 1;
            } while (pbVar56 != pbVar70);
          }
          else {
            do {
              pvVar37 = (void *)(ulong)*pbVar56;
              uVar18 = (uint)*pbVar56;
              pvVar21 = pvVar37;
              if (pvStack_318 <= pvVar37) {
                uVar49 = 0;
                uVar42 = (uint)pvStack_318;
                if (uVar42 != 0) {
                  uVar49 = uVar18 / uVar42;
                }
                pvVar21 = (void *)(ulong)(uVar18 - uVar49 * uVar42);
              }
              plVar38 = *(long **)((long)pvStack_320 + (long)pvVar21 * 8);
              if (plVar38 != (long *)0x0) {
                do {
                  while( true ) {
                    plVar38 = (long *)*plVar38;
                    if (plVar38 == (long *)0x0) goto LAB_0068ff38;
                    pvVar24 = (void *)plVar38[1];
                    if (pvVar24 != pvVar37) break;
                    if (*(byte *)(plVar38 + 2) == uVar18) goto LAB_00690004;
                  }
                  if (pvStack_318 <= pvVar24) {
                    uVar44 = 0;
                    if (pvStack_318 != (void *)0x0) {
                      uVar44 = (ulong)pvVar24 / (ulong)pvStack_318;
                    }
                    pvVar24 = (void *)((long)pvVar24 - uVar44 * (long)pvStack_318);
                  }
                } while (pvVar24 == pvVar21);
              }
LAB_0068ff38:
              pbVar56 = pbVar56 + 1;
            } while (pbVar56 != pbVar70);
          }
        }
LAB_006902f0:
        bVar15 = false;
      }
    }
    goto LAB_006902f8;
  }
  goto joined_r0x00690398;
LAB_00690004:
  bVar6 = *pbVar75;
  pvVar21 = (void *)(ulong)bVar6;
  apvStack_2e0[0] = (void *)CONCAT71(apvStack_2e0[0]._1_7_,bVar6);
  if (pvStack_318 != (void *)0x0) {
    uVar44 = (long)pvStack_318 - 1;
    uVar18 = (uint)bVar6;
    uVar49 = (uint)pvStack_318;
    if (((ulong)pvStack_318 & uVar44) == 0) {
      pvVar37 = (void *)((ulong)(uVar49 - 1) & (ulong)pvVar21);
    }
    else {
      pvVar37 = pvVar21;
      if (pvStack_318 <= pvVar21) {
        uVar42 = 0;
        if (uVar49 != 0) {
          uVar42 = bVar6 / uVar49;
        }
        pvVar37 = (void *)(ulong)(uVar18 - uVar42 * uVar49);
      }
    }
    plVar38 = *(long **)((long)pvStack_320 + (long)pvVar37 * 8);
    if ((plVar38 != (long *)0x0) && (plVar38 = (long *)*plVar38, plVar38 != (long *)0x0)) {
      if (((ulong)pvStack_318 & uVar44) == 0) {
        do {
          if ((void *)plVar38[1] == pvVar21) {
            if (*(byte *)(plVar38 + 2) == uVar18) goto LAB_006900cc;
          }
          else if ((void *)((ulong)plVar38[1] & uVar44) != pvVar37) break;
          plVar38 = (long *)*plVar38;
        } while (plVar38 != (long *)0x0);
      }
      else {
        do {
          pvVar24 = (void *)plVar38[1];
          if (pvVar24 == pvVar21) {
            if (*(byte *)(plVar38 + 2) == uVar18) goto LAB_006900cc;
          }
          else {
            if (pvStack_318 <= pvVar24) {
              uVar44 = 0;
              if (pvStack_318 != (void *)0x0) {
                uVar44 = (ulong)pvVar24 / (ulong)pvStack_318;
              }
              pvVar24 = (void *)((long)pvVar24 - uVar44 * (long)pvStack_318);
            }
            if (pvVar24 != pvVar37) break;
          }
          plVar38 = (long *)*plVar38;
        } while (plVar38 != (long *)0x0);
      }
    }
  }
  goto LAB_006900d4;
LAB_006900cc:
  FUN_00657a20(&pvStack_320);
LAB_006900d4:
  FUN_005f8274(&pvStack_240,apvStack_2e0,apvStack_2e0);
  FUN_005d58d4(auVar86._0_8_,(ulong)apvStack_2e0[0] & 0xff,*puVar73,0);
  if ((extraout_x1 & 1) != 0) goto LAB_006902f0;
  pvVar37 = auVar86._0_8_[0x5e];
  pvVar21 = (void *)((ulong)apvStack_2e0[0] & 0xff);
  uVar18 = (uint)(byte)apvStack_2e0[0];
  if (pvVar37 != (void *)0x0) {
    uVar44 = (long)pvVar37 - 1;
    uVar49 = (uint)pvVar37;
    if (((ulong)pvVar37 & uVar44) == 0) {
      pvVar24 = (void *)((ulong)(uVar49 - 1) & (ulong)pvVar21);
    }
    else {
      pvVar24 = pvVar21;
      if (pvVar37 <= pvVar21) {
        uVar42 = 0;
        if (uVar49 != 0) {
          uVar42 = uVar18 / uVar49;
        }
        pvVar24 = (void *)(ulong)(uVar18 - uVar42 * uVar49);
      }
    }
    plVar38 = *(long **)((long)auVar86._0_8_[0x5d] + (long)pvVar24 * 8);
    if ((plVar38 != (long *)0x0) && (plVar38 = (long *)*plVar38, plVar38 != (long *)0x0)) {
      if (((ulong)pvVar37 & uVar44) == 0) {
        do {
          if ((void *)plVar38[1] == pvVar21) {
            if (*(byte *)(plVar38 + 2) == uVar18) goto LAB_006902f0;
          }
          else if ((void *)((ulong)plVar38[1] & uVar44) != pvVar24) break;
          plVar38 = (long *)*plVar38;
        } while (plVar38 != (long *)0x0);
      }
      else {
        do {
          pvVar74 = (void *)plVar38[1];
          if (pvVar74 == pvVar21) {
            if (*(byte *)(plVar38 + 2) == uVar18) goto LAB_006902f0;
          }
          else {
            if (pvVar37 <= pvVar74) {
              uVar44 = 0;
              if (pvVar37 != (void *)0x0) {
                uVar44 = (ulong)pvVar74 / (ulong)pvVar37;
              }
              pvVar74 = (void *)((long)pvVar74 - uVar44 * (long)pvVar37);
            }
            if (pvVar74 != pvVar24) break;
          }
          plVar38 = (long *)*plVar38;
        } while (plVar38 != (long *)0x0);
      }
    }
  }
  pvVar37 = auVar86._0_8_[99];
  if (pvVar37 != (void *)0x0) {
    uVar44 = (long)pvVar37 - 1;
    uVar49 = (uint)pvVar37;
    if (((ulong)pvVar37 & uVar44) == 0) {
      pvVar24 = (void *)((ulong)(uVar49 - 1) & (ulong)pvVar21);
    }
    else {
      pvVar24 = pvVar21;
      if (pvVar37 <= pvVar21) {
        uVar42 = 0;
        if (uVar49 != 0) {
          uVar42 = uVar18 / uVar49;
        }
        pvVar24 = (void *)(ulong)(uVar18 - uVar42 * uVar49);
      }
    }
    plVar38 = *(long **)((long)auVar86._0_8_[0x62] + (long)pvVar24 * 8);
    if ((plVar38 != (long *)0x0) && (plVar38 = (long *)*plVar38, plVar38 != (long *)0x0)) {
      if (((ulong)pvVar37 & uVar44) == 0) {
        do {
          if ((void *)plVar38[1] == pvVar21) {
            if (*(byte *)(plVar38 + 2) == uVar18) goto LAB_006902f0;
          }
          else if ((void *)((ulong)plVar38[1] & uVar44) != pvVar24) break;
          plVar38 = (long *)*plVar38;
        } while (plVar38 != (long *)0x0);
      }
      else {
        do {
          pvVar74 = (void *)plVar38[1];
          if (pvVar74 == pvVar21) {
            if (*(byte *)(plVar38 + 2) == uVar18) goto LAB_006902f0;
          }
          else {
            if (pvVar37 <= pvVar74) {
              uVar44 = 0;
              if (pvVar37 != (void *)0x0) {
                uVar44 = (ulong)pvVar74 / (ulong)pvVar37;
              }
              pvVar74 = (void *)((long)pvVar74 - uVar44 * (long)pvVar37);
            }
            if (pvVar74 != pvVar24) break;
          }
          plVar38 = (long *)*plVar38;
        } while (plVar38 != (long *)0x0);
      }
    }
  }
  for (pvVar21 = auVar86._0_8_[0x33]; pvVar21 != auVar86._0_8_[0x34];
      pvVar21 = (void *)((long)pvVar21 + 0x48)) {
    if (((((*(byte *)((long)pvVar21 + 0x40) & 1) == 0) &&
         (*(byte *)((long)pvVar21 + 0x20) == uVar18)) && (uVar16 <= *(uint *)((long)pvVar21 + 0x18))
        ) && (*(uint *)((long)pvVar21 + 0x18) <= *puVar40)) goto LAB_006902f0;
  }
  pbVar75 = pbVar75 + 1;
  if (pbVar75 == pbVar70) goto LAB_00690314;
  goto LAB_00690004;
LAB_00690314:
  if (*(char *)auVar86._0_8_[2] != '\0') {
    uVar18 = 0;
    do {
      apvStack_2e0[0] = (void *)CONCAT71(apvStack_2e0[0]._1_7_,(char)uVar18);
      uVar44 = FUN_005fb648(auVar86._0_8_,puVar73,uVar18);
      if ((uVar44 & 1) != 0) {
        FUN_005f8274(&pvStack_320,apvStack_2e0,apvStack_2e0);
      }
      uVar18 = uVar18 + 1;
    } while (uVar18 < *(byte *)auVar86._0_8_[2]);
  }
  bVar15 = true;
LAB_006902f8:
  if (pbStack_290 != (byte *)0x0) {
    pbStack_288 = pbStack_290;
    free(pbStack_290);
  }
  if (!bVar15) goto LAB_00690da4;
  goto LAB_0068fdfc;
joined_r0x00690398:
  puStack_230 = puVar83;
  if (puVar80 != (undefined8 *)0x0) {
    bVar6 = *(byte *)(puVar80 + 2);
    pvVar21 = (void *)(ulong)bVar6;
    lVar78 = *plVar38;
    auVar86 = FUN_005d58d4(auVar86._0_8_,pvVar21,uVar16,0);
    lVar41 = auVar86._0_8_;
    piVar22 = (int *)(lVar78 + (long)pvVar21 * 0xe8);
    if (((auVar86._8_8_ & 1) == 0) || (*piVar22 != 5)) {
LAB_00690470:
      bVar15 = false;
    }
    else {
      pvVar37 = auVar86._0_8_[0x33];
      bVar4 = *(byte *)(piVar22 + 2);
      uVar44 = (ulong)(bVar4 >> 1);
      sVar25 = uVar44;
      if ((bVar4 & 1) != 0) {
        sVar25 = *(size_t *)(piVar22 + 4);
      }
      bVar5 = *(byte *)((long)pvVar37 + lVar41 * 0x48 + 0x28);
      sVar2 = (ulong)(bVar5 >> 1);
      if ((bVar5 & 1) != 0) {
        sVar2 = *(size_t *)((long)pvVar37 + lVar41 * 0x48 + 0x30);
      }
      if (sVar25 != sVar2) goto LAB_00690470;
      pcVar28 = (char *)((long)pvVar37 + lVar41 * 0x48 + 0x29);
      if ((bVar5 & 1) != 0) {
        pcVar28 = *(char **)((long)pvVar37 + lVar41 * 0x48 + 0x38);
      }
      if ((bVar4 & 1) == 0) {
        if (bVar4 >> 1 == 0) {
          bVar15 = true;
        }
        else {
          pcVar46 = (char *)(lVar78 + (long)pvVar21 * 0xe8 + 9);
          do {
            uVar44 = uVar44 - 1;
            bVar15 = *pcVar46 == *pcVar28;
            if (!bVar15) break;
            pcVar28 = pcVar28 + 1;
            pcVar46 = pcVar46 + 1;
          } while (uVar44 != 0);
        }
      }
      else {
        iVar17 = memcmp(*(void **)(piVar22 + 6),pcVar28,*(size_t *)(piVar22 + 4));
        bVar15 = iVar17 == 0;
      }
    }
    pvVar37 = auVar86._0_8_[0x4f];
    if (pvVar37 != (void *)0x0) {
      uVar44 = (long)pvVar37 - 1;
      if (((ulong)pvVar37 & uVar44) == 0) {
        pvVar24 = (void *)((ulong)((uint)pvVar37 - 1) & (ulong)pvVar21);
      }
      else {
        pvVar24 = pvVar21;
        if (pvVar37 <= pvVar21) {
          uVar18 = (uint)pvVar37 & 0xff;
          uVar49 = 0;
          if (((ulong)pvVar37 & 0xff) != 0) {
            uVar49 = bVar6 / uVar18;
          }
          pvVar24 = (void *)(ulong)((uint)bVar6 - uVar49 * uVar18);
        }
      }
      plVar55 = *(long **)((long)auVar86._0_8_[0x4e] + (long)pvVar24 * 8);
      if ((plVar55 != (long *)0x0) && (plVar55 = (long *)*plVar55, plVar55 != (long *)0x0)) {
        uVar18 = (uint)bVar6;
        if (((ulong)pvVar37 & uVar44) == 0) {
          do {
            if ((void *)plVar55[1] == pvVar21) {
              if (*(byte *)(plVar55 + 2) == uVar18) goto LAB_00690550;
            }
            else if ((void *)((ulong)plVar55[1] & uVar44) != pvVar24) break;
            plVar55 = (long *)*plVar55;
          } while (plVar55 != (long *)0x0);
        }
        else {
          do {
            pvVar74 = (void *)plVar55[1];
            if (pvVar74 == pvVar21) {
              if (*(byte *)(plVar55 + 2) == uVar18) goto LAB_00690550;
            }
            else {
              if (pvVar37 <= pvVar74) {
                uVar44 = 0;
                if (pvVar37 != (void *)0x0) {
                  uVar44 = (ulong)pvVar74 / (ulong)pvVar37;
                }
                pvVar74 = (void *)((long)pvVar74 - uVar44 * (long)pvVar37);
              }
              if (pvVar74 != pvVar24) break;
            }
            plVar55 = (long *)*plVar55;
          } while (plVar55 != (long *)0x0);
        }
      }
    }
    goto LAB_00690638;
  }
  goto LAB_006906f0;
LAB_00690550:
  pvVar37 = auVar86._0_8_[0x5e];
  if (pvVar37 != (void *)0x0) {
    uVar44 = (long)pvVar37 - 1;
    if (((ulong)pvVar37 & uVar44) == 0) {
      pvVar24 = (void *)((ulong)((uint)pvVar37 - 1) & (ulong)pvVar21);
    }
    else {
      pvVar24 = pvVar21;
      if (pvVar37 <= pvVar21) {
        uVar49 = (uint)pvVar37 & 0xff;
        uVar42 = 0;
        if (((ulong)pvVar37 & 0xff) != 0) {
          uVar42 = uVar18 / uVar49;
        }
        pvVar24 = (void *)(ulong)(uVar18 - uVar42 * uVar49);
      }
    }
    plVar59 = *(long **)((long)auVar86._0_8_[0x5d] + (long)pvVar24 * 8);
    if ((plVar59 != (long *)0x0) && (plVar59 = (long *)*plVar59, plVar59 != (long *)0x0)) {
      if (((ulong)pvVar37 & uVar44) == 0) {
        do {
          if ((void *)plVar59[1] == pvVar21) {
            if (*(byte *)(plVar59 + 2) == uVar18) goto LAB_00690650;
          }
          else if ((void *)((ulong)plVar59[1] & uVar44) != pvVar24) break;
          plVar59 = (long *)*plVar59;
        } while (plVar59 != (long *)0x0);
      }
      else {
        do {
          pvVar74 = (void *)plVar59[1];
          if (pvVar74 == pvVar21) {
            if (*(byte *)(plVar59 + 2) == uVar18) goto LAB_00690650;
          }
          else {
            if (pvVar37 <= pvVar74) {
              uVar44 = 0;
              if (pvVar37 != (void *)0x0) {
                uVar44 = (ulong)pvVar74 / (ulong)pvVar37;
              }
              pvVar74 = (void *)((long)pvVar74 - uVar44 * (long)pvVar37);
            }
            if (pvVar74 != pvVar24) break;
          }
          plVar59 = (long *)*plVar59;
        } while (plVar59 != (long *)0x0);
      }
    }
  }
LAB_00690638:
  if (bVar15) goto LAB_006903a4;
LAB_0069063c:
  if (3 < *piVar22 - 1U) goto LAB_00690da4;
LAB_006903a4:
  puVar80 = (undefined8 *)*puVar80;
  puVar83 = puStack_230;
  goto joined_r0x00690398;
LAB_00690650:
  if (bVar15) goto LAB_006903a4;
  if (*piVar22 == 5) {
    bVar6 = *(byte *)(piVar22 + 2);
    bVar4 = *(byte *)(plVar55 + 3);
    uVar44 = (ulong)(bVar6 >> 1);
    sVar25 = uVar44;
    if ((bVar6 & 1) != 0) {
      sVar25 = *(size_t *)(piVar22 + 4);
    }
    sVar2 = (ulong)(bVar4 >> 1);
    if ((bVar4 & 1) != 0) {
      sVar2 = plVar55[4];
    }
    if (sVar25 == sVar2) {
      pcVar28 = (char *)((long)plVar55 + 0x19);
      if ((bVar4 & 1) != 0) {
        pcVar28 = (char *)plVar55[5];
      }
      if ((bVar6 & 1) == 0) {
        if (bVar6 >> 1 != 0) {
          pcVar46 = (char *)(lVar78 + (long)pvVar21 * 0xe8 + 9);
          do {
            if (*pcVar46 != *pcVar28) goto LAB_0069063c;
            uVar44 = uVar44 - 1;
            pcVar28 = pcVar28 + 1;
            pcVar46 = pcVar46 + 1;
          } while (uVar44 != 0);
        }
        goto LAB_006903a4;
      }
      iVar17 = memcmp(*(void **)(piVar22 + 6),pcVar28,*(size_t *)(piVar22 + 4));
      if (iVar17 == 0) goto LAB_006903a4;
    }
  }
  goto LAB_0069063c;
LAB_006906f0:
  if (puVar83 != (undefined8 *)0x0) {
LAB_006906fc:
    pbVar70 = (byte *)(ulong)*(byte *)(puVar83 + 2);
    uVar18 = (uint)*(byte *)(puVar83 + 2);
    if (pbStack_378 != (byte *)0x0) {
      pbVar56 = pbStack_378 + -1;
      if (((ulong)pbStack_378 & (ulong)pbVar56) == 0) {
        pbVar75 = (byte *)((ulong)((uint)pbStack_378 - 1) & (ulong)pbVar70);
      }
      else {
        pbVar75 = pbVar70;
        if (pbStack_378 <= pbVar70) {
          uVar16 = (uint)pbStack_378 & 0xff;
          uVar49 = 0;
          if (((ulong)pbStack_378 & 0xff) != 0) {
            uVar49 = uVar18 / uVar16;
          }
          pbVar75 = (byte *)(ulong)(uVar18 - uVar49 * uVar16);
        }
      }
      if ((*(long **)(pbStack_380 + (long)pbVar75 * 8) != (long *)0x0) &&
         (plVar38 = (long *)**(long **)(pbStack_380 + (long)pbVar75 * 8), plVar38 != (long *)0x0)) {
        if (((ulong)pbStack_378 & (ulong)pbVar56) == 0) {
          do {
            if ((byte *)plVar38[1] == pbVar70) {
              if (*(byte *)(plVar38 + 2) == uVar18) goto LAB_006907c4;
            }
            else if ((byte *)((ulong)plVar38[1] & (ulong)pbVar56) != pbVar75) break;
            plVar38 = (long *)*plVar38;
          } while (plVar38 != (long *)0x0);
        }
        else {
          do {
            pbVar56 = (byte *)plVar38[1];
            if (pbVar56 == pbVar70) {
              if (*(byte *)(plVar38 + 2) == uVar18) goto LAB_006907c4;
            }
            else {
              if (pbStack_378 <= pbVar56) {
                uVar44 = 0;
                if (pbStack_378 != (byte *)0x0) {
                  uVar44 = (ulong)pbVar56 / (ulong)pbStack_378;
                }
                pbVar56 = pbVar56 + -(uVar44 * (long)pbStack_378);
              }
              if (pbVar56 != pbVar75) break;
            }
            plVar38 = (long *)*plVar38;
          } while (plVar38 != (long *)0x0);
        }
      }
    }
    goto LAB_00690808;
  }
LAB_00690c48:
  uStack_5b0 = (ulong)*puVar40;
  FUN_00685ef0(plStack_3a8,aplStack_2b8[0]);
  iVar17 = 0;
  pvVar21 = pvStack_240;
  puVar80 = puStack_230;
joined_r0x00690dac:
  while (puVar80 != (void *)0x0) {
    pvVar37 = (void *)*puVar80;
    pvStack_240 = pvVar21;
    free(puVar80);
    pvVar21 = pvStack_240;
    puVar80 = pvVar37;
  }
  pvStack_240 = (void *)0x0;
  pbVar70 = pbStack_380;
  puVar80 = puStack_370;
  if (pvVar21 != (void *)0x0) {
    free(pvVar21);
    pbVar70 = pbStack_380;
    puVar80 = puStack_370;
  }
  while (puVar80 != (void *)0x0) {
    pvVar21 = (void *)*puVar80;
    pbStack_380 = pbVar70;
    free(puVar80);
    pbVar70 = pbStack_380;
    puVar80 = pvVar21;
  }
  pbStack_380 = (byte *)0x0;
  pvVar21 = pvStack_320;
  puVar80 = puStack_310;
  if (pbVar70 != (byte *)0x0) {
    free(pbVar70);
    pvVar21 = pvStack_320;
    puVar80 = puStack_310;
  }
  while (puVar80 != (void *)0x0) {
    pvVar37 = (void *)*puVar80;
    pvStack_320 = pvVar21;
    free(puVar80);
    pvVar21 = pvStack_320;
    puVar80 = pvVar37;
  }
  pvStack_320 = (void *)0x0;
  if (pvVar21 != (void *)0x0) {
    free(pvVar21);
  }
LAB_00690cc0:
LAB_00690cc4:
  if (puStack_268 != (undefined8 *)0x0) {
    puStack_260 = puStack_268;
    free(puStack_268);
  }
  plVar38 = aplStack_2b8[0];
  aplStack_2b8[0] = (long *)0x0;
  if (plVar38 != (long *)0x0) {
    pvVar21 = (void *)*plVar38;
    if (pvVar21 != (void *)0x0) {
      pvVar24 = (void *)plVar38[1];
      pvVar37 = pvVar21;
      if (pvVar21 != pvVar24) {
        do {
          pvVar24 = (void *)((long)pvVar24 + -0xe8);
          FUN_00526810(pvVar24);
        } while (pvVar24 != pvVar21);
        pvVar37 = (void *)*plVar38;
      }
      plVar38[1] = (long)pvVar21;
      free(pvVar37);
    }
    free(plVar38);
  }
  pvVar37 = pvStack_120;
  pvVar21 = pvStack_118;
  if (pvStack_120 != (void *)0x0) {
    for (; pvVar37 != pvVar21; pvVar21 = (void *)((long)pvVar21 + -0xe8)) {
      FUN_00526810((void *)((long)pvVar21 + -0xe8));
    }
    pvStack_118 = pvVar37;
    free(pvStack_120);
  }
  FUN_00526810(&ppvStack_218);
  puVar82 = puStack_398;
  puVar73 = puStack_3a0;
  if (iVar17 != 0) {
    if (iVar17 != 2) goto LAB_00690f84;
    goto LAB_00690e8c;
  }
  iVar20 = iVar20 + 1;
  if (iVar20 == 0x40) goto LAB_00690e8c;
  goto LAB_0068f3b8;
LAB_006907c4:
  if (puVar40[2] - 0x1b < 6) {
    if ((uVar18 == (puVar40[3] >> 8 & 0xff)) == (uVar18 == (byte)puVar40[4])) goto LAB_00690da4;
  }
  else if (uVar18 != (puVar40[3] >> 8 & 0xff)) goto LAB_00690da4;
LAB_00690808:
  iVar17 = FUN_005780d4(puVar40[3],*puVar40);
  if (iVar17 < 0) goto LAB_00690da4;
  uVar18 = puVar40[1];
  puStack_4a0 = (ulong *)0x0;
  puStack_4a8 = (ulong *)0x0;
  puStack_498 = (ulong *)0x0;
  puStack_4a8 = (ulong *)FUN_00860984(8);
  puStack_4a0 = puStack_4a8 + 1;
  *puStack_4a8 = CONCAT44(iVar17,uVar18);
  puStack_498 = puStack_4a0;
  FUN_005e3020(&pbStack_290,auVar86._0_8_);
  if (puStack_4a8 != puStack_4a0) {
    do {
      puStack_4a0 = (ulong *)((long)puStack_4a0 + -4);
      uVar18 = *(uint *)puStack_4a0;
      if (param_3 <= uVar18) goto LAB_00690878;
      if (((ulong)uVar18 < (ulong)((long)auVar86._0_8_[0x16] - (long)auVar86._0_8_[0x15] >> 2)) &&
         (uVar18 = *(uint *)((long)auVar86._0_8_[0x15] + (ulong)uVar18 * 4), uVar44 = (ulong)uVar18,
         uVar18 != 0xffffffff)) {
        uVar51 = FUN_0064df64(pbStack_288,uVar44);
        if ((uVar51 & 1) == 0) goto LAB_00690878;
        uVar18 = 1;
      }
      else {
        uVar18 = 0;
        uVar44 = 0xffffffff;
      }
      uVar16 = FUN_00521fd4(*auVar86._0_8_,1,*(undefined4 *)(auVar86._0_8_ + 4));
      if (((uVar18 & uVar16) != 1) || (auVar86._0_8_[0x12] == (void *)0x0)) {
LAB_00690bcc:
        bVar15 = false;
        goto LAB_00690be0;
      }
      puVar73 = (undefined4 *)((long)auVar86._0_8_[0x12] + uVar44 * 0x18);
      uVar44 = FUN_005fb648(auVar86._0_8_,puVar73,pbVar70);
      if ((uVar44 & 1) != 0) goto LAB_00690bcc;
      uVar44 = FUN_005fbab8(auVar86._0_8_,puVar73,pbVar70);
      if ((uVar44 & 1) == 0) {
        iVar17 = puVar73[2];
        if (iVar17 - 0x17U < 2) {
LAB_00690958:
          uVar18 = FUN_005780d4(puVar73[3],*puVar73);
          puVar26 = puStack_4a8;
          if ((-1 < (int)uVar18) && ((int)uVar18 < (int)param_3)) {
            if (puStack_4a0 < puStack_498) {
              puVar68 = (ulong *)((long)puStack_4a0 + 4);
              *(uint *)puStack_4a0 = uVar18;
            }
            else {
              sVar25 = (long)puStack_4a0 - (long)puStack_4a8;
              lVar41 = (long)sVar25 >> 2;
              uVar44 = lVar41 + 1;
              if (uVar44 >> 0x3e != 0) goto LAB_006926cc;
              uVar51 = (long)puStack_498 - (long)puStack_4a8 >> 1;
              if (uVar51 <= uVar44) {
                uVar51 = uVar44;
              }
              if (0x7ffffffffffffffb < (ulong)((long)puStack_498 - (long)puStack_4a8)) {
                uVar51 = 0x3fffffffffffffff;
              }
              if (uVar51 >> 0x3e != 0) goto LAB_006926e8;
              lVar78 = FUN_00860984(uVar51 << 2);
LAB_00690b4c:
              puVar48 = (uint *)(lVar78 + sVar25);
              puVar81 = (ulong *)(puVar48 + -lVar41);
              puVar69 = (ulong *)(lVar78 + uVar51 * 4);
              puVar68 = (ulong *)(puVar48 + 1);
              *puVar48 = uVar18;
              memcpy(puVar81,puVar26,sVar25);
              puStack_4a8 = puVar81;
              puStack_498 = puVar69;
              if (puVar26 != (ulong *)0x0) {
                puStack_4a0 = puVar68;
                free(puVar26);
              }
            }
LAB_00690874:
            puStack_4a0 = puVar68;
          }
        }
        else if (iVar17 != 0x16) {
          if (iVar17 == 0x43) goto LAB_00690958;
          uVar44 = FUN_007e21dc();
          if (((uVar44 & 1) == 0) && (uVar44 = FUN_007e21fc(puVar73[2]), (uVar44 & 1) == 0)) {
            uVar18 = puVar73[2] - 0x3c;
            if ((0x20 < uVar18) || ((1L << ((ulong)uVar18 & 0x3f) & 0x12000e101U) == 0)) {
              if ((puVar73[2] == 3) && ((uint)puVar73[3] >> 0x18 != 0)) {
                uVar19 = FUN_005780d4(puVar73[3],*puVar73);
                FUN_006a35fc(auStack_388,&puStack_4a8,uVar19);
              }
              else {
                FUN_0054e194(&puStack_4a8,puVar73 + 1);
              }
              goto LAB_00690878;
            }
          }
          uVar18 = FUN_005780d4(puVar73[3],*puVar73);
          puVar26 = puStack_4a8;
          if ((-1 < (int)uVar18) && ((int)uVar18 < (int)param_3)) {
            if (puStack_4a0 < puStack_498) {
              puVar69 = (ulong *)((long)puStack_4a0 + 4);
              *(uint *)puStack_4a0 = uVar18;
            }
            else {
              sVar25 = (long)puStack_4a0 - (long)puStack_4a8;
              uVar44 = ((long)sVar25 >> 2) + 1;
              if (uVar44 >> 0x3e != 0) goto LAB_006926cc;
              uVar51 = (long)puStack_498 - (long)puStack_4a8 >> 1;
              if (uVar51 <= uVar44) {
                uVar51 = uVar44;
              }
              if (0x7ffffffffffffffb < (ulong)((long)puStack_498 - (long)puStack_4a8)) {
                uVar51 = 0x3fffffffffffffff;
              }
              if (uVar51 >> 0x3e != 0) goto LAB_006926e8;
              lVar41 = FUN_00860984(uVar51 << 2);
              puVar48 = (uint *)(lVar41 + sVar25);
              puVar68 = (ulong *)(lVar41 + uVar51 * 4);
              puVar81 = (ulong *)(puVar48 + -((long)sVar25 >> 2));
              puVar69 = (ulong *)(puVar48 + 1);
              *puVar48 = uVar18;
              memcpy(puVar81,puVar26,sVar25);
              puStack_4a8 = puVar81;
              puStack_498 = puVar68;
              if (puVar26 != (ulong *)0x0) {
                puStack_4a0 = puVar69;
                free(puVar26);
              }
            }
            puStack_4a0 = puVar69;
          }
          puVar26 = puStack_4a8;
          if (puStack_4a0 < puStack_498) {
            puVar68 = (ulong *)((long)puStack_4a0 + 4);
            *(undefined4 *)puStack_4a0 = puVar73[1];
            goto LAB_00690874;
          }
          sVar25 = (long)puStack_4a0 - (long)puStack_4a8;
          lVar41 = (long)sVar25 >> 2;
          uVar44 = lVar41 + 1;
          if (uVar44 >> 0x3e == 0) {
            uVar51 = (long)puStack_498 - (long)puStack_4a8 >> 1;
            if (uVar51 <= uVar44) {
              uVar51 = uVar44;
            }
            if (0x7ffffffffffffffb < (ulong)((long)puStack_498 - (long)puStack_4a8)) {
              uVar51 = 0x3fffffffffffffff;
            }
            if (uVar51 >> 0x3e == 0) {
              lVar78 = FUN_00860984(uVar51 << 2);
              uVar18 = puVar73[1];
              goto LAB_00690b4c;
            }
            goto LAB_006926e8;
          }
          goto LAB_006926cc;
        }
      }
LAB_00690878:
    } while (puStack_4a8 != puStack_4a0);
  }
  bVar15 = true;
LAB_00690be0:
  if (pbStack_288 != (byte *)0x0) {
    puVar48 = *(uint **)(pbStack_288 + 0x18);
    puVar3 = *(uint **)(pbStack_288 + 0x20);
    if (puVar48 != puVar3) {
      do {
        puVar47 = puVar48 + 1;
        *(undefined1 *)(*(long *)pbStack_288 + (ulong)*puVar48) = 0;
        puVar48 = puVar47;
      } while (puVar47 != puVar3);
      puVar48 = *(uint **)(pbStack_288 + 0x18);
    }
    *(uint **)(pbStack_288 + 0x20) = puVar48;
  }
  if (pbStack_290 != (byte *)0x0) {
    *(long *)(pbStack_290 + 0x610) = *(long *)(pbStack_290 + 0x610) + -1;
  }
  if (puStack_4a8 != (ulong *)0x0) {
    puStack_4a0 = puStack_4a8;
    free(puStack_4a8);
  }
  if (!bVar15) goto LAB_00690da4;
  puVar83 = (undefined8 *)*puVar83;
  if (puVar83 == (undefined8 *)0x0) goto LAB_00690c48;
  goto LAB_006906fc;
LAB_00690da4:
  iVar17 = 1;
  pvVar21 = pvStack_240;
  puVar80 = puStack_230;
  goto joined_r0x00690dac;
LAB_00692630:
  if (*(long *)(lVar12 + 0x28) != lStack_b8) goto LAB_00692b0c;
  FUN_00266a44();
LAB_00692648:
  if (*(long *)(lVar12 + 0x28) != lStack_b8) goto LAB_00692b0c;
  FUN_0067d588(&puStack_268);
LAB_00692664:
  if (*(long *)(lVar12 + 0x28) != lStack_b8) goto LAB_00692b0c;
  FUN_00266a44();
LAB_0069267c:
  if (*(long *)(lVar12 + 0x28) != lStack_b8) goto LAB_00692b0c;
  FUN_006a2aec();
  goto LAB_00692694;
LAB_00690e8c:
  if ((1 < (ulong)(((long)puStack_398 - (long)puStack_3a0 >> 3) * -0x5075075075075075)) &&
     (uStack_7c0._4_4_ == param_3)) {
    piVar77 = auVar86._0_8_[0x13];
    for (piVar22 = auVar86._0_8_[0x12]; piVar22 != piVar77; piVar22 = piVar22 + 6) {
      uVar44 = FUN_00692b94(piVar22);
      if (((((uVar44 & 1) != 0) ||
           ((piVar22[2] - 0x38U < 0x15 &&
            ((1 << (ulong)(piVar22[2] - 0x38U & 0x1f) & 0x10002fU) != 0)))) &&
          (iVar20 = FUN_005780d4(piVar22[3],*piVar22), iVar20 < (int)param_3)) &&
         ((int)*auVar86._8_8_ < iVar20)) {
        if (puVar73 == puVar82) goto LAB_00690f84;
        puVar53 = puVar73;
        while ((*piVar22 != puVar53[0x3a] || (iVar20 != puVar53[0x3c]))) {
          puVar53 = puVar53 + 0x46;
          if (puVar53 == puVar82) goto LAB_00690f84;
        }
      }
    }
    pvVar21 = auVar86._0_8_[0x33];
    pvVar37 = auVar86._0_8_[0x34];
    ppvStack_218 = &pvStack_4c0;
    pvStack_4b8 = (void *)0x0;
    pvStack_4c0 = (void *)0x0;
    lVar41 = (long)pvVar37 - (long)pvVar21;
    lStack_4b0 = 0;
    ppvStack_210 = (void **)((ulong)ppvStack_210 & 0xffffffffffffff00);
    if (lVar41 == 0) {
LAB_00691104:
      FUN_005d67c0(&pvStack_240,auVar86._0_8_ + 0x4e);
      FUN_005d68f0(&puStack_268,auVar86._0_8_ + 0x5d);
      FUN_005d68f0(&pbStack_290,auVar86._0_8_ + 0x62);
      FUN_005d6a20(aplStack_2b8,auVar86._0_8_ + 0x67);
      FUN_005d68f0(apvStack_2e0,auVar86._0_8_ + 0x76);
      plStack_4c8 = auVar86._0_8_[0x99];
      pvStack_4d0 = auVar86._0_8_[0x98];
      if (auVar86._0_8_[0x99] != (void *)0x0) {
        FUN_0085c940(1,(long)auVar86._0_8_[0x99] + 8);
      }
      uVar44 = (ulong)pvStack_320 >> 8;
      pvStack_320 = (void *)((ulong)pvStack_320 & 0xffffffffffffff00);
      cStack_2f0 = '\0';
      if (*(char *)(auVar86._0_8_ + 0xa0) == '\x01') {
        pvStack_320 = (void *)CONCAT71((int7)uVar44,*(undefined1 *)(auVar86._0_8_ + 0x9a));
        if (((ulong)auVar86._0_8_[0x9b] & 1) == 0) {
          puStack_310 = auVar86._0_8_[0x9c];
          pvStack_318 = auVar86._0_8_[0x9b];
          pvStack_308 = auVar86._0_8_[0x9d];
        }
        else {
          FUN_0024a7cc(&pvStack_318,auVar86._0_8_[0x9d],auVar86._0_8_[0x9c]);
        }
        plStack_2f8 = auVar86._0_8_[0x9f];
        pvStack_300 = auVar86._0_8_[0x9e];
        if (auVar86._0_8_[0x9f] != (void *)0x0) {
          FUN_0085c940(1,(long)auVar86._0_8_[0x9f] + 8);
        }
        cStack_2f0 = '\x01';
      }
      auStack_4d4[0] = *(undefined2 *)(auVar86._0_8_ + 0xa1);
      auStack_4d8[0] = *(undefined1 *)((long)auVar86._0_8_ + 0x50a);
      pvStack_340 = (void *)((ulong)pvStack_340 & 0xffffffffffffff00);
      cStack_328 = '\0';
      if (*(char *)(auVar86._0_8_ + 0xa5) == '\x01') {
        if (((ulong)auVar86._0_8_[0xa2] & 1) == 0) {
          pvStack_338 = auVar86._0_8_[0xa3];
          pvStack_340 = auVar86._0_8_[0xa2];
          pvStack_330 = auVar86._0_8_[0xa4];
        }
        else {
          FUN_0024a7cc(&pvStack_340,auVar86._0_8_[0xa4],auVar86._0_8_[0xa3]);
        }
        cStack_328 = '\x01';
      }
      ppvStack_208 = &pvStack_240;
      ppvStack_210 = &pvStack_4c0;
      ppvStack_1d8 = &pvStack_320;
      ppbStack_1f8 = &pbStack_290;
      ppuStack_200 = &puStack_268;
      ppvStack_1e8 = apvStack_2e0;
      uVar16 = 0x79622d32;
      pplStack_1f0 = aplStack_2b8;
      puStack_1d0 = auStack_4d4;
      puStack_1c8 = auStack_4d8;
      uStack_1e0 = &pvStack_4d0;
      ppvStack_1c0 = &pvStack_340;
      uVar18 = 0x3320646e;
      uStack_558 = 0;
      ppvStack_218 = auVar86._0_8_;
      do {
        uVar79 = 0x6b206574;
        uVar50 = 0;
        uVar43 = 2;
        uVar60 = 0xfdf8f8b4;
        uStack_c8 = 0;
        uVar62 = 0x9ca4c8d0;
        iVar20 = 10;
        uVar34 = 0x61707865;
        uVar61 = 0x3320646e;
        uVar32 = 0x79622d32;
        uVar63 = 0x6b206574;
        uVar49 = uVar33;
        uVar42 = uVar35;
        uVar57 = uVar67;
        uVar65 = uVar29;
        uVar54 = uVar76;
        uVar64 = uVar31;
        uVar66 = uVar36;
        uVar30 = uVar27;
        do {
          uVar62 = uVar62 ^ uVar61 + uVar54;
          uVar50 = uVar50 ^ uVar34 + uVar57;
          uVar60 = uVar60 ^ uVar32 + uVar64;
          uVar43 = uVar43 ^ uVar63 + uVar66;
          uVar7 = uVar62 >> 0x10 | uVar62 << 0x10;
          uVar8 = uVar50 >> 0x10 | uVar50 << 0x10;
          uVar9 = uVar60 >> 0x10 | uVar60 << 0x10;
          uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
          uVar30 = uVar7 + uVar30;
          iVar20 = iVar20 + -1;
          uVar65 = uVar8 + uVar65;
          uVar49 = uVar9 + uVar49;
          uVar62 = uVar30 ^ uVar54;
          uVar42 = uVar43 + uVar42;
          uVar50 = uVar65 ^ uVar57;
          uVar60 = uVar49 ^ uVar64;
          uVar10 = uVar62 >> 0x14 | uVar62 << 0xc;
          uVar62 = uVar42 ^ uVar66;
          uVar11 = uVar50 >> 0x14 | uVar50 << 0xc;
          uVar50 = uVar60 >> 0x14 | uVar60 << 0xc;
          uVar62 = uVar62 >> 0x14 | uVar62 << 0xc;
          uVar61 = uVar10 + uVar61 + uVar54;
          uVar34 = uVar11 + uVar34 + uVar57;
          uVar32 = uVar50 + uVar32 + uVar64;
          uVar63 = uVar62 + uVar63 + uVar66;
          uVar7 = uVar61 ^ uVar7;
          uVar8 = uVar34 ^ uVar8;
          uVar9 = uVar32 ^ uVar9;
          uVar43 = uVar63 ^ uVar43;
          uVar54 = uVar7 >> 0x18 | uVar7 << 8;
          uVar64 = uVar8 >> 0x18 | uVar8 << 8;
          uVar66 = uVar9 >> 0x18 | uVar9 << 8;
          uVar60 = uVar43 >> 0x18 | uVar43 << 8;
          uVar30 = uVar54 + uVar30;
          uVar65 = uVar64 + uVar65;
          uVar49 = uVar66 + uVar49;
          uVar10 = uVar30 ^ uVar10;
          uVar42 = uVar60 + uVar42;
          uVar50 = uVar49 ^ uVar50;
          uVar62 = uVar42 ^ uVar62;
          uVar11 = uVar65 ^ uVar11;
          uVar43 = uVar10 >> 0x19 | uVar10 << 7;
          uVar50 = uVar50 >> 0x19 | uVar50 << 7;
          uVar62 = uVar62 >> 0x19 | uVar62 << 7;
          uVar57 = uVar11 >> 0x19 | uVar11 << 7;
          uVar34 = uVar43 + uVar34;
          uVar61 = uVar50 + uVar61;
          uVar32 = uVar62 + uVar32;
          uVar63 = uVar63 + uVar57;
          uVar60 = uVar60 ^ uVar34;
          uVar64 = uVar61 ^ uVar64;
          uVar54 = uVar32 ^ uVar54;
          uVar7 = uVar60 >> 0x10 | uVar60 << 0x10;
          uVar66 = uVar63 ^ uVar66;
          uVar60 = uVar64 >> 0x10 | uVar64 << 0x10;
          uVar64 = uVar54 >> 0x10 | uVar54 << 0x10;
          uVar54 = uVar66 >> 0x10 | uVar66 << 0x10;
          uVar49 = uVar7 + uVar49;
          uVar42 = uVar60 + uVar42;
          uVar65 = uVar64 + uVar65;
          uVar43 = uVar49 ^ uVar43;
          uVar50 = uVar42 ^ uVar50;
          uVar62 = uVar65 ^ uVar62;
          uVar30 = uVar54 + uVar30;
          uVar66 = uVar50 >> 0x14 | uVar50 << 0xc;
          uVar57 = uVar30 ^ uVar57;
          uVar8 = uVar43 >> 0x14 | uVar43 << 0xc;
          uVar9 = uVar62 >> 0x14 | uVar62 << 0xc;
          uVar57 = uVar57 >> 0x14 | uVar57 << 0xc;
          uVar61 = uVar66 + uVar61;
          uVar34 = uVar8 + uVar34;
          uVar32 = uVar9 + uVar32;
          uVar60 = uVar61 ^ uVar60;
          uVar63 = uVar57 + uVar63;
          uVar7 = uVar34 ^ uVar7;
          uVar64 = uVar32 ^ uVar64;
          uVar54 = uVar63 ^ uVar54;
          uVar50 = uVar60 >> 0x18 | uVar60 << 8;
          uVar43 = uVar7 >> 0x18 | uVar7 << 8;
          uVar62 = uVar64 >> 0x18 | uVar64 << 8;
          uVar60 = uVar54 >> 0x18 | uVar54 << 8;
          uVar42 = uVar50 + uVar42;
          uVar49 = uVar43 + uVar49;
          uVar65 = uVar62 + uVar65;
          uVar66 = uVar42 ^ uVar66;
          uVar30 = uVar60 + uVar30;
          uVar8 = uVar49 ^ uVar8;
          uVar9 = uVar65 ^ uVar9;
          uVar64 = uVar66 >> 0x19 | uVar66 << 7;
          uVar57 = uVar30 ^ uVar57;
          uVar54 = uVar8 >> 0x19 | uVar8 << 7;
          uVar66 = uVar9 >> 0x19 | uVar9 << 7;
          uVar57 = uVar57 >> 0x19 | uVar57 << 7;
        } while (iVar20 != 0);
        iVar20 = uVar61 + 0x3320646e;
        iVar17 = uVar54 + 0x4bee3988;
        iVar1 = uVar63 + 0x6b206574;
        bStack_d8 = (byte)(uVar32 + 0x79622d32) ^ 0x70;
        uStack_d7 = (uint7)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                     CONCAT16((char)((uint)iVar1 >> 0x10),
                                              CONCAT15((char)((uint)iVar1 >> 8),
                                                       CONCAT14((char)iVar1,uVar32 + 0x79622d32))))
                           >> 8) ^ 0xa52e94d1210e1e;
        uStack_e0 = CONCAT17((char)((uint)iVar20 >> 0x18),
                             CONCAT16((char)((uint)iVar20 >> 0x10),
                                      CONCAT15((char)((uint)iVar20 >> 8),
                                               CONCAT14((char)iVar20,uVar34 + 0x61707865)))) ^
                    0x7f52279485c3f9c9;
        bStack_d0 = (byte)(uVar57 + 0xbbe22926) ^ 0x36;
        uStack_cf = (uint7)(CONCAT17((char)((uint)iVar17 >> 0x18),
                                     CONCAT16((char)((uint)iVar17 >> 0x10),
                                              CONCAT15((char)((uint)iVar17 >> 8),
                                                       CONCAT14((char)iVar17,uVar57 + 0xbbe22926))))
                           >> 8) ^ 0x87ebd9c04501be;
        if ((ulong)(((long)puVar82 - (long)puVar73 >> 3) * -0x5075075075075075) <= uStack_558) {
          FUN_00692cb4(&ppvStack_218);
          uVar42 = 0;
          uVar61 = 3;
          uVar30 = 0x8861ec42;
          uVar65 = 0xe43eb263;
          iVar20 = 10;
          uVar49 = 0x61707865;
          uStack_fc = 0;
          do {
            uVar42 = uVar42 ^ uVar49 + uVar67;
            uVar65 = uVar65 ^ uVar18 + uVar76;
            uVar30 = uVar30 ^ uVar16 + uVar31;
            uVar63 = uVar42 >> 0x10 | uVar42 << 0x10;
            uVar61 = uVar61 ^ uVar79 + uVar36;
            uVar34 = uVar65 >> 0x10 | uVar65 << 0x10;
            uVar32 = uVar30 >> 0x10 | uVar30 << 0x10;
            uVar61 = uVar61 >> 0x10 | uVar61 << 0x10;
            uVar29 = uVar63 + uVar29;
            iVar20 = iVar20 + -1;
            uVar27 = uVar34 + uVar27;
            uVar33 = uVar32 + uVar33;
            uVar42 = uVar29 ^ uVar67;
            uVar35 = uVar61 + uVar35;
            uVar65 = uVar27 ^ uVar76;
            uVar30 = uVar33 ^ uVar31;
            uVar62 = uVar42 >> 0x14 | uVar42 << 0xc;
            uVar42 = uVar35 ^ uVar36;
            uVar65 = uVar65 >> 0x14 | uVar65 << 0xc;
            uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
            uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
            uVar18 = uVar65 + uVar18 + uVar76;
            uVar49 = uVar62 + uVar49 + uVar67;
            uVar16 = uVar30 + uVar16 + uVar31;
            uVar79 = uVar42 + uVar79 + uVar36;
            uVar34 = uVar18 ^ uVar34;
            uVar32 = uVar16 ^ uVar32;
            uVar61 = uVar79 ^ uVar61;
            uVar63 = uVar49 ^ uVar63;
            uVar36 = uVar34 >> 0x18 | uVar34 << 8;
            uVar67 = uVar32 >> 0x18 | uVar32 << 8;
            uVar76 = uVar61 >> 0x18 | uVar61 << 8;
            uVar31 = uVar63 >> 0x18 | uVar63 << 8;
            uVar27 = uVar36 + uVar27;
            uVar33 = uVar67 + uVar33;
            uVar35 = uVar76 + uVar35;
            uVar29 = uVar31 + uVar29;
            uVar65 = uVar27 ^ uVar65;
            uVar30 = uVar33 ^ uVar30;
            uVar42 = uVar35 ^ uVar42;
            uVar62 = uVar29 ^ uVar62;
            uVar65 = uVar65 >> 0x19 | uVar65 << 7;
            uVar30 = uVar30 >> 0x19 | uVar30 << 7;
            uVar42 = uVar42 >> 0x19 | uVar42 << 7;
            uVar61 = uVar62 >> 0x19 | uVar62 << 7;
            uVar49 = uVar65 + uVar49;
            uVar18 = uVar30 + uVar18;
            uVar16 = uVar42 + uVar16;
            uVar79 = uVar79 + uVar61;
            uVar76 = uVar76 ^ uVar49;
            uVar31 = uVar18 ^ uVar31;
            uVar36 = uVar16 ^ uVar36;
            uVar76 = uVar76 >> 0x10 | uVar76 << 0x10;
            uVar67 = uVar79 ^ uVar67;
            uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
            uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
            uVar67 = uVar67 >> 0x10 | uVar67 << 0x10;
            uVar33 = uVar76 + uVar33;
            uVar35 = uVar31 + uVar35;
            uVar29 = uVar36 + uVar29;
            uVar65 = uVar33 ^ uVar65;
            uVar30 = uVar35 ^ uVar30;
            uVar42 = uVar29 ^ uVar42;
            uVar27 = uVar67 + uVar27;
            uVar34 = uVar65 >> 0x14 | uVar65 << 0xc;
            uVar32 = uVar30 >> 0x14 | uVar30 << 0xc;
            uVar61 = uVar27 ^ uVar61;
            uVar63 = uVar42 >> 0x14 | uVar42 << 0xc;
            uVar62 = uVar61 >> 0x14 | uVar61 << 0xc;
            uVar49 = uVar34 + uVar49;
            uVar18 = uVar32 + uVar18;
            uVar16 = uVar63 + uVar16;
            uVar76 = uVar49 ^ uVar76;
            uVar79 = uVar62 + uVar79;
            uVar31 = uVar18 ^ uVar31;
            uVar36 = uVar16 ^ uVar36;
            uVar61 = uVar76 >> 0x18 | uVar76 << 8;
            uVar67 = uVar79 ^ uVar67;
            uVar42 = uVar31 >> 0x18 | uVar31 << 8;
            uVar65 = uVar36 >> 0x18 | uVar36 << 8;
            uVar30 = uVar67 >> 0x18 | uVar67 << 8;
            uVar33 = uVar61 + uVar33;
            uVar35 = uVar42 + uVar35;
            uVar29 = uVar65 + uVar29;
            uVar34 = uVar33 ^ uVar34;
            uVar32 = uVar35 ^ uVar32;
            uVar63 = uVar29 ^ uVar63;
            uVar27 = uVar30 + uVar27;
            uVar76 = uVar34 >> 0x19 | uVar34 << 7;
            uVar62 = uVar27 ^ uVar62;
            uVar31 = uVar32 >> 0x19 | uVar32 << 7;
            uVar36 = uVar63 >> 0x19 | uVar63 << 7;
            uVar67 = uVar62 >> 0x19 | uVar62 << 7;
          } while (iVar20 != 0);
          iVar20 = uVar49 + 0x61707865;
          auVar86[4] = (char)iVar20;
          auVar86._0_4_ = iVar20;
          auVar86[5] = (char)((uint)iVar20 >> 8);
          auVar86[6] = (char)((uint)iVar20 >> 0x10);
          auVar86[7] = (char)((uint)iVar20 >> 0x18);
          auVar86._8_4_ = iVar20;
          auVar86._12_4_ = iVar20;
          auVar86 = NEON_ushl(auVar86,ZEXT816(0xffffffe8fffffff0),4);
          uStack_100 = CONCAT13(auVar86[4],CONCAT12(auVar86[0],(short)iVar20)) ^ 0x60863700;
          pbVar70 = (byte *)strlen((char *)&uStack_100);
          if ((byte *)0xfffffffffffffff7 < pbVar70) goto LAB_00692700;
          if (&DAT_00000016 < pbVar70) {
            uVar44 = 0x19;
            if (((ulong)pbVar70 | 7) != 0x17) {
              uVar44 = ((ulong)pbVar70 | 7) + 1;
            }
            puVar80 = (undefined8 *)FUN_00860984(uVar44);
            pbStack_380 = (byte *)(uVar44 | 1);
            pbStack_378 = pbVar70;
            puStack_370 = puVar80;
LAB_00692100:
            memcpy(puVar80,&uStack_100,(size_t)pbVar70);
          }
          else {
            puVar80 = (undefined8 *)((ulong)&pbStack_380 | 1);
            pbStack_380 = (byte *)CONCAT71(pbStack_380._1_7_,(char)((int)pbVar70 << 1));
            if (pbVar70 != (byte *)0x0) goto LAB_00692100;
          }
          *(byte *)((long)puVar80 + (long)pbVar70) = 0;
          FUN_005dafcc(param_5,&pbStack_380);
          if (((ulong)pbStack_380 & 1) != 0) {
            free(puStack_370);
          }
          uVar85 = *(undefined8 *)(param_5 + 0x18);
          plVar38 = *(long **)(param_5 + 0x30);
          uVar84 = *(undefined8 *)(param_5 + 0x28);
          if (*(long *)(param_5 + 0x30) != 0) {
            FUN_0085c940(1,*(long *)(param_5 + 0x30) + 8);
          }
          plVar55 = plStack_3a8;
          iVar20 = (int)((ulong)uVar85 >> 0x20) + 1;
          pbStack_378 = (byte *)0x0;
          pbStack_380 = (byte *)0x0;
          uStack_368 = CONCAT17((char)((uint)iVar20 >> 0x18),
                                CONCAT16((char)((uint)iVar20 >> 0x10),
                                         CONCAT15((char)((uint)iVar20 >> 8),
                                                  CONCAT14((char)iVar20,(int)uVar85))));
          puStack_370 = (undefined8 *)0x0;
          uStack_360 = uStack_360 & 0xffffff00;
          uStack_358 = uVar84;
          plStack_350 = plVar38;
          plStack_508 = (long *)FUN_00860984(0x20);
          lVar41 = *plVar55;
          plStack_508[1] = plVar55[1];
          *plStack_508 = lVar41;
          plStack_508[2] = plVar55[2];
          *plVar55 = 0;
          plVar55[1] = 0;
          plVar55[2] = 0;
          plStack_508[3] = plVar55[3];
          FUN_00658000(auVar86._0_8_,uStack_7c0 & 0xffffffff,param_3,plStack_508,&pbStack_380,
                       param_6,1);
          if ((uStack_360 & 1) == 0) {
            sVar25 = strlen((char *)&uStack_e0);
            if (sVar25 < 0xfffffffffffffff8) {
              if (sVar25 < 0x17) {
                pvVar21 = (void *)((ulong)&uStack_4f0 | 1);
                uStack_4f0 = CONCAT71(uStack_4f0._1_7_,(char)((int)sVar25 << 1));
                if (sVar25 != 0) goto LAB_00692238;
              }
              else {
                uVar44 = 0x19;
                if ((sVar25 | 7) != 0x17) {
                  uVar44 = (sVar25 | 7) + 1;
                }
                pvVar21 = (void *)FUN_00860984(uVar44);
                uStack_4f0 = uVar44 | 1;
                sStack_4e8 = sVar25;
                pvStack_4e0 = pvVar21;
LAB_00692238:
                memcpy(pvVar21,&uStack_e0,sVar25);
              }
              *(undefined1 *)((long)pvVar21 + sVar25) = 0;
              FUN_005dafcc(&pbStack_380,&uStack_4f0);
              if ((uStack_4f0 & 1) != 0) {
                free(pvStack_4e0);
              }
              goto LAB_00692274;
            }
            goto LAB_00692738;
          }
LAB_00692274:
          FUN_00662260(param_5,&pbStack_380);
          uStack_4f0 = CONCAT35(uStack_4f0._5_3_,0x646e6506);
          FUN_005dafcc(param_5,&uStack_4f0);
          if ((uStack_4f0 & 1) != 0) {
            free(pvStack_4e0);
          }
          FUN_00692cb4(&ppvStack_218);
          plVar38 = plStack_508;
          plStack_508 = (long *)0x0;
          *auVar86._8_8_ = param_3;
          if (plVar38 != (long *)0x0) {
            pvVar21 = (void *)*plVar38;
            if (pvVar21 != (void *)0x0) {
              pvVar24 = (void *)plVar38[1];
              pvVar37 = pvVar21;
              if (pvVar21 != pvVar24) {
                do {
                  pvVar24 = (void *)((long)pvVar24 + -0xe8);
                  FUN_00526810(pvVar24);
                } while (pvVar24 != pvVar21);
                pvVar37 = (void *)*plVar38;
              }
              plVar38[1] = (long)pvVar21;
              free(pvVar37);
            }
            free(plVar38);
          }
          plVar38 = plStack_350;
          if ((plStack_350 != (long *)0x0) &&
             (lVar41 = FUN_0085c9a0(0xffffffffffffffff,plStack_350 + 1), lVar41 == 0)) {
            (**(code **)(*plVar38 + 0x10))(plVar38);
            FUN_0081a3bc(plVar38);
          }
          pbVar70 = pbStack_380;
          if (pbStack_380 != (byte *)0x0) {
            if (pbStack_380 != pbStack_378) {
              pbVar56 = pbStack_378;
              do {
                pbVar75 = pbVar56 + -0x18;
                if ((*pbVar75 & 1) != 0) {
                  free(*(void **)(pbVar56 + -8));
                }
                pbVar56 = pbVar75;
              } while (pbVar75 != pbVar70);
            }
            pbStack_378 = pbVar70;
            free(pbStack_380);
          }
          if ((cStack_328 == '\x01') && (((ulong)pvStack_340 & 1) != 0)) {
            free(pvStack_330);
          }
          plVar38 = plStack_2f8;
          if (cStack_2f0 == '\x01') {
            if ((plStack_2f8 != (long *)0x0) &&
               (lVar41 = FUN_0085c9a0(0xffffffffffffffff,plStack_2f8 + 1), lVar41 == 0)) {
              (**(code **)(*plVar38 + 0x10))(plVar38);
              FUN_0081a3bc(plVar38);
            }
            if (((ulong)pvStack_318 & 1) != 0) {
              free(pvStack_308);
            }
          }
          plVar38 = plStack_4c8;
          pvVar21 = apvStack_2e0[0];
          if (plStack_4c8 != (long *)0x0) {
            lVar41 = FUN_0085c9a0(0xffffffffffffffff,plStack_4c8 + 1);
            pvVar21 = apvStack_2e0[0];
            if (lVar41 == 0) {
              (**(code **)(*plVar38 + 0x10))(plVar38);
              FUN_0081a3bc(plVar38);
              pvVar21 = apvStack_2e0[0];
            }
          }
          while (puStack_2d0 != (void *)0x0) {
            pvVar37 = (void *)*puStack_2d0;
            apvStack_2e0[0] = pvVar21;
            free(puStack_2d0);
            pvVar21 = apvStack_2e0[0];
            puStack_2d0 = pvVar37;
          }
          apvStack_2e0[0] = (void *)0x0;
          plVar38 = aplStack_2b8[0];
          if (pvVar21 != (void *)0x0) {
            free(pvVar21);
            plVar38 = aplStack_2b8[0];
          }
          while (puStack_2a8 != (void *)0x0) {
            pvVar21 = (void *)*puStack_2a8;
            aplStack_2b8[0] = plVar38;
            free(puStack_2a8);
            plVar38 = aplStack_2b8[0];
            puStack_2a8 = pvVar21;
          }
          aplStack_2b8[0] = (long *)0x0;
          pbVar70 = pbStack_290;
          pbVar56 = pbStack_280;
          if (plVar38 != (long *)0x0) {
            free(plVar38);
            pbVar70 = pbStack_290;
            pbVar56 = pbStack_280;
          }
          while (pbVar56 != (byte *)0x0) {
            pbVar75 = *(byte **)pbVar56;
            pbStack_290 = pbVar70;
            free(pbVar56);
            pbVar70 = pbStack_290;
            pbVar56 = pbVar75;
          }
          pbStack_290 = (byte *)0x0;
          puVar80 = puStack_268;
          puVar83 = puStack_258;
          if (pbVar70 != (byte *)0x0) {
            free(pbVar70);
            puVar80 = puStack_268;
            puVar83 = puStack_258;
          }
          while (puVar83 != (undefined8 *)0x0) {
            puVar71 = (undefined8 *)*puVar83;
            puStack_268 = puVar80;
            free(puVar83);
            puVar80 = puStack_268;
            puVar83 = puVar71;
          }
          puStack_268 = (undefined8 *)0x0;
          pvVar21 = pvStack_240;
          puVar83 = puStack_230;
          if (puVar80 != (undefined8 *)0x0) {
            free(puVar80);
            pvVar21 = pvStack_240;
            puVar83 = puStack_230;
          }
          while (puVar83 != (undefined8 *)0x0) {
            puVar80 = (undefined8 *)*puVar83;
            pvStack_240 = pvVar21;
            if ((*(byte *)(puVar83 + 3) & 1) != 0) {
              free((void *)puVar83[5]);
            }
            free(puVar83);
            pvVar21 = pvStack_240;
            puVar83 = puVar80;
          }
          pvStack_240 = (void *)0x0;
          if (pvVar21 != (void *)0x0) {
            free(pvVar21);
          }
          pvVar37 = pvStack_4c0;
          pvVar21 = pvStack_4b8;
          if (pvStack_4c0 != (void *)0x0) {
            for (; pvVar37 != pvVar21; pvVar21 = (void *)((long)pvVar21 + -0x48)) {
              if ((*(byte *)((long)pvVar21 + -0x20) & 1) == 0) {
                bVar6 = *(byte *)((long)pvVar21 + -0x48);
              }
              else {
                free(*(void **)((long)pvVar21 + -0x10));
                bVar6 = *(byte *)((long)pvVar21 + -0x48);
              }
              if ((bVar6 & 1) != 0) {
                free(*(void **)((long)pvVar21 + -0x38));
              }
            }
            pvStack_4b8 = pvVar37;
            free(pvStack_4c0);
          }
          pvVar21 = (void *)0x1;
          plVar38 = plStack_3a8;
          goto joined_r0x0069260c;
        }
        FUN_00692cb4(&ppvStack_218);
        uVar79 = 0;
        uVar60 = 0;
        uVar50 = 0x8e4c935f;
        uVar62 = 0x6047d265;
        iVar20 = 10;
        uVar34 = 0x61707865;
        uVar61 = 0x3320646e;
        uVar32 = 0x79622d32;
        uVar63 = 0x6b206574;
        uVar65 = uVar29;
        uVar30 = uVar27;
        uVar43 = uVar31;
        uVar49 = uVar33;
        uVar54 = uVar36;
        uVar42 = uVar35;
        uVar66 = uVar67;
        uVar64 = uVar76;
        do {
          uVar79 = uVar79 ^ uVar34 + uVar66;
          uVar62 = uVar62 ^ uVar61 + uVar64;
          uVar50 = uVar50 ^ uVar32 + uVar43;
          uVar57 = uVar79 >> 0x10 | uVar79 << 0x10;
          uVar60 = uVar60 ^ uVar63 + uVar54;
          uVar7 = uVar62 >> 0x10 | uVar62 << 0x10;
          uVar8 = uVar50 >> 0x10 | uVar50 << 0x10;
          uVar60 = uVar60 >> 0x10 | uVar60 << 0x10;
          uVar65 = uVar57 + uVar65;
          iVar20 = iVar20 + -1;
          uVar30 = uVar7 + uVar30;
          uVar49 = uVar8 + uVar49;
          uVar79 = uVar65 ^ uVar66;
          uVar42 = uVar60 + uVar42;
          uVar62 = uVar30 ^ uVar64;
          uVar50 = uVar49 ^ uVar43;
          uVar9 = uVar79 >> 0x14 | uVar79 << 0xc;
          uVar79 = uVar42 ^ uVar54;
          uVar62 = uVar62 >> 0x14 | uVar62 << 0xc;
          uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
          uVar79 = uVar79 >> 0x14 | uVar79 << 0xc;
          uVar34 = uVar9 + uVar34 + uVar66;
          uVar61 = uVar62 + uVar61 + uVar64;
          uVar32 = uVar50 + uVar32 + uVar43;
          uVar63 = uVar79 + uVar63 + uVar54;
          uVar57 = uVar34 ^ uVar57;
          uVar7 = uVar61 ^ uVar7;
          uVar8 = uVar32 ^ uVar8;
          uVar60 = uVar63 ^ uVar60;
          uVar43 = uVar57 >> 0x18 | uVar57 << 8;
          uVar64 = uVar7 >> 0x18 | uVar7 << 8;
          uVar54 = uVar8 >> 0x18 | uVar8 << 8;
          uVar60 = uVar60 >> 0x18 | uVar60 << 8;
          uVar65 = uVar43 + uVar65;
          uVar30 = uVar64 + uVar30;
          uVar49 = uVar54 + uVar49;
          uVar42 = uVar60 + uVar42;
          uVar9 = uVar65 ^ uVar9;
          uVar62 = uVar30 ^ uVar62;
          uVar50 = uVar49 ^ uVar50;
          uVar79 = uVar42 ^ uVar79;
          uVar62 = uVar62 >> 0x19 | uVar62 << 7;
          uVar50 = uVar50 >> 0x19 | uVar50 << 7;
          uVar79 = uVar79 >> 0x19 | uVar79 << 7;
          uVar66 = uVar9 >> 0x19 | uVar9 << 7;
          uVar34 = uVar62 + uVar34;
          uVar61 = uVar50 + uVar61;
          uVar32 = uVar79 + uVar32;
          uVar63 = uVar63 + uVar66;
          uVar60 = uVar60 ^ uVar34;
          uVar43 = uVar61 ^ uVar43;
          uVar64 = uVar32 ^ uVar64;
          uVar57 = uVar60 >> 0x10 | uVar60 << 0x10;
          uVar54 = uVar63 ^ uVar54;
          uVar60 = uVar43 >> 0x10 | uVar43 << 0x10;
          uVar43 = uVar64 >> 0x10 | uVar64 << 0x10;
          uVar64 = uVar54 >> 0x10 | uVar54 << 0x10;
          uVar49 = uVar57 + uVar49;
          uVar42 = uVar60 + uVar42;
          uVar65 = uVar43 + uVar65;
          uVar62 = uVar49 ^ uVar62;
          uVar50 = uVar42 ^ uVar50;
          uVar79 = uVar65 ^ uVar79;
          uVar30 = uVar64 + uVar30;
          uVar54 = uVar50 >> 0x14 | uVar50 << 0xc;
          uVar66 = uVar30 ^ uVar66;
          uVar7 = uVar62 >> 0x14 | uVar62 << 0xc;
          uVar8 = uVar79 >> 0x14 | uVar79 << 0xc;
          uVar66 = uVar66 >> 0x14 | uVar66 << 0xc;
          uVar61 = uVar54 + uVar61;
          uVar34 = uVar7 + uVar34;
          uVar32 = uVar8 + uVar32;
          uVar60 = uVar61 ^ uVar60;
          uVar63 = uVar66 + uVar63;
          uVar57 = uVar34 ^ uVar57;
          uVar43 = uVar32 ^ uVar43;
          uVar64 = uVar63 ^ uVar64;
          uVar79 = uVar60 >> 0x18 | uVar60 << 8;
          uVar60 = uVar57 >> 0x18 | uVar57 << 8;
          uVar62 = uVar43 >> 0x18 | uVar43 << 8;
          uVar50 = uVar64 >> 0x18 | uVar64 << 8;
          uVar42 = uVar79 + uVar42;
          uVar49 = uVar60 + uVar49;
          uVar65 = uVar62 + uVar65;
          uVar54 = uVar42 ^ uVar54;
          uVar30 = uVar50 + uVar30;
          uVar7 = uVar49 ^ uVar7;
          uVar8 = uVar65 ^ uVar8;
          uVar43 = uVar54 >> 0x19 | uVar54 << 7;
          uVar66 = uVar30 ^ uVar66;
          uVar64 = uVar7 >> 0x19 | uVar7 << 7;
          uVar54 = uVar8 >> 0x19 | uVar8 << 7;
          uVar66 = uVar66 >> 0x19 | uVar66 << 7;
        } while (iVar20 != 0);
        iVar20 = uVar61 + 0x3320646e;
        iVar17 = uVar34 + 0x61707865;
        uStack_c0._0_6_ = CONCAT15((byte)((uint)iVar20 >> 8) ^ 0x4f,0xa72fa358e5);
        uStack_c0 = CONCAT26(0xd8,(int6)uStack_c0);
        auVar13[4] = (char)iVar17;
        auVar13._0_4_ = iVar17;
        auVar13[5] = (char)((uint)iVar17 >> 8);
        auVar13[6] = (char)((uint)iVar17 >> 0x10);
        auVar13[7] = (char)((uint)iVar17 >> 0x18);
        auVar13._8_4_ = iVar17;
        auVar13._12_4_ = iVar17;
        auVar86 = NEON_ushl(auVar13,ZEXT816(0xffffffe8fffffff0),4);
        uStack_c0._0_6_ = (uint6)(CONCAT31(uStack_c0._5_3_,(char)iVar20) ^ 0xa7) << 0x20;
        pcVar28 = "if ";
        if (uStack_558 != 0) {
          pcVar28 = (char *)&uStack_c0;
        }
        uStack_c0 = (ulong)CONCAT34((int3)(CONCAT16((char)((uint)iVar20 >> 0x10),(int6)uStack_c0) >>
                                          0x20),
                                    CONCAT13(auVar86[4],CONCAT12(auVar86[0],(short)iVar17))) ^
                    0xd800002fa358e5;
        sVar25 = strlen(pcVar28);
        if (0xfffffffffffffff7 < sVar25) goto LAB_00692694;
        if (sVar25 < 0x17) {
          plStack_508 = (long *)CONCAT71(plStack_508._1_7_,(char)((int)sVar25 << 1));
          pvVar21 = (void *)((ulong)&plStack_508 | 1);
          if (sVar25 != 0) goto LAB_006918b0;
        }
        else {
          uVar44 = 0x19;
          if ((sVar25 | 7) != 0x17) {
            uVar44 = (sVar25 | 7) + 1;
          }
          pvVar21 = (void *)FUN_00860984(uVar44);
          plStack_508 = (long *)(uVar44 | 1);
          sStack_500 = sVar25;
          pvStack_4f8 = pvVar21;
LAB_006918b0:
          memcpy(pvVar21,pcVar28,sVar25);
        }
        *(undefined1 *)((long)pvVar21 + sVar25) = 0;
        puVar73 = puVar73 + uStack_558 * 0x46;
        FUN_0060a64c(abStack_520,auVar86._0_8_,puVar73,0);
        uVar44 = (ulong)(abStack_520[0] >> 1);
        pvVar21 = (void *)((ulong)abStack_520 | 1);
        if ((abStack_520[0] & 1) != 0) {
          uVar44 = uStack_518;
          pvVar21 = pvStack_510;
        }
        puVar26 = (ulong *)FUN_0081c200(&plStack_508,pvVar21,uVar44);
        pvStack_4e0 = (void *)puVar26[2];
        sStack_4e8 = puVar26[1];
        uStack_4f0 = *puVar26;
        uVar79 = 0;
        puVar26[1] = 0;
        puVar26[2] = 0;
        uVar60 = 1;
        uVar50 = 0xa6ba7f2f;
        *puVar26 = 0;
        uVar62 = 0x25c22943;
        iVar20 = 10;
        uVar61 = 0x61707865;
        uVar34 = 0x3320646e;
        uVar32 = 0x79622d32;
        uVar63 = 0x6b206574;
        uVar65 = uVar29;
        uVar30 = uVar27;
        uVar66 = uVar67;
        uVar64 = uVar76;
        uVar43 = uVar31;
        uVar54 = uVar36;
        uVar49 = uVar33;
        uVar42 = uVar35;
        do {
          uVar79 = uVar79 ^ uVar61 + uVar66;
          uVar62 = uVar62 ^ uVar34 + uVar64;
          uVar50 = uVar50 ^ uVar32 + uVar43;
          uVar57 = uVar79 >> 0x10 | uVar79 << 0x10;
          uVar60 = uVar60 ^ uVar63 + uVar54;
          uVar7 = uVar62 >> 0x10 | uVar62 << 0x10;
          uVar8 = uVar50 >> 0x10 | uVar50 << 0x10;
          uVar60 = uVar60 >> 0x10 | uVar60 << 0x10;
          uVar65 = uVar57 + uVar65;
          iVar20 = iVar20 + -1;
          uVar30 = uVar7 + uVar30;
          uVar49 = uVar8 + uVar49;
          uVar79 = uVar65 ^ uVar66;
          uVar42 = uVar60 + uVar42;
          uVar62 = uVar30 ^ uVar64;
          uVar50 = uVar49 ^ uVar43;
          uVar9 = uVar79 >> 0x14 | uVar79 << 0xc;
          uVar79 = uVar42 ^ uVar54;
          uVar62 = uVar62 >> 0x14 | uVar62 << 0xc;
          uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
          uVar79 = uVar79 >> 0x14 | uVar79 << 0xc;
          uVar61 = uVar9 + uVar61 + uVar66;
          uVar34 = uVar62 + uVar34 + uVar64;
          uVar32 = uVar50 + uVar32 + uVar43;
          uVar63 = uVar79 + uVar63 + uVar54;
          uVar57 = uVar61 ^ uVar57;
          uVar7 = uVar34 ^ uVar7;
          uVar8 = uVar32 ^ uVar8;
          uVar43 = uVar57 >> 0x18 | uVar57 << 8;
          uVar60 = uVar63 ^ uVar60;
          uVar64 = uVar7 >> 0x18 | uVar7 << 8;
          uVar54 = uVar8 >> 0x18 | uVar8 << 8;
          uVar60 = uVar60 >> 0x18 | uVar60 << 8;
          uVar65 = uVar43 + uVar65;
          uVar30 = uVar64 + uVar30;
          uVar49 = uVar54 + uVar49;
          uVar9 = uVar65 ^ uVar9;
          uVar42 = uVar60 + uVar42;
          uVar62 = uVar30 ^ uVar62;
          uVar50 = uVar49 ^ uVar50;
          uVar79 = uVar42 ^ uVar79;
          uVar62 = uVar62 >> 0x19 | uVar62 << 7;
          uVar50 = uVar50 >> 0x19 | uVar50 << 7;
          uVar79 = uVar79 >> 0x19 | uVar79 << 7;
          uVar66 = uVar9 >> 0x19 | uVar9 << 7;
          uVar61 = uVar62 + uVar61;
          uVar34 = uVar50 + uVar34;
          uVar32 = uVar79 + uVar32;
          uVar63 = uVar63 + uVar66;
          uVar60 = uVar60 ^ uVar61;
          uVar43 = uVar34 ^ uVar43;
          uVar64 = uVar32 ^ uVar64;
          uVar60 = uVar60 >> 0x10 | uVar60 << 0x10;
          uVar54 = uVar63 ^ uVar54;
          uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
          uVar64 = uVar64 >> 0x10 | uVar64 << 0x10;
          uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
          uVar49 = uVar60 + uVar49;
          uVar42 = uVar43 + uVar42;
          uVar65 = uVar64 + uVar65;
          uVar62 = uVar49 ^ uVar62;
          uVar50 = uVar42 ^ uVar50;
          uVar79 = uVar65 ^ uVar79;
          uVar30 = uVar54 + uVar30;
          uVar57 = uVar62 >> 0x14 | uVar62 << 0xc;
          uVar7 = uVar50 >> 0x14 | uVar50 << 0xc;
          uVar66 = uVar30 ^ uVar66;
          uVar8 = uVar79 >> 0x14 | uVar79 << 0xc;
          uVar66 = uVar66 >> 0x14 | uVar66 << 0xc;
          uVar61 = uVar57 + uVar61;
          uVar34 = uVar7 + uVar34;
          uVar32 = uVar8 + uVar32;
          uVar63 = uVar66 + uVar63;
          uVar60 = uVar61 ^ uVar60;
          uVar43 = uVar34 ^ uVar43;
          uVar64 = uVar32 ^ uVar64;
          uVar60 = uVar60 >> 0x18 | uVar60 << 8;
          uVar54 = uVar63 ^ uVar54;
          uVar79 = uVar43 >> 0x18 | uVar43 << 8;
          uVar62 = uVar64 >> 0x18 | uVar64 << 8;
          uVar50 = uVar54 >> 0x18 | uVar54 << 8;
          uVar49 = uVar60 + uVar49;
          uVar42 = uVar79 + uVar42;
          uVar65 = uVar62 + uVar65;
          uVar57 = uVar49 ^ uVar57;
          uVar7 = uVar42 ^ uVar7;
          uVar8 = uVar65 ^ uVar8;
          uVar30 = uVar50 + uVar30;
          uVar43 = uVar7 >> 0x19 | uVar7 << 7;
          uVar66 = uVar30 ^ uVar66;
          uVar64 = uVar57 >> 0x19 | uVar57 << 7;
          uVar54 = uVar8 >> 0x19 | uVar8 << 7;
          uVar66 = uVar66 >> 0x19 | uVar66 << 7;
        } while (iVar20 != 0);
        iVar20 = uVar61 + 0x61707865;
        auVar14[4] = (char)iVar20;
        auVar14._0_4_ = iVar20;
        auVar14[5] = (char)((uint)iVar20 >> 8);
        auVar14[6] = (char)((uint)iVar20 >> 0x10);
        auVar14[7] = (char)((uint)iVar20 >> 0x18);
        auVar14._8_4_ = iVar20;
        auVar14._12_4_ = iVar20;
        auVar86 = NEON_ushl(auVar14,ZEXT816(0xffffffe8fffffff0),4);
        uStack_ec = (ushort)(byte)((char)uVar34 + 0x6eU ^ 0x56);
        uStack_f0 = CONCAT13(auVar86[4],CONCAT12(auVar86[0],(short)iVar20)) ^ 0x59975221;
        sVar25 = strlen((char *)&uStack_f0);
        puVar26 = (ulong *)FUN_0081c200(&uStack_4f0,&uStack_f0,sVar25);
        puStack_370 = (undefined8 *)puVar26[2];
        pbStack_378 = (byte *)puVar26[1];
        pbStack_380 = (byte *)*puVar26;
        puVar26[1] = 0;
        puVar26[2] = 0;
        *puVar26 = 0;
        FUN_005dafcc(param_5,&pbStack_380);
        if (((ulong)pbStack_380 & 1) == 0) {
          if ((uStack_4f0 & 1) == 0) goto LAB_00691bc0;
LAB_00691cd4:
          free(pvStack_4e0);
          if ((abStack_520[0] & 1) != 0) goto LAB_00691cec;
LAB_00691bc8:
          if (((ulong)plStack_508 & 1) == 0) goto LAB_00691bd0;
LAB_00691d04:
          free(pvStack_4f8);
          lVar41 = *(long *)(param_5 + 0x30);
          uVar84 = *(undefined8 *)(param_5 + 0x18);
          auVar86 = *(undefined1 (*) [16])(param_5 + 0x28);
        }
        else {
          free(puStack_370);
          if ((uStack_4f0 & 1) != 0) goto LAB_00691cd4;
LAB_00691bc0:
          if ((abStack_520[0] & 1) == 0) goto LAB_00691bc8;
LAB_00691cec:
          free(pvStack_510);
          if (((ulong)plStack_508 & 1) != 0) goto LAB_00691d04;
LAB_00691bd0:
          lVar41 = *(long *)(param_5 + 0x30);
          uVar84 = *(undefined8 *)(param_5 + 0x18);
          auVar86 = *(undefined1 (*) [16])(param_5 + 0x28);
        }
        if (lVar41 != 0) {
          FUN_0085c940(1,lVar41 + 8);
        }
        iVar20 = (int)((ulong)uVar84 >> 0x20) + 1;
        pbStack_378 = (byte *)0x0;
        pbStack_380 = (byte *)0x0;
        puStack_370 = (undefined8 *)0x0;
        uStack_368 = CONCAT17((char)((uint)iVar20 >> 0x18),
                              CONCAT16((char)((uint)iVar20 >> 0x10),
                                       CONCAT15((char)((uint)iVar20 >> 8),
                                                CONCAT14((char)iVar20,(int)uVar84))));
        uStack_360 = uStack_360 & 0xffffff00;
        plStack_350 = auVar86._8_8_;
        uStack_358 = auVar86._0_8_;
        plVar38 = (long *)FUN_00860984(0x20);
        *plVar38 = 0;
        plVar38[1] = 0;
        plVar38[2] = 0;
        FUN_00654dd0();
        plVar38[3] = *(long *)(puVar73 + 0x44);
        plStack_508 = plVar38;
        FUN_00658000(auVar86._0_8_,puVar73[0x3b],puVar73[0x3c],plVar38,&pbStack_380,param_6,0);
        if ((uStack_360 & 1) == 0) {
          sVar25 = strlen((char *)&uStack_e0);
          if (sVar25 < 0xfffffffffffffff8) {
            if (sVar25 < 0x17) {
              uStack_4f0 = CONCAT71(uStack_4f0._1_7_,(char)((int)sVar25 << 1));
              pvVar21 = (void *)((ulong)&uStack_4f0 | 1);
              if (sVar25 != 0) goto LAB_00691d58;
            }
            else {
              uVar44 = 0x19;
              if ((sVar25 | 7) != 0x17) {
                uVar44 = (sVar25 | 7) + 1;
              }
              pvVar21 = (void *)FUN_00860984(uVar44);
              uStack_4f0 = uVar44 | 1;
              sStack_4e8 = sVar25;
              pvStack_4e0 = pvVar21;
LAB_00691d58:
              memcpy(pvVar21,&uStack_e0,sVar25);
            }
            *(undefined1 *)((long)pvVar21 + sVar25) = 0;
            FUN_005dafcc(&pbStack_380,&uStack_4f0);
            if ((uStack_4f0 & 1) != 0) {
              free(pvStack_4e0);
            }
            goto LAB_00691d94;
          }
          goto LAB_006926b0;
        }
LAB_00691d94:
        FUN_00662260(param_5,&pbStack_380);
        plVar38 = plStack_508;
        plStack_508 = (long *)0x0;
        if (plVar38 != (long *)0x0) {
          pvVar21 = (void *)*plVar38;
          if (pvVar21 != (void *)0x0) {
            pvVar24 = (void *)plVar38[1];
            pvVar37 = pvVar21;
            if (pvVar21 != pvVar24) {
              do {
                pvVar24 = (void *)((long)pvVar24 + -0xe8);
                FUN_00526810(pvVar24);
              } while (pvVar24 != pvVar21);
              pvVar37 = (void *)*plVar38;
            }
            plVar38[1] = (long)pvVar21;
            free(pvVar37);
          }
          free(plVar38);
        }
        plVar38 = plStack_350;
        if ((plStack_350 != (long *)0x0) &&
           (lVar41 = FUN_0085c9a0(0xffffffffffffffff,plStack_350 + 1), lVar41 == 0)) {
          (**(code **)(*plVar38 + 0x10))(plVar38);
          FUN_0081a3bc(plVar38);
        }
        pbVar70 = pbStack_380;
        if (pbStack_380 != (byte *)0x0) {
          if (pbStack_380 != pbStack_378) {
            pbVar56 = pbStack_378;
            do {
              pbVar75 = pbVar56 + -0x18;
              if ((*pbVar75 & 1) != 0) {
                free(*(void **)(pbVar56 + -8));
              }
              pbVar56 = pbVar75;
            } while (pbVar75 != pbVar70);
          }
          pbStack_378 = pbVar70;
          free(pbStack_380);
        }
        uStack_558 = uStack_558 + 1;
        puVar82 = puStack_398;
        puVar73 = puStack_3a0;
      } while( true );
    }
    if ((ulong)((lVar41 >> 3) * -0x71c71c71c71c71c7) < 0x38e38e38e38e38f) {
      pvStack_4c0 = (void *)FUN_00860984(lVar41);
      lStack_4b0 = (long)pvStack_4c0 + lVar41;
      pvStack_4b8 = pvStack_4c0;
      pvStack_4b8 = (void *)FUN_005ebf3c(&lStack_4b0,pvVar21,pvVar37,pvStack_4c0);
      goto LAB_00691104;
    }
    goto LAB_0069271c;
  }
LAB_00690f84:
  pvVar21 = (void *)0x0;
  plVar38 = plStack_3a8;
joined_r0x0069260c:
  plStack_3a8 = (long *)0x0;
  if (plVar38 != (long *)0x0) {
    plStack_3a8 = (long *)0x0;
    pvVar37 = (void *)*plVar38;
    if (pvVar37 != (void *)0x0) {
      pvVar74 = (void *)plVar38[1];
      pvVar24 = pvVar37;
      if (pvVar37 != pvVar74) {
        do {
          pvVar74 = (void *)((long)pvVar74 + -0xe8);
          FUN_00526810(pvVar74);
        } while (pvVar74 != pvVar37);
        pvVar24 = (void *)*plVar38;
      }
      plVar38[1] = (long)pvVar37;
      free(pvVar24);
    }
    free(plVar38);
  }
  puVar82 = puStack_3a0;
  puVar73 = puStack_398;
  if (puStack_3a0 != (undefined4 *)0x0) {
    for (; puVar82 != puVar73; puVar73 = puVar73 + -0x46) {
      pvVar37 = *(void **)(puVar73 + -8);
      if (pvVar37 != (void *)0x0) {
        pvVar74 = *(void **)(puVar73 + -6);
        pvVar24 = pvVar37;
        if (pvVar37 != pvVar74) {
          do {
            pvVar74 = (void *)((long)pvVar74 + -0xe8);
            FUN_00526810(pvVar74);
          } while (pvVar74 != pvVar37);
          pvVar24 = *(void **)(puVar73 + -8);
        }
        *(void **)(puVar73 + -6) = pvVar37;
        free(pvVar24);
      }
      FUN_00526810(puVar73 + -0x46);
    }
    free(puStack_3a0);
  }
  goto LAB_00690e4c;
LAB_00692694:
  if (*(long *)(lVar12 + 0x28) != lStack_b8) goto LAB_00692b0c;
  FUN_001f3b50(&plStack_508);
LAB_006926b0:
  if (*(long *)(lVar12 + 0x28) != lStack_b8) goto LAB_00692b0c;
  FUN_001f3b50(&uStack_4f0);
LAB_006926cc:
  if (*(long *)(lVar12 + 0x28) != lStack_b8) goto LAB_00692b0c;
  FUN_00306218(&puStack_4a8);
LAB_006926e8:
  if (*(long *)(lVar12 + 0x28) != lStack_b8) goto LAB_00692b0c;
  FUN_00266a44();
LAB_00692700:
  if (*(long *)(lVar12 + 0x28) != lStack_b8) goto LAB_00692b0c;
  FUN_001f3b50(&pbStack_380);
LAB_0069271c:
  if (*(long *)(lVar12 + 0x28) == lStack_b8) {
    FUN_005eaf5c(&pvStack_4c0);
LAB_00692738:
    if (*(long *)(lVar12 + 0x28) == lStack_b8) {
      uVar84 = FUN_001f3b50(&uStack_4f0);
      if ((cStack_328 == '\x01') && (((ulong)pvStack_340 & 1) != 0)) {
        free(pvStack_330);
      }
      FUN_005ca62c(&pvStack_320);
      FUN_005ca6ac(&pvStack_4d0);
      FUN_005ca754(apvStack_2e0);
      FUN_005ca7ac(aplStack_2b8);
      FUN_005ca754(&pbStack_290);
      FUN_005ca754(&puStack_268);
      FUN_005ca804(&pvStack_240);
      FUN_005ca888(&pvStack_4c0);
      FUN_0067aa98(&plStack_3a8);
      FUN_00692e60(&puStack_3a0);
      if (*(long *)(lVar12 + 0x28) == lStack_b8) {
        FUN_0085cbfc(uVar84);
      }
    }
  }
  goto LAB_00692b0c;
}

