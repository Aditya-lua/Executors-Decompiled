// function: FUN_007dc0b4
// address: 0x7dc0b4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

void * FUN_007dc0b4(ulong *param_1,char *param_2,long *param_3,int param_4,int param_5,uint *param_6
                   ,int param_7,long ***param_8)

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
  long *plVar33;
  size_t sVar34;
  void *pvVar35;
  undefined8 uVar36;
  undefined8 *puVar37;
  ulong uVar38;
  undefined8 *puVar39;
  ulong *puVar40;
  undefined2 *puVar41;
  uint uVar42;
  uint uVar43;
  long *plVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  long **pplVar51;
  uint uVar52;
  long lVar53;
  long ***ppplVar54;
  uint *puVar55;
  uint uVar56;
  ulong uVar57;
  uint uVar58;
  uint uVar59;
  uint *puVar60;
  undefined2 *puVar61;
  uint uVar62;
  uint uVar63;
  uint uVar64;
  long lVar65;
  ulong uVar66;
  uint uVar67;
  uint uVar68;
  undefined1 (*pauVar69) [16];
  uint uVar70;
  byte *pbVar71;
  int iVar72;
  uint *puVar73;
  byte *pbVar74;
  byte *pbVar75;
  uint *puVar76;
  undefined2 *puVar77;
  ulong uVar78;
  uint *__dest;
  int *unaff_x29;
  undefined1 auVar79 [16];
  long **pplVar80;
  int iVar81;
  long **pplVar82;
  undefined1 auVar83 [12];
  byte *pbStack_380;
  byte *pbStack_378;
  undefined2 *puStack_370;
  undefined8 uStack_368;
  undefined1 uStack_360;
  long **pplStack_358;
  long **pplStack_350;
  byte abStack_340 [8];
  ulong uStack_338;
  void *pvStack_330;
  ulong uStack_328;
  ulong uStack_320;
  undefined2 *puStack_318;
  undefined8 uStack_310;
  byte *pbStack_308;
  undefined2 *puStack_300;
  undefined8 uStack_2f8;
  undefined1 uStack_2f0;
  long **pplStack_2e8;
  long **pplStack_2e0;
  byte *pbStack_2d0;
  byte *pbStack_2c8;
  void *pvStack_2c0;
  undefined8 uStack_2b8;
  undefined1 uStack_2b0;
  long **pplStack_2a8;
  long **pplStack_2a0;
  long **pplStack_298;
  undefined1 *puStack_290;
  void **ppvStack_288;
  undefined8 *puStack_280;
  int *piStack_278;
  uint **ppuStack_270;
  undefined1 auStack_268 [8];
  undefined8 uStack_260;
  void *pvStack_258;
  void *pvStack_250;
  long **pplStack_248;
  long **pplStack_240;
  uint **ppuStack_238;
  long **pplStack_230;
  undefined1 uStack_228;
  undefined1 auStack_220 [8];
  long **pplStack_218;
  void *pvStack_210;
  void *pvStack_208;
  void *pvStack_200;
  uint *puStack_1f8;
  uint *puStack_1f0;
  uint *puStack_1e8;
  undefined8 *puStack_1e0;
  ulong uStack_1d8;
  long lStack_1d0;
  void *pvStack_1c8;
  void *pvStack_1c0;
  void *pvStack_1b8;
  uint *puStack_1b0;
  uint *puStack_1a8;
  uint *puStack_1a0;
  uint *puStack_198;
  uint *puStack_190;
  uint *puStack_188;
  long *plStack_180;
  long *plStack_178;
  void *pvStack_170;
  long *plStack_168;
  char *pcStack_160;
  uint *puStack_158;
  char acStack_14c [4];
  uint *puStack_148;
  int iStack_13c;
  uint auStack_138 [2];
  uint uStack_130;
  ushort uStack_12c;
  uint uStack_120;
  undefined1 uStack_11c;
  uint uStack_110;
  undefined1 uStack_10c;
  uint uStack_100;
  ushort uStack_fc;
  ulong uStack_f0;
  ushort uStack_e8;
  long lStack_d8;
  
  plVar44 = param_3;
  plVar33 = (long *)strlen(param_2);
  if (plVar33 < (long *)0xfffffffffffffff8) {
    if (&DAT_00000016 < plVar33) {
      uVar38 = 0x19;
      if (((ulong)plVar33 | 7) != 0x17) {
        uVar38 = ((ulong)plVar33 | 7) + 1;
      }
      pbVar75 = (byte *)FUN_00860984(uVar38);
      param_1[1] = (ulong)plVar33;
      param_1[2] = (ulong)pbVar75;
      *param_1 = uVar38 | 1;
LAB_007dc12c:
      plVar44 = plVar33;
      memmove(pbVar75,param_2,(size_t)plVar33);
    }
    else {
      pbVar75 = (byte *)((long)param_1 + 1);
      *(byte *)param_1 = (byte)((int)plVar33 << 1);
      if (plVar33 != (long *)0x0) goto LAB_007dc12c;
    }
    pbVar75[(long)plVar33] = 0;
    sVar34 = strlen((char *)param_3);
    if (sVar34 < 0xfffffffffffffff8) {
      if (sVar34 < 0x17) {
        pbVar75 = (byte *)((long)param_1 + 0x19);
        *(byte *)(param_1 + 3) = (byte)((int)sVar34 << 1);
        if (sVar34 == 0) {
          *pbVar75 = 0;
          return (void *)0x0;
        }
      }
      else {
        uVar38 = 0x19;
        if ((sVar34 | 7) != 0x17) {
          uVar38 = (sVar34 | 7) + 1;
        }
                    /* try { // try from 007dc194 to 007dc19b has its CatchHandler @ 007dc1e4 */
        pbVar75 = (byte *)FUN_00860984(uVar38);
        param_1[4] = sVar34;
        param_1[5] = (ulong)pbVar75;
        param_1[3] = uVar38 | 1;
      }
      pvVar35 = memmove(pbVar75,param_3,sVar34);
      pbVar75[sVar34] = 0;
      return pvVar35;
    }
  }
  else {
    FUN_001f3b50(param_1);
  }
                    /* try { // try from 007dc1dc to 007dc1e3 has its CatchHandler @ 007dc1e4 */
  uVar36 = FUN_001f3b50(param_1 + 3);
                    /* catch() { ... } // from try @ 007dc194 with catch @ 007dc1e4
                       catch() { ... } // from try @ 007dc1dc with catch @ 007dc1e4 */
  if ((*param_1 & 1) != 0) {
    free((void *)param_1[2]);
  }
  auVar83 = FUN_0085cbfc(uVar36);
  uVar31 = auVar83._8_4_;
  puVar37 = auVar83._0_8_;
  lVar22 = tpidr_el0;
  lStack_d8 = *(long *)(lVar22 + 0x28);
  *unaff_x29 = -1;
  puStack_148 = param_6;
  iStack_13c = param_4;
  auStack_138[0] = uVar31;
  uVar38 = FUN_00524878(*puVar37,*(undefined4 *)(puVar37 + 4));
  if (((uVar38 & 1) == 0) ||
     (pauVar69 = (undefined1 (*) [16])(param_8 + 5), (*(byte *)(*(long *)*pauVar69 + 0x10) & 1) != 0
     )) {
    uVar31 = 0;
  }
  else {
    *(undefined1 *)((long)puVar37 + 0x181) = 0;
    if (param_6 == (uint *)0x0) {
      bVar29 = false;
    }
    else {
      bVar29 = uVar31 == *param_6;
    }
    pcStack_160 = acStack_14c;
    iVar81 = *(int *)(puVar37 + 0x13);
    puStack_158 = auStack_138;
    plStack_178 = (long *)0x0;
    pvStack_170 = (void *)0x0;
    plStack_180 = (long *)0x0;
    plStack_168 = plVar44;
    acStack_14c[0] = bVar29;
    if (iVar81 < 0) goto LAB_007df5b4;
    uVar78 = (ulong)iVar81;
    plVar33 = (long *)FUN_00860984();
    uVar15 = 0x754a8186;
    uVar16 = 0x7b03ee4a;
    uVar17 = 0xbbe22926;
    uVar18 = 0xc25665ba;
    uVar19 = 0x1238e50e;
    uVar68 = 0x4bee3988;
    uVar20 = 0x93ad20e9;
    pvStack_170 = (void *)((long)plVar33 + uVar78 * 4);
    uVar21 = 0xf4dac623;
    plStack_180 = plVar33;
    memset(plVar33,0,uVar78 * 4);
    plStack_178 = (long *)((long)plVar33 + uVar78 * 4);
    uVar38 = 0;
    lVar53 = *plVar44;
    iVar72 = 0;
    puVar55 = (uint *)(puVar37[0xd] + 0x20);
    do {
      if ((*(ulong *)(lVar53 + (uVar38 >> 6) * 8) >> (uVar38 & 0x3f) & 1) != 0) {
        uVar42 = puVar55[-1];
        uVar57 = (ulong)(int)uVar42;
        if (uVar42 != 0xffffffff) {
          bVar30 = false;
          if (uVar42 == uVar31) {
            bVar30 = bVar29;
          }
          if (((*(ulong *)(lVar53 + (uVar57 >> 6) * 8) >> (uVar57 & 0x3f) & 1) != 0) && (!bVar30)) {
            *(int *)((long)plVar33 + uVar57 * 4) = *(int *)((long)plVar33 + uVar57 * 4) + 1;
          }
        }
        iVar72 = iVar72 + 1;
        if (puVar55[-2] == 2) {
          uVar42 = *puVar55;
          uVar57 = (ulong)(int)uVar42;
          if (uVar42 != 0xffffffff) {
            bVar30 = false;
            if (uVar42 == uVar31) {
              bVar30 = bVar29;
            }
            if (((*(ulong *)(lVar53 + (uVar57 >> 6) * 8) >> (uVar57 & 0x3f) & 1) != 0) && (!bVar30))
            {
              *(int *)((long)plVar33 + uVar57 * 4) = *(int *)((long)plVar33 + uVar57 * 4) + 1;
            }
          }
        }
      }
      uVar38 = uVar38 + 1;
      puVar55 = puVar55 + 0x18;
    } while (uVar78 != uVar38);
    puStack_198 = (uint *)0x0;
    puStack_190 = (uint *)0x0;
    puStack_188 = (uint *)0x0;
    if (*(int *)((long)plVar33 + (long)(int)uVar31 * 4) == 0) {
      puStack_198 = (uint *)FUN_00860984(4);
      puStack_188 = puStack_198 + 1;
      *puStack_198 = uVar31;
    }
    uVar38 = 0;
    puVar55 = puStack_188;
    puStack_190 = puStack_188;
    do {
      puVar1 = puStack_198;
      puVar60 = puVar55;
      if ((((*(ulong *)(*plVar44 + (uVar38 >> 6) * 8) >> (uVar38 & 0x3f) & 1) != 0) &&
          (uVar38 != auStack_138[0])) && (*(int *)((long)plStack_180 + uVar38 * 4) == 0)) {
        if (puVar55 < puStack_188) {
          puVar60 = puVar55 + 1;
          *puVar55 = (uint)uVar38;
        }
        else {
          sVar34 = (long)puVar55 - (long)puStack_198;
          uVar78 = ((long)sVar34 >> 2) + 1;
          if (uVar78 >> 0x3e != 0) goto LAB_007df57c;
          uVar57 = (long)puStack_188 - (long)puStack_198 >> 1;
          if (uVar57 <= uVar78) {
            uVar57 = uVar78;
          }
          if (0x7ffffffffffffffb < (ulong)((long)puStack_188 - (long)puStack_198)) {
            uVar57 = 0x3fffffffffffffff;
          }
          if (uVar57 >> 0x3e != 0) goto LAB_007df564;
          lVar53 = FUN_00860984(uVar57 << 2);
          puVar55 = (uint *)(lVar53 + sVar34);
          puVar76 = (uint *)(lVar53 + uVar57 * 4);
          puVar73 = puVar55 + -((long)sVar34 >> 2);
          puVar60 = puVar55 + 1;
          *puVar55 = (uint)uVar38;
          memcpy(puVar73,puVar1,sVar34);
          puStack_198 = puVar73;
          puStack_188 = puVar76;
          if (puVar1 != (uint *)0x0) {
            puStack_190 = puVar60;
            free(puVar1);
          }
        }
        iVar81 = *(int *)(puVar37 + 0x13);
        puStack_190 = puVar60;
      }
      uVar38 = uVar38 + 1;
      puVar55 = puVar60;
    } while ((long)uVar38 < (long)iVar81);
    puStack_1a8 = (uint *)0x0;
    puStack_1b0 = (uint *)0x0;
    puStack_1a0 = (uint *)0x0;
    if (iVar72 == 0) {
      if (puVar60 != puStack_198) goto LAB_007dd2c8;
LAB_007dd464:
      puStack_1b0 = puStack_1a8;
      if (iVar72 != 0) goto LAB_007dd410;
LAB_007dd474:
      puVar1 = puStack_1a8;
      puVar55 = puStack_1b0;
      uVar31 = *(uint *)(puVar37 + 0x13);
      uVar38 = (ulong)(int)uVar31;
      pvStack_1b8 = (void *)0x0;
      pvStack_1c8 = (void *)0x0;
      sVar34 = uVar38 * 4;
      pvStack_1c0 = (void *)0x0;
      if (uVar31 == 0) {
        pvVar35 = (void *)0x0;
      }
      else {
        if ((int)uVar31 < 0) goto LAB_007df620;
        pvVar35 = (void *)FUN_00860984(sVar34);
        pvStack_1b8 = (void *)((long)pvVar35 + uVar38 * 4);
        pvStack_1c8 = pvVar35;
        memset(pvVar35,0,sVar34);
        pvStack_1c0 = (void *)((long)pvVar35 + sVar34);
      }
      if (puVar55 != puVar1) {
        lVar53 = puVar37[0xd];
        puVar60 = puVar55;
        do {
          lVar65 = lVar53 + (long)(int)*puVar60 * 0x60;
          uVar42 = *(uint *)(lVar65 + 0x1c);
          uVar78 = (ulong)(int)uVar42;
          if (((uVar42 != 0xffffffff) &&
              ((*(ulong *)(*plStack_168 + (uVar78 >> 6) * 8) >> (uVar78 & 0x3f) & 1) != 0)) &&
             ((*pcStack_160 != '\x01' || (uVar42 != *puStack_158)))) {
            *(int *)((long)pvVar35 + uVar78 * 4) = *(int *)((long)pvVar35 + uVar78 * 4) + 1;
          }
          if (*(int *)(lVar65 + 0x18) == 2) {
            uVar42 = *(uint *)(lVar65 + 0x20);
            uVar78 = (ulong)(int)uVar42;
            if (((uVar42 != 0xffffffff) &&
                ((*(ulong *)(*plStack_168 + (uVar78 >> 6) * 8) >> (uVar78 & 0x3f) & 1) != 0)) &&
               ((*pcStack_160 != '\x01' || (uVar42 != *puStack_158)))) {
              *(int *)((long)pvVar35 + uVar78 * 4) = *(int *)((long)pvVar35 + uVar78 * 4) + 1;
            }
          }
          puVar60 = puVar60 + 1;
        } while (puVar60 != puVar1);
      }
      uStack_1d8 = 0;
      puStack_1e0 = (undefined8 *)0x0;
      lStack_1d0 = 0;
      if (uVar31 == 0) {
        puVar39 = (undefined8 *)0x0;
      }
      else {
        if ((int)uVar31 < 0) goto LAB_007df63c;
        uVar78 = uVar38 - 1 >> 6;
        lVar53 = uVar78 + 1;
        puVar39 = (undefined8 *)FUN_00860984(lVar53 * 8);
        if (uVar31 < 0x41) {
          *puVar39 = 0;
        }
        else {
          puVar39[uVar78] = 0;
        }
        uVar78 = uVar38 >> 6;
        puStack_1e0 = puVar39;
        uStack_1d8 = uVar38;
        lStack_1d0 = lVar53;
        if (uVar78 != 0) {
          memset(puVar39,0,uVar78 << 3);
        }
        if ((uVar31 & 0x3f) != 0) {
          puVar39[uVar78] =
               puVar39[uVar78] &
               (0xffffffffffffffffU >> (-(uVar38 & 0x3f) & 0x3f) ^ 0xffffffffffffffff);
        }
      }
      if (puVar55 != puVar1) {
        lVar53 = puVar37[0xd];
        puVar60 = puVar55;
        do {
          if ((*puVar60 != auStack_138[0]) &&
             (lVar65 = lVar53 + (long)(int)*puVar60 * 0x60, *(uint *)(lVar65 + 0x18) < 2)) {
            uVar42 = *(uint *)(lVar65 + 0x1c);
            uVar78 = (ulong)(int)uVar42;
            if (uVar42 != 0xffffffff) {
              uVar66 = uVar78 >> 6;
              uVar57 = 1L << (uVar78 & 0x3f);
              if (((*(ulong *)(*plStack_168 + uVar66 * 8) & uVar57) != 0) &&
                 (((*pcStack_160 != '\x01' || (uVar42 != *puStack_158)) &&
                  (*(int *)((long)pvVar35 + uVar78 * 4) == 1)))) {
                puVar39[uVar66] = puVar39[uVar66] | uVar57;
              }
            }
          }
          puVar60 = puVar60 + 1;
        } while (puVar60 != puVar1);
      }
      puStack_1f0 = (uint *)0x0;
      puStack_1f8 = (uint *)0x0;
      puStack_1e8 = (uint *)0x0;
      pvStack_208 = (void *)0x0;
      pvStack_210 = (void *)0x0;
      pvStack_200 = (void *)0x0;
      if (uVar31 != 0) {
        if ((int)uVar31 < 0) goto LAB_007df658;
        pvVar35 = (void *)FUN_00860984(sVar34);
        pvStack_200 = (void *)((long)pvVar35 + uVar38 * 4);
        pvStack_210 = pvVar35;
        memset(pvVar35,0,sVar34);
        pvStack_208 = (void *)((long)pvVar35 + sVar34);
      }
      if (puVar55 != puVar1) {
        puVar76 = (uint *)0x0;
        puVar60 = (uint *)0x0;
        do {
          uVar31 = *puVar55;
          puVar73 = puVar60;
          if ((uVar31 != auStack_138[0]) &&
             (uVar38 = (ulong)(int)uVar31, ((ulong)puVar39[uVar38 >> 6] >> (uVar38 & 0x3f) & 1) == 0
             )) {
            sVar34 = (long)puVar60 - (long)puVar76;
            lVar53 = (long)sVar34 >> 2;
            *(int *)((long)pvStack_210 + uVar38 * 4) = (int)lVar53 + 1;
            if (puVar60 < puStack_1e8) {
              puVar73 = puVar60 + 1;
              *puVar60 = uVar31;
            }
            else {
              uVar38 = lVar53 + 1;
              if (uVar38 >> 0x3e != 0) goto LAB_007df5e8;
              uVar78 = (long)puStack_1e8 - (long)puVar76 >> 1;
              if (uVar78 <= uVar38) {
                uVar78 = uVar38;
              }
              if (0x7ffffffffffffffb < (ulong)((long)puStack_1e8 - (long)puVar76)) {
                uVar78 = 0x3fffffffffffffff;
              }
              if (uVar78 >> 0x3e != 0) goto LAB_007df5d0;
              lVar65 = FUN_00860984(uVar78 << 2);
              puVar60 = (uint *)(lVar65 + sVar34);
              puVar2 = (uint *)(lVar65 + uVar78 * 4);
              __dest = puVar60 + -lVar53;
              puVar73 = puVar60 + 1;
              *puVar60 = uVar31;
              memcpy(__dest,puVar76,sVar34);
              puStack_1f8 = __dest;
              puStack_1e8 = puVar2;
              if (puVar76 != (uint *)0x0) {
                puStack_1f0 = puVar73;
                free(puVar76);
              }
              puVar76 = __dest;
            }
            puStack_1f0 = puVar73;
          }
          puVar55 = puVar55 + 1;
          puVar60 = puVar73;
        } while (puVar55 != puVar1);
      }
      uVar31 = *(uint *)((long)puVar37 + 0x18c);
      if (0xa9 < uVar31) {
        uVar38 = (ulong)pplStack_248 >> 0x18;
        pplStack_248 = (long **)CONCAT53((uint5)uVar38 & 0xffffffff00,0x6f6404);
        FUN_005dafcc(param_8,&pplStack_248);
        if (((ulong)pplStack_248 & 1) != 0) {
          free(ppuStack_238);
        }
      }
      ppplVar54 = param_8 + 3;
      pplVar80 = *ppplVar54;
      pplVar51 = param_8[6];
      auVar79 = *(undefined1 (*) [16])(param_8 + 5);
      if (pplVar51 != (long **)0x0) {
        FUN_0085c940(1,pplVar51 + 1);
      }
      pplStack_218._0_4_ = auVar79._8_4_;
      pplStack_218._4_4_ = auVar79._12_4_;
      auStack_220 = auVar79._0_8_;
      iVar72 = (int)((ulong)pplVar80 >> 0x20) + 1;
      ppvStack_288 = &pvStack_210;
      piStack_278 = &iStack_13c;
      ppuStack_270 = &puStack_148;
      pplStack_298 = &plStack_168;
      uVar56 = 0;
      uVar52 = 0x79622d32;
      uVar50 = 0x6b206574;
      puStack_290 = auStack_268;
      uVar58 = 0x18;
      uVar59 = 0xb9a829a9;
      uVar62 = 0x29fd0a84;
      iVar81 = 10;
      uVar70 = 0x61707865;
      uVar63 = 0x3320646e;
      uVar49 = 0x79622d32;
      uVar47 = 0x6b206574;
      pplStack_240 = (long **)0x0;
      pplStack_248 = (long **)0x0;
      ppuStack_238 = (uint **)0x0;
      uStack_228 = 0;
      auStack_268[0] = 0;
      pplStack_230 = (long **)CONCAT17((char)((uint)iVar72 >> 0x18),
                                       CONCAT16((char)((uint)iVar72 >> 0x10),
                                                CONCAT15((char)((uint)iVar72 >> 8),
                                                         CONCAT14((char)iVar72,(int)pplVar80))));
      uStack_260 = (byte *)0x0;
      pvStack_250 = (void *)0x0;
      pvStack_258 = (void *)0x0;
      uVar67 = uVar17;
      uVar64 = uVar18;
      uVar32 = uVar68;
      uVar46 = uVar16;
      uVar45 = uVar19;
      uVar42 = uVar15;
      uVar48 = uVar20;
      uVar43 = uVar21;
      do {
        uVar56 = uVar56 ^ uVar70 + uVar67;
        uVar62 = uVar62 ^ uVar63 + uVar32;
        uVar59 = uVar59 ^ uVar49 + uVar45;
        uVar11 = uVar56 >> 0x10 | uVar56 << 0x10;
        uVar58 = uVar58 ^ uVar47 + uVar48;
        uVar12 = uVar62 >> 0x10 | uVar62 << 0x10;
        uVar13 = uVar59 >> 0x10 | uVar59 << 0x10;
        uVar58 = uVar58 >> 0x10 | uVar58 << 0x10;
        uVar64 = uVar11 + uVar64;
        iVar81 = iVar81 + -1;
        uVar46 = uVar12 + uVar46;
        uVar42 = uVar13 + uVar42;
        uVar56 = uVar64 ^ uVar67;
        uVar62 = uVar46 ^ uVar32;
        uVar43 = uVar58 + uVar43;
        uVar59 = uVar42 ^ uVar45;
        uVar14 = uVar56 >> 0x14 | uVar56 << 0xc;
        uVar62 = uVar62 >> 0x14 | uVar62 << 0xc;
        uVar56 = uVar43 ^ uVar48;
        uVar59 = uVar59 >> 0x14 | uVar59 << 0xc;
        uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
        uVar70 = uVar14 + uVar70 + uVar67;
        uVar63 = uVar62 + uVar63 + uVar32;
        uVar49 = uVar59 + uVar49 + uVar45;
        uVar47 = uVar56 + uVar47 + uVar48;
        uVar11 = uVar70 ^ uVar11;
        uVar12 = uVar63 ^ uVar12;
        uVar13 = uVar49 ^ uVar13;
        uVar32 = uVar11 >> 0x18 | uVar11 << 8;
        uVar58 = uVar47 ^ uVar58;
        uVar45 = uVar12 >> 0x18 | uVar12 << 8;
        uVar48 = uVar13 >> 0x18 | uVar13 << 8;
        uVar58 = uVar58 >> 0x18 | uVar58 << 8;
        uVar64 = uVar32 + uVar64;
        uVar46 = uVar45 + uVar46;
        uVar42 = uVar48 + uVar42;
        uVar14 = uVar64 ^ uVar14;
        uVar62 = uVar46 ^ uVar62;
        uVar43 = uVar58 + uVar43;
        uVar59 = uVar42 ^ uVar59;
        uVar62 = uVar62 >> 0x19 | uVar62 << 7;
        uVar56 = uVar43 ^ uVar56;
        uVar59 = uVar59 >> 0x19 | uVar59 << 7;
        uVar67 = uVar14 >> 0x19 | uVar14 << 7;
        uVar56 = uVar56 >> 0x19 | uVar56 << 7;
        uVar70 = uVar62 + uVar70;
        uVar63 = uVar59 + uVar63;
        uVar49 = uVar56 + uVar49;
        uVar47 = uVar47 + uVar67;
        uVar58 = uVar58 ^ uVar70;
        uVar32 = uVar63 ^ uVar32;
        uVar45 = uVar49 ^ uVar45;
        uVar58 = uVar58 >> 0x10 | uVar58 << 0x10;
        uVar48 = uVar47 ^ uVar48;
        uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
        uVar45 = uVar45 >> 0x10 | uVar45 << 0x10;
        uVar48 = uVar48 >> 0x10 | uVar48 << 0x10;
        uVar42 = uVar58 + uVar42;
        uVar43 = uVar32 + uVar43;
        uVar64 = uVar45 + uVar64;
        uVar62 = uVar42 ^ uVar62;
        uVar46 = uVar48 + uVar46;
        uVar59 = uVar43 ^ uVar59;
        uVar56 = uVar64 ^ uVar56;
        uVar11 = uVar62 >> 0x14 | uVar62 << 0xc;
        uVar67 = uVar46 ^ uVar67;
        uVar12 = uVar59 >> 0x14 | uVar59 << 0xc;
        uVar13 = uVar56 >> 0x14 | uVar56 << 0xc;
        uVar67 = uVar67 >> 0x14 | uVar67 << 0xc;
        uVar70 = uVar11 + uVar70;
        uVar63 = uVar12 + uVar63;
        uVar49 = uVar13 + uVar49;
        uVar47 = uVar67 + uVar47;
        uVar58 = uVar70 ^ uVar58;
        uVar32 = uVar63 ^ uVar32;
        uVar45 = uVar49 ^ uVar45;
        uVar58 = uVar58 >> 0x18 | uVar58 << 8;
        uVar48 = uVar47 ^ uVar48;
        uVar56 = uVar32 >> 0x18 | uVar32 << 8;
        uVar62 = uVar45 >> 0x18 | uVar45 << 8;
        uVar59 = uVar48 >> 0x18 | uVar48 << 8;
        uVar42 = uVar58 + uVar42;
        uVar43 = uVar56 + uVar43;
        uVar64 = uVar62 + uVar64;
        uVar11 = uVar42 ^ uVar11;
        uVar46 = uVar59 + uVar46;
        uVar12 = uVar43 ^ uVar12;
        uVar13 = uVar64 ^ uVar13;
        uVar32 = uVar11 >> 0x19 | uVar11 << 7;
        uVar67 = uVar46 ^ uVar67;
        uVar45 = uVar12 >> 0x19 | uVar12 << 7;
        uVar48 = uVar13 >> 0x19 | uVar13 << 7;
        uVar67 = uVar67 >> 0x19 | uVar67 << 7;
      } while (iVar81 != 0);
      iVar81 = uVar70 + 0x61707865;
      auVar79[4] = (char)iVar81;
      auVar79._0_4_ = iVar81;
      auVar79[5] = (char)((uint)iVar81 >> 8);
      auVar79[6] = (char)((uint)iVar81 >> 0x10);
      auVar79[7] = (char)((uint)iVar81 >> 0x18);
      auVar79._8_4_ = iVar81;
      auVar79._12_4_ = iVar81;
      auVar79 = NEON_ushl(auVar79,ZEXT816(0xffffffe8fffffff0),4);
      uStack_fc = (ushort)(byte)((char)uVar63 + 0x6eU ^ 0xba);
      uVar56 = 0;
      uVar58 = 0x19;
      uVar59 = 0x6ec82034;
      uVar62 = 0x9286aab5;
      iVar72 = 10;
      uVar70 = 0x61707865;
      uVar63 = 0x3320646e;
      uVar49 = 0x79622d32;
      uVar47 = 0x6b206574;
      uStack_10c = 0;
      uStack_100 = CONCAT13(auVar79[4],CONCAT12(auVar79[0],(short)iVar81)) ^ 0xd2d5f328;
      uVar67 = uVar17;
      uVar64 = uVar18;
      uVar45 = uVar68;
      uVar46 = uVar16;
      uVar32 = uVar19;
      uVar42 = uVar15;
      uVar48 = uVar20;
      uVar43 = uVar21;
      do {
        uVar56 = uVar56 ^ uVar70 + uVar67;
        uVar62 = uVar62 ^ uVar63 + uVar45;
        uVar59 = uVar59 ^ uVar49 + uVar32;
        uVar11 = uVar56 >> 0x10 | uVar56 << 0x10;
        uVar58 = uVar58 ^ uVar47 + uVar48;
        uVar12 = uVar62 >> 0x10 | uVar62 << 0x10;
        uVar13 = uVar59 >> 0x10 | uVar59 << 0x10;
        uVar58 = uVar58 >> 0x10 | uVar58 << 0x10;
        uVar64 = uVar11 + uVar64;
        iVar72 = iVar72 + -1;
        uVar46 = uVar12 + uVar46;
        uVar42 = uVar13 + uVar42;
        uVar56 = uVar64 ^ uVar67;
        uVar43 = uVar58 + uVar43;
        uVar62 = uVar46 ^ uVar45;
        uVar59 = uVar42 ^ uVar32;
        uVar14 = uVar56 >> 0x14 | uVar56 << 0xc;
        uVar56 = uVar43 ^ uVar48;
        uVar62 = uVar62 >> 0x14 | uVar62 << 0xc;
        uVar59 = uVar59 >> 0x14 | uVar59 << 0xc;
        uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
        uVar70 = uVar14 + uVar70 + uVar67;
        uVar63 = uVar62 + uVar63 + uVar45;
        uVar49 = uVar59 + uVar49 + uVar32;
        uVar47 = uVar56 + uVar47 + uVar48;
        uVar11 = uVar70 ^ uVar11;
        uVar12 = uVar63 ^ uVar12;
        uVar13 = uVar49 ^ uVar13;
        uVar32 = uVar11 >> 0x18 | uVar11 << 8;
        uVar58 = uVar47 ^ uVar58;
        uVar45 = uVar12 >> 0x18 | uVar12 << 8;
        uVar48 = uVar13 >> 0x18 | uVar13 << 8;
        uVar58 = uVar58 >> 0x18 | uVar58 << 8;
        uVar64 = uVar32 + uVar64;
        uVar46 = uVar45 + uVar46;
        uVar42 = uVar48 + uVar42;
        uVar14 = uVar64 ^ uVar14;
        uVar43 = uVar58 + uVar43;
        uVar62 = uVar46 ^ uVar62;
        uVar59 = uVar42 ^ uVar59;
        uVar56 = uVar43 ^ uVar56;
        uVar62 = uVar62 >> 0x19 | uVar62 << 7;
        uVar59 = uVar59 >> 0x19 | uVar59 << 7;
        uVar56 = uVar56 >> 0x19 | uVar56 << 7;
        uVar67 = uVar14 >> 0x19 | uVar14 << 7;
        uVar70 = uVar62 + uVar70;
        uVar63 = uVar59 + uVar63;
        uVar49 = uVar56 + uVar49;
        uVar47 = uVar47 + uVar67;
        uVar58 = uVar58 ^ uVar70;
        uVar32 = uVar63 ^ uVar32;
        uVar45 = uVar49 ^ uVar45;
        uVar58 = uVar58 >> 0x10 | uVar58 << 0x10;
        uVar48 = uVar47 ^ uVar48;
        uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
        uVar45 = uVar45 >> 0x10 | uVar45 << 0x10;
        uVar48 = uVar48 >> 0x10 | uVar48 << 0x10;
        uVar42 = uVar58 + uVar42;
        uVar43 = uVar32 + uVar43;
        uVar64 = uVar45 + uVar64;
        uVar62 = uVar42 ^ uVar62;
        uVar59 = uVar43 ^ uVar59;
        uVar56 = uVar64 ^ uVar56;
        uVar46 = uVar48 + uVar46;
        uVar11 = uVar62 >> 0x14 | uVar62 << 0xc;
        uVar12 = uVar59 >> 0x14 | uVar59 << 0xc;
        uVar67 = uVar46 ^ uVar67;
        uVar13 = uVar56 >> 0x14 | uVar56 << 0xc;
        uVar67 = uVar67 >> 0x14 | uVar67 << 0xc;
        uVar70 = uVar11 + uVar70;
        uVar63 = uVar12 + uVar63;
        uVar49 = uVar13 + uVar49;
        uVar47 = uVar67 + uVar47;
        uVar58 = uVar70 ^ uVar58;
        uVar32 = uVar63 ^ uVar32;
        uVar45 = uVar49 ^ uVar45;
        uVar58 = uVar58 >> 0x18 | uVar58 << 8;
        uVar48 = uVar47 ^ uVar48;
        uVar56 = uVar32 >> 0x18 | uVar32 << 8;
        uVar62 = uVar45 >> 0x18 | uVar45 << 8;
        uVar59 = uVar48 >> 0x18 | uVar48 << 8;
        uVar42 = uVar58 + uVar42;
        uVar43 = uVar56 + uVar43;
        uVar64 = uVar62 + uVar64;
        uVar11 = uVar42 ^ uVar11;
        uVar12 = uVar43 ^ uVar12;
        uVar13 = uVar64 ^ uVar13;
        uVar46 = uVar59 + uVar46;
        uVar32 = uVar12 >> 0x19 | uVar12 << 7;
        uVar67 = uVar46 ^ uVar67;
        uVar45 = uVar11 >> 0x19 | uVar11 << 7;
        uVar48 = uVar13 >> 0x19 | uVar13 << 7;
        uVar67 = uVar67 >> 0x19 | uVar67 << 7;
      } while (iVar72 != 0);
      iVar81 = uVar70 + 0x61707865;
      auVar23[4] = (char)iVar81;
      auVar23._0_4_ = iVar81;
      auVar23[5] = (char)((uint)iVar81 >> 8);
      auVar23[6] = (char)((uint)iVar81 >> 0x10);
      auVar23[7] = (char)((uint)iVar81 >> 0x18);
      auVar23._8_4_ = iVar81;
      auVar23._12_4_ = iVar81;
      auVar79 = NEON_ushl(auVar23,ZEXT816(0xffffffe8fffffff0),4);
      uVar49 = 0;
      uVar56 = 100;
      uVar62 = 0x3114da69;
      uVar47 = 0xd9583219;
      iVar72 = 10;
      uVar70 = 0x61707865;
      uVar63 = 0x3320646e;
      uStack_110 = CONCAT13(auVar79[4],CONCAT12(auVar79[0],(short)iVar81)) ^ 0x3775b9a7;
      uVar45 = uVar17;
      uVar43 = uVar18;
      uVar59 = uVar68;
      uVar46 = uVar16;
      uVar58 = uVar19;
      uVar42 = uVar15;
      uVar32 = uVar20;
      uVar64 = uVar21;
      do {
        uVar49 = uVar49 ^ uVar70 + uVar45;
        uVar47 = uVar47 ^ uVar63 + uVar59;
        uVar48 = uVar49 >> 0x10 | uVar49 << 0x10;
        uVar56 = uVar56 ^ uVar50 + uVar32;
        uVar62 = uVar62 ^ uVar52 + uVar58;
        uVar67 = uVar47 >> 0x10 | uVar47 << 0x10;
        uVar11 = uVar56 >> 0x10 | uVar56 << 0x10;
        uVar62 = uVar62 >> 0x10 | uVar62 << 0x10;
        uVar43 = uVar48 + uVar43;
        iVar72 = iVar72 + -1;
        uVar46 = uVar67 + uVar46;
        uVar49 = uVar43 ^ uVar45;
        uVar64 = uVar11 + uVar64;
        uVar42 = uVar62 + uVar42;
        uVar47 = uVar46 ^ uVar59;
        uVar12 = uVar49 >> 0x14 | uVar49 << 0xc;
        uVar49 = uVar64 ^ uVar32;
        uVar56 = uVar42 ^ uVar58;
        uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
        uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
        uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
        uVar70 = uVar12 + uVar70 + uVar45;
        uVar63 = uVar47 + uVar63 + uVar59;
        uVar50 = uVar49 + uVar50 + uVar32;
        uVar48 = uVar70 ^ uVar48;
        uVar52 = uVar56 + uVar52 + uVar58;
        uVar67 = uVar63 ^ uVar67;
        uVar32 = uVar48 >> 0x18 | uVar48 << 8;
        uVar11 = uVar50 ^ uVar11;
        uVar62 = uVar52 ^ uVar62;
        uVar58 = uVar67 >> 0x18 | uVar67 << 8;
        uVar59 = uVar11 >> 0x18 | uVar11 << 8;
        uVar62 = uVar62 >> 0x18 | uVar62 << 8;
        uVar43 = uVar32 + uVar43;
        uVar46 = uVar58 + uVar46;
        uVar12 = uVar43 ^ uVar12;
        uVar64 = uVar59 + uVar64;
        uVar42 = uVar62 + uVar42;
        uVar47 = uVar46 ^ uVar47;
        uVar49 = uVar64 ^ uVar49;
        uVar56 = uVar42 ^ uVar56;
        uVar47 = uVar47 >> 0x19 | uVar47 << 7;
        uVar49 = uVar49 >> 0x19 | uVar49 << 7;
        uVar56 = uVar56 >> 0x19 | uVar56 << 7;
        uVar45 = uVar12 >> 0x19 | uVar12 << 7;
        uVar70 = uVar47 + uVar70;
        uVar52 = uVar49 + uVar52;
        uVar63 = uVar56 + uVar63;
        uVar50 = uVar50 + uVar45;
        uVar59 = uVar59 ^ uVar70;
        uVar58 = uVar52 ^ uVar58;
        uVar32 = uVar63 ^ uVar32;
        uVar59 = uVar59 >> 0x10 | uVar59 << 0x10;
        uVar62 = uVar50 ^ uVar62;
        uVar48 = uVar58 >> 0x10 | uVar58 << 0x10;
        uVar58 = uVar32 >> 0x10 | uVar32 << 0x10;
        uVar62 = uVar62 >> 0x10 | uVar62 << 0x10;
        uVar42 = uVar59 + uVar42;
        uVar43 = uVar48 + uVar43;
        uVar64 = uVar58 + uVar64;
        uVar47 = uVar42 ^ uVar47;
        uVar49 = uVar43 ^ uVar49;
        uVar46 = uVar62 + uVar46;
        uVar56 = uVar64 ^ uVar56;
        uVar45 = uVar46 ^ uVar45;
        uVar32 = uVar47 >> 0x14 | uVar47 << 0xc;
        uVar67 = uVar56 >> 0x14 | uVar56 << 0xc;
        uVar11 = uVar49 >> 0x14 | uVar49 << 0xc;
        uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar70 = uVar32 + uVar70;
        uVar63 = uVar67 + uVar63;
        uVar52 = uVar11 + uVar52;
        uVar50 = uVar45 + uVar50;
        uVar59 = uVar70 ^ uVar59;
        uVar58 = uVar63 ^ uVar58;
        uVar48 = uVar52 ^ uVar48;
        uVar62 = uVar50 ^ uVar62;
        uVar56 = uVar59 >> 0x18 | uVar59 << 8;
        uVar49 = uVar58 >> 0x18 | uVar58 << 8;
        uVar47 = uVar48 >> 0x18 | uVar48 << 8;
        uVar62 = uVar62 >> 0x18 | uVar62 << 8;
        uVar42 = uVar56 + uVar42;
        uVar64 = uVar49 + uVar64;
        uVar43 = uVar47 + uVar43;
        uVar46 = uVar62 + uVar46;
        uVar32 = uVar42 ^ uVar32;
        uVar67 = uVar64 ^ uVar67;
        uVar11 = uVar43 ^ uVar11;
        uVar45 = uVar46 ^ uVar45;
        uVar59 = uVar32 >> 0x19 | uVar32 << 7;
        uVar58 = uVar67 >> 0x19 | uVar67 << 7;
        uVar32 = uVar11 >> 0x19 | uVar11 << 7;
        uVar45 = uVar45 >> 0x19 | uVar45 << 7;
      } while (iVar72 != 0);
      iVar81 = uVar70 + 0x61707865;
      auVar24[4] = (char)iVar81;
      auVar24._0_4_ = iVar81;
      auVar24[5] = (char)((uint)iVar81 >> 8);
      auVar24[6] = (char)((uint)iVar81 >> 0x10);
      auVar24[7] = (char)((uint)iVar81 >> 0x18);
      auVar24._8_4_ = iVar81;
      auVar24._12_4_ = iVar81;
      auVar79 = NEON_ushl(auVar24,ZEXT816(0xffffffe8fffffff0),4);
      uStack_12c = (ushort)(byte)((char)uVar63 + 0x6eU ^ 0xb4);
      ppplVar3 = &pplStack_248;
      if (uVar31 < 0xaa) {
        ppplVar3 = param_8;
      }
      uStack_130 = CONCAT13(auVar79[4],CONCAT12(auVar79[0],(short)iVar81)) ^ 0xe321681b;
      puStack_280 = puVar37;
      sVar34 = strlen((char *)&uStack_130);
      uVar38 = (ulong)uStack_310 >> 0x10;
      uStack_310 = (byte *)CONCAT62((uint6)uVar38 & 0xffffffffff00,0x3002);
      FUN_007ad7b0(&pbStack_2d0,puVar37,&uStack_130,sVar34,&uStack_310,ppplVar3);
      auStack_268[0] = pbStack_2d0._0_1_;
      if (((ulong)uStack_260 & 1) != 0) {
        free(pvStack_250);
      }
      pvStack_258 = pvStack_2c0;
      uStack_260 = pbStack_2c8;
      pvStack_250 = uStack_2b8;
      if (((ulong)uStack_310 & 1) != 0) {
        free(puStack_300);
      }
      lVar53 = puVar37[0xd] + (long)(int)auStack_138[0] * 0x60;
      if (*(int *)(lVar53 + 0x18) == 2) {
        bVar10 = *(byte *)(lVar53 + 0x28);
        sVar34 = (ulong)(bVar10 >> 1);
        if ((bVar10 & 1) != 0) {
          sVar34 = *(size_t *)(lVar53 + 0x30);
        }
        pbVar75 = (byte *)(sVar34 + 3);
        if ((byte *)0xfffffffffffffff7 < pbVar75) goto LAB_007df674;
        if (&DAT_00000016 < pbVar75) {
          uVar38 = 0x19;
          if (((ulong)pbVar75 | 7) != 0x17) {
            uVar38 = ((ulong)pbVar75 | 7) + 1;
          }
          puStack_300 = (undefined2 *)FUN_00860984(uVar38);
          uStack_310 = (byte *)(uVar38 | 1);
          uVar42 = (uint)uStack_310 & 0xff;
          pbStack_308 = pbVar75;
        }
        else {
          uVar42 = (int)pbVar75 << 1;
          pbStack_308 = (byte *)0x0;
          puStack_300 = (undefined2 *)0x0;
          uStack_310 = (byte *)(ulong)(byte)uVar42;
        }
        bVar29 = (uVar42 & 1) == 0;
        puVar77 = puStack_300;
        if (bVar29) {
          puVar77 = (undefined2 *)((long)&uStack_310 + 1);
        }
        pvVar35 = (void *)((ulong)&uStack_310 | 4);
        if (!bVar29) {
          pvVar35 = (void *)((long)puStack_300 + 3);
        }
        *(undefined1 *)(puVar77 + 1) = 0x20;
        *puVar77 = 0x6669;
        if (sVar34 != 0) {
          pvVar7 = (void *)(lVar53 + 0x29);
          if ((bVar10 & 1) != 0) {
            pvVar7 = *(void **)(lVar53 + 0x38);
          }
          memmove(pvVar35,pvVar7,sVar34);
        }
        *(undefined1 *)((long)pvVar35 + sVar34) = 0;
        sVar34 = strlen((char *)&uStack_100);
        puVar40 = (ulong *)FUN_0081c200(&uStack_310,&uStack_100,sVar34);
        pvStack_2c0 = (void *)puVar40[2];
        pbStack_2c8 = (byte *)puVar40[1];
        pbStack_2d0 = (byte *)*puVar40;
        puVar40[1] = 0;
        puVar40[2] = 0;
        *puVar40 = 0;
        FUN_005dafcc(ppplVar3,&pbStack_2d0);
        if (((ulong)pbStack_2d0 & 1) != 0) {
          free(pvStack_2c0);
        }
        if (((ulong)uStack_310 & 1) != 0) {
          free(puStack_300);
        }
        ppplVar4 = &pplStack_248;
        if (uVar31 < 0xaa) {
          ppplVar4 = param_8;
        }
        pplVar51 = ppplVar4[5];
        pplVar80 = ppplVar4[6];
        ppplVar5 = &pplStack_230;
        if (uVar31 < 0xaa) {
          ppplVar5 = ppplVar54;
        }
        uVar9 = *(undefined4 *)(ppplVar4 + 3);
        iVar81 = *(int *)((long)ppplVar4 + 0x1c);
        ppplVar6 = &pplStack_218;
        pauVar28 = (undefined1 (*) [16])auStack_220;
        if (uVar31 < 0xaa) {
          ppplVar6 = param_8 + 6;
          pauVar28 = pauVar69;
        }
        if (pplVar80 != (long **)0x0) {
          FUN_0085c940(1,pplVar80 + 1);
        }
        pbStack_2c8 = (byte *)0x0;
        pbStack_2d0 = (byte *)0x0;
        pvStack_2c0 = (void *)0x0;
        uStack_2b8 = (void *)CONCAT44(iVar81 + 1,uVar9);
        uStack_2b0 = 0;
        pplStack_2a8 = pplVar51;
        pplStack_2a0 = pplVar80;
        uVar38 = FUN_007e03e4(&pplStack_298,*(undefined4 *)(lVar53 + 0x1c),&pbStack_2d0);
        pplVar51 = pplStack_2a0;
        if ((uVar38 & 1) == 0) {
          if ((pplStack_2a0 != (long **)0x0) &&
             (lVar53 = FUN_0085c9a0(0xffffffffffffffff,pplStack_2a0 + 1), lVar53 == 0)) {
            (*(code *)(*pplVar51)[2])(pplVar51);
            FUN_0081a3bc(pplVar51);
          }
          pbVar75 = pbStack_2d0;
          if (pbStack_2d0 != (byte *)0x0) {
            if (pbStack_2d0 != pbStack_2c8) {
              pbVar71 = pbStack_2c8;
              do {
                pbVar74 = pbVar71 + -0x18;
                if ((*pbVar74 & 1) != 0) {
                  free(*(void **)(pbVar71 + -8));
                }
                pbVar71 = pbVar74;
              } while (pbVar74 != pbVar75);
            }
            pbStack_2c8 = pbVar75;
            free(pbStack_2d0);
          }
          goto LAB_007df3d0;
        }
        FUN_00662260(ppplVar3,&pbStack_2d0);
        pbVar75 = (byte *)strlen((char *)&uStack_110);
        if ((byte *)0xfffffffffffffff7 < pbVar75) goto LAB_007df690;
        if (&DAT_00000016 < pbVar75) {
          uVar38 = 0x19;
          if (((ulong)pbVar75 | 7) != 0x17) {
            uVar38 = ((ulong)pbVar75 | 7) + 1;
          }
          puVar77 = (undefined2 *)FUN_00860984(uVar38);
          uStack_310 = (byte *)(uVar38 | 1);
          pbStack_308 = pbVar75;
          puStack_300 = puVar77;
LAB_007de334:
          memcpy(puVar77,&uStack_110,(size_t)pbVar75);
        }
        else {
          puVar77 = (undefined2 *)((ulong)&uStack_310 | 1);
          uStack_310 = (byte *)CONCAT71(uStack_310._1_7_,(char)((int)pbVar75 << 1));
          if (pbVar75 != (byte *)0x0) goto LAB_007de334;
        }
        *(byte *)((long)puVar77 + (long)pbVar75) = 0;
        FUN_005dafcc(ppplVar3,&uStack_310);
        if (((ulong)uStack_310 & 1) != 0) {
          free(puStack_300);
        }
        pplVar51 = *ppplVar6;
        uVar9 = *(undefined4 *)ppplVar5;
        iVar81 = *(int *)((long)ppplVar4 + 0x1c);
        pplVar80 = *(long ***)*pauVar28;
        if (pplVar51 != (long **)0x0) {
          FUN_0085c940(1,pplVar51 + 1);
        }
        pbStack_308 = (byte *)0x0;
        uStack_310 = (byte *)0x0;
        puStack_300 = (undefined2 *)0x0;
        uStack_2f8 = CONCAT44(iVar81 + 1,uVar9);
        uStack_2f0 = 0;
        pplStack_2e8 = pplVar80;
        pplStack_2e0 = pplVar51;
        uVar38 = FUN_007e03e4(&pplStack_298,*(undefined4 *)(lVar53 + 0x20),&uStack_310);
        if ((uVar38 & 1) == 0) {
          FUN_006624fc(&uStack_310);
          FUN_006624fc(&pbStack_2d0);
          uVar68 = 0;
          uVar31 = 0;
        }
        else {
          FUN_00662260(ppplVar3,&uStack_310);
          FUN_0029a058(&pbStack_380,&DAT_001571f4);
          FUN_005dafcc(ppplVar3,&pbStack_380);
          if (((ulong)pbStack_380 & 1) != 0) {
            free(puStack_370);
          }
          FUN_006624fc(&uStack_310);
          FUN_006624fc(&pbStack_2d0);
          if (puStack_1f8 != puStack_1f0) {
LAB_007de428:
            puVar1 = puStack_1f0;
            bVar29 = 0xa9 < uVar31;
            uVar9 = *(undefined4 *)((long)puVar37 + 0x18c);
            puVar77 = (undefined2 *)((ulong)&pbStack_380 | 1);
            puVar61 = (undefined2 *)((ulong)&uStack_328 | 1);
            pvVar35 = (void *)((ulong)&pbStack_380 | 4);
            iVar81 = -(uint)((int)((uint)bVar29 << 0x1f) < 0);
            puVar55 = puStack_1f8;
            do {
              pbVar75 = uStack_260;
              pvVar7 = (void *)((ulong)uStack_260 >> 1 & 0x7f);
              if (((ulong)uStack_260 & 1) != 0) {
                pvVar7 = pvStack_258;
              }
              uVar38 = (long)pvVar7 + 3;
              if (0xfffffffffffffff7 < uVar38) goto LAB_007df598;
              uVar42 = *puVar55;
              if (uVar38 < 0x17) {
                uVar43 = (int)uVar38 << 1;
                uStack_320 = 0;
                puStack_318 = (undefined2 *)0x0;
                uStack_328 = (ulong)(byte)uVar43;
              }
              else {
                uVar78 = 0x19;
                if ((uVar38 | 7) != 0x17) {
                  uVar78 = (uVar38 | 7) + 1;
                }
                puStack_318 = (undefined2 *)FUN_00860984(uVar78);
                uStack_328 = uVar78 | 1;
                uVar43 = (uint)uStack_328 & 0xff;
                uStack_320 = uVar38;
              }
              bVar30 = (uVar43 & 1) != 0;
              puVar41 = puVar61;
              if (bVar30) {
                puVar41 = puStack_318;
              }
              *(undefined1 *)(puVar41 + 1) = 0x20;
              *puVar41 = 0x6669;
              pvVar8 = (void *)((ulong)&uStack_328 | 4);
              if (bVar30) {
                pvVar8 = (void *)((long)puStack_318 + 3);
              }
              if (pvVar7 != (void *)0x0) {
                __src = (void *)((long)&uStack_260 + 1);
                if (((ulong)pbVar75 & 1) != 0) {
                  __src = pvStack_250;
                }
                memmove(pvVar8,__src,(size_t)pvVar7);
              }
              *(undefined1 *)((long)pvVar8 + (long)pvVar7) = 0;
              uVar50 = 0;
              uVar59 = 0x21;
              uVar56 = 0xcc182338;
              uVar62 = 0xaaac25ae;
              iVar72 = 10;
              uVar49 = 0x61707865;
              uVar63 = 0x3320646e;
              uVar47 = 0x79622d32;
              uVar52 = 0x6b206574;
              uStack_11c = 0;
              uVar48 = uVar17;
              uVar46 = uVar18;
              uVar32 = uVar68;
              uVar70 = uVar16;
              uVar58 = uVar19;
              uVar43 = uVar15;
              uVar45 = uVar20;
              uVar64 = uVar21;
              do {
                uVar50 = uVar50 ^ uVar49 + uVar48;
                uVar56 = uVar56 ^ uVar47 + uVar58;
                uVar62 = uVar62 ^ uVar63 + uVar32;
                uVar12 = uVar50 >> 0x10 | uVar50 << 0x10;
                uVar59 = uVar59 ^ uVar52 + uVar45;
                uVar11 = uVar56 >> 0x10 | uVar56 << 0x10;
                uVar67 = uVar62 >> 0x10 | uVar62 << 0x10;
                uVar59 = uVar59 >> 0x10 | uVar59 << 0x10;
                uVar46 = uVar12 + uVar46;
                iVar72 = iVar72 + -1;
                uVar43 = uVar11 + uVar43;
                uVar70 = uVar67 + uVar70;
                uVar50 = uVar46 ^ uVar48;
                uVar56 = uVar43 ^ uVar58;
                uVar64 = uVar59 + uVar64;
                uVar62 = uVar70 ^ uVar32;
                uVar13 = uVar50 >> 0x14 | uVar50 << 0xc;
                uVar50 = uVar64 ^ uVar45;
                uVar62 = uVar62 >> 0x14 | uVar62 << 0xc;
                uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
                uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
                uVar63 = uVar62 + uVar63 + uVar32;
                uVar49 = uVar13 + uVar49 + uVar48;
                uVar47 = uVar56 + uVar47 + uVar58;
                uVar52 = uVar50 + uVar52 + uVar45;
                uVar67 = uVar63 ^ uVar67;
                uVar11 = uVar47 ^ uVar11;
                uVar59 = uVar52 ^ uVar59;
                uVar12 = uVar49 ^ uVar12;
                uVar32 = uVar67 >> 0x18 | uVar67 << 8;
                uVar45 = uVar11 >> 0x18 | uVar11 << 8;
                uVar59 = uVar59 >> 0x18 | uVar59 << 8;
                uVar58 = uVar12 >> 0x18 | uVar12 << 8;
                uVar70 = uVar32 + uVar70;
                uVar43 = uVar45 + uVar43;
                uVar64 = uVar59 + uVar64;
                uVar46 = uVar58 + uVar46;
                uVar62 = uVar70 ^ uVar62;
                uVar56 = uVar43 ^ uVar56;
                uVar50 = uVar64 ^ uVar50;
                uVar13 = uVar46 ^ uVar13;
                uVar62 = uVar62 >> 0x19 | uVar62 << 7;
                uVar56 = uVar56 >> 0x19 | uVar56 << 7;
                uVar50 = uVar50 >> 0x19 | uVar50 << 7;
                uVar48 = uVar13 >> 0x19 | uVar13 << 7;
                uVar49 = uVar62 + uVar49;
                uVar63 = uVar56 + uVar63;
                uVar47 = uVar50 + uVar47;
                uVar52 = uVar52 + uVar48;
                uVar59 = uVar59 ^ uVar49;
                uVar58 = uVar63 ^ uVar58;
                uVar32 = uVar47 ^ uVar32;
                uVar67 = uVar59 >> 0x10 | uVar59 << 0x10;
                uVar45 = uVar52 ^ uVar45;
                uVar59 = uVar58 >> 0x10 | uVar58 << 0x10;
                uVar58 = uVar32 >> 0x10 | uVar32 << 0x10;
                uVar32 = uVar45 >> 0x10 | uVar45 << 0x10;
                uVar43 = uVar67 + uVar43;
                uVar64 = uVar59 + uVar64;
                uVar46 = uVar58 + uVar46;
                uVar62 = uVar43 ^ uVar62;
                uVar56 = uVar64 ^ uVar56;
                uVar50 = uVar46 ^ uVar50;
                uVar70 = uVar32 + uVar70;
                uVar45 = uVar56 >> 0x14 | uVar56 << 0xc;
                uVar48 = uVar70 ^ uVar48;
                uVar11 = uVar62 >> 0x14 | uVar62 << 0xc;
                uVar12 = uVar50 >> 0x14 | uVar50 << 0xc;
                uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
                uVar63 = uVar45 + uVar63;
                uVar49 = uVar11 + uVar49;
                uVar47 = uVar12 + uVar47;
                uVar59 = uVar63 ^ uVar59;
                uVar52 = uVar48 + uVar52;
                uVar67 = uVar49 ^ uVar67;
                uVar58 = uVar47 ^ uVar58;
                uVar32 = uVar52 ^ uVar32;
                uVar50 = uVar59 >> 0x18 | uVar59 << 8;
                uVar59 = uVar67 >> 0x18 | uVar67 << 8;
                uVar62 = uVar58 >> 0x18 | uVar58 << 8;
                uVar56 = uVar32 >> 0x18 | uVar32 << 8;
                uVar64 = uVar50 + uVar64;
                uVar43 = uVar59 + uVar43;
                uVar46 = uVar62 + uVar46;
                uVar45 = uVar64 ^ uVar45;
                uVar70 = uVar56 + uVar70;
                uVar11 = uVar43 ^ uVar11;
                uVar12 = uVar46 ^ uVar12;
                uVar58 = uVar45 >> 0x19 | uVar45 << 7;
                uVar48 = uVar70 ^ uVar48;
                uVar32 = uVar11 >> 0x19 | uVar11 << 7;
                uVar45 = uVar12 >> 0x19 | uVar12 << 7;
                uVar48 = uVar48 >> 0x19 | uVar48 << 7;
              } while (iVar72 != 0);
              iVar72 = uVar49 + 0x61707865;
              auVar25[4] = (char)iVar72;
              auVar25._0_4_ = iVar72;
              auVar25[5] = (char)((uint)iVar72 >> 8);
              auVar25[6] = (char)((uint)iVar72 >> 0x10);
              auVar25[7] = (char)((uint)iVar72 >> 0x18);
              auVar25._8_4_ = iVar72;
              auVar25._12_4_ = iVar72;
              auVar79 = NEON_ushl(auVar25,ZEXT816(0xffffffe8fffffff0),4);
              uStack_120 = CONCAT13(auVar79[4],CONCAT12(auVar79[0],(short)iVar72)) ^ 0x3afffef0;
              sVar34 = strlen((char *)&uStack_120);
              puVar39 = (undefined8 *)FUN_0081c200(&uStack_328,&uStack_120,sVar34);
              puStack_370 = (undefined2 *)puVar39[2];
              pbStack_378 = (byte *)puVar39[1];
              pbStack_380 = (byte *)*puVar39;
              puVar39[1] = 0;
              puVar39[2] = 0;
              *puVar39 = 0;
              FUN_0081cfb0(abStack_340,*(undefined4 *)((long)pvStack_210 + (long)(int)uVar42 * 4));
              uVar38 = (ulong)(abStack_340[0] >> 1);
              pvVar7 = (void *)((ulong)abStack_340 | 1);
              if ((abStack_340[0] & 1) != 0) {
                uVar38 = uStack_338;
                pvVar7 = pvStack_330;
              }
              puVar39 = (undefined8 *)FUN_0081c200(&pbStack_380,pvVar7,uVar38);
              puStack_300 = (undefined2 *)puVar39[2];
              pbStack_308 = (byte *)puVar39[1];
              uStack_310 = (byte *)*puVar39;
              puVar39[1] = 0;
              puVar39[2] = 0;
              *puVar39 = 0;
              sVar34 = strlen((char *)&uStack_100);
              puVar40 = (ulong *)FUN_0081c200(&uStack_310,&uStack_100,sVar34);
              pvStack_2c0 = (void *)puVar40[2];
              pbStack_2c8 = (byte *)puVar40[1];
              pbStack_2d0 = (byte *)*puVar40;
              puVar40[1] = 0;
              puVar40[2] = 0;
              *puVar40 = 0;
              FUN_005dafcc(ppplVar3,&pbStack_2d0);
              if (((ulong)pbStack_2d0 & 1) != 0) {
                free(pvStack_2c0);
              }
              if (((ulong)uStack_310 & 1) != 0) {
                free(puStack_300);
              }
              if ((abStack_340[0] & 1) != 0) {
                free(pvStack_330);
              }
              if (((ulong)pbStack_380 & 1) != 0) {
                free(puStack_370);
              }
              if ((uStack_328 & 1) != 0) {
                free(puStack_318);
              }
              pplVar51 = pplStack_230;
              auVar27._8_8_ = -(ulong)((long)((ulong)bVar29 << 0x3f) < 0);
              auVar27._0_8_ = -(ulong)((long)((ulong)CONCAT14(bVar29,(uint)bVar29) << 0x3f) < 0);
              auVar26._8_4_ = pplStack_218._0_4_;
              auVar26._0_8_ = auStack_220;
              pplVar82 = *ppplVar54;
              auVar26._12_4_ = pplStack_218._4_4_;
              auVar79 = *pauVar69 ^ (*pauVar69 ^ auVar26) & auVar27;
              pplVar80 = auVar79._8_8_;
              if (pplVar80 != (long **)0x0) {
                FUN_0085c940(1,pplVar80 + 1);
              }
              pbStack_2c8 = (byte *)0x0;
              pbStack_2d0 = (byte *)0x0;
              pvStack_2c0 = (void *)0x0;
              uVar38 = (ulong)pplVar82 ^
                       ((ulong)pplVar82 ^ (ulong)pplVar51) &
                       CONCAT17((char)((uint)iVar81 >> 0x18),
                                CONCAT16((char)((uint)iVar81 >> 0x10),
                                         CONCAT15((char)((uint)iVar81 >> 8),
                                                  CONCAT14((char)iVar81,
                                                           -(uint)((int)((uint)bVar29 << 0x1f) < 0))
                                                 )));
              uStack_2b0 = 0;
              pplStack_2a8 = auVar79._0_8_;
              *(undefined4 *)((long)puVar37 + 0x18c) = uVar9;
              iVar72 = (int)(uVar38 >> 0x20) + 1;
              uStack_2b8 = (void *)CONCAT17((char)((uint)iVar72 >> 0x18),
                                            CONCAT16((char)((uint)iVar72 >> 0x10),
                                                     CONCAT15((char)((uint)iVar72 >> 8),
                                                              CONCAT14((char)iVar72,(int)uVar38))));
              pplStack_2a0 = pplVar80;
LAB_007de908:
              if ((uVar42 == 0xffffffff) ||
                 ((*(ulong *)(*plVar44 + ((ulong)(long)(int)uVar42 >> 6) * 8) >>
                   ((long)(int)uVar42 & 0x3fU) & 1) == 0)) {
LAB_007dea50:
                *(undefined4 *)((long)puVar37 + 0x18c) = uVar9;
                goto LAB_007dea54;
              }
              uVar38 = FUN_007a4c64(puVar37,uVar42,&pbStack_2d0);
              if ((uVar38 & 1) == 0) {
                *(undefined4 *)((long)puVar37 + 0x18c) = uVar9;
                goto joined_r0x007deac0;
              }
              lVar53 = puVar37[0xd] + (long)(int)uVar42 * 0x60;
              if (*(int *)(lVar53 + 0x18) - 3U < 2) goto LAB_007dea50;
              if (*(int *)(lVar53 + 0x18) == 2) {
                iVar72 = *(int *)(lVar53 + 0x1c);
                if (iVar72 == *(int *)(lVar53 + 0x20)) {
                  if (*(char *)(lVar53 + 0x58) != '\x01') goto LAB_007df30c;
                  bVar10 = *(byte *)(lVar53 + 0x28);
                  sVar34 = (ulong)(bVar10 >> 1);
                  if ((bVar10 & 1) != 0) {
                    sVar34 = *(size_t *)(lVar53 + 0x30);
                  }
                  pbVar75 = (byte *)(sVar34 + 3);
                  if (pbVar75 < (byte *)0xfffffffffffffff8) {
                    if (&DAT_00000016 < pbVar75) {
                      uVar38 = 0x19;
                      if (((ulong)pbVar75 | 7) != 0x17) {
                        uVar38 = ((ulong)pbVar75 | 7) + 1;
                      }
                      puStack_370 = (undefined2 *)FUN_00860984(uVar38);
                      pbStack_380 = (byte *)(uVar38 | 1);
                      uVar42 = (uint)pbStack_380 & 0xff;
                      pbStack_378 = pbVar75;
                    }
                    else {
                      uVar42 = (int)pbVar75 << 1;
                      pbStack_378 = (byte *)0x0;
                      puStack_370 = (undefined2 *)0x0;
                      pbStack_380 = (byte *)(ulong)(byte)uVar42;
                    }
                    bVar30 = (uVar42 & 1) != 0;
                    puVar41 = puVar77;
                    if (bVar30) {
                      puVar41 = puStack_370;
                    }
                    *(undefined1 *)(puVar41 + 1) = 0x20;
                    *puVar41 = 0x6669;
                    pvVar7 = pvVar35;
                    if (bVar30) {
                      pvVar7 = (void *)((long)puStack_370 + 3);
                    }
                    if (sVar34 != 0) {
                      pvVar8 = (void *)(lVar53 + 0x29);
                      if ((bVar10 & 1) != 0) {
                        pvVar8 = *(void **)(lVar53 + 0x38);
                      }
                      memmove(pvVar7,pvVar8,sVar34);
                    }
                    *(undefined1 *)((long)pvVar7 + sVar34) = 0;
                    uVar52 = 0;
                    uVar62 = 0x23;
                    uVar56 = 0x39014b97;
                    uVar50 = 0x2eff56a4;
                    iVar72 = 10;
                    uVar70 = 0x61707865;
                    uVar63 = 0x3320646e;
                    uVar49 = 0x79622d32;
                    uVar47 = 0x6b206574;
                    uVar45 = uVar17;
                    uVar64 = uVar18;
                    uVar58 = uVar68;
                    uVar46 = uVar16;
                    uVar59 = uVar19;
                    uVar42 = uVar15;
                    uVar32 = uVar20;
                    uVar43 = uVar21;
                    do {
                      uVar52 = uVar52 ^ uVar70 + uVar45;
                      uVar50 = uVar50 ^ uVar63 + uVar58;
                      uVar56 = uVar56 ^ uVar49 + uVar59;
                      uVar48 = uVar52 >> 0x10 | uVar52 << 0x10;
                      uVar62 = uVar62 ^ uVar47 + uVar32;
                      uVar67 = uVar50 >> 0x10 | uVar50 << 0x10;
                      uVar11 = uVar56 >> 0x10 | uVar56 << 0x10;
                      uVar62 = uVar62 >> 0x10 | uVar62 << 0x10;
                      uVar64 = uVar48 + uVar64;
                      iVar72 = iVar72 + -1;
                      uVar46 = uVar67 + uVar46;
                      uVar42 = uVar11 + uVar42;
                      uVar52 = uVar64 ^ uVar45;
                      uVar50 = uVar46 ^ uVar58;
                      uVar56 = uVar42 ^ uVar59;
                      uVar43 = uVar62 + uVar43;
                      uVar12 = uVar52 >> 0x14 | uVar52 << 0xc;
                      uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
                      uVar52 = uVar43 ^ uVar32;
                      uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
                      uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
                      uVar70 = uVar12 + uVar70 + uVar45;
                      uVar63 = uVar50 + uVar63 + uVar58;
                      uVar49 = uVar56 + uVar49 + uVar59;
                      uVar47 = uVar52 + uVar47 + uVar32;
                      uVar48 = uVar70 ^ uVar48;
                      uVar67 = uVar63 ^ uVar67;
                      uVar11 = uVar49 ^ uVar11;
                      uVar59 = uVar48 >> 0x18 | uVar48 << 8;
                      uVar62 = uVar47 ^ uVar62;
                      uVar58 = uVar67 >> 0x18 | uVar67 << 8;
                      uVar32 = uVar11 >> 0x18 | uVar11 << 8;
                      uVar62 = uVar62 >> 0x18 | uVar62 << 8;
                      uVar64 = uVar59 + uVar64;
                      uVar46 = uVar58 + uVar46;
                      uVar42 = uVar32 + uVar42;
                      uVar12 = uVar64 ^ uVar12;
                      uVar50 = uVar46 ^ uVar50;
                      uVar56 = uVar42 ^ uVar56;
                      uVar43 = uVar62 + uVar43;
                      uVar50 = uVar50 >> 0x19 | uVar50 << 7;
                      uVar56 = uVar56 >> 0x19 | uVar56 << 7;
                      uVar52 = uVar43 ^ uVar52;
                      uVar45 = uVar12 >> 0x19 | uVar12 << 7;
                      uVar52 = uVar52 >> 0x19 | uVar52 << 7;
                      uVar70 = uVar50 + uVar70;
                      uVar63 = uVar56 + uVar63;
                      uVar49 = uVar52 + uVar49;
                      uVar47 = uVar47 + uVar45;
                      uVar62 = uVar62 ^ uVar70;
                      uVar59 = uVar63 ^ uVar59;
                      uVar58 = uVar49 ^ uVar58;
                      uVar62 = uVar62 >> 0x10 | uVar62 << 0x10;
                      uVar32 = uVar47 ^ uVar32;
                      uVar59 = uVar59 >> 0x10 | uVar59 << 0x10;
                      uVar58 = uVar58 >> 0x10 | uVar58 << 0x10;
                      uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
                      uVar42 = uVar62 + uVar42;
                      uVar43 = uVar59 + uVar43;
                      uVar64 = uVar58 + uVar64;
                      uVar50 = uVar42 ^ uVar50;
                      uVar56 = uVar43 ^ uVar56;
                      uVar46 = uVar32 + uVar46;
                      uVar52 = uVar64 ^ uVar52;
                      uVar48 = uVar50 >> 0x14 | uVar50 << 0xc;
                      uVar67 = uVar56 >> 0x14 | uVar56 << 0xc;
                      uVar45 = uVar46 ^ uVar45;
                      uVar11 = uVar52 >> 0x14 | uVar52 << 0xc;
                      uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
                      uVar70 = uVar48 + uVar70;
                      uVar63 = uVar67 + uVar63;
                      uVar49 = uVar11 + uVar49;
                      uVar47 = uVar45 + uVar47;
                      uVar62 = uVar70 ^ uVar62;
                      uVar59 = uVar63 ^ uVar59;
                      uVar58 = uVar49 ^ uVar58;
                      uVar62 = uVar62 >> 0x18 | uVar62 << 8;
                      uVar32 = uVar47 ^ uVar32;
                      uVar52 = uVar59 >> 0x18 | uVar59 << 8;
                      uVar50 = uVar58 >> 0x18 | uVar58 << 8;
                      uVar56 = uVar32 >> 0x18 | uVar32 << 8;
                      uVar42 = uVar62 + uVar42;
                      uVar43 = uVar52 + uVar43;
                      uVar64 = uVar50 + uVar64;
                      uVar48 = uVar42 ^ uVar48;
                      uVar67 = uVar43 ^ uVar67;
                      uVar46 = uVar56 + uVar46;
                      uVar11 = uVar64 ^ uVar11;
                      uVar59 = uVar67 >> 0x19 | uVar67 << 7;
                      uVar45 = uVar46 ^ uVar45;
                      uVar58 = uVar48 >> 0x19 | uVar48 << 7;
                      uVar32 = uVar11 >> 0x19 | uVar11 << 7;
                      uVar45 = uVar45 >> 0x19 | uVar45 << 7;
                    } while (iVar72 != 0);
                    iVar72 = uVar63 + 0x3320646e;
                    uStack_e8 = (ushort)(byte)((char)uVar49 + 0x32U ^ 0xcc);
                    uStack_f0 = CONCAT17((char)((uint)iVar72 >> 0x18),
                                         CONCAT16((char)((uint)iVar72 >> 0x10),
                                                  CONCAT15((char)((uint)iVar72 >> 8),
                                                           CONCAT14((char)iVar72,uVar70 + 0x61707865
                                                                   )))) ^ 0xc0364cb212551265;
                    sVar34 = strlen((char *)&uStack_f0);
                    puVar39 = (undefined8 *)FUN_0081c200(&pbStack_380,&uStack_f0,sVar34);
                    puStack_300 = (undefined2 *)puVar39[2];
                    pbStack_308 = (byte *)puVar39[1];
                    uStack_310 = (byte *)*puVar39;
                    puVar39[1] = 0;
                    puVar39[2] = 0;
                    *puVar39 = 0;
                    FUN_005dafcc(&pbStack_2d0,&uStack_310);
                    if (((ulong)uStack_310 & 1) != 0) {
                      free(puStack_300);
                    }
                    if (((ulong)pbStack_380 & 1) != 0) {
                      free(puStack_370);
                    }
                    iVar72 = *(int *)(lVar53 + 0x1c);
LAB_007df30c:
                    uVar38 = FUN_007e03e4(&pplStack_298,iVar72,&pbStack_2d0);
                    goto LAB_007de9c4;
                  }
                  goto LAB_007df6e4;
                }
                bVar10 = *(byte *)(lVar53 + 0x28);
                sVar34 = (ulong)(bVar10 >> 1);
                if ((bVar10 & 1) != 0) {
                  sVar34 = *(size_t *)(lVar53 + 0x30);
                }
                pbVar75 = (byte *)(sVar34 + 3);
                if ((byte *)0xfffffffffffffff7 < pbVar75) goto LAB_007df6c8;
                if (&DAT_00000016 < pbVar75) {
                  uVar38 = 0x19;
                  if (((ulong)pbVar75 | 7) != 0x17) {
                    uVar38 = ((ulong)pbVar75 | 7) + 1;
                  }
                  puStack_370 = (undefined2 *)FUN_00860984(uVar38);
                  pbStack_380 = (byte *)(uVar38 | 1);
                  uVar42 = (uint)pbStack_380 & 0xff;
                  pbStack_378 = pbVar75;
                }
                else {
                  uVar42 = (int)pbVar75 << 1;
                  pbStack_378 = (byte *)0x0;
                  puStack_370 = (undefined2 *)0x0;
                  pbStack_380 = (byte *)(ulong)(byte)uVar42;
                }
                bVar30 = (uVar42 & 1) != 0;
                puVar41 = puVar77;
                if (bVar30) {
                  puVar41 = puStack_370;
                }
                *(undefined1 *)(puVar41 + 1) = 0x20;
                *puVar41 = 0x6669;
                pvVar7 = pvVar35;
                if (bVar30) {
                  pvVar7 = (void *)((long)puStack_370 + 3);
                }
                if (sVar34 != 0) {
                  pvVar8 = (void *)(lVar53 + 0x29);
                  if ((bVar10 & 1) != 0) {
                    pvVar8 = *(void **)(lVar53 + 0x38);
                  }
                  memmove(pvVar7,pvVar8,sVar34);
                }
                *(undefined1 *)((long)pvVar7 + sVar34) = 0;
                sVar34 = strlen((char *)&uStack_100);
                puVar40 = (ulong *)FUN_0081c200(&pbStack_380,&uStack_100,sVar34);
                puStack_300 = (undefined2 *)puVar40[2];
                pbStack_308 = (byte *)puVar40[1];
                uStack_310 = (byte *)*puVar40;
                puVar40[1] = 0;
                puVar40[2] = 0;
                *puVar40 = 0;
                FUN_005dafcc(&pbStack_2d0,&uStack_310);
                if (((ulong)uStack_310 & 1) != 0) {
                  free(puStack_300);
                }
                pvVar7 = uStack_2b8;
                pplVar51 = pplStack_2a8;
                pplVar80 = pplStack_2a0;
                if (((ulong)pbStack_380 & 1) != 0) {
                  free(puStack_370);
                  pvVar7 = uStack_2b8;
                  pplVar51 = pplStack_2a8;
                  pplVar80 = pplStack_2a0;
                }
                uStack_2b8 = pvVar7;
                pplStack_2a8 = pplVar51;
                pplStack_2a0 = pplVar80;
                if (pplVar80 != (long **)0x0) {
                  FUN_0085c940(1,pplVar80 + 1);
                }
                iVar72 = (int)((ulong)pvVar7 >> 0x20) + 1;
                pbStack_308 = (byte *)0x0;
                uStack_310 = (byte *)0x0;
                puStack_300 = (undefined2 *)0x0;
                uStack_2f8 = CONCAT17((char)((uint)iVar72 >> 0x18),
                                      CONCAT16((char)((uint)iVar72 >> 0x10),
                                               CONCAT15((char)((uint)iVar72 >> 8),
                                                        CONCAT14((char)iVar72,(int)pvVar7))));
                uStack_2f0 = 0;
                pplStack_2e8 = pplVar51;
                pplStack_2e0 = pplVar80;
                uVar78 = FUN_007e03e4(&pplStack_298,*(undefined4 *)(lVar53 + 0x1c),&uStack_310);
                FUN_00662260(&pbStack_2d0,&uStack_310);
                pbVar75 = (byte *)strlen((char *)&uStack_110);
                if (pbVar75 < (byte *)0xfffffffffffffff8) {
                  if (&DAT_00000016 < pbVar75) {
                    uVar38 = 0x19;
                    if (((ulong)pbVar75 | 7) != 0x17) {
                      uVar38 = ((ulong)pbVar75 | 7) + 1;
                    }
                    puVar41 = (undefined2 *)FUN_00860984(uVar38);
                    pbStack_380 = (byte *)(uVar38 | 1);
                    pbStack_378 = pbVar75;
                    puStack_370 = puVar41;
LAB_007dedd8:
                    memcpy(puVar41,&uStack_110,(size_t)pbVar75);
                  }
                  else {
                    pbStack_380 = (byte *)CONCAT71(pbStack_380._1_7_,(char)((int)pbVar75 << 1));
                    puVar41 = puVar77;
                    if (pbVar75 != (byte *)0x0) goto LAB_007dedd8;
                  }
                  *(byte *)((long)puVar41 + (long)pbVar75) = 0;
                  FUN_005dafcc(&pbStack_2d0,&pbStack_380);
                  if (((ulong)pbStack_380 & 1) != 0) {
                    free(puStack_370);
                  }
                  pplVar80 = pplStack_2a0;
                  pplVar51 = pplStack_2a8;
                  pvVar7 = uStack_2b8;
                  if (pplStack_2a0 != (long **)0x0) {
                    FUN_0085c940(1,pplStack_2a0 + 1);
                  }
                  iVar72 = (int)((ulong)pvVar7 >> 0x20) + 1;
                  uVar38 = 0;
                  pbStack_378 = (byte *)0x0;
                  pbStack_380 = (byte *)0x0;
                  puStack_370 = (undefined2 *)0x0;
                  uStack_368 = CONCAT17((char)((uint)iVar72 >> 0x18),
                                        CONCAT16((char)((uint)iVar72 >> 0x10),
                                                 CONCAT15((char)((uint)iVar72 >> 8),
                                                          CONCAT14((char)iVar72,(int)pvVar7))));
                  uStack_360 = 0;
                  pplStack_358 = pplVar51;
                  pplStack_350 = pplVar80;
                  if ((uVar78 & 1) != 0) {
                    uVar38 = FUN_007e03e4(&pplStack_298,*(undefined4 *)(lVar53 + 0x20),&pbStack_380)
                    ;
                    uVar38 = uVar38 & 0xffffffff;
                  }
                  FUN_00662260(&pbStack_2d0,&pbStack_380);
                  uStack_328._0_5_ = (uint5)(uint)uStack_328;
                  uStack_328 = CONCAT71(uStack_328._1_7_,6);
                  *puVar61 = 0x6e65;
                  *(undefined1 *)(puVar61 + 1) = 100;
                  FUN_005dafcc(&pbStack_2d0,&uStack_328);
                  if ((uStack_328 & 1) != 0) {
                    free(puStack_318);
                  }
                  pplVar51 = pplStack_350;
                  if ((pplStack_350 != (long **)0x0) &&
                     (lVar53 = FUN_0085c9a0(0xffffffffffffffff,pplStack_350 + 1), lVar53 == 0)) {
                    (*(code *)(*pplVar51)[2])(pplVar51);
                    FUN_0081a3bc(pplVar51);
                  }
                  pbVar75 = pbStack_380;
                  if (pbStack_380 != (byte *)0x0) {
                    if (pbStack_380 != pbStack_378) {
                      pbVar71 = pbStack_378;
                      do {
                        pbVar74 = pbVar71 + -0x18;
                        if ((*pbVar74 & 1) != 0) {
                          free(*(void **)(pbVar71 + -8));
                        }
                        pbVar71 = pbVar74;
                      } while (pbVar74 != pbVar75);
                    }
                    pbStack_378 = pbVar75;
                    free(pbStack_380);
                  }
                  pplVar51 = pplStack_2e0;
                  if ((pplStack_2e0 != (long **)0x0) &&
                     (lVar53 = FUN_0085c9a0(0xffffffffffffffff,pplStack_2e0 + 1), lVar53 == 0)) {
                    (*(code *)(*pplVar51)[2])(pplVar51);
                    FUN_0081a3bc(pplVar51);
                  }
                  pbVar75 = uStack_310;
                  if (uStack_310 != (byte *)0x0) {
                    if (uStack_310 != pbStack_308) {
                      pbVar71 = pbStack_308;
                      do {
                        pbVar74 = pbVar71 + -0x18;
                        if ((*pbVar74 & 1) != 0) {
                          free(*(void **)(pbVar71 + -8));
                        }
                        pbVar71 = pbVar74;
                      } while (pbVar74 != pbVar75);
                    }
                    pbStack_308 = pbVar75;
                    free(uStack_310);
                  }
                  *(undefined4 *)((long)puVar37 + 0x18c) = uVar9;
                  goto joined_r0x007defe0;
                }
                goto LAB_007df6ac;
              }
              uVar42 = *(uint *)(lVar53 + 0x1c);
              if (uVar42 != 0xffffffff) goto code_r0x007de974;
LAB_007de9b4:
              uVar38 = FUN_007e03e4(&pplStack_298,uVar42,&pbStack_2d0);
LAB_007de9c4:
              *(undefined4 *)((long)puVar37 + 0x18c) = uVar9;
joined_r0x007defe0:
              if ((uVar38 & 1) == 0) {
joined_r0x007deac0:
                pplVar51 = pplStack_2a0;
                if (uVar31 < 0xaa) {
                  bVar30 = false;
                }
                else {
                  bVar30 = false;
                  *(uint *)((long)puVar37 + 0x18c) = uVar31;
                }
              }
              else {
LAB_007dea54:
                FUN_00662260(ppplVar3,&pbStack_2d0);
                uStack_310._0_5_ = (uint5)(uint)uStack_310;
                uStack_310 = (byte *)CONCAT71(uStack_310._1_7_,6);
                *(undefined2 *)((ulong)&uStack_310 | 1) = 0x6e65;
                *(undefined1 *)((undefined2 *)((ulong)&uStack_310 | 1) + 1) = 100;
                FUN_005dafcc(ppplVar3,&uStack_310);
                if (((ulong)uStack_310 & 1) != 0) {
                  free(puStack_300);
                }
                bVar30 = true;
                pplVar51 = pplStack_2a0;
              }
              pplStack_2a0 = pplVar51;
              if ((pplVar51 != (long **)0x0) &&
                 (lVar53 = FUN_0085c9a0(0xffffffffffffffff,pplVar51 + 1), lVar53 == 0)) {
                (*(code *)(*pplVar51)[2])(pplVar51);
                FUN_0081a3bc(pplVar51);
              }
              pbVar75 = pbStack_2d0;
              if (pbStack_2d0 != (byte *)0x0) {
                if (pbStack_2d0 != pbStack_2c8) {
                  pbVar71 = pbStack_2c8;
                  do {
                    pbVar74 = pbVar71 + -0x18;
                    if ((*pbVar74 & 1) != 0) {
                      free(*(void **)(pbVar71 + -8));
                    }
                    pbVar71 = pbVar74;
                  } while (pbVar74 != pbVar75);
                }
                pbStack_2c8 = pbVar75;
                free(pbStack_2d0);
              }
              if (!bVar30) goto LAB_007df3d0;
              puVar55 = puVar55 + 1;
            } while (puVar55 != puVar1);
          }
LAB_007df31c:
          if (0xa9 < uVar31) {
            FUN_00662260(param_8,&pplStack_248);
            FUN_0029a058(&pbStack_2d0,&DAT_001571f4);
            FUN_005dafcc(param_8,&pbStack_2d0);
            if (((ulong)pbStack_2d0 & 1) != 0) {
              free(pvStack_2c0);
            }
            *(uint *)((long)puVar37 + 0x18c) = uVar31;
          }
          if ((*(byte *)(*(long *)*pauVar69 + 0x10) & 1) != 0) goto LAB_007df3d0;
          if (iStack_13c == param_5) {
            uVar68 = 1;
            uVar31 = 1;
          }
          else {
            uVar68 = 1;
            uVar31 = 1;
            *unaff_x29 = iStack_13c;
          }
        }
      }
      else {
        uVar38 = FUN_007e03e4(&pplStack_298,*(undefined4 *)(lVar53 + 0x1c),ppplVar3);
        if ((uVar38 & 1) != 0) {
          if (puStack_1f8 != puStack_1f0) goto LAB_007de428;
          goto LAB_007df31c;
        }
LAB_007df3d0:
        uVar68 = 0;
        uVar31 = 0;
      }
      if (((ulong)uStack_260 & 1) != 0) {
        free(pvStack_250);
        uVar31 = uVar68;
      }
      plVar44 = (long *)CONCAT44(pplStack_218._4_4_,pplStack_218._0_4_);
      if ((plVar44 != (long *)0x0) &&
         (lVar53 = FUN_0085c9a0(0xffffffffffffffff,plVar44 + 1), lVar53 == 0)) {
        (**(code **)(*plVar44 + 0x10))(plVar44);
        FUN_0081a3bc(plVar44);
      }
      pplVar51 = pplStack_248;
      if (pplStack_248 != (long **)0x0) {
        if (pplStack_248 != pplStack_240) {
          pplVar80 = pplStack_240;
          do {
            pplVar82 = pplVar80 + -3;
            if (((ulong)*pplVar82 & 1) != 0) {
              free(pplVar80[-1]);
            }
            pplVar80 = pplVar82;
          } while (pplVar82 != pplVar51);
        }
        pplStack_240 = pplVar51;
        free(pplStack_248);
      }
      if (pvStack_210 != (void *)0x0) {
        pvStack_208 = pvStack_210;
        free(pvStack_210);
      }
      if (puStack_1f8 != (uint *)0x0) {
        free(puStack_1f8);
      }
      if (puStack_1e0 != (undefined8 *)0x0) {
        free(puStack_1e0);
      }
      if (pvStack_1c8 != (void *)0x0) {
        free(pvStack_1c8);
      }
    }
    else {
      if (iVar72 < 0) goto LAB_007df604;
      puStack_1a8 = (uint *)FUN_00860984((long)iVar72 << 2);
      puStack_1a0 = puStack_1a8 + iVar72;
      if (puVar60 == puStack_198) goto LAB_007dd464;
LAB_007dd2c8:
      uVar38 = 0;
      puStack_1b0 = puStack_1a8;
      do {
        puVar55 = puStack_1b0;
        uVar31 = puStack_198[uVar38];
        if (puStack_1a0 <= puStack_1a8) {
          sVar34 = (long)puStack_1a8 - (long)puStack_1b0;
          uVar78 = ((long)sVar34 >> 2) + 1;
          if (uVar78 >> 0x3e == 0) {
            uVar57 = (long)puStack_1a0 - (long)puStack_1b0 >> 1;
            if (uVar57 <= uVar78) {
              uVar57 = uVar78;
            }
            if (0x7ffffffffffffffb < (ulong)((long)puStack_1a0 - (long)puStack_1b0)) {
              uVar57 = 0x3fffffffffffffff;
            }
            if (uVar57 >> 0x3e == 0) {
              lVar53 = FUN_00860984(uVar57 << 2);
              puVar1 = (uint *)(lVar53 + sVar34);
              puVar60 = (uint *)(lVar53 + uVar57 * 4);
              puVar73 = puVar1 + -((long)sVar34 >> 2);
              puVar76 = puVar1 + 1;
              *puVar1 = uVar31;
              memcpy(puVar73,puVar55,sVar34);
              puStack_1b0 = puVar73;
              puStack_1a0 = puVar60;
              if (puVar55 != (uint *)0x0) {
                puStack_1a8 = puVar76;
                free(puVar55);
              }
              goto LAB_007dd3a4;
            }
            if (*(long *)(lVar22 + 0x28) != lStack_d8) goto LAB_007dfb40;
            FUN_00266a44();
          }
          if (*(long *)(lVar22 + 0x28) == lStack_d8) {
            FUN_00466110(&puStack_1b0);
LAB_007df564:
            if (*(long *)(lVar22 + 0x28) != lStack_d8) goto LAB_007dfb40;
            FUN_00266a44();
LAB_007df57c:
            if (*(long *)(lVar22 + 0x28) != lStack_d8) goto LAB_007dfb40;
            FUN_00466110(&puStack_198);
            goto LAB_007df598;
          }
          goto LAB_007dfb40;
        }
        puVar76 = puStack_1a8 + 1;
        *puStack_1a8 = uVar31;
LAB_007dd3a4:
        ppuStack_238 = &puStack_198;
        pplStack_240 = &plStack_180;
        pplStack_248 = &plStack_168;
        puStack_1a8 = puVar76;
        FUN_007e028c(&pplStack_248,*(undefined4 *)(puVar37[0xd] + (long)(int)uVar31 * 0x60 + 0x1c));
        lVar53 = puVar37[0xd] + (long)(int)uVar31 * 0x60;
        if (*(int *)(lVar53 + 0x18) == 2) {
          FUN_007e028c(&pplStack_248,*(undefined4 *)(lVar53 + 0x20));
        }
        uVar38 = uVar38 + 1;
      } while (uVar38 < (ulong)((long)puStack_190 - (long)puStack_198 >> 2));
      if (iVar72 == (int)((ulong)((long)puStack_1a8 - (long)puStack_1b0) >> 2)) goto LAB_007dd474;
LAB_007dd410:
      if (param_7 < 0x31) {
        param_7 = 0x30;
      }
      uVar31 = FUN_007a09b8(puVar37,auStack_138[0],plVar44,param_5,puStack_148,param_7,param_8,1,
                            unaff_x29);
    }
    if (puStack_1b0 != (uint *)0x0) {
      puStack_1a8 = puStack_1b0;
      free(puStack_1b0);
    }
    if (puStack_198 != (uint *)0x0) {
      puStack_190 = puStack_198;
      free(puStack_198);
    }
    if (plStack_180 != (long *)0x0) {
      plStack_178 = plStack_180;
      free(plStack_180);
    }
  }
  if (*(long *)(lVar22 + 0x28) == lStack_d8) {
    return (void *)(ulong)(uVar31 & 1);
  }
