// function: FUN_0082b198
// address: 0x82b198
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

long * FUN_0082b198(byte *param_1,byte *param_2,byte *param_3,ulong param_4,ulong *param_5,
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
  long *plVar17;
  long *extraout_x0;
  undefined8 uVar18;
  undefined1 uVar9;
  long *extraout_x0_00;
  undefined4 uVar13;
  long *extraout_x0_01;
  long *extraout_x0_02;
  byte *pbVar19;
  byte *pbVar20;
  ulong uVar21;
  ulong *puVar22;
  ulong *puVar23;
  ulong *puVar24;
  ulong *puVar25;
  ulong *puVar26;
  ulong *puVar27;
  uint uVar28;
  undefined1 *puVar29;
  byte *pbVar30;
  byte *pbVar31;
  undefined4 *puVar32;
  byte *pbVar33;
  undefined4 *puVar34;
  undefined4 *puVar35;
  ulong uVar36;
  byte *pbVar37;
  byte *pbVar38;
  byte *pbVar39;
  undefined4 *puVar40;
  undefined4 *puVar41;
  long *plVar42;
  long lVar43;
  ulong uVar44;
  undefined8 *puVar45;
  undefined8 *puVar46;
  long lVar47;
  long *unaff_x25;
  long *plVar48;
  long *plVar49;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  long lStack_360;
  undefined8 *puStack_358;
  undefined8 ***pppuStack_350;
  undefined8 **ppuStack_348;
  long ***ppplStack_340;
  code *pcStack_338;
  ulong *puStack_330;
  undefined8 uStack_328;
  byte *pbStack_320;
  long *plStack_318;
  ulong uStack_310;
  byte *pbStack_308;
  undefined8 *puStack_300;
  undefined8 *puStack_2f8;
  ulong *puStack_2f0;
  undefined8 uStack_2e8;
  ulong *puStack_2d8;
  byte *pbStack_2d0;
  ulong uStack_2c8;
  byte *pbStack_2c0;
  long *plStack_2b8;
  byte *pbStack_2b0;
  undefined8 **ppuStack_2a8;
  ulong uStack_2a0;
  void *pvStack_298;
  undefined8 *puStack_290;
  undefined8 ***pppuStack_288;
  long **pplStack_280;
  code *pcStack_278;
  byte *pbStack_270;
  ulong uStack_268;
  long *plStack_260;
  long *plStack_258;
  byte *pbStack_250;
  ulong *puStack_248;
  undefined8 *puStack_240;
  byte *pbStack_238;
  ulong *puStack_230;
  undefined8 uStack_228;
  byte *pbStack_218;
  byte *pbStack_210;
  ulong *puStack_208;
  ulong uStack_200;
  undefined8 **ppuStack_1f8;
  ulong uStack_1f0;
  void *pvStack_1e8;
  undefined8 *puStack_1e0;
  undefined8 ***pppuStack_1d8;
  long *plStack_1d0;
  code *pcStack_1c8;
  ulong *puStack_1c0;
  undefined8 uStack_1b8;
  byte *pbStack_1b0;
  long *plStack_1a8;
  ulong uStack_1a0;
  byte *pbStack_198;
  undefined8 *puStack_190;
  undefined8 *puStack_188;
  ulong *puStack_180;
  undefined8 uStack_178;
  ulong *puStack_168;
  byte *pbStack_160;
  long *plStack_158;
  byte *pbStack_150;
  ulong uStack_148;
  byte *pbStack_140;
  undefined8 **ppuStack_138;
  ulong uStack_130;
  void *pvStack_128;
  undefined8 *puStack_120;
  undefined8 ***pppuStack_118;
  long lStack_110;
  code *pcStack_108;
  ulong uStack_100;
  byte *pbStack_f8;
  long *plStack_f0;
  long *plStack_e8;
  byte *pbStack_e0;
  ulong *puStack_d8;
  ulong *puStack_d0;
  undefined8 *puStack_c8;
  byte *pbStack_c0;
  undefined8 uStack_b8;
  ulong local_a8;
  ulong *local_a0;
  byte *local_98;
  byte *local_90;
  undefined8 **local_88;
  ulong local_80;
  void *local_78;
  undefined8 *local_70;
  undefined8 local_68;
  
  puVar45 = &DAT_008848d8;
  lVar43 = *param_7;
  local_70 = &DAT_008848d8;
  pbVar19 = param_3;
  uVar44 = param_4;
  puVar22 = param_5;
  puVar25 = param_6;
  plVar17 = param_7;
  if (DAT_008848d8 != -1) {
    local_88 = &local_70;
    local_68 = &local_88;
    pbVar19 = &LAB_0083c9f4;
    FUN_0081791c(&DAT_008848d8,&local_68);
  }
  lVar47 = *(long *)(lVar43 + 0x10);
  if (((long)DAT_008848e0 - 1U < (ulong)(*(long *)(lVar43 + 0x18) - lVar47 >> 3)) &&
     (unaff_x25 = *(long **)(lVar47 + ((long)DAT_008848e0 - 1U) * 8), unaff_x25 != (long *)0x0)) {
    puVar45 = &DAT_00884948;
    lVar43 = *param_7;
    local_70 = &DAT_00884948;
    if (DAT_00884948 != -1) {
      local_88 = &local_70;
      local_68 = &local_88;
      pbVar19 = &LAB_0083c9f4;
      FUN_0081791c(&DAT_00884948,&local_68);
    }
    lVar47 = *(long *)(lVar43 + 0x10);
    if ((long)DAT_00884950 - 1U < (ulong)(*(long *)(lVar43 + 0x18) - lVar47 >> 3)) {
      plVar48 = *(long **)(lVar47 + ((long)DAT_00884950 - 1U) * 8);
      param_7 = (long *)0x0;
      if (plVar48 != (long *)0x0) {
        (**(code **)(*plVar48 + 0x28))(&local_88,plVar48);
        uVar44 = (ulong)local_88 >> 1 & 0x7f;
        if (((ulong)local_88 & 1) != 0) {
          uVar44 = local_80;
        }
        if (uVar44 == 0) {
                    /* try { // try from 0082b4f0 to 0082b503 has its CatchHandler @ 0082b564 */
          plVar17 = (long *)(**(code **)(*unaff_x25 + 0x40))(unaff_x25,param_1,param_3,param_4);
          pbVar19 = param_3 + (param_4 - (long)param_1);
          *param_6 = (ulong)pbVar19;
        }
        else {
          *param_6 = param_4;
          local_98 = param_2;
          if ((*param_1 == 0x2d) || (pbVar19 = param_1, *param_1 == 0x2b)) {
                    /* try { // try from 0082b2f4 to 0082b36f has its CatchHandler @ 0082b56c */
            uVar8 = (**(code **)(*unaff_x25 + 0x38))(unaff_x25);
            puVar29 = (undefined1 *)*param_6;
            pbVar19 = param_1 + 1;
            *param_6 = (ulong)(puVar29 + 1);
            *puVar29 = uVar8;
          }
          if (((1 < (long)param_3 - (long)pbVar19) && (*pbVar19 == 0x30)) &&
             ((pbVar19[1] | 0x20) == 0x78)) {
            uVar8 = (**(code **)(*unaff_x25 + 0x38))(unaff_x25,0x30);
            puVar29 = (undefined1 *)*param_6;
            *param_6 = (ulong)(puVar29 + 1);
            *puVar29 = uVar8;
            uVar8 = (**(code **)(*unaff_x25 + 0x38))(unaff_x25,pbVar19[1]);
            puVar29 = (undefined1 *)*param_6;
            pbVar19 = pbVar19 + 2;
            *param_6 = (ulong)(puVar29 + 1);
            *puVar29 = uVar8;
          }
          if (pbVar19 != param_3) {
            pbVar30 = param_3 + -1;
            pbVar20 = pbVar19;
            if (pbVar19 < pbVar30) {
              do {
                pbVar37 = pbVar20 + 1;
                bVar2 = *pbVar20;
                *pbVar20 = *pbVar30;
                pbVar31 = pbVar30 + -1;
                *pbVar30 = bVar2;
                pbVar30 = pbVar31;
                pbVar20 = pbVar37;
              } while (pbVar37 < pbVar31);
            }
          }
          local_a8 = param_4;
          local_a0 = param_5;
          local_90 = pbVar19;
                    /* try { // try from 0082b3c8 to 0082b3cf has its CatchHandler @ 0082b568 */
          plVar17 = (long *)(**(code **)(*plVar48 + 0x20))(plVar48);
          if (pbVar19 < param_3) {
            uVar8 = SUB81(plVar17,0);
            uVar44 = 0;
            uVar15 = 0;
            lVar43 = (long)param_3 - (long)local_90;
            do {
              pvVar1 = (void *)((ulong)&local_88 | 1);
              if (((ulong)local_88 & 1) != 0) {
                pvVar1 = local_78;
              }
              if (*(char *)((long)pvVar1 + uVar44) != '\0') {
                pvVar1 = (void *)((ulong)&local_88 | 1);
                if (((ulong)local_88 & 1) != 0) {
                  pvVar1 = local_78;
                }
                if (uVar15 == *(byte *)((long)pvVar1 + uVar44)) {
                  puVar29 = (undefined1 *)*param_6;
                  uVar15 = 0;
                  *param_6 = (ulong)(puVar29 + 1);
                  *puVar29 = uVar8;
                  uVar36 = (ulong)local_88 >> 1 & 0x7f;
                  if (((ulong)local_88 & 1) != 0) {
                    uVar36 = local_80;
                  }
                  uVar16 = (uint)uVar44;
                  if (uVar44 < uVar36 - 1) {
                    uVar16 = uVar16 + 1;
                  }
                  uVar44 = (ulong)uVar16;
                }
              }
                    /* try { // try from 0082b468 to 0082b46f has its CatchHandler @ 0082b570 */
              plVar17 = (long *)(**(code **)(*unaff_x25 + 0x38))(unaff_x25,*pbVar19);
              puVar29 = (undefined1 *)*param_6;
              lVar43 = lVar43 + -1;
              uVar15 = uVar15 + 1;
              pbVar19 = pbVar19 + 1;
              *param_6 = (ulong)(puVar29 + 1);
              *puVar29 = (char)plVar17;
            } while (lVar43 != 0);
          }
          pbVar19 = (byte *)*param_6;
          param_5 = local_a0;
          param_2 = local_98;
          param_4 = local_a8;
          if ((local_90 + (local_a8 - (long)param_1) != pbVar19) &&
             (local_90 + (local_a8 - (long)param_1) < pbVar19 + -1)) {
            pbVar20 = pbVar19 + -1;
            pbVar19 = local_90 + (local_a8 - (long)param_1);
            do {
              pbVar31 = pbVar19 + 1;
              bVar2 = *pbVar19;
              *pbVar19 = *pbVar20;
              pbVar30 = pbVar20 + -1;
              *pbVar20 = bVar2;
              pbVar20 = pbVar30;
              pbVar19 = pbVar31;
            } while (pbVar31 < pbVar30);
            pbVar19 = (byte *)*param_6;
          }
        }
        if (param_2 != param_3) {
          pbVar19 = param_2 + (param_4 - (long)param_1);
        }
        *param_5 = (ulong)pbVar19;
        if (((ulong)local_88 & 1) != 0) {
          free(local_78);
          plVar17 = extraout_x0;
        }
        return plVar17;
      }
    }
  }
  uVar18 = FUN_0082012c();
                    /* catch() { ... } // from try @ 0082b4f0 with catch @ 0082b564 */
                    /* catch() { ... } // from try @ 0082b468 with catch @ 0082b570 */
  if (((ulong)local_88 & 1) != 0) {
    free(local_78);
  }
  auVar50 = FUN_0085cbfc(uVar18);
  pbVar30 = auVar50._0_8_;
  pcStack_108 = FUN_0082b58c;
  puVar46 = (undefined8 *)*plVar17;
  puStack_120 = &DAT_008848d8;
  pbVar20 = pbVar19;
  uVar36 = uVar44;
  puVar23 = puVar22;
  puVar26 = puVar25;
  plVar48 = plVar17;
  lStack_110 = (long)register0x00000008 + -0x60;
  uStack_100 = param_4;
  pbStack_f8 = param_2;
  plStack_f0 = param_7;
  plStack_e8 = unaff_x25;
  pbStack_e0 = param_1;
  puStack_d8 = param_6;
  puStack_d0 = param_5;
  puStack_c8 = puVar45;
  pbStack_c0 = param_3;
  uStack_b8 = uVar18;
  if (DAT_008848d8 != -1) {
    ppuStack_138 = &puStack_120;
    pppuStack_118 = &ppuStack_138;
    pbVar20 = &LAB_0083c9f4;
    FUN_0081791c(&DAT_008848d8,&pppuStack_118);
  }
  if (((long)DAT_008848e0 - 1U < (ulong)((long)(puVar46[3] - puVar46[2]) >> 3)) &&
     (unaff_x25 = *(long **)(puVar46[2] + ((long)DAT_008848e0 - 1U) * 8), unaff_x25 != (long *)0x0))
  {
    puVar46 = &DAT_00884948;
    lVar43 = *plVar17;
    puStack_120 = &DAT_00884948;
    if (DAT_00884948 != -1) {
      ppuStack_138 = &puStack_120;
      pppuStack_118 = &ppuStack_138;
      pbVar20 = &LAB_0083c9f4;
      FUN_0081791c(&DAT_00884948,&pppuStack_118);
    }
    lVar47 = *(long *)(lVar43 + 0x10);
    if (((long)DAT_00884950 - 1U < (ulong)(*(long *)(lVar43 + 0x18) - lVar47 >> 3)) &&
       (plVar17 = *(long **)(lVar47 + ((long)DAT_00884950 - 1U) * 8), plVar17 != (long *)0x0)) {
      (**(code **)(*plVar17 + 0x28))(&ppuStack_138,plVar17);
      *puVar25 = uVar44;
      if ((*pbVar30 == 0x2d) || (pbVar20 = pbVar30, *pbVar30 == 0x2b)) {
        uVar8 = (**(code **)(*unaff_x25 + 0x38))(unaff_x25);
        puVar29 = (undefined1 *)*puVar25;
        pbVar20 = pbVar30 + 1;
        *puVar25 = (ulong)(puVar29 + 1);
        *puVar29 = uVar8;
      }
      lVar47 = (long)pbVar19 - (long)pbVar20;
      lVar43 = lVar47 + -2;
      plStack_158 = plVar17;
      pbStack_150 = pbVar19;
      uStack_148 = uVar44;
      if (((lVar47 < 2) || (*pbVar20 != 0x30)) || ((pbVar20[1] | 0x20) != 0x78)) {
        if (pbVar19 <= pbVar20) {
          pbVar30 = pbVar20;
          goto LAB_0082b880;
        }
        lVar43 = 0;
        pbVar31 = pbVar20 + lVar47;
        do {
          pbStack_160 = auVar50._8_8_;
          pbStack_140 = auVar50._0_8_;
          bVar2 = pbVar20[lVar43];
          if ((DAT_00884760 & 1) == 0) {
            iVar12 = FUN_00840f6c(&DAT_00884760);
            auVar50._8_8_ = pbStack_160;
            auVar50._0_8_ = pbStack_140;
            if (iVar12 != 0) {
              puStack_168 = puVar22;
              DAT_00884758 = newlocale(0x1fbf,"C",(__locale_t)0x0);
              FUN_008410b0(&DAT_00884760);
              auVar50._8_8_ = pbStack_160;
              auVar50._0_8_ = pbStack_140;
              puVar22 = puStack_168;
            }
          }
          if (bVar2 - 0x3a < 0xfffffff6) {
            pbVar31 = pbVar20 + lVar43;
            break;
          }
          lVar43 = lVar43 + 1;
        } while (lVar47 != lVar43);
      }
      else {
        pbStack_160 = (byte *)auVar50._8_8_;
        pbStack_140 = pbVar30;
        uVar8 = (**(code **)(*unaff_x25 + 0x38))(unaff_x25,0x30);
        puVar29 = (undefined1 *)*puVar25;
        *puVar25 = (ulong)(puVar29 + 1);
        *puVar29 = uVar8;
        uVar8 = (**(code **)(*unaff_x25 + 0x38))(unaff_x25,pbVar20[1]);
        auVar50._8_8_ = pbStack_160;
        auVar50._0_8_ = pbStack_140;
        puVar29 = (undefined1 *)*puVar25;
        pbVar30 = pbVar20 + 2;
        *puVar25 = (ulong)(puVar29 + 1);
        *puVar29 = uVar8;
        if (pbVar19 <= pbVar30) {
          pbVar20 = pbVar30;
          goto LAB_0082b880;
        }
        pbVar31 = pbVar20 + lVar47;
        pbVar19 = pbVar30;
        do {
          bVar2 = *pbVar19;
          if (((DAT_00884760 & 1) == 0) && (iVar12 = FUN_00840f6c(&DAT_00884760), iVar12 != 0)) {
            DAT_00884758 = newlocale(0x1fbf,"C",(__locale_t)0x0);
            FUN_008410b0(&DAT_00884760);
          }
          auVar50._8_8_ = pbStack_160;
          auVar50._0_8_ = pbStack_140;
          auVar5._8_8_ = pbStack_160;
          auVar5._0_8_ = pbStack_140;
          if ((bVar2 - 0x3a < 0xfffffff6) && ((bVar2 & 0xffffffdf) - 0x47 < 0xfffffffa)) {
            pbVar20 = pbVar30;
            pbVar31 = pbVar19;
            auVar50 = auVar5;
            goto LAB_0082b878;
          }
          lVar43 = lVar43 + -1;
          pbVar19 = pbVar19 + 1;
        } while (lVar43 != 0);
        pbVar20 = pbVar30;
      }
LAB_0082b878:
      plVar17 = plStack_158;
      pbVar19 = pbStack_150;
      pbVar30 = pbVar31;
LAB_0082b880:
      uVar36 = uStack_148;
      pbStack_160 = auVar50._8_8_;
      pbStack_140 = auVar50._0_8_;
      uVar44 = (ulong)ppuStack_138 >> 1 & 0x7f;
      if (((ulong)ppuStack_138 & 1) != 0) {
        uVar44 = uStack_130;
      }
      if (uVar44 == 0) {
        (**(code **)(*unaff_x25 + 0x40))(unaff_x25,pbVar20,pbVar30,*puVar25);
        *puVar25 = (ulong)(pbVar30 + (*puVar25 - (long)pbVar20));
      }
      else {
        if (pbVar20 != pbVar30) {
          pbVar31 = pbVar30 + -1;
          pbVar19 = pbVar20;
          if (pbVar20 < pbVar31) {
            do {
              pbVar38 = pbVar19 + 1;
              bVar2 = *pbVar19;
              *pbVar19 = *pbVar31;
              pbVar37 = pbVar31 + -1;
              *pbVar31 = bVar2;
              pbVar31 = pbVar37;
              pbVar19 = pbVar38;
            } while (pbVar38 < pbVar37);
          }
        }
        puStack_168 = puVar22;
        uVar8 = (**(code **)(*plVar17 + 0x20))(plVar17);
        if (pbVar20 < pbVar30) {
          uVar44 = 0;
          uVar15 = 0;
          lVar43 = (long)pbVar30 - (long)pbVar20;
          pbVar19 = pbVar20;
          do {
            pvVar1 = (void *)((ulong)&ppuStack_138 | 1);
            if (((ulong)ppuStack_138 & 1) != 0) {
              pvVar1 = pvStack_128;
            }
            if (*(char *)((long)pvVar1 + uVar44) != '\0') {
              pvVar1 = (void *)((ulong)&ppuStack_138 | 1);
              if (((ulong)ppuStack_138 & 1) != 0) {
                pvVar1 = pvStack_128;
              }
              if (uVar15 == *(byte *)((long)pvVar1 + uVar44)) {
                puVar29 = (undefined1 *)*puVar25;
                uVar15 = 0;
                *puVar25 = (ulong)(puVar29 + 1);
                *puVar29 = uVar8;
                uVar36 = (ulong)ppuStack_138 >> 1 & 0x7f;
                if (((ulong)ppuStack_138 & 1) != 0) {
                  uVar36 = uStack_130;
                }
                uVar16 = (uint)uVar44;
                if (uVar44 < uVar36 - 1) {
                  uVar16 = uVar16 + 1;
                }
                uVar44 = (ulong)uVar16;
              }
            }
            uVar9 = (**(code **)(*unaff_x25 + 0x38))(unaff_x25,*pbVar19);
            puVar29 = (undefined1 *)*puVar25;
            lVar43 = lVar43 + -1;
            uVar15 = uVar15 + 1;
            pbVar19 = pbVar19 + 1;
            *puVar25 = (ulong)(puVar29 + 1);
            *puVar29 = uVar9;
          } while (lVar43 != 0);
        }
        plVar17 = plStack_158;
        pbVar19 = pbStack_150;
        puVar22 = puStack_168;
        uVar36 = uStack_148;
        if ((pbVar20 + (uStack_148 - (long)pbStack_140) != (byte *)*puVar25) &&
           (pbVar31 = (byte *)*puVar25 + -1, pbVar20 + (uStack_148 - (long)pbStack_140) < pbVar31))
        {
          pbVar20 = pbVar20 + (uStack_148 - (long)pbStack_140);
          do {
            pbVar38 = pbVar20 + 1;
            bVar2 = *pbVar20;
            *pbVar20 = *pbVar31;
            pbVar37 = pbVar31 + -1;
            *pbVar31 = bVar2;
            pbVar31 = pbVar37;
            pbVar20 = pbVar38;
          } while (pbVar38 < pbVar37);
        }
      }
      if (pbVar30 < pbVar19) {
        lVar43 = (long)pbVar19 - (long)pbVar30;
        pbVar20 = pbVar30;
        do {
          pbVar30 = pbVar20 + 1;
          if (*pbVar20 == 0x2e) {
            uVar8 = (**(code **)(*plVar17 + 0x18))(plVar17);
            puVar29 = (undefined1 *)*puVar25;
            *puVar25 = (ulong)(puVar29 + 1);
            *puVar29 = uVar8;
            goto LAB_0082ba9c;
          }
          uVar8 = (**(code **)(*unaff_x25 + 0x38))(unaff_x25);
          puVar29 = (undefined1 *)*puVar25;
          lVar43 = lVar43 + -1;
          *puVar25 = (ulong)(puVar29 + 1);
          *puVar29 = uVar8;
          pbVar20 = pbVar30;
        } while (lVar43 != 0);
        pbVar30 = pbVar19;
      }
LAB_0082ba9c:
      plVar17 = (long *)(**(code **)(*unaff_x25 + 0x40))(unaff_x25,pbVar30,pbVar19,*puVar25);
      uVar44 = *puVar25;
      *puVar25 = (ulong)(pbVar19 + (uVar44 - (long)pbVar30));
      pbVar20 = pbVar19 + (uVar44 - (long)pbVar30);
      if (pbStack_160 != pbVar19) {
        pbVar20 = pbStack_160 + (uVar36 - (long)pbStack_140);
      }
      *puVar22 = (ulong)pbVar20;
      if (((ulong)ppuStack_138 & 1) != 0) {
        free(pvStack_128);
        plVar17 = extraout_x0_00;
      }
      return plVar17;
    }
  }
  uVar18 = FUN_0082012c();
  FUN_00841158(&DAT_00884760);
  if (((ulong)ppuStack_138 & 1) != 0) {
    free(pvStack_128);
  }
  auVar51 = FUN_0085cbfc(uVar18);
  pbVar37 = auVar51._8_8_;
  pbVar38 = auVar51._0_8_;
  pcStack_1c8 = FUN_0082bb84;
  puStack_190 = &DAT_008848d8;
  puVar45 = &DAT_008848c8;
  lVar43 = *plVar48;
  puStack_1e0 = &DAT_008848c8;
  pbVar31 = pbVar20;
  uVar21 = uVar36;
  puVar24 = puVar23;
  puVar27 = puVar26;
  plVar17 = plVar48;
  plStack_1d0 = &lStack_110;
  puStack_1c0 = puVar22;
  pbStack_1b0 = pbVar19;
  plStack_1a8 = unaff_x25;
  uStack_1a0 = uVar44;
  puStack_188 = puVar46;
  puStack_180 = puVar25;
  uStack_178 = uVar18;
  if (DAT_008848c8 != -1) {
    ppuStack_1f8 = &puStack_1e0;
    pppuStack_1d8 = &ppuStack_1f8;
    pbVar31 = &LAB_0083c9f4;
    uStack_1b8 = auVar50._8_8_;
    pbStack_198 = pbVar30;
    FUN_0081791c(&DAT_008848c8,&pppuStack_1d8);
    auVar50._8_8_ = uStack_1b8;
    auVar50._0_8_ = pbStack_198;
  }
  uStack_1b8 = auVar50._8_8_;
  pbStack_198 = auVar50._0_8_;
  lVar47 = *(long *)(lVar43 + 0x10);
  if (((long)DAT_008848d0 - 1U < (ulong)(*(long *)(lVar43 + 0x18) - lVar47 >> 3)) &&
     (unaff_x25 = *(long **)(lVar47 + ((long)DAT_008848d0 - 1U) * 8), unaff_x25 != (long *)0x0)) {
    puVar45 = &DAT_00884958;
    lVar43 = *plVar48;
    puStack_1e0 = &DAT_00884958;
    if (DAT_00884958 != -1) {
      ppuStack_1f8 = &puStack_1e0;
      pppuStack_1d8 = &ppuStack_1f8;
      pbVar31 = &LAB_0083c9f4;
      FUN_0081791c(&DAT_00884958,&pppuStack_1d8);
      auVar50._8_8_ = uStack_1b8;
      auVar50._0_8_ = pbStack_198;
    }
    uStack_1b8 = auVar50._8_8_;
    pbStack_198 = auVar50._0_8_;
    lVar47 = *(long *)(lVar43 + 0x10);
    if ((long)DAT_00884960 - 1U < (ulong)(*(long *)(lVar43 + 0x18) - lVar47 >> 3)) {
      plVar49 = *(long **)(lVar47 + ((long)DAT_00884960 - 1U) * 8);
      plVar48 = (long *)0x0;
      if (plVar49 != (long *)0x0) {
        (**(code **)(*plVar49 + 0x28))(&ppuStack_1f8,plVar49);
        uVar44 = (ulong)ppuStack_1f8 >> 1 & 0x7f;
        if (((ulong)ppuStack_1f8 & 1) != 0) {
          uVar44 = uStack_1f0;
        }
        if (uVar44 == 0) {
          plVar17 = (long *)(**(code **)(*unaff_x25 + 0x60))(unaff_x25,pbVar38,pbVar20,uVar36);
          *puVar26 = uVar36 + ((long)pbVar20 - (long)pbVar38) * 4;
        }
        else {
          *puVar26 = uVar36;
          uStack_200 = uVar36;
          if ((*pbVar38 == 0x2d) || (pbVar19 = pbVar38, *pbVar38 == 0x2b)) {
            uVar13 = (**(code **)(*unaff_x25 + 0x58))(unaff_x25);
            puVar32 = (undefined4 *)*puVar26;
            pbVar19 = pbVar38 + 1;
            *puVar32 = uVar13;
            *puVar26 = (ulong)(puVar32 + 1);
          }
          if (((1 < (long)pbVar20 - (long)pbVar19) && (*pbVar19 == 0x30)) &&
             ((pbVar19[1] | 0x20) == 0x78)) {
            uVar13 = (**(code **)(*unaff_x25 + 0x58))(unaff_x25,0x30);
            puVar32 = (undefined4 *)*puVar26;
            *puVar32 = uVar13;
            *puVar26 = (ulong)(puVar32 + 1);
            uVar13 = (**(code **)(*unaff_x25 + 0x58))(unaff_x25,pbVar19[1]);
            puVar32 = (undefined4 *)*puVar26;
            pbVar19 = pbVar19 + 2;
            *puVar32 = uVar13;
            *puVar26 = (ulong)(puVar32 + 1);
          }
          if (pbVar19 != pbVar20) {
            pbVar31 = pbVar20 + -1;
            pbVar30 = pbVar19;
            if (pbVar19 < pbVar31) {
              do {
                pbVar39 = pbVar30 + 1;
                bVar2 = *pbVar30;
                *pbVar30 = *pbVar31;
                pbVar33 = pbVar31 + -1;
                *pbVar31 = bVar2;
                pbVar31 = pbVar33;
                pbVar30 = pbVar39;
              } while (pbVar39 < pbVar33);
            }
          }
          plVar17 = (long *)(**(code **)(*plVar49 + 0x20))(plVar49);
          if (pbVar19 < pbVar20) {
            uVar13 = SUB84(plVar17,0);
            uVar44 = 0;
            uVar15 = 0;
            lVar43 = (long)pbVar20 - (long)pbVar19;
            pbStack_218 = pbVar19;
            pbStack_210 = pbVar37;
            puStack_208 = puVar23;
            do {
              pvVar1 = (void *)((ulong)&ppuStack_1f8 | 1);
              if (((ulong)ppuStack_1f8 & 1) != 0) {
                pvVar1 = pvStack_1e8;
              }
              if (*(char *)((long)pvVar1 + uVar44) != '\0') {
                pvVar1 = (void *)((ulong)&ppuStack_1f8 | 1);
                if (((ulong)ppuStack_1f8 & 1) != 0) {
                  pvVar1 = pvStack_1e8;
                }
                if (uVar15 == *(byte *)((long)pvVar1 + uVar44)) {
                  puVar32 = (undefined4 *)*puVar26;
                  uVar15 = 0;
                  *puVar32 = uVar13;
                  *puVar26 = (ulong)(puVar32 + 1);
                  uVar36 = (ulong)ppuStack_1f8 >> 1 & 0x7f;
                  if (((ulong)ppuStack_1f8 & 1) != 0) {
                    uVar36 = uStack_1f0;
                  }
                  uVar16 = (uint)uVar44;
                  if (uVar44 < uVar36 - 1) {
                    uVar16 = uVar16 + 1;
                  }
                  uVar44 = (ulong)uVar16;
                }
              }
              plVar17 = (long *)(**(code **)(*unaff_x25 + 0x58))(unaff_x25,*pbVar19);
              puVar32 = (undefined4 *)*puVar26;
              lVar43 = lVar43 + -1;
              uVar15 = uVar15 + 1;
              pbVar19 = pbVar19 + 1;
              *puVar32 = (int)plVar17;
              *puVar26 = (ulong)(puVar32 + 1);
            } while (lVar43 != 0);
            puVar32 = puVar32 + 1;
            pbVar19 = pbStack_218;
            puVar23 = puStack_208;
            pbVar37 = pbStack_210;
          }
          else {
            puVar32 = (undefined4 *)*puVar26;
          }
          puVar34 = (undefined4 *)(uStack_200 + ((long)pbVar19 - (long)pbVar38) * 4);
          uVar36 = uStack_200;
          if ((puVar34 != puVar32) && (puVar34 < puVar32 + -1)) {
            puVar34 = puVar32 + -1;
            puVar32 = (undefined4 *)(uStack_200 + (long)pbVar38 * -4 + (long)pbVar19 * 4);
            do {
              puVar40 = puVar32 + 1;
              uVar13 = *puVar32;
              *puVar32 = *puVar34;
              puVar35 = puVar34 + -1;
              *puVar34 = uVar13;
              puVar34 = puVar35;
              puVar32 = puVar40;
            } while (puVar40 < puVar35);
          }
        }
        uVar44 = *puVar26;
        if (pbVar37 != pbVar20) {
          uVar44 = uVar36 + ((long)pbVar37 - (long)pbVar38) * 4;
        }
        *puVar23 = uVar44;
        if (((ulong)ppuStack_1f8 & 1) != 0) {
          free(pvStack_1e8);
          plVar17 = extraout_x0_01;
        }
        return plVar17;
      }
    }
  }
  uStack_1b8 = auVar50._8_8_;
  pbStack_198 = auVar50._0_8_;
  uVar18 = FUN_0082012c();
  if (((ulong)ppuStack_1f8 & 1) != 0) {
    free(pvStack_1e8);
  }
  auVar52 = FUN_0085cbfc(uVar18);
  pbVar30 = auVar52._0_8_;
  pcStack_278 = FUN_0082bf80;
  puVar46 = (undefined8 *)*plVar17;
  puStack_290 = &DAT_008848c8;
  pbVar19 = pbVar31;
  uVar44 = uVar21;
  puVar22 = puVar24;
  puVar25 = puVar27;
  plVar49 = plVar17;
  pplStack_280 = &plStack_1d0;
  uStack_268 = uVar36;
  plStack_260 = plVar48;
  plStack_258 = unaff_x25;
  puStack_248 = puVar23;
  puStack_240 = puVar45;
  pbStack_238 = pbVar20;
  puStack_230 = puVar26;
  uStack_228 = uVar18;
  if (DAT_008848c8 != -1) {
    ppuStack_2a8 = &puStack_290;
    pppuStack_288 = &ppuStack_2a8;
    pbVar19 = &LAB_0083c9f4;
    pbStack_270 = pbVar37;
    pbStack_250 = pbVar38;
    FUN_0081791c(&DAT_008848c8,&pppuStack_288);
    auVar51._8_8_ = pbStack_270;
    auVar51._0_8_ = pbStack_250;
  }
  pbStack_270 = auVar51._8_8_;
  pbStack_250 = auVar51._0_8_;
  if (((ulong)((long)(puVar46[3] - puVar46[2]) >> 3) <= (long)DAT_008848d0 - 1U) ||
     (unaff_x25 = *(long **)(puVar46[2] + ((long)DAT_008848d0 - 1U) * 8), unaff_x25 == (long *)0x0))
  {
LAB_0082c530:
    pbStack_270 = auVar51._8_8_;
    pbStack_250 = auVar51._0_8_;
    uVar18 = FUN_0082012c();
    FUN_00841158(&DAT_00884760);
    if (((ulong)ppuStack_2a8 & 1) != 0) {
      free(pvStack_298);
    }
    auVar50 = FUN_0085cbfc(uVar18);
    plVar17 = auVar50._8_8_;
    pcStack_338 = FUN_0082c578;
    puStack_300 = &DAT_008848c8;
    ppplStack_340 = &pplStack_280;
    puStack_330 = puVar24;
    uStack_328 = auVar52._8_8_;
    pbStack_320 = pbVar31;
    plStack_318 = unaff_x25;
    uStack_310 = uVar21;
    pbStack_308 = pbVar30;
    puStack_2f8 = puVar46;
    puStack_2f0 = puVar27;
    uStack_2e8 = uVar18;
    FUN_0081e5e0(&lStack_360,uVar44);
    puStack_358 = &DAT_008848d8;
    if (DAT_008848d8 != -1) {
      ppuStack_348 = &puStack_358;
      pppuStack_350 = &ppuStack_348;
      FUN_0081791c(&DAT_008848d8,&pppuStack_350,&LAB_0083c9f4);
    }
    if (((ulong)(*(long *)(lStack_360 + 0x18) - *(long *)(lStack_360 + 0x10) >> 3) <=
         (long)DAT_008848e0 - 1U) ||
       (plVar48 = *(long **)(*(long *)(lStack_360 + 0x10) + ((long)DAT_008848e0 - 1U) * 8),
       plVar48 == (long *)0x0)) {
      uVar18 = FUN_0082012c();
      FUN_00837554(&lStack_360);
      FUN_0085cbfc(uVar18);
      return (long *)0x2;
    }
    FUN_00837554(&lStack_360);
    *(undefined4 *)puVar22 = 0;
    if (plVar49 != param_8) {
      while (plVar17 != (long *)0x0) {
        if (plVar17[3] == plVar17[4]) {
          iVar12 = (**(code **)(*plVar17 + 0x48))(plVar17);
          bVar7 = iVar12 == -1;
          plVar42 = (long *)0x0;
          if (!bVar7) {
            plVar42 = plVar17;
          }
          goto joined_r0x0082c670;
        }
        bVar7 = false;
        if (pbVar19 == (byte *)0x0) goto LAB_0082c674;
LAB_0082c658:
        if (*(long *)(pbVar19 + 0x18) == *(long *)(pbVar19 + 0x20)) {
          iVar12 = (**(code **)(*(long *)pbVar19 + 0x48))(pbVar19);
          pbVar20 = (byte *)0x0;
          if (iVar12 != -1) {
            pbVar20 = pbVar19;
          }
          pbVar19 = pbVar20;
          if (bVar7 != (iVar12 == -1)) goto LAB_0082c6c4;
          goto LAB_0082c97c;
        }
        if (!bVar7) goto LAB_0082c97c;
LAB_0082c6c4:
        cVar10 = (**(code **)(*plVar48 + 0x48))(plVar48,(char)*plVar49,0);
        if (cVar10 == '%') {
          if ((long *)((long)plVar49 + 1) == param_8) goto LAB_0082c97c;
          uVar15 = (**(code **)(*plVar48 + 0x48))(plVar48,*(char *)((long)plVar49 + 1),0);
          if (((uVar15 & 0xff) == 0x45) || ((uVar15 & 0xff) == 0x30)) {
            if ((long *)((long)plVar49 + 2) == param_8) goto LAB_0082c97c;
            uVar16 = (**(code **)(*plVar48 + 0x48))(plVar48,*(char *)((long)plVar49 + 2),0);
            lVar43 = 2;
            uVar28 = uVar15;
          }
          else {
            uVar28 = 0;
            lVar43 = 1;
            uVar16 = uVar15;
          }
          plVar49 = (long *)((long)plVar49 + lVar43);
          plVar17 = (long *)(**(code **)(*auVar50._0_8_ + 0x48))
                                      (auVar50._0_8_,plVar17,pbVar19,uVar44,puVar22,puVar25,uVar16,
                                       uVar28);
LAB_0082c7b8:
          plVar49 = (long *)((long)plVar49 + 1);
        }
        else {
          if ((-1 < (long)(char)*plVar49) &&
             ((*(ulong *)(plVar48[2] + (long)(char)*plVar49 * 8) & 1) != 0)) {
            plVar42 = plVar49;
            do {
              plVar42 = (long *)((long)plVar42 + 1);
              plVar6 = param_8;
              if (plVar42 == param_8) goto joined_r0x0082c888;
              plVar6 = plVar42;
              if ((long)*(char *)plVar42 < 0) goto joined_r0x0082c888;
              plVar49 = (long *)((long)plVar49 + 1);
            } while ((*(ulong *)(plVar48[2] + (long)*(char *)plVar42 * 8) & 1) != 0);
LAB_0082c898:
            if (plVar17 == (long *)0x0) goto LAB_0082c970;
LAB_0082c89c:
            if (plVar17[3] == plVar17[4]) {
              iVar12 = (**(code **)(*plVar17 + 0x48))(plVar17);
              bVar7 = iVar12 == -1;
              plVar42 = (long *)0x0;
              if (!bVar7) {
                plVar42 = plVar17;
              }
            }
            else {
              bVar7 = false;
              plVar42 = plVar17;
            }
            plVar17 = plVar42;
            pbVar20 = pbVar19;
            bVar4 = bVar7;
            if (pbVar19 == (byte *)0x0) goto LAB_0082c910;
            do {
              pbVar19 = pbVar20;
              if (*(long *)(pbVar20 + 0x18) == *(long *)(pbVar20 + 0x20)) {
                iVar12 = (**(code **)(*(long *)pbVar20 + 0x48))(pbVar20);
                pbVar19 = (byte *)0x0;
                if (iVar12 != -1) {
                  pbVar19 = pbVar20;
                }
                if (bVar7 == (iVar12 == -1)) goto LAB_0082c850;
              }
              else if (bVar7 == false) goto LAB_0082c850;
              while( true ) {
                if ((byte *)plVar17[3] == (byte *)plVar17[4]) {
                  uVar36 = (**(code **)(*plVar17 + 0x48))(plVar17);
                  uVar36 = uVar36 & 0xff;
                  if ((uint)uVar36 >> 7 != 0) goto LAB_0082c850;
                }
                else {
                  bVar2 = *(byte *)plVar17[3];
                  uVar36 = (ulong)bVar2;
                  if ((char)bVar2 < '\0') goto LAB_0082c850;
                }
                if ((*(ulong *)(plVar48[2] + uVar36 * 8) & 1) == 0) goto LAB_0082c850;
                if (plVar17[3] != plVar17[4]) {
                  plVar17[3] = plVar17[3] + 1;
                  goto LAB_0082c898;
                }
                (**(code **)(*plVar17 + 0x50))(plVar17);
                plVar6 = plVar49;
joined_r0x0082c888:
                plVar49 = plVar6;
                if (plVar17 != (long *)0x0) goto LAB_0082c89c;
LAB_0082c970:
                bVar7 = true;
                bVar4 = true;
                pbVar20 = pbVar19;
                if (pbVar19 != (byte *)0x0) break;
LAB_0082c910:
                if (bVar4) goto LAB_0082c850;
              }
            } while( true );
          }
          if ((byte *)plVar17[3] == (byte *)plVar17[4]) {
            uVar15 = (**(code **)(*plVar17 + 0x48))(plVar17);
          }
          else {
            uVar15 = (uint)*(byte *)plVar17[3];
          }
          cVar10 = (**(code **)(*plVar48 + 0x18))(plVar48,uVar15);
          cVar11 = (**(code **)(*plVar48 + 0x18))(plVar48,(char)*plVar49);
          if (cVar10 == cVar11) {
            if (plVar17[3] == plVar17[4]) {
              (**(code **)(*plVar17 + 0x50))(plVar17);
              goto LAB_0082c7b8;
            }
            plVar49 = (long *)((long)plVar49 + 1);
            plVar17[3] = plVar17[3] + 1;
          }
          else {
            *(undefined4 *)puVar22 = 4;
          }
        }
LAB_0082c850:
        if ((plVar49 == param_8) || ((int)*puVar22 != 0)) goto LAB_0082c984;
      }
      bVar7 = true;
      plVar42 = plVar17;
joined_r0x0082c670:
      plVar17 = plVar42;
      if (pbVar19 != (byte *)0x0) goto LAB_0082c658;
LAB_0082c674:
      if (bVar7 == false) goto LAB_0082c6c4;
LAB_0082c97c:
      *(undefined4 *)puVar22 = 4;
    }
LAB_0082c984:
    plVar48 = plVar17;
    if (plVar17 == (long *)0x0) {
      uVar8 = true;
    }
    else if (plVar17[3] == plVar17[4]) {
      iVar12 = (**(code **)(*plVar17 + 0x48))(plVar17);
      uVar8 = iVar12 == -1;
      plVar48 = (long *)0x0;
      if (!(bool)uVar8) {
        plVar48 = plVar17;
      }
    }
    else {
      uVar8 = false;
    }
    if (pbVar19 == (byte *)0x0) {
      if ((bool)uVar8 == false) {
        return plVar48;
      }
    }
    else if (*(long *)(pbVar19 + 0x18) == *(long *)(pbVar19 + 0x20)) {
      iVar12 = (**(code **)(*(long *)pbVar19 + 0x48))(pbVar19);
      if ((bool)uVar8 != (iVar12 == -1)) {
        return plVar48;
      }
    }
    else if ((bool)uVar8) {
      return plVar48;
    }
    *(uint *)puVar22 = (uint)*puVar22 | 2;
    return plVar48;
  }
  puVar46 = &DAT_00884958;
  lVar43 = *plVar17;
  puStack_290 = &DAT_00884958;
  if (DAT_00884958 != -1) {
    ppuStack_2a8 = &puStack_290;
    pppuStack_288 = &ppuStack_2a8;
    pbVar19 = &LAB_0083c9f4;
    FUN_0081791c(&DAT_00884958,&pppuStack_288);
    auVar51._8_8_ = pbStack_270;
    auVar51._0_8_ = pbStack_250;
  }
  pbStack_270 = auVar51._8_8_;
  pbStack_250 = auVar51._0_8_;
  lVar47 = *(long *)(lVar43 + 0x10);
  if (((ulong)(*(long *)(lVar43 + 0x18) - lVar47 >> 3) <= (long)DAT_00884960 - 1U) ||
     (plVar17 = *(long **)(lVar47 + ((long)DAT_00884960 - 1U) * 8), plVar17 == (long *)0x0))
  goto LAB_0082c530;
  (**(code **)(*plVar17 + 0x28))(&ppuStack_2a8,plVar17);
  *puVar27 = uVar21;
  if ((*pbVar30 == 0x2d) || (pbVar19 = pbVar30, *pbVar30 == 0x2b)) {
    uVar13 = (**(code **)(*unaff_x25 + 0x58))(unaff_x25);
    puVar32 = (undefined4 *)*puVar27;
    pbVar19 = pbVar30 + 1;
    *puVar32 = uVar13;
    *puVar27 = (ulong)(puVar32 + 1);
  }
  lVar47 = (long)pbVar31 - (long)pbVar19;
  lVar43 = lVar47 + -2;
  plStack_2b8 = plVar17;
  if (((lVar47 < 2) || (*pbVar19 != 0x30)) || ((pbVar19[1] | 0x20) != 0x78)) {
    if (pbVar31 <= pbVar19) {
      pbVar20 = pbVar19;
      goto LAB_0082c278;
    }
    lVar43 = 0;
    uStack_2c8 = uVar21;
    do {
      pbStack_2c0 = auVar52._8_8_;
      pbStack_2b0 = auVar52._0_8_;
      bVar2 = pbVar19[lVar43];
      if ((DAT_00884760 & 1) == 0) {
        iVar12 = FUN_00840f6c(&DAT_00884760);
        auVar52._8_8_ = pbStack_2c0;
        auVar52._0_8_ = pbStack_2b0;
        if (iVar12 != 0) {
          puStack_2d8 = puVar24;
          DAT_00884758 = newlocale(0x1fbf,"C",(__locale_t)0x0);
          FUN_008410b0(&DAT_00884760);
          auVar52._8_8_ = pbStack_2c0;
          auVar52._0_8_ = pbStack_2b0;
          puVar24 = puStack_2d8;
        }
      }
      lVar3 = lVar43;
      if (bVar2 - 0x3a < 0xfffffff6) break;
      lVar43 = lVar43 + 1;
      lVar3 = lVar47;
    } while (lVar47 != lVar43);
    pbVar30 = pbVar19 + lVar3;
  }
  else {
    pbStack_2c0 = (byte *)auVar52._8_8_;
    pbStack_2b0 = pbVar30;
    uVar13 = (**(code **)(*unaff_x25 + 0x58))(unaff_x25,0x30);
    puVar32 = (undefined4 *)*puVar27;
    *puVar32 = uVar13;
    *puVar27 = (ulong)(puVar32 + 1);
    uVar13 = (**(code **)(*unaff_x25 + 0x58))(unaff_x25,pbVar19[1]);
    auVar52._8_8_ = pbStack_2c0;
    auVar52._0_8_ = pbStack_2b0;
    puVar32 = (undefined4 *)*puVar27;
    pbVar20 = pbVar19 + 2;
    *puVar32 = uVar13;
    *puVar27 = (ulong)(puVar32 + 1);
    if (pbVar31 <= pbVar20) {
      pbVar19 = pbVar20;
      uStack_2c8 = uVar21;
      goto LAB_0082c278;
    }
    pbVar30 = pbVar20;
    pbStack_2d0 = pbVar31;
    uStack_2c8 = uVar21;
    do {
      bVar2 = *pbVar30;
      if (((DAT_00884760 & 1) == 0) && (iVar12 = FUN_00840f6c(&DAT_00884760), iVar12 != 0)) {
        DAT_00884758 = newlocale(0x1fbf,"C",(__locale_t)0x0);
        FUN_008410b0(&DAT_00884760);
      }
      auVar52._8_8_ = pbStack_2c0;
      auVar52._0_8_ = pbStack_2b0;
      if ((bVar2 - 0x3a < 0xfffffff6) && ((bVar2 & 0xffffffdf) - 0x47 < 0xfffffffa))
      goto LAB_0082c524;
      lVar43 = lVar43 + -1;
      pbVar30 = pbVar30 + 1;
    } while (lVar43 != 0);
    pbVar30 = pbVar19 + lVar47;
LAB_0082c524:
    pbVar19 = pbVar20;
    pbVar31 = pbStack_2d0;
  }
  plVar17 = plStack_2b8;
  uVar21 = uStack_2c8;
  pbVar20 = pbVar30;
LAB_0082c278:
  pbStack_2c0 = auVar52._8_8_;
  pbStack_2b0 = auVar52._0_8_;
  uVar44 = (ulong)ppuStack_2a8 >> 1 & 0x7f;
  if (((ulong)ppuStack_2a8 & 1) != 0) {
    uVar44 = uStack_2a0;
  }
  if (uVar44 == 0) {
    (**(code **)(*unaff_x25 + 0x60))(unaff_x25,pbVar19,pbVar20,*puVar27);
    puVar32 = (undefined4 *)(*puVar27 + ((long)pbVar20 - (long)pbVar19) * 4);
    *puVar27 = (ulong)puVar32;
  }
  else {
    if (pbVar19 != pbVar20) {
      pbVar37 = pbVar20 + -1;
      pbVar30 = pbVar19;
      if (pbVar19 < pbVar37) {
        do {
          pbVar33 = pbVar30 + 1;
          bVar2 = *pbVar30;
          *pbVar30 = *pbVar37;
          pbVar38 = pbVar37 + -1;
          *pbVar37 = bVar2;
          pbVar37 = pbVar38;
          pbVar30 = pbVar33;
        } while (pbVar33 < pbVar38);
      }
    }
    uVar13 = (**(code **)(*plVar17 + 0x20))(plVar17);
    if (pbVar19 < pbVar20) {
      uVar44 = 0;
      uVar15 = 0;
      lVar43 = (long)pbVar20 - (long)pbVar19;
      pbVar30 = pbVar19;
      puStack_2d8 = puVar24;
      pbStack_2d0 = pbVar31;
      uStack_2c8 = uVar21;
      do {
        pvVar1 = (void *)((ulong)&ppuStack_2a8 | 1);
        if (((ulong)ppuStack_2a8 & 1) != 0) {
          pvVar1 = pvStack_298;
        }
        if (*(char *)((long)pvVar1 + uVar44) != '\0') {
          pvVar1 = (void *)((ulong)&ppuStack_2a8 | 1);
          if (((ulong)ppuStack_2a8 & 1) != 0) {
            pvVar1 = pvStack_298;
          }
          if (uVar15 == *(byte *)((long)pvVar1 + uVar44)) {
            puVar32 = (undefined4 *)*puVar27;
            uVar15 = 0;
            *puVar32 = uVar13;
            *puVar27 = (ulong)(puVar32 + 1);
            uVar36 = (ulong)ppuStack_2a8 >> 1 & 0x7f;
            if (((ulong)ppuStack_2a8 & 1) != 0) {
              uVar36 = uStack_2a0;
            }
            uVar16 = (uint)uVar44;
            if (uVar44 < uVar36 - 1) {
              uVar16 = uVar16 + 1;
            }
            uVar44 = (ulong)uVar16;
          }
        }
        uVar14 = (**(code **)(*unaff_x25 + 0x58))(unaff_x25,*pbVar30);
        puVar32 = (undefined4 *)*puVar27;
        lVar43 = lVar43 + -1;
        uVar15 = uVar15 + 1;
        pbVar30 = pbVar30 + 1;
        *puVar32 = uVar14;
        *puVar27 = (ulong)(puVar32 + 1);
      } while (lVar43 != 0);
      puVar32 = puVar32 + 1;
      uVar21 = uStack_2c8;
      pbVar31 = pbStack_2d0;
      puVar24 = puStack_2d8;
    }
    else {
      puVar32 = (undefined4 *)*puVar27;
    }
    puVar34 = (undefined4 *)(uVar21 + ((long)pbVar19 - (long)pbStack_2b0) * 4);
    plVar17 = plStack_2b8;
    if ((puVar34 != puVar32) && (puVar34 < puVar32 + -1)) {
      puVar35 = puVar32 + -1;
      puVar34 = (undefined4 *)(uVar21 + (long)pbStack_2b0 * -4 + (long)pbVar19 * 4);
      do {
        puVar41 = puVar34 + 1;
        uVar13 = *puVar34;
        *puVar34 = *puVar35;
        puVar40 = puVar35 + -1;
        *puVar35 = uVar13;
        puVar35 = puVar40;
        puVar34 = puVar41;
      } while (puVar41 < puVar40);
    }
  }
  if (pbVar20 < pbVar31) {
    lVar43 = (long)pbVar31 - (long)pbVar20;
    pbVar19 = pbVar20;
    do {
      pbVar20 = pbVar19 + 1;
      if (*pbVar19 == 0x2e) {
        uVar13 = (**(code **)(*plVar17 + 0x18))(plVar17);
        puVar32 = (undefined4 *)*puVar27 + 1;
        *(undefined4 *)*puVar27 = uVar13;
        *puVar27 = (ulong)puVar32;
        goto LAB_0082c498;
      }
      uVar13 = (**(code **)(*unaff_x25 + 0x58))(unaff_x25);
      puVar32 = (undefined4 *)*puVar27;
      lVar43 = lVar43 + -1;
      *puVar32 = uVar13;
      *puVar27 = (ulong)(puVar32 + 1);
      pbVar19 = pbVar20;
    } while (lVar43 != 0);
    puVar32 = puVar32 + 1;
    pbVar20 = pbVar31;
  }
LAB_0082c498:
  plVar17 = (long *)(**(code **)(*unaff_x25 + 0x60))(unaff_x25,pbVar20,pbVar31,puVar32);
  uVar44 = *puVar27 + ((long)pbVar31 - (long)pbVar20) * 4;
  *puVar27 = uVar44;
  if (pbStack_2c0 != pbVar31) {
    uVar44 = uVar21 + ((long)pbStack_2c0 - (long)pbStack_2b0) * 4;
  }
  *puVar24 = uVar44;
  if (((ulong)ppuStack_2a8 & 1) != 0) {
    free(pvStack_298);
    plVar17 = extraout_x0_02;
  }
  return plVar17;
}

