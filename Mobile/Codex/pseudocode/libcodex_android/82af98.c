// function: FUN_0082af98
// address: 0x82af98
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

long * FUN_0082af98(long *param_1,long param_2,byte *param_3,ulong param_4,ulong *param_5,
                   ulong *param_6,long *param_7,long *param_8)

{
  void *pvVar1;
  byte bVar2;
  long lVar3;
  bool bVar4;
  undefined1 auVar5 [16];
  long *plVar6;
  bool bVar7;
  undefined1 uVar8;
  char cVar10;
  char cVar11;
  int iVar12;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  byte *pbVar17;
  undefined4 *puVar18;
  ulong uVar19;
  long lVar20;
  undefined8 uVar21;
  long *plVar22;
  long *extraout_x0;
  undefined1 uVar9;
  long *extraout_x0_00;
  undefined4 uVar13;
  long *extraout_x0_01;
  long *extraout_x0_02;
  byte *pbVar23;
  ulong *puVar24;
  ulong *puVar25;
  ulong *puVar26;
  ulong *puVar27;
  ulong *puVar28;
  ulong *puVar29;
  uint uVar30;
  long lVar31;
  undefined1 *puVar32;
  byte *pbVar33;
  byte *pbVar34;
  byte *pbVar35;
  undefined4 *puVar36;
  undefined4 *puVar37;
  ulong uVar38;
  byte *pbVar39;
  byte *pbVar40;
  undefined4 *puVar41;
  undefined4 *puVar42;
  long *plVar43;
  ulong uVar44;
  ulong uVar45;
  ulong uVar46;
  undefined8 *puVar47;
  undefined8 *puVar48;
  byte *pbVar49;
  long *plVar50;
  long *plVar51;
  char *pcVar52;
  byte *pbVar53;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  long lStack_3d0;
  undefined8 *puStack_3c8;
  undefined8 ***pppuStack_3c0;
  undefined8 **ppuStack_3b8;
  long *****ppppplStack_3b0;
  code *pcStack_3a8;
  ulong *puStack_3a0;
  undefined8 uStack_398;
  byte *pbStack_390;
  byte *pbStack_388;
  ulong uStack_380;
  byte *pbStack_378;
  undefined8 *puStack_370;
  undefined8 *puStack_368;
  ulong *puStack_360;
  undefined8 uStack_358;
  ulong *puStack_348;
  byte *pbStack_340;
  ulong uStack_338;
  byte *pbStack_330;
  long *plStack_328;
  byte *pbStack_320;
  undefined8 **ppuStack_318;
  ulong uStack_310;
  void *pvStack_308;
  undefined8 *puStack_300;
  undefined8 ***pppuStack_2f8;
  long ****pppplStack_2f0;
  code *pcStack_2e8;
  byte *pbStack_2e0;
  ulong uStack_2d8;
  long *plStack_2d0;
  byte *pbStack_2c8;
  byte *pbStack_2c0;
  ulong *puStack_2b8;
  undefined8 *puStack_2b0;
  byte *pbStack_2a8;
  ulong *puStack_2a0;
  undefined8 uStack_298;
  byte *pbStack_288;
  byte *pbStack_280;
  ulong *puStack_278;
  ulong uStack_270;
  undefined8 **ppuStack_268;
  ulong uStack_260;
  void *pvStack_258;
  undefined8 *puStack_250;
  undefined8 ***pppuStack_248;
  long ***ppplStack_240;
  code *pcStack_238;
  ulong *puStack_230;
  undefined8 uStack_228;
  byte *pbStack_220;
  byte *pbStack_218;
  ulong uStack_210;
  byte *pbStack_208;
  undefined8 *puStack_200;
  undefined8 *puStack_1f8;
  ulong *puStack_1f0;
  undefined8 uStack_1e8;
  ulong *puStack_1d8;
  byte *pbStack_1d0;
  long *plStack_1c8;
  byte *pbStack_1c0;
  ulong uStack_1b8;
  byte *pbStack_1b0;
  undefined8 **ppuStack_1a8;
  ulong uStack_1a0;
  void *pvStack_198;
  undefined8 *puStack_190;
  undefined8 ***pppuStack_188;
  long **pplStack_180;
  code *pcStack_178;
  ulong uStack_170;
  byte *pbStack_168;
  long *plStack_160;
  byte *pbStack_158;
  char *pcStack_150;
  ulong *puStack_148;
  ulong *puStack_140;
  undefined8 *puStack_138;
  byte *pbStack_130;
  undefined8 uStack_128;
  ulong uStack_118;
  ulong *puStack_110;
  byte *pbStack_108;
  byte *pbStack_100;
  undefined8 **ppuStack_f8;
  ulong uStack_f0;
  void *pvStack_e8;
  undefined8 *puStack_e0;
  undefined8 ***pppuStack_d8;
  long *plStack_d0;
  code *pcStack_c8;
  ulong local_68;
  ulong local_60;
  undefined4 *local_58;
  
  if (param_1 == (long *)0x0) {
    return (long *)0x0;
  }
  lVar31 = (long)(param_4 - param_2) >> 2;
  pbVar49 = (byte *)((long)param_3 - param_2 >> 2);
  uVar19 = param_5[3] - lVar31;
  uVar46 = uVar19;
  if (uVar19 == 0 || (long)param_5[3] < lVar31) {
    uVar46 = 0;
  }
  pbVar23 = param_3;
  uVar38 = param_4;
  puVar24 = param_5;
  puVar27 = param_6;
  if (0 < (long)pbVar49) {
    pbVar23 = pbVar49;
    pbVar17 = (byte *)(**(code **)(*param_1 + 0x60))(param_1);
    if (pbVar17 != pbVar49) {
      return (long *)0x0;
    }
  }
  if ((long)uVar46 < 1) goto LAB_0082b110;
  if (0x3ffffffffffffff7 < uVar46) {
    FUN_0081cbd0(&local_68);
LAB_0082b178:
    uVar21 = FUN_00266a44();
                    /* catch() { ... } // from try @ 0082b0e8 with catch @ 0082b17c */
    if (((byte)local_68 & 1) != 0) {
      free(local_58);
    }
    auVar54 = FUN_0085cbfc(uVar21);
    pbVar53 = auVar54._8_8_;
    auVar54._0_8_ = auVar54._0_8_;
    pcStack_c8 = FUN_0082b198;
    puVar47 = &DAT_008848d8;
    lVar31 = *param_7;
    puStack_e0 = &DAT_008848d8;
    pbVar17 = pbVar23;
    uVar46 = uVar38;
    puVar25 = puVar24;
    puVar28 = puVar27;
    plVar22 = param_7;
    plStack_d0 = (long *)((long)register0x00000008 + -0x50);
    if (DAT_008848d8 != -1) {
      ppuStack_f8 = &puStack_e0;
      pppuStack_d8 = &ppuStack_f8;
      pbVar17 = &LAB_0083c9f4;
      FUN_0081791c(&DAT_008848d8,&pppuStack_d8);
    }
    lVar20 = *(long *)(lVar31 + 0x10);
    if (((long)DAT_008848e0 - 1U < (ulong)(*(long *)(lVar31 + 0x18) - lVar20 >> 3)) &&
       (pbVar49 = *(byte **)(lVar20 + ((long)DAT_008848e0 - 1U) * 8), pbVar49 != (byte *)0x0)) {
      puVar47 = &DAT_00884948;
      lVar31 = *param_7;
      puStack_e0 = &DAT_00884948;
      if (DAT_00884948 != -1) {
        ppuStack_f8 = &puStack_e0;
        pppuStack_d8 = &ppuStack_f8;
        pbVar17 = &LAB_0083c9f4;
        FUN_0081791c(&DAT_00884948,&pppuStack_d8);
      }
      lVar20 = *(long *)(lVar31 + 0x10);
      if ((long)DAT_00884950 - 1U < (ulong)(*(long *)(lVar31 + 0x18) - lVar20 >> 3)) {
        plVar50 = *(long **)(lVar20 + ((long)DAT_00884950 - 1U) * 8);
        param_7 = (long *)0x0;
        if (plVar50 != (long *)0x0) {
          (**(code **)(*plVar50 + 0x28))(&ppuStack_f8,plVar50);
          uVar46 = (ulong)ppuStack_f8 >> 1 & 0x7f;
          if (((ulong)ppuStack_f8 & 1) != 0) {
            uVar46 = uStack_f0;
          }
          if (uVar46 == 0) {
            plVar22 = (long *)(**(code **)(*(long *)pbVar49 + 0x40))
                                        (pbVar49,auVar54._0_8_,pbVar23,uVar38);
            pbVar49 = pbVar23 + (uVar38 - (long)auVar54._0_8_);
            *puVar27 = (ulong)pbVar49;
          }
          else {
            *puVar27 = uVar38;
            if ((*auVar54._0_8_ == '-') || (*auVar54._0_8_ == '+')) {
              pbStack_108 = pbVar53;
              uVar8 = (**(code **)(*(long *)pbVar49 + 0x38))(pbVar49);
              puVar32 = (undefined1 *)*puVar27;
              auVar54._8_8_ = pbStack_108;
              auVar54._0_8_ = auVar54._0_8_ + 1;
              *puVar27 = (ulong)(puVar32 + 1);
              *puVar32 = uVar8;
            }
            pbStack_108 = auVar54._8_8_;
            pcVar52 = auVar54._0_8_;
            if (((1 < (long)pbVar23 - (long)pcVar52) && (*pcVar52 == '0')) &&
               ((byte)(pcVar52[1] | 0x20U) == 0x78)) {
              uVar8 = (**(code **)(*(long *)pbVar49 + 0x38))(pbVar49,0x30);
              puVar32 = (undefined1 *)*puVar27;
              *puVar27 = (ulong)(puVar32 + 1);
              *puVar32 = uVar8;
              uVar8 = (**(code **)(*(long *)pbVar49 + 0x38))(pbVar49,pcVar52[1]);
              puVar32 = (undefined1 *)*puVar27;
              auVar54._8_8_ = pbStack_108;
              auVar54._0_8_ = pcVar52 + 2;
              *puVar27 = (ulong)(puVar32 + 1);
              *puVar32 = uVar8;
            }
            pbStack_108 = auVar54._8_8_;
            pbVar17 = auVar54._0_8_;
            if (pbVar17 != pbVar23) {
              pbVar33 = pbVar23 + -1;
              pbVar53 = pbVar17;
              if (pbVar17 < pbVar33) {
                do {
                  pbVar39 = pbVar53 + 1;
                  bVar2 = *pbVar53;
                  *pbVar53 = *pbVar33;
                  pbVar34 = pbVar33 + -1;
                  *pbVar33 = bVar2;
                  pbVar33 = pbVar34;
                  pbVar53 = pbVar39;
                } while (pbVar39 < pbVar34);
              }
            }
            uStack_118 = uVar38;
            puStack_110 = puVar24;
            pbStack_100 = pbVar17;
            plVar22 = (long *)(**(code **)(*plVar50 + 0x20))(plVar50);
            if (pbVar17 < pbVar23) {
              uVar8 = SUB81(plVar22,0);
              uVar46 = 0;
              uVar15 = 0;
              lVar31 = (long)pbVar23 - (long)pbStack_100;
              do {
                pvVar1 = (void *)((ulong)&ppuStack_f8 | 1);
                if (((ulong)ppuStack_f8 & 1) != 0) {
                  pvVar1 = pvStack_e8;
                }
                if (*(char *)((long)pvVar1 + uVar46) != '\0') {
                  pvVar1 = (void *)((ulong)&ppuStack_f8 | 1);
                  if (((ulong)ppuStack_f8 & 1) != 0) {
                    pvVar1 = pvStack_e8;
                  }
                  if (uVar15 == *(byte *)((long)pvVar1 + uVar46)) {
                    puVar32 = (undefined1 *)*puVar27;
                    uVar15 = 0;
                    *puVar27 = (ulong)(puVar32 + 1);
                    *puVar32 = uVar8;
                    uVar19 = (ulong)ppuStack_f8 >> 1 & 0x7f;
                    if (((ulong)ppuStack_f8 & 1) != 0) {
                      uVar19 = uStack_f0;
                    }
                    uVar16 = (uint)uVar46;
                    if (uVar46 < uVar19 - 1) {
                      uVar16 = uVar16 + 1;
                    }
                    uVar46 = (ulong)uVar16;
                  }
                }
                plVar22 = (long *)(**(code **)(*(long *)pbVar49 + 0x38))(pbVar49,*pbVar17);
                puVar32 = (undefined1 *)*puVar27;
                lVar31 = lVar31 + -1;
                uVar15 = uVar15 + 1;
                pbVar17 = pbVar17 + 1;
                *puVar27 = (ulong)(puVar32 + 1);
                *puVar32 = (char)plVar22;
              } while (lVar31 != 0);
            }
            pbVar49 = (byte *)*puVar27;
            uVar38 = uStack_118;
            puVar24 = puStack_110;
            pbVar53 = pbStack_108;
            if ((pbStack_100 + (uStack_118 - (long)auVar54._0_8_) != pbVar49) &&
               (pbStack_100 + (uStack_118 - (long)auVar54._0_8_) < pbVar49 + -1)) {
              pbVar17 = pbVar49 + -1;
              pbVar49 = pbStack_100 + (uStack_118 - (long)auVar54._0_8_);
              do {
                pbVar34 = pbVar49 + 1;
                bVar2 = *pbVar49;
                *pbVar49 = *pbVar17;
                pbVar33 = pbVar17 + -1;
                *pbVar17 = bVar2;
                pbVar17 = pbVar33;
                pbVar49 = pbVar34;
              } while (pbVar34 < pbVar33);
              pbVar49 = (byte *)*puVar27;
            }
          }
          if (pbVar53 != pbVar23) {
            pbVar49 = pbVar53 + (uVar38 - (long)auVar54._0_8_);
          }
          *puVar24 = (ulong)pbVar49;
          if (((ulong)ppuStack_f8 & 1) != 0) {
            free(pvStack_e8);
            plVar22 = extraout_x0;
          }
          return plVar22;
        }
      }
    }
    uVar21 = FUN_0082012c();
    if (((ulong)ppuStack_f8 & 1) != 0) {
      free(pvStack_e8);
    }
    auVar55 = FUN_0085cbfc(uVar21);
    pbVar34 = auVar55._0_8_;
    pcStack_178 = FUN_0082b58c;
    puVar48 = (undefined8 *)*plVar22;
    puStack_190 = &DAT_008848d8;
    pbVar33 = pbVar17;
    uVar19 = uVar46;
    puVar26 = puVar25;
    puVar29 = puVar28;
    plVar50 = plVar22;
    pplStack_180 = &plStack_d0;
    uStack_170 = uVar38;
    plStack_160 = param_7;
    pbStack_158 = pbVar49;
    puStack_148 = puVar27;
    puStack_140 = puVar24;
    puStack_138 = puVar47;
    pbStack_130 = pbVar23;
    uStack_128 = uVar21;
    if (DAT_008848d8 != -1) {
      ppuStack_1a8 = &puStack_190;
      pppuStack_188 = &ppuStack_1a8;
      pbVar33 = &LAB_0083c9f4;
      pbStack_168 = pbVar53;
      pcStack_150 = auVar54._0_8_;
      FUN_0081791c(&DAT_008848d8,&pppuStack_188);
      auVar54._8_8_ = pbStack_168;
      auVar54._0_8_ = pcStack_150;
    }
    pbStack_168 = auVar54._8_8_;
    pcStack_150 = auVar54._0_8_;
    if (((long)DAT_008848e0 - 1U < (ulong)((long)(puVar48[3] - puVar48[2]) >> 3)) &&
       (pbVar49 = *(byte **)(puVar48[2] + ((long)DAT_008848e0 - 1U) * 8), pbVar49 != (byte *)0x0)) {
      puVar48 = &DAT_00884948;
      lVar31 = *plVar22;
      puStack_190 = &DAT_00884948;
      if (DAT_00884948 != -1) {
        ppuStack_1a8 = &puStack_190;
        pppuStack_188 = &ppuStack_1a8;
        pbVar33 = &LAB_0083c9f4;
        FUN_0081791c(&DAT_00884948,&pppuStack_188);
        auVar54._8_8_ = pbStack_168;
        auVar54._0_8_ = pcStack_150;
      }
      pbStack_168 = auVar54._8_8_;
      pcStack_150 = auVar54._0_8_;
      lVar20 = *(long *)(lVar31 + 0x10);
      if (((long)DAT_00884950 - 1U < (ulong)(*(long *)(lVar31 + 0x18) - lVar20 >> 3)) &&
         (plVar22 = *(long **)(lVar20 + ((long)DAT_00884950 - 1U) * 8), plVar22 != (long *)0x0)) {
        (**(code **)(*plVar22 + 0x28))(&ppuStack_1a8,plVar22);
        *puVar28 = uVar46;
        if ((*pbVar34 == 0x2d) || (pbVar23 = pbVar34, *pbVar34 == 0x2b)) {
          uVar8 = (**(code **)(*(long *)pbVar49 + 0x38))(pbVar49);
          puVar32 = (undefined1 *)*puVar28;
          pbVar23 = pbVar34 + 1;
          *puVar28 = (ulong)(puVar32 + 1);
          *puVar32 = uVar8;
        }
        lVar20 = (long)pbVar17 - (long)pbVar23;
        lVar31 = lVar20 + -2;
        plStack_1c8 = plVar22;
        pbStack_1c0 = pbVar17;
        uStack_1b8 = uVar46;
        if (((lVar20 < 2) || (*pbVar23 != 0x30)) || ((pbVar23[1] | 0x20) != 0x78)) {
          if (pbVar17 <= pbVar23) {
            pbVar53 = pbVar23;
            goto LAB_0082b880;
          }
          lVar31 = 0;
          pbVar33 = pbVar23 + lVar20;
          do {
            pbStack_1d0 = auVar55._8_8_;
            pbStack_1b0 = auVar55._0_8_;
            bVar2 = pbVar23[lVar31];
            if ((DAT_00884760 & 1) == 0) {
              iVar12 = FUN_00840f6c(&DAT_00884760);
              auVar55._8_8_ = pbStack_1d0;
              auVar55._0_8_ = pbStack_1b0;
              if (iVar12 != 0) {
                puStack_1d8 = puVar25;
                DAT_00884758 = newlocale(0x1fbf,"C",(__locale_t)0x0);
                FUN_008410b0(&DAT_00884760);
                auVar55._8_8_ = pbStack_1d0;
                auVar55._0_8_ = pbStack_1b0;
                puVar25 = puStack_1d8;
              }
            }
            if (bVar2 - 0x3a < 0xfffffff6) {
              pbVar33 = pbVar23 + lVar31;
              break;
            }
            lVar31 = lVar31 + 1;
          } while (lVar20 != lVar31);
        }
        else {
          pbStack_1d0 = (byte *)auVar55._8_8_;
          pbStack_1b0 = pbVar34;
          uVar8 = (**(code **)(*(long *)pbVar49 + 0x38))(pbVar49,0x30);
          puVar32 = (undefined1 *)*puVar28;
          *puVar28 = (ulong)(puVar32 + 1);
          *puVar32 = uVar8;
          uVar8 = (**(code **)(*(long *)pbVar49 + 0x38))(pbVar49,pbVar23[1]);
          auVar55._8_8_ = pbStack_1d0;
          auVar55._0_8_ = pbStack_1b0;
          puVar32 = (undefined1 *)*puVar28;
          pbVar53 = pbVar23 + 2;
          *puVar28 = (ulong)(puVar32 + 1);
          *puVar32 = uVar8;
          if (pbVar17 <= pbVar53) {
            pbVar23 = pbVar53;
            goto LAB_0082b880;
          }
          pbVar33 = pbVar23 + lVar20;
          pbVar17 = pbVar53;
          do {
            bVar2 = *pbVar17;
            if (((DAT_00884760 & 1) == 0) && (iVar12 = FUN_00840f6c(&DAT_00884760), iVar12 != 0)) {
              DAT_00884758 = newlocale(0x1fbf,"C",(__locale_t)0x0);
              FUN_008410b0(&DAT_00884760);
            }
            auVar55._8_8_ = pbStack_1d0;
            auVar55._0_8_ = pbStack_1b0;
            auVar5._8_8_ = pbStack_1d0;
            auVar5._0_8_ = pbStack_1b0;
            if ((bVar2 - 0x3a < 0xfffffff6) && ((bVar2 & 0xffffffdf) - 0x47 < 0xfffffffa)) {
              pbVar23 = pbVar53;
              pbVar33 = pbVar17;
              auVar55 = auVar5;
              goto LAB_0082b878;
            }
            lVar31 = lVar31 + -1;
            pbVar17 = pbVar17 + 1;
          } while (lVar31 != 0);
          pbVar23 = pbVar53;
        }
LAB_0082b878:
        plVar22 = plStack_1c8;
        pbVar17 = pbStack_1c0;
        pbVar53 = pbVar33;
LAB_0082b880:
        uVar19 = uStack_1b8;
        pbStack_1d0 = auVar55._8_8_;
        pbStack_1b0 = auVar55._0_8_;
        uVar46 = (ulong)ppuStack_1a8 >> 1 & 0x7f;
        if (((ulong)ppuStack_1a8 & 1) != 0) {
          uVar46 = uStack_1a0;
        }
        if (uVar46 == 0) {
          (**(code **)(*(long *)pbVar49 + 0x40))(pbVar49,pbVar23,pbVar53,*puVar28);
          *puVar28 = (ulong)(pbVar53 + (*puVar28 - (long)pbVar23));
        }
        else {
          if (pbVar23 != pbVar53) {
            pbVar33 = pbVar53 + -1;
            pbVar17 = pbVar23;
            if (pbVar23 < pbVar33) {
              do {
                pbVar39 = pbVar17 + 1;
                bVar2 = *pbVar17;
                *pbVar17 = *pbVar33;
                pbVar34 = pbVar33 + -1;
                *pbVar33 = bVar2;
                pbVar33 = pbVar34;
                pbVar17 = pbVar39;
              } while (pbVar39 < pbVar34);
            }
          }
          puStack_1d8 = puVar25;
          uVar8 = (**(code **)(*plVar22 + 0x20))(plVar22);
          if (pbVar23 < pbVar53) {
            uVar46 = 0;
            uVar15 = 0;
            lVar31 = (long)pbVar53 - (long)pbVar23;
            pbVar17 = pbVar23;
            do {
              pvVar1 = (void *)((ulong)&ppuStack_1a8 | 1);
              if (((ulong)ppuStack_1a8 & 1) != 0) {
                pvVar1 = pvStack_198;
              }
              if (*(char *)((long)pvVar1 + uVar46) != '\0') {
                pvVar1 = (void *)((ulong)&ppuStack_1a8 | 1);
                if (((ulong)ppuStack_1a8 & 1) != 0) {
                  pvVar1 = pvStack_198;
                }
                if (uVar15 == *(byte *)((long)pvVar1 + uVar46)) {
                  puVar32 = (undefined1 *)*puVar28;
                  uVar15 = 0;
                  *puVar28 = (ulong)(puVar32 + 1);
                  *puVar32 = uVar8;
                  uVar19 = (ulong)ppuStack_1a8 >> 1 & 0x7f;
                  if (((ulong)ppuStack_1a8 & 1) != 0) {
                    uVar19 = uStack_1a0;
                  }
                  uVar16 = (uint)uVar46;
                  if (uVar46 < uVar19 - 1) {
                    uVar16 = uVar16 + 1;
                  }
                  uVar46 = (ulong)uVar16;
                }
              }
              uVar9 = (**(code **)(*(long *)pbVar49 + 0x38))(pbVar49,*pbVar17);
              puVar32 = (undefined1 *)*puVar28;
              lVar31 = lVar31 + -1;
              uVar15 = uVar15 + 1;
              pbVar17 = pbVar17 + 1;
              *puVar28 = (ulong)(puVar32 + 1);
              *puVar32 = uVar9;
            } while (lVar31 != 0);
          }
          plVar22 = plStack_1c8;
          pbVar17 = pbStack_1c0;
          puVar25 = puStack_1d8;
          uVar19 = uStack_1b8;
          if ((pbVar23 + (uStack_1b8 - (long)pbStack_1b0) != (byte *)*puVar28) &&
             (pbVar33 = (byte *)*puVar28 + -1, pbVar23 + (uStack_1b8 - (long)pbStack_1b0) < pbVar33)
             ) {
            pbVar23 = pbVar23 + (uStack_1b8 - (long)pbStack_1b0);
            do {
              pbVar39 = pbVar23 + 1;
              bVar2 = *pbVar23;
              *pbVar23 = *pbVar33;
              pbVar34 = pbVar33 + -1;
              *pbVar33 = bVar2;
              pbVar33 = pbVar34;
              pbVar23 = pbVar39;
            } while (pbVar39 < pbVar34);
          }
        }
        if (pbVar53 < pbVar17) {
          lVar31 = (long)pbVar17 - (long)pbVar53;
          pbVar23 = pbVar53;
          do {
            pbVar53 = pbVar23 + 1;
            if (*pbVar23 == 0x2e) {
              uVar8 = (**(code **)(*plVar22 + 0x18))(plVar22);
              puVar32 = (undefined1 *)*puVar28;
              *puVar28 = (ulong)(puVar32 + 1);
              *puVar32 = uVar8;
              goto LAB_0082ba9c;
            }
            uVar8 = (**(code **)(*(long *)pbVar49 + 0x38))(pbVar49);
            puVar32 = (undefined1 *)*puVar28;
            lVar31 = lVar31 + -1;
            *puVar28 = (ulong)(puVar32 + 1);
            *puVar32 = uVar8;
            pbVar23 = pbVar53;
          } while (lVar31 != 0);
          pbVar53 = pbVar17;
        }
LAB_0082ba9c:
        plVar22 = (long *)(**(code **)(*(long *)pbVar49 + 0x40))(pbVar49,pbVar53,pbVar17,*puVar28);
        uVar46 = *puVar28;
        *puVar28 = (ulong)(pbVar17 + (uVar46 - (long)pbVar53));
        pbVar49 = pbVar17 + (uVar46 - (long)pbVar53);
        if (pbStack_1d0 != pbVar17) {
          pbVar49 = pbStack_1d0 + (uVar19 - (long)pbStack_1b0);
        }
        *puVar25 = (ulong)pbVar49;
        if (((ulong)ppuStack_1a8 & 1) != 0) {
          free(pvStack_198);
          plVar22 = extraout_x0_00;
        }
        return plVar22;
      }
    }
    pbStack_168 = auVar54._8_8_;
    pcStack_150 = auVar54._0_8_;
    uVar21 = FUN_0082012c();
    FUN_00841158(&DAT_00884760);
    if (((ulong)ppuStack_1a8 & 1) != 0) {
      free(pvStack_198);
    }
    auVar56 = FUN_0085cbfc(uVar21);
    pbVar53 = auVar56._8_8_;
    pbVar39 = auVar56._0_8_;
    pcStack_238 = FUN_0082bb84;
    puStack_200 = &DAT_008848d8;
    puVar47 = &DAT_008848c8;
    lVar31 = *plVar50;
    puStack_250 = &DAT_008848c8;
    pbVar23 = pbVar33;
    uVar38 = uVar19;
    puVar24 = puVar26;
    puVar27 = puVar29;
    plVar22 = plVar50;
    ppplStack_240 = &pplStack_180;
    puStack_230 = puVar25;
    pbStack_220 = pbVar17;
    pbStack_218 = pbVar49;
    uStack_210 = uVar46;
    puStack_1f8 = puVar48;
    puStack_1f0 = puVar28;
    uStack_1e8 = uVar21;
    if (DAT_008848c8 != -1) {
      ppuStack_268 = &puStack_250;
      pppuStack_248 = &ppuStack_268;
      pbVar23 = &LAB_0083c9f4;
      uStack_228 = auVar55._8_8_;
      pbStack_208 = pbVar34;
      FUN_0081791c(&DAT_008848c8,&pppuStack_248);
      auVar55._8_8_ = uStack_228;
      auVar55._0_8_ = pbStack_208;
    }
    uStack_228 = auVar55._8_8_;
    pbStack_208 = auVar55._0_8_;
    lVar20 = *(long *)(lVar31 + 0x10);
    if (((long)DAT_008848d0 - 1U < (ulong)(*(long *)(lVar31 + 0x18) - lVar20 >> 3)) &&
       (pbVar49 = *(byte **)(lVar20 + ((long)DAT_008848d0 - 1U) * 8), pbVar49 != (byte *)0x0)) {
      puVar47 = &DAT_00884958;
      lVar31 = *plVar50;
      puStack_250 = &DAT_00884958;
      if (DAT_00884958 != -1) {
        ppuStack_268 = &puStack_250;
        pppuStack_248 = &ppuStack_268;
        pbVar23 = &LAB_0083c9f4;
        FUN_0081791c(&DAT_00884958,&pppuStack_248);
        auVar55._8_8_ = uStack_228;
        auVar55._0_8_ = pbStack_208;
      }
      uStack_228 = auVar55._8_8_;
      pbStack_208 = auVar55._0_8_;
      lVar20 = *(long *)(lVar31 + 0x10);
      if ((long)DAT_00884960 - 1U < (ulong)(*(long *)(lVar31 + 0x18) - lVar20 >> 3)) {
        plVar51 = *(long **)(lVar20 + ((long)DAT_00884960 - 1U) * 8);
        plVar50 = (long *)0x0;
        if (plVar51 != (long *)0x0) {
          (**(code **)(*plVar51 + 0x28))(&ppuStack_268,plVar51);
          uVar46 = (ulong)ppuStack_268 >> 1 & 0x7f;
          if (((ulong)ppuStack_268 & 1) != 0) {
            uVar46 = uStack_260;
          }
          if (uVar46 == 0) {
            plVar22 = (long *)(**(code **)(*(long *)pbVar49 + 0x60))(pbVar49,pbVar39,pbVar33,uVar19)
            ;
            *puVar29 = uVar19 + ((long)pbVar33 - (long)pbVar39) * 4;
          }
          else {
            *puVar29 = uVar19;
            uStack_270 = uVar19;
            if ((*pbVar39 == 0x2d) || (pbVar23 = pbVar39, *pbVar39 == 0x2b)) {
              uVar13 = (**(code **)(*(long *)pbVar49 + 0x58))(pbVar49);
              puVar18 = (undefined4 *)*puVar29;
              pbVar23 = pbVar39 + 1;
              *puVar18 = uVar13;
              *puVar29 = (ulong)(puVar18 + 1);
            }
            if (((1 < (long)pbVar33 - (long)pbVar23) && (*pbVar23 == 0x30)) &&
               ((pbVar23[1] | 0x20) == 0x78)) {
              uVar13 = (**(code **)(*(long *)pbVar49 + 0x58))(pbVar49,0x30);
              puVar18 = (undefined4 *)*puVar29;
              *puVar18 = uVar13;
              *puVar29 = (ulong)(puVar18 + 1);
              uVar13 = (**(code **)(*(long *)pbVar49 + 0x58))(pbVar49,pbVar23[1]);
              puVar18 = (undefined4 *)*puVar29;
              pbVar23 = pbVar23 + 2;
              *puVar18 = uVar13;
              *puVar29 = (ulong)(puVar18 + 1);
            }
            if (pbVar23 != pbVar33) {
              pbVar34 = pbVar33 + -1;
              pbVar17 = pbVar23;
              if (pbVar23 < pbVar34) {
                do {
                  pbVar40 = pbVar17 + 1;
                  bVar2 = *pbVar17;
                  *pbVar17 = *pbVar34;
                  pbVar35 = pbVar34 + -1;
                  *pbVar34 = bVar2;
                  pbVar34 = pbVar35;
                  pbVar17 = pbVar40;
                } while (pbVar40 < pbVar35);
              }
            }
            plVar22 = (long *)(**(code **)(*plVar51 + 0x20))(plVar51);
            if (pbVar23 < pbVar33) {
              uVar13 = SUB84(plVar22,0);
              uVar46 = 0;
              uVar15 = 0;
              lVar31 = (long)pbVar33 - (long)pbVar23;
              pbStack_288 = pbVar23;
              pbStack_280 = pbVar53;
              puStack_278 = puVar26;
              do {
                pvVar1 = (void *)((ulong)&ppuStack_268 | 1);
                if (((ulong)ppuStack_268 & 1) != 0) {
                  pvVar1 = pvStack_258;
                }
                if (*(char *)((long)pvVar1 + uVar46) != '\0') {
                  pvVar1 = (void *)((ulong)&ppuStack_268 | 1);
                  if (((ulong)ppuStack_268 & 1) != 0) {
                    pvVar1 = pvStack_258;
                  }
                  if (uVar15 == *(byte *)((long)pvVar1 + uVar46)) {
                    puVar18 = (undefined4 *)*puVar29;
                    uVar15 = 0;
                    *puVar18 = uVar13;
                    *puVar29 = (ulong)(puVar18 + 1);
                    uVar19 = (ulong)ppuStack_268 >> 1 & 0x7f;
                    if (((ulong)ppuStack_268 & 1) != 0) {
                      uVar19 = uStack_260;
                    }
                    uVar16 = (uint)uVar46;
                    if (uVar46 < uVar19 - 1) {
                      uVar16 = uVar16 + 1;
                    }
                    uVar46 = (ulong)uVar16;
                  }
                }
                plVar22 = (long *)(**(code **)(*(long *)pbVar49 + 0x58))(pbVar49,*pbVar23);
                puVar18 = (undefined4 *)*puVar29;
                lVar31 = lVar31 + -1;
                uVar15 = uVar15 + 1;
                pbVar23 = pbVar23 + 1;
                *puVar18 = (int)plVar22;
                *puVar29 = (ulong)(puVar18 + 1);
              } while (lVar31 != 0);
              puVar18 = puVar18 + 1;
              pbVar23 = pbStack_288;
              puVar26 = puStack_278;
              pbVar53 = pbStack_280;
            }
            else {
              puVar18 = (undefined4 *)*puVar29;
            }
            puVar36 = (undefined4 *)(uStack_270 + ((long)pbVar23 - (long)pbVar39) * 4);
            uVar19 = uStack_270;
            if ((puVar36 != puVar18) && (puVar36 < puVar18 + -1)) {
              puVar36 = puVar18 + -1;
              puVar18 = (undefined4 *)(uStack_270 + (long)pbVar39 * -4 + (long)pbVar23 * 4);
              do {
                puVar41 = puVar18 + 1;
                uVar13 = *puVar18;
                *puVar18 = *puVar36;
                puVar37 = puVar36 + -1;
                *puVar36 = uVar13;
                puVar36 = puVar37;
                puVar18 = puVar41;
              } while (puVar41 < puVar37);
            }
          }
          uVar46 = *puVar29;
          if (pbVar53 != pbVar33) {
            uVar46 = uVar19 + ((long)pbVar53 - (long)pbVar39) * 4;
          }
          *puVar26 = uVar46;
          if (((ulong)ppuStack_268 & 1) != 0) {
            free(pvStack_258);
            plVar22 = extraout_x0_01;
          }
          return plVar22;
        }
      }
    }
    uStack_228 = auVar55._8_8_;
    pbStack_208 = auVar55._0_8_;
    uVar21 = FUN_0082012c();
    if (((ulong)ppuStack_268 & 1) != 0) {
      free(pvStack_258);
    }
    auVar57 = FUN_0085cbfc(uVar21);
    pbVar34 = auVar57._0_8_;
    pcStack_2e8 = FUN_0082bf80;
    puVar48 = (undefined8 *)*plVar22;
    puStack_300 = &DAT_008848c8;
    pbVar17 = pbVar23;
    uVar46 = uVar38;
    puVar25 = puVar24;
    puVar28 = puVar27;
    plVar51 = plVar22;
    pppplStack_2f0 = &ppplStack_240;
    uStack_2d8 = uVar19;
    plStack_2d0 = plVar50;
    pbStack_2c8 = pbVar49;
    puStack_2b8 = puVar26;
    puStack_2b0 = puVar47;
    pbStack_2a8 = pbVar33;
    puStack_2a0 = puVar29;
    uStack_298 = uVar21;
    if (DAT_008848c8 != -1) {
      ppuStack_318 = &puStack_300;
      pppuStack_2f8 = &ppuStack_318;
      pbVar17 = &LAB_0083c9f4;
      pbStack_2e0 = pbVar53;
      pbStack_2c0 = pbVar39;
      FUN_0081791c(&DAT_008848c8,&pppuStack_2f8);
      auVar56._8_8_ = pbStack_2e0;
      auVar56._0_8_ = pbStack_2c0;
    }
    pbStack_2e0 = auVar56._8_8_;
    pbStack_2c0 = auVar56._0_8_;
    if (((ulong)((long)(puVar48[3] - puVar48[2]) >> 3) <= (long)DAT_008848d0 - 1U) ||
       (pbVar49 = *(byte **)(puVar48[2] + ((long)DAT_008848d0 - 1U) * 8), pbVar49 == (byte *)0x0)) {
LAB_0082c530:
      pbStack_2e0 = auVar56._8_8_;
      pbStack_2c0 = auVar56._0_8_;
      uVar21 = FUN_0082012c();
      FUN_00841158(&DAT_00884760);
      if (((ulong)ppuStack_318 & 1) != 0) {
        free(pvStack_308);
      }
      auVar54 = FUN_0085cbfc(uVar21);
      plVar22 = auVar54._8_8_;
      pcStack_3a8 = FUN_0082c578;
      puStack_370 = &DAT_008848c8;
      ppppplStack_3b0 = &pppplStack_2f0;
      puStack_3a0 = puVar24;
      uStack_398 = auVar57._8_8_;
      pbStack_390 = pbVar23;
      pbStack_388 = pbVar49;
      uStack_380 = uVar38;
      pbStack_378 = pbVar34;
      puStack_368 = puVar48;
      puStack_360 = puVar27;
      uStack_358 = uVar21;
      FUN_0081e5e0(&lStack_3d0,uVar46);
      puStack_3c8 = &DAT_008848d8;
      if (DAT_008848d8 != -1) {
        ppuStack_3b8 = &puStack_3c8;
        pppuStack_3c0 = &ppuStack_3b8;
        FUN_0081791c(&DAT_008848d8,&pppuStack_3c0,&LAB_0083c9f4);
      }
      if (((ulong)(*(long *)(lStack_3d0 + 0x18) - *(long *)(lStack_3d0 + 0x10) >> 3) <=
           (long)DAT_008848e0 - 1U) ||
         (plVar50 = *(long **)(*(long *)(lStack_3d0 + 0x10) + ((long)DAT_008848e0 - 1U) * 8),
         plVar50 == (long *)0x0)) {
        uVar21 = FUN_0082012c();
        FUN_00837554(&lStack_3d0);
        FUN_0085cbfc(uVar21);
        return (long *)0x2;
      }
      FUN_00837554(&lStack_3d0);
      *(undefined4 *)puVar25 = 0;
      if (plVar51 != param_8) {
        while (plVar22 != (long *)0x0) {
          if (plVar22[3] == plVar22[4]) {
            iVar12 = (**(code **)(*plVar22 + 0x48))(plVar22);
            bVar7 = iVar12 == -1;
            plVar43 = (long *)0x0;
            if (!bVar7) {
              plVar43 = plVar22;
            }
            goto joined_r0x0082c670;
          }
          bVar7 = false;
          if (pbVar17 != (byte *)0x0) goto LAB_0082c658;
LAB_0082c674:
          if (bVar7 != false) goto LAB_0082c97c;
LAB_0082c6c4:
          cVar10 = (**(code **)(*plVar50 + 0x48))(plVar50,(char)*plVar51,0);
          if (cVar10 == '%') {
            if ((long *)((long)plVar51 + 1) == param_8) goto LAB_0082c97c;
            uVar15 = (**(code **)(*plVar50 + 0x48))(plVar50,*(char *)((long)plVar51 + 1),0);
            if (((uVar15 & 0xff) == 0x45) || ((uVar15 & 0xff) == 0x30)) {
              if ((long *)((long)plVar51 + 2) == param_8) goto LAB_0082c97c;
              uVar16 = (**(code **)(*plVar50 + 0x48))(plVar50,*(char *)((long)plVar51 + 2),0);
              lVar31 = 2;
              uVar30 = uVar15;
            }
            else {
              uVar30 = 0;
              lVar31 = 1;
              uVar16 = uVar15;
            }
            plVar51 = (long *)((long)plVar51 + lVar31);
            plVar22 = (long *)(**(code **)(*auVar54._0_8_ + 0x48))
                                        (auVar54._0_8_,plVar22,pbVar17,uVar46,puVar25,puVar28,uVar16
                                         ,uVar30);
LAB_0082c7b8:
            plVar51 = (long *)((long)plVar51 + 1);
          }
          else {
            if ((-1 < (long)(char)*plVar51) &&
               ((*(ulong *)(plVar50[2] + (long)(char)*plVar51 * 8) & 1) != 0)) {
              plVar43 = plVar51;
              do {
                plVar43 = (long *)((long)plVar43 + 1);
                plVar6 = param_8;
                if (plVar43 == param_8) goto joined_r0x0082c888;
                plVar6 = plVar43;
                if ((long)*(char *)plVar43 < 0) goto joined_r0x0082c888;
                plVar51 = (long *)((long)plVar51 + 1);
              } while ((*(ulong *)(plVar50[2] + (long)*(char *)plVar43 * 8) & 1) != 0);
LAB_0082c898:
              if (plVar22 == (long *)0x0) goto LAB_0082c970;
LAB_0082c89c:
              if (plVar22[3] == plVar22[4]) {
                iVar12 = (**(code **)(*plVar22 + 0x48))(plVar22);
                bVar7 = iVar12 == -1;
                plVar43 = (long *)0x0;
                if (!bVar7) {
                  plVar43 = plVar22;
                }
              }
              else {
                bVar7 = false;
                plVar43 = plVar22;
              }
              plVar22 = plVar43;
              pbVar49 = pbVar17;
              bVar4 = bVar7;
              if (pbVar17 == (byte *)0x0) goto LAB_0082c910;
              do {
                pbVar17 = pbVar49;
                if (*(long *)(pbVar49 + 0x18) == *(long *)(pbVar49 + 0x20)) {
                  iVar12 = (**(code **)(*(long *)pbVar49 + 0x48))(pbVar49);
                  pbVar17 = (byte *)0x0;
                  if (iVar12 != -1) {
                    pbVar17 = pbVar49;
                  }
                  if (bVar7 == (iVar12 == -1)) goto LAB_0082c850;
                }
                else if (bVar7 == false) goto LAB_0082c850;
                while( true ) {
                  if ((byte *)plVar22[3] == (byte *)plVar22[4]) {
                    uVar19 = (**(code **)(*plVar22 + 0x48))(plVar22);
                    uVar19 = uVar19 & 0xff;
                    if ((uint)uVar19 >> 7 != 0) goto LAB_0082c850;
                  }
                  else {
                    bVar2 = *(byte *)plVar22[3];
                    uVar19 = (ulong)bVar2;
                    if ((char)bVar2 < '\0') goto LAB_0082c850;
                  }
                  if ((*(ulong *)(plVar50[2] + uVar19 * 8) & 1) == 0) goto LAB_0082c850;
                  if (plVar22[3] != plVar22[4]) {
                    plVar22[3] = plVar22[3] + 1;
                    goto LAB_0082c898;
                  }
                  (**(code **)(*plVar22 + 0x50))(plVar22);
                  plVar6 = plVar51;
joined_r0x0082c888:
                  plVar51 = plVar6;
                  if (plVar22 != (long *)0x0) goto LAB_0082c89c;
LAB_0082c970:
                  bVar7 = true;
                  bVar4 = true;
                  pbVar49 = pbVar17;
                  if (pbVar17 != (byte *)0x0) break;
LAB_0082c910:
                  if (bVar4) goto LAB_0082c850;
                }
              } while( true );
            }
            if ((byte *)plVar22[3] == (byte *)plVar22[4]) {
              uVar15 = (**(code **)(*plVar22 + 0x48))(plVar22);
            }
            else {
              uVar15 = (uint)*(byte *)plVar22[3];
            }
            cVar10 = (**(code **)(*plVar50 + 0x18))(plVar50,uVar15);
            cVar11 = (**(code **)(*plVar50 + 0x18))(plVar50,(char)*plVar51);
            if (cVar10 == cVar11) {
              if (plVar22[3] == plVar22[4]) {
                (**(code **)(*plVar22 + 0x50))(plVar22);
                goto LAB_0082c7b8;
              }
              plVar51 = (long *)((long)plVar51 + 1);
              plVar22[3] = plVar22[3] + 1;
            }
            else {
              *(undefined4 *)puVar25 = 4;
            }
          }
LAB_0082c850:
          if ((plVar51 == param_8) || ((int)*puVar25 != 0)) goto LAB_0082c984;
        }
        bVar7 = true;
        plVar43 = plVar22;
joined_r0x0082c670:
        plVar22 = plVar43;
        if (pbVar17 == (byte *)0x0) goto LAB_0082c674;
LAB_0082c658:
        if (*(long *)(pbVar17 + 0x18) != *(long *)(pbVar17 + 0x20)) {
          if (!bVar7) goto LAB_0082c97c;
          goto LAB_0082c6c4;
        }
        iVar12 = (**(code **)(*(long *)pbVar17 + 0x48))(pbVar17);
        pbVar49 = (byte *)0x0;
        if (iVar12 != -1) {
          pbVar49 = pbVar17;
        }
        pbVar17 = pbVar49;
        if (bVar7 != (iVar12 == -1)) goto LAB_0082c6c4;
LAB_0082c97c:
        *(undefined4 *)puVar25 = 4;
      }
LAB_0082c984:
      plVar50 = plVar22;
      if (plVar22 == (long *)0x0) {
        uVar8 = true;
      }
      else if (plVar22[3] == plVar22[4]) {
        iVar12 = (**(code **)(*plVar22 + 0x48))(plVar22);
        uVar8 = iVar12 == -1;
        plVar50 = (long *)0x0;
        if (!(bool)uVar8) {
          plVar50 = plVar22;
        }
      }
      else {
        uVar8 = false;
      }
      if (pbVar17 == (byte *)0x0) {
        if ((bool)uVar8 == false) {
          return plVar50;
        }
      }
      else if (*(long *)(pbVar17 + 0x18) == *(long *)(pbVar17 + 0x20)) {
        iVar12 = (**(code **)(*(long *)pbVar17 + 0x48))(pbVar17);
        if ((bool)uVar8 != (iVar12 == -1)) {
          return plVar50;
        }
      }
      else if ((bool)uVar8) {
        return plVar50;
      }
      *(uint *)puVar25 = (uint)*puVar25 | 2;
      return plVar50;
    }
    puVar48 = &DAT_00884958;
    lVar31 = *plVar22;
    puStack_300 = &DAT_00884958;
    if (DAT_00884958 != -1) {
      ppuStack_318 = &puStack_300;
      pppuStack_2f8 = &ppuStack_318;
      pbVar17 = &LAB_0083c9f4;
      FUN_0081791c(&DAT_00884958,&pppuStack_2f8);
      auVar56._8_8_ = pbStack_2e0;
      auVar56._0_8_ = pbStack_2c0;
    }
    pbStack_2e0 = auVar56._8_8_;
    pbStack_2c0 = auVar56._0_8_;
    lVar20 = *(long *)(lVar31 + 0x10);
    if (((ulong)(*(long *)(lVar31 + 0x18) - lVar20 >> 3) <= (long)DAT_00884960 - 1U) ||
       (plVar22 = *(long **)(lVar20 + ((long)DAT_00884960 - 1U) * 8), plVar22 == (long *)0x0))
    goto LAB_0082c530;
    (**(code **)(*plVar22 + 0x28))(&ppuStack_318,plVar22);
    *puVar27 = uVar38;
    if ((*pbVar34 == 0x2d) || (pbVar17 = pbVar34, *pbVar34 == 0x2b)) {
      uVar13 = (**(code **)(*(long *)pbVar49 + 0x58))(pbVar49);
      puVar18 = (undefined4 *)*puVar27;
      pbVar17 = pbVar34 + 1;
      *puVar18 = uVar13;
      *puVar27 = (ulong)(puVar18 + 1);
    }
    lVar20 = (long)pbVar23 - (long)pbVar17;
    lVar31 = lVar20 + -2;
    plStack_328 = plVar22;
    if (((lVar20 < 2) || (*pbVar17 != 0x30)) || ((pbVar17[1] | 0x20) != 0x78)) {
      if (pbVar23 <= pbVar17) {
        pbVar53 = pbVar17;
        goto LAB_0082c278;
      }
      lVar31 = 0;
      uStack_338 = uVar38;
      do {
        pbStack_330 = auVar57._8_8_;
        pbStack_320 = auVar57._0_8_;
        bVar2 = pbVar17[lVar31];
        if ((DAT_00884760 & 1) == 0) {
          iVar12 = FUN_00840f6c(&DAT_00884760);
          auVar57._8_8_ = pbStack_330;
          auVar57._0_8_ = pbStack_320;
          if (iVar12 != 0) {
            puStack_348 = puVar24;
            DAT_00884758 = newlocale(0x1fbf,"C",(__locale_t)0x0);
            FUN_008410b0(&DAT_00884760);
            auVar57._8_8_ = pbStack_330;
            auVar57._0_8_ = pbStack_320;
            puVar24 = puStack_348;
          }
        }
        lVar3 = lVar31;
        if (bVar2 - 0x3a < 0xfffffff6) break;
        lVar31 = lVar31 + 1;
        lVar3 = lVar20;
      } while (lVar20 != lVar31);
      pbVar33 = pbVar17 + lVar3;
    }
    else {
      pbStack_330 = (byte *)auVar57._8_8_;
      pbStack_320 = pbVar34;
      uVar13 = (**(code **)(*(long *)pbVar49 + 0x58))(pbVar49,0x30);
      puVar18 = (undefined4 *)*puVar27;
      *puVar18 = uVar13;
      *puVar27 = (ulong)(puVar18 + 1);
      uVar13 = (**(code **)(*(long *)pbVar49 + 0x58))(pbVar49,pbVar17[1]);
      auVar57._8_8_ = pbStack_330;
      auVar57._0_8_ = pbStack_320;
      puVar18 = (undefined4 *)*puVar27;
      pbVar53 = pbVar17 + 2;
      *puVar18 = uVar13;
      *puVar27 = (ulong)(puVar18 + 1);
      if (pbVar23 <= pbVar53) {
        pbVar17 = pbVar53;
        uStack_338 = uVar38;
        goto LAB_0082c278;
      }
      pbVar33 = pbVar53;
      pbStack_340 = pbVar23;
      uStack_338 = uVar38;
      do {
        bVar2 = *pbVar33;
        if (((DAT_00884760 & 1) == 0) && (iVar12 = FUN_00840f6c(&DAT_00884760), iVar12 != 0)) {
          DAT_00884758 = newlocale(0x1fbf,"C",(__locale_t)0x0);
          FUN_008410b0(&DAT_00884760);
        }
        auVar57._8_8_ = pbStack_330;
        auVar57._0_8_ = pbStack_320;
        if ((bVar2 - 0x3a < 0xfffffff6) && ((bVar2 & 0xffffffdf) - 0x47 < 0xfffffffa))
        goto LAB_0082c524;
        lVar31 = lVar31 + -1;
        pbVar33 = pbVar33 + 1;
      } while (lVar31 != 0);
      pbVar33 = pbVar17 + lVar20;
LAB_0082c524:
      pbVar17 = pbVar53;
      pbVar23 = pbStack_340;
    }
    plVar22 = plStack_328;
    uVar38 = uStack_338;
    pbVar53 = pbVar33;
LAB_0082c278:
    pbStack_330 = auVar57._8_8_;
    pbStack_320 = auVar57._0_8_;
    uVar46 = (ulong)ppuStack_318 >> 1 & 0x7f;
    if (((ulong)ppuStack_318 & 1) != 0) {
      uVar46 = uStack_310;
    }
    if (uVar46 == 0) {
      (**(code **)(*(long *)pbVar49 + 0x60))(pbVar49,pbVar17,pbVar53,*puVar27);
      puVar18 = (undefined4 *)(*puVar27 + ((long)pbVar53 - (long)pbVar17) * 4);
      *puVar27 = (ulong)puVar18;
    }
    else {
      if (pbVar17 != pbVar53) {
        pbVar34 = pbVar53 + -1;
        pbVar33 = pbVar17;
        if (pbVar17 < pbVar34) {
          do {
            pbVar35 = pbVar33 + 1;
            bVar2 = *pbVar33;
            *pbVar33 = *pbVar34;
            pbVar39 = pbVar34 + -1;
            *pbVar34 = bVar2;
            pbVar34 = pbVar39;
            pbVar33 = pbVar35;
          } while (pbVar35 < pbVar39);
        }
      }
      uVar13 = (**(code **)(*plVar22 + 0x20))(plVar22);
      if (pbVar17 < pbVar53) {
        uVar46 = 0;
        uVar15 = 0;
        lVar31 = (long)pbVar53 - (long)pbVar17;
        pbVar33 = pbVar17;
        puStack_348 = puVar24;
        pbStack_340 = pbVar23;
        uStack_338 = uVar38;
        do {
          pvVar1 = (void *)((ulong)&ppuStack_318 | 1);
          if (((ulong)ppuStack_318 & 1) != 0) {
            pvVar1 = pvStack_308;
          }
          if (*(char *)((long)pvVar1 + uVar46) != '\0') {
            pvVar1 = (void *)((ulong)&ppuStack_318 | 1);
            if (((ulong)ppuStack_318 & 1) != 0) {
              pvVar1 = pvStack_308;
            }
            if (uVar15 == *(byte *)((long)pvVar1 + uVar46)) {
              puVar18 = (undefined4 *)*puVar27;
              uVar15 = 0;
              *puVar18 = uVar13;
              *puVar27 = (ulong)(puVar18 + 1);
              uVar19 = (ulong)ppuStack_318 >> 1 & 0x7f;
              if (((ulong)ppuStack_318 & 1) != 0) {
                uVar19 = uStack_310;
              }
              uVar16 = (uint)uVar46;
              if (uVar46 < uVar19 - 1) {
                uVar16 = uVar16 + 1;
              }
              uVar46 = (ulong)uVar16;
            }
          }
          uVar14 = (**(code **)(*(long *)pbVar49 + 0x58))(pbVar49,*pbVar33);
          puVar18 = (undefined4 *)*puVar27;
          lVar31 = lVar31 + -1;
          uVar15 = uVar15 + 1;
          pbVar33 = pbVar33 + 1;
          *puVar18 = uVar14;
          *puVar27 = (ulong)(puVar18 + 1);
        } while (lVar31 != 0);
        puVar18 = puVar18 + 1;
        uVar38 = uStack_338;
        pbVar23 = pbStack_340;
        puVar24 = puStack_348;
      }
      else {
        puVar18 = (undefined4 *)*puVar27;
      }
      puVar36 = (undefined4 *)(uVar38 + ((long)pbVar17 - (long)pbStack_320) * 4);
      plVar22 = plStack_328;
      if ((puVar36 != puVar18) && (puVar36 < puVar18 + -1)) {
        puVar37 = puVar18 + -1;
        puVar36 = (undefined4 *)(uVar38 + (long)pbStack_320 * -4 + (long)pbVar17 * 4);
        do {
          puVar42 = puVar36 + 1;
          uVar13 = *puVar36;
          *puVar36 = *puVar37;
          puVar41 = puVar37 + -1;
          *puVar37 = uVar13;
          puVar37 = puVar41;
          puVar36 = puVar42;
        } while (puVar42 < puVar41);
      }
    }
    if (pbVar53 < pbVar23) {
      lVar31 = (long)pbVar23 - (long)pbVar53;
      pbVar17 = pbVar53;
      do {
        pbVar53 = pbVar17 + 1;
        if (*pbVar17 == 0x2e) {
          uVar13 = (**(code **)(*plVar22 + 0x18))(plVar22);
          puVar18 = (undefined4 *)*puVar27 + 1;
          *(undefined4 *)*puVar27 = uVar13;
          *puVar27 = (ulong)puVar18;
          goto LAB_0082c498;
        }
        uVar13 = (**(code **)(*(long *)pbVar49 + 0x58))(pbVar49);
        puVar18 = (undefined4 *)*puVar27;
        lVar31 = lVar31 + -1;
        *puVar18 = uVar13;
        *puVar27 = (ulong)(puVar18 + 1);
        pbVar17 = pbVar53;
      } while (lVar31 != 0);
      puVar18 = puVar18 + 1;
      pbVar53 = pbVar23;
    }
LAB_0082c498:
    plVar22 = (long *)(**(code **)(*(long *)pbVar49 + 0x60))(pbVar49,pbVar53,pbVar23,puVar18);
    uVar46 = *puVar27 + ((long)pbVar23 - (long)pbVar53) * 4;
    *puVar27 = uVar46;
    if (pbStack_330 != pbVar23) {
      uVar46 = uVar38 + ((long)pbStack_330 - (long)pbStack_320) * 4;
    }
    *puVar24 = uVar46;
    if (((ulong)ppuStack_318 & 1) != 0) {
      free(pvStack_308);
      plVar22 = extraout_x0_02;
    }
    return plVar22;
  }
  if (uVar46 < 5) {
    puVar18 = (undefined4 *)((ulong)&local_68 | 4);
    local_68 = CONCAT71(local_68._1_7_,(char)((int)uVar46 << 1));
  }
  else {
    uVar45 = (uVar46 & 0x3ffffffffffffffe) + 2;
    if ((uVar46 | 1) != 5) {
      uVar45 = uVar46 | 1;
    }
    if (0x3ffffffffffffffe < uVar45) goto LAB_0082b178;
    puVar18 = (undefined4 *)FUN_00860984((uVar45 + 1) * 4);
    local_68 = uVar45 + 1 | 1;
    local_60 = uVar46;
    local_58 = puVar18;
  }
  uVar13 = SUB84(param_6,0);
  puVar36 = puVar18;
  uVar38 = uVar19;
  if (uVar19 < 8) {
LAB_0082b0b8:
    do {
      uVar38 = uVar38 - 1;
      *puVar36 = uVar13;
      puVar36 = puVar36 + 1;
    } while (uVar38 != 0);
  }
  else {
    uVar44 = uVar19 & 0xfffffffffffffff8;
    uVar38 = uVar19 & 7;
    puVar47 = (undefined8 *)(puVar18 + 4);
    uVar45 = uVar44;
    do {
      uVar45 = uVar45 - 8;
      puVar47[-1] = CONCAT44(uVar13,uVar13);
      puVar47[-2] = CONCAT44(uVar13,uVar13);
      puVar47[1] = CONCAT44(uVar13,uVar13);
      *puVar47 = CONCAT44(uVar13,uVar13);
      puVar47 = puVar47 + 4;
    } while (uVar45 != 0);
    puVar36 = puVar18 + uVar44;
    if (uVar19 != uVar44) goto LAB_0082b0b8;
  }
  puVar18[uVar46] = 0;
  puVar18 = (undefined4 *)((ulong)&local_68 | 4);
  if ((local_68 & 1) != 0) {
    puVar18 = local_58;
  }
                    /* try { // try from 0082b0e8 to 0082b0f3 has its CatchHandler @ 0082b17c */
  uVar19 = (**(code **)(*param_1 + 0x60))(param_1,puVar18,uVar46);
  if ((local_68 & 1) != 0) {
    free(local_58);
  }
  if (uVar19 != uVar46) {
    return (long *)0x0;
  }
LAB_0082b110:
  lVar31 = (long)(param_4 - (long)param_3) >> 2;
  if ((lVar31 < 1) ||
     (lVar20 = (**(code **)(*param_1 + 0x60))(param_1,param_3,lVar31), lVar20 == lVar31)) {
    param_5[3] = 0;
    return param_1;
  }
  return (long *)0x0;
}