LAB_007dfb40:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_007df598:
  if (*(long *)(lVar22 + 0x28) != lStack_d8) goto LAB_007dfb40;
  FUN_001f3b50(&uStack_328);
LAB_007df5b4:
  if (*(long *)(lVar22 + 0x28) != lStack_d8) goto LAB_007dfb40;
  FUN_00466110(&plStack_180);
LAB_007df5d0:
  if (*(long *)(lVar22 + 0x28) != lStack_d8) goto LAB_007dfb40;
  FUN_00266a44();
LAB_007df5e8:
  if (*(long *)(lVar22 + 0x28) != lStack_d8) goto LAB_007dfb40;
  FUN_00466110(&puStack_1f8);
LAB_007df604:
  if (*(long *)(lVar22 + 0x28) != lStack_d8) goto LAB_007dfb40;
  FUN_00466110(&puStack_1b0);
LAB_007df620:
  if (*(long *)(lVar22 + 0x28) != lStack_d8) goto LAB_007dfb40;
  FUN_00466110(&pvStack_1c8);
LAB_007df63c:
  if (*(long *)(lVar22 + 0x28) != lStack_d8) goto LAB_007dfb40;
  FUN_00542a88(&puStack_1e0);
LAB_007df658:
  if (*(long *)(lVar22 + 0x28) != lStack_d8) goto LAB_007dfb40;
  FUN_00466110(&pvStack_210);
LAB_007df674:
  if (*(long *)(lVar22 + 0x28) != lStack_d8) goto LAB_007dfb40;
  FUN_001f3b50(&uStack_310);
LAB_007df690:
  if (*(long *)(lVar22 + 0x28) == lStack_d8) {
    FUN_001f3b50(&uStack_310);
LAB_007df6ac:
    if (*(long *)(lVar22 + 0x28) == lStack_d8) {
      FUN_001f3b50(&pbStack_380);
LAB_007df6c8:
      if (*(long *)(lVar22 + 0x28) == lStack_d8) {
        FUN_001f3b50(&pbStack_380);
LAB_007df6e4:
        if (*(long *)(lVar22 + 0x28) == lStack_d8) {
          uVar36 = FUN_001f3b50(&pbStack_380);
          FUN_006624fc(&pbStack_2d0);
          if (((ulong)uStack_260 & 1) != 0) {
            free(pvStack_250);
          }
          FUN_006624fc(&pplStack_248);
          if (pvStack_210 != (void *)0x0) {
            pvStack_208 = pvStack_210;
            free(pvStack_210);
          }
          if (puStack_1f8 != (uint *)0x0) {
            puStack_1f0 = puStack_1f8;
            free(puStack_1f8);
          }
          if (puStack_1e0 != (undefined8 *)0x0) {
            free(puStack_1e0);
          }
          if (pvStack_1c8 != (void *)0x0) {
            pvStack_1c0 = pvStack_1c8;
            free(pvStack_1c8);
          }
          if (puStack_1b0 != (uint *)0x0) {
            puStack_1a8 = puStack_1b0;
            free(puStack_1b0);
          }
          if (puStack_198 != (uint *)0x0) {
            puStack_190 = puStack_198;
            free(puStack_198);
          }
          if (plStack_180 != (long *)0x0) {
            plStack_178 = plStack_180;
            free(plStack_180);
          }
          if (*(long *)(lVar22 + 0x28) == lStack_d8) {
            FUN_0085cbfc(uVar36);
          }
        }
      }
    }
  }
  goto LAB_007dfb40;
code_r0x007de974:
  uVar38 = (ulong)(long)(int)uVar42 >> 6;
  uVar78 = 1L << ((long)(int)uVar42 & 0x3fU);
  if (((*(ulong *)(*plStack_168 + uVar38 * 8) & uVar78) == 0) ||
     (((*pcStack_160 == '\x01' && (uVar42 == *puStack_158)) || ((puStack_1e0[uVar38] & uVar78) == 0)
      ))) goto LAB_007de9b4;
  goto LAB_007de908;
}

