// function: FUN_0082b58c
// address: 0x82b58c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

long * FUN_0082b58c(byte *param_1,byte *param_2,byte *param_3,ulong param_4,ulong *param_5,
                   ulong *param_6,long *param_7,long *param_8)

{
  void *pvVar1;
  byte bVar2;
  long lVar3;
  bool bVar4;
  long *plVar5;
  bool bVar6;
  undefined1 uVar7;
  char cVar9;
  char cVar10;
  int iVar11;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  undefined1 uVar8;
  long *plVar16;
  long *extraout_x0;
  undefined8 uVar17;
  undefined4 uVar12;
  long *extraout_x0_00;
  long *extraout_x0_01;
  byte *pbVar18;
  ulong uVar19;
  ulong uVar20;
  ulong *puVar21;
  ulong *puVar22;
  ulong *puVar23;
  ulong *puVar24;
  ulong *puVar25;
  ulong *puVar26;
  uint uVar27;
  undefined1 *puVar28;
  byte *pbVar29;
  byte *pbVar30;
  byte *pbVar31;
  undefined4 *puVar32;
  byte *pbVar33;
  undefined4 *puVar34;
  undefined4 *puVar35;
  byte *pbVar36;
  byte *pbVar37;
  undefined4 *puVar38;
  undefined4 *puVar39;
  long *plVar40;
  long lVar41;
  long *plVar42;
  undefined8 *puVar43;
  ulong uVar44;
  undefined8 *puVar45;
  long lVar46;
  long *unaff_x25;
  long *plVar47;
  byte *pbVar48;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  long lStack_2b0;
  undefined8 *puStack_2a8;
  undefined8 ***pppuStack_2a0;
  undefined8 **ppuStack_298;
  long **pplStack_290;
  code *pcStack_288;
  ulong *puStack_280;
  undefined8 uStack_278;
  byte *pbStack_270;
  long *plStack_268;
  ulong uStack_260;
  byte *pbStack_258;
  undefined8 *puStack_250;
  undefined8 *puStack_248;
  ulong *puStack_240;
  undefined8 uStack_238;
  ulong *puStack_228;
  byte *pbStack_220;
  ulong uStack_218;
  byte *pbStack_210;
  long *plStack_208;
  byte *pbStack_200;
  undefined8 **ppuStack_1f8;
  ulong uStack_1f0;
  void *pvStack_1e8;
  undefined8 *puStack_1e0;
  undefined8 ***pppuStack_1d8;
  long *plStack_1d0;
  code *pcStack_1c8;
  byte *pbStack_1c0;
  ulong uStack_1b8;
  long *plStack_1b0;
  long *plStack_1a8;
  byte *pbStack_1a0;
  ulong *puStack_198;
  undefined8 *puStack_190;
  byte *pbStack_188;
  ulong *puStack_180;
  undefined8 uStack_178;
  byte *pbStack_168;
  byte *pbStack_160;
  ulong *puStack_158;
  ulong uStack_150;
  undefined8 **ppuStack_148;
  ulong uStack_140;
  void *pvStack_138;
  undefined8 *puStack_130;
  undefined8 ***pppuStack_128;
  long lStack_120;
  code *pcStack_118;
  ulong *puStack_110;
  byte *pbStack_108;
  byte *pbStack_100;
  long *plStack_f8;
  ulong uStack_f0;
  byte *pbStack_e8;
  undefined8 *puStack_e0;
  undefined8 *puStack_d8;
  ulong *puStack_d0;
  undefined8 uStack_c8;
  ulong *local_b8;
  byte *local_b0;
  long *local_a8;
  byte *local_a0;
  ulong local_98;
  byte *local_90;
  undefined8 **local_88;
  ulong local_80;
  void *local_78;
  undefined8 *local_70;
  undefined8 local_68;
  
  puVar43 = (undefined8 *)*param_7;
  local_70 = &DAT_008848d8;
  pbVar18 = param_3;
  uVar44 = param_4;
  puVar21 = param_5;
  puVar24 = param_6;
  plVar16 = param_7;
  if (DAT_008848d8 != -1) {
    local_88 = &local_70;
    local_68 = &local_88;
    pbVar18 = &LAB_0083c9f4;
    FUN_0081791c(&DAT_008848d8,&local_68);
  }
  if (((long)DAT_008848e0 - 1U < (ulong)((long)(puVar43[3] - puVar43[2]) >> 3)) &&
     (unaff_x25 = *(long **)(puVar43[2] + ((long)DAT_008848e0 - 1U) * 8), unaff_x25 != (long *)0x0))
  {
    puVar43 = &DAT_00884948;
    lVar41 = *param_7;
    local_70 = &DAT_00884948;
    if (DAT_00884948 != -1) {
      local_88 = &local_70;
      local_68 = &local_88;
      pbVar18 = &LAB_0083c9f4;
      FUN_0081791c(&DAT_00884948,&local_68);
    }
    lVar46 = *(long *)(lVar41 + 0x10);
    if (((long)DAT_00884950 - 1U < (ulong)(*(long *)(lVar41 + 0x18) - lVar46 >> 3)) &&
       (plVar42 = *(long **)(lVar46 + ((long)DAT_00884950 - 1U) * 8), plVar42 != (long *)0x0)) {
      (**(code **)(*plVar42 + 0x28))(&local_88,plVar42);
      *param_6 = param_4;
      if ((*param_1 == 0x2d) || (pbVar18 = param_1, *param_1 == 0x2b)) {
                    /* try { // try from 0082b6cc to 0082b6d3 has its CatchHandler @ 0082bb5c */
        uVar7 = (**(code **)(*unaff_x25 + 0x38))(unaff_x25);
        puVar28 = (undefined1 *)*param_6;
        pbVar18 = param_1 + 1;
        *param_6 = (ulong)(puVar28 + 1);
        *puVar28 = uVar7;
      }
      lVar46 = (long)param_3 - (long)pbVar18;
      lVar41 = lVar46 + -2;
      local_b0 = param_2;
      local_a8 = plVar42;
      local_a0 = param_3;
      local_98 = param_4;
      local_90 = param_1;
      if (((lVar46 < 2) || (*pbVar18 != 0x30)) || ((pbVar18[1] | 0x20) != 0x78)) {
        if (param_3 <= pbVar18) {
          pbVar48 = pbVar18;
          goto LAB_0082b880;
        }
        lVar41 = 0;
        pbVar31 = pbVar18 + lVar46;
        do {
          bVar2 = pbVar18[lVar41];
          if (((DAT_00884760 & 1) == 0) && (iVar11 = FUN_00840f6c(&DAT_00884760), iVar11 != 0)) {
            local_b8 = param_5;
                    /* try { // try from 0082b848 to 0082b857 has its CatchHandler @ 0082bb44 */
            DAT_00884758 = newlocale(0x1fbf,"C",(__locale_t)0x0);
            FUN_008410b0(&DAT_00884760);
            param_5 = local_b8;
          }
          if (bVar2 - 0x3a < 0xfffffff6) {
            pbVar31 = pbVar18 + lVar41;
            break;
          }
          lVar41 = lVar41 + 1;
        } while (lVar46 != lVar41);
      }
      else {
                    /* try { // try from 0082b724 to 0082b753 has its CatchHandler @ 0082bb60 */
        uVar7 = (**(code **)(*unaff_x25 + 0x38))(unaff_x25,0x30);
        puVar28 = (undefined1 *)*param_6;
        *param_6 = (ulong)(puVar28 + 1);
        *puVar28 = uVar7;
        uVar7 = (**(code **)(*unaff_x25 + 0x38))(unaff_x25,pbVar18[1]);
        puVar28 = (undefined1 *)*param_6;
        pbVar48 = pbVar18 + 2;
        *param_6 = (ulong)(puVar28 + 1);
        *puVar28 = uVar7;
        if (param_3 <= pbVar48) {
          pbVar18 = pbVar48;
          goto LAB_0082b880;
        }
        pbVar31 = pbVar18 + lVar46;
        pbVar29 = pbVar48;
        do {
          bVar2 = *pbVar29;
          if (((DAT_00884760 & 1) == 0) && (iVar11 = FUN_00840f6c(&DAT_00884760), iVar11 != 0)) {
                    /* try { // try from 0082b7d4 to 0082b7df has its CatchHandler @ 0082bb40 */
            DAT_00884758 = newlocale(0x1fbf,"C",(__locale_t)0x0);
            FUN_008410b0(&DAT_00884760);
          }
          if ((bVar2 - 0x3a < 0xfffffff6) && ((bVar2 & 0xffffffdf) - 0x47 < 0xfffffffa)) {
            pbVar18 = pbVar48;
            pbVar31 = pbVar29;
            goto LAB_0082b878;
          }
          lVar41 = lVar41 + -1;
          pbVar29 = pbVar29 + 1;
        } while (lVar41 != 0);
        pbVar18 = pbVar48;
      }
LAB_0082b878:
      plVar42 = local_a8;
      param_3 = local_a0;
      pbVar48 = pbVar31;
LAB_0082b880:
      uVar19 = local_98;
      uVar44 = (ulong)local_88 >> 1 & 0x7f;
      if (((ulong)local_88 & 1) != 0) {
        uVar44 = local_80;
      }
      if (uVar44 == 0) {
                    /* try { // try from 0082ba08 to 0082ba17 has its CatchHandler @ 0082bb60 */
        (**(code **)(*unaff_x25 + 0x40))(unaff_x25,pbVar18,pbVar48,*param_6);
        *param_6 = (ulong)(pbVar48 + (*param_6 - (long)pbVar18));
      }
      else {
        if ((pbVar18 != pbVar48) && (pbVar29 = pbVar48 + -1, pbVar31 = pbVar18, pbVar18 < pbVar29))
        {
          do {
            pbVar36 = pbVar31 + 1;
            bVar2 = *pbVar31;
            *pbVar31 = *pbVar29;
            pbVar30 = pbVar29 + -1;
            *pbVar29 = bVar2;
            pbVar29 = pbVar30;
            pbVar31 = pbVar36;
          } while (pbVar36 < pbVar30);
        }
        local_b8 = param_5;
                    /* try { // try from 0082b8d8 to 0082b8df has its CatchHandler @ 0082bb58 */
        uVar7 = (**(code **)(*plVar42 + 0x20))(plVar42);
        if (pbVar18 < pbVar48) {
          uVar44 = 0;
          uVar14 = 0;
          lVar41 = (long)pbVar48 - (long)pbVar18;
          pbVar31 = pbVar18;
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
              if (uVar14 == *(byte *)((long)pvVar1 + uVar44)) {
                puVar28 = (undefined1 *)*param_6;
                uVar14 = 0;
                *param_6 = (ulong)(puVar28 + 1);
                *puVar28 = uVar7;
                uVar19 = (ulong)local_88 >> 1 & 0x7f;
                if (((ulong)local_88 & 1) != 0) {
                  uVar19 = local_80;
                }
                uVar15 = (uint)uVar44;
                if (uVar44 < uVar19 - 1) {
                  uVar15 = uVar15 + 1;
                }
                uVar44 = (ulong)uVar15;
              }
            }
                    /* try { // try from 0082b978 to 0082b97f has its CatchHandler @ 0082bb68 */
            uVar8 = (**(code **)(*unaff_x25 + 0x38))(unaff_x25,*pbVar31);
            puVar28 = (undefined1 *)*param_6;
            lVar41 = lVar41 + -1;
            uVar14 = uVar14 + 1;
            pbVar31 = pbVar31 + 1;
            *param_6 = (ulong)(puVar28 + 1);
            *puVar28 = uVar8;
          } while (lVar41 != 0);
        }
        plVar42 = local_a8;
        param_3 = local_a0;
        param_5 = local_b8;
        uVar19 = local_98;
        if ((pbVar18 + (local_98 - (long)local_90) != (byte *)*param_6) &&
           (pbVar31 = (byte *)*param_6 + -1, pbVar18 + (local_98 - (long)local_90) < pbVar31)) {
          pbVar18 = pbVar18 + (local_98 - (long)local_90);
          do {
            pbVar30 = pbVar18 + 1;
            bVar2 = *pbVar18;
            *pbVar18 = *pbVar31;
            pbVar29 = pbVar31 + -1;
            *pbVar31 = bVar2;
            pbVar31 = pbVar29;
            pbVar18 = pbVar30;
          } while (pbVar30 < pbVar29);
        }
      }
      if (pbVar48 < param_3) {
        lVar41 = (long)param_3 - (long)pbVar48;
        pbVar18 = pbVar48;
        do {
          pbVar48 = pbVar18 + 1;
          if (*pbVar18 == 0x2e) {
                    /* try { // try from 0082ba88 to 0082bab7 has its CatchHandler @ 0082bb60 */
            uVar7 = (**(code **)(*plVar42 + 0x18))(plVar42);
            puVar28 = (undefined1 *)*param_6;
            *param_6 = (ulong)(puVar28 + 1);
            *puVar28 = uVar7;
            goto LAB_0082ba9c;
          }
                    /* try { // try from 0082ba50 to 0082ba57 has its CatchHandler @ 0082bb64 */
          uVar7 = (**(code **)(*unaff_x25 + 0x38))(unaff_x25);
          puVar28 = (undefined1 *)*param_6;
          lVar41 = lVar41 + -1;
          *param_6 = (ulong)(puVar28 + 1);
          *puVar28 = uVar7;
          pbVar18 = pbVar48;
        } while (lVar41 != 0);
        pbVar48 = param_3;
      }
LAB_0082ba9c:
      plVar16 = (long *)(**(code **)(*unaff_x25 + 0x40))(unaff_x25,pbVar48,param_3,*param_6);
      uVar44 = *param_6;
      *param_6 = (ulong)(param_3 + (uVar44 - (long)pbVar48));
      pbVar18 = param_3 + (uVar44 - (long)pbVar48);
      if (local_b0 != param_3) {
        pbVar18 = local_b0 + (uVar19 - (long)local_90);
      }
      *param_5 = (ulong)pbVar18;
      if (((ulong)local_88 & 1) != 0) {
        free(local_78);
        plVar16 = extraout_x0;
      }
      return plVar16;
    }
  }
  uVar17 = FUN_0082012c();
                    /* catch() { ... } // from try @ 0082b7d4 with catch @ 0082bb40 */
                    /* catch() { ... } // from try @ 0082b848 with catch @ 0082bb44 */
  FUN_00841158(&DAT_00884760);
  if (((ulong)local_88 & 1) != 0) {
    free(local_78);
  }
  auVar49 = FUN_0085cbfc(uVar17);
  pbVar31 = auVar49._8_8_;
  pbVar29 = auVar49._0_8_;
  pcStack_118 = FUN_0082bb84;
  puStack_e0 = &DAT_008848d8;
  puVar45 = &DAT_008848c8;
  lVar41 = *plVar16;
  puStack_130 = &DAT_008848c8;
  pbVar48 = pbVar18;
  uVar19 = uVar44;
  puVar22 = puVar21;
  puVar25 = puVar24;
  plVar42 = plVar16;
  lStack_120 = (long)register0x00000008 + -0x60;
  puStack_110 = param_5;
  pbStack_108 = param_2;
  pbStack_100 = param_3;
  plStack_f8 = unaff_x25;
  uStack_f0 = param_4;
  pbStack_e8 = param_1;
  puStack_d8 = puVar43;
  puStack_d0 = param_6;
  uStack_c8 = uVar17;
  if (DAT_008848c8 != -1) {
    ppuStack_148 = &puStack_130;
    pppuStack_128 = &ppuStack_148;
    pbVar48 = &LAB_0083c9f4;
    FUN_0081791c(&DAT_008848c8,&pppuStack_128);
  }
  lVar46 = *(long *)(lVar41 + 0x10);
  if (((long)DAT_008848d0 - 1U < (ulong)(*(long *)(lVar41 + 0x18) - lVar46 >> 3)) &&
     (unaff_x25 = *(long **)(lVar46 + ((long)DAT_008848d0 - 1U) * 8), unaff_x25 != (long *)0x0)) {
    puVar45 = &DAT_00884958;
    lVar41 = *plVar16;
    puStack_130 = &DAT_00884958;
    if (DAT_00884958 != -1) {
      ppuStack_148 = &puStack_130;
      pppuStack_128 = &ppuStack_148;
      pbVar48 = &LAB_0083c9f4;
      FUN_0081791c(&DAT_00884958,&pppuStack_128);
    }
    lVar46 = *(long *)(lVar41 + 0x10);
    if ((long)DAT_00884960 - 1U < (ulong)(*(long *)(lVar41 + 0x18) - lVar46 >> 3)) {
      plVar47 = *(long **)(lVar46 + ((long)DAT_00884960 - 1U) * 8);
      plVar16 = (long *)0x0;
      if (plVar47 != (long *)0x0) {
        (**(code **)(*plVar47 + 0x28))(&ppuStack_148,plVar47);
        uVar19 = (ulong)ppuStack_148 >> 1 & 0x7f;
        if (((ulong)ppuStack_148 & 1) != 0) {
          uVar19 = uStack_140;
        }
        if (uVar19 == 0) {
          plVar16 = (long *)(**(code **)(*unaff_x25 + 0x60))(unaff_x25,pbVar29,pbVar18,uVar44);
          *puVar24 = uVar44 + ((long)pbVar18 - (long)pbVar29) * 4;
        }
        else {
          *puVar24 = uVar44;
          uStack_150 = uVar44;
          if ((*pbVar29 == 0x2d) || (pbVar48 = pbVar29, *pbVar29 == 0x2b)) {
            uVar12 = (**(code **)(*unaff_x25 + 0x58))(unaff_x25);
            puVar32 = (undefined4 *)*puVar24;
            pbVar48 = pbVar29 + 1;
            *puVar32 = uVar12;
            *puVar24 = (ulong)(puVar32 + 1);
          }
          if (((1 < (long)pbVar18 - (long)pbVar48) && (*pbVar48 == 0x30)) &&
             ((pbVar48[1] | 0x20) == 0x78)) {
            uVar12 = (**(code **)(*unaff_x25 + 0x58))(unaff_x25,0x30);
            puVar32 = (undefined4 *)*puVar24;
            *puVar32 = uVar12;
            *puVar24 = (ulong)(puVar32 + 1);
            uVar12 = (**(code **)(*unaff_x25 + 0x58))(unaff_x25,pbVar48[1]);
            puVar32 = (undefined4 *)*puVar24;
            pbVar48 = pbVar48 + 2;
            *puVar32 = uVar12;
            *puVar24 = (ulong)(puVar32 + 1);
          }
          if ((pbVar48 != pbVar18) && (pbVar36 = pbVar18 + -1, pbVar30 = pbVar48, pbVar48 < pbVar36)
             ) {
            do {
              pbVar37 = pbVar30 + 1;
              bVar2 = *pbVar30;
              *pbVar30 = *pbVar36;
              pbVar33 = pbVar36 + -1;
              *pbVar36 = bVar2;
              pbVar36 = pbVar33;
              pbVar30 = pbVar37;
            } while (pbVar37 < pbVar33);
          }
          plVar16 = (long *)(**(code **)(*plVar47 + 0x20))(plVar47);
          if (pbVar48 < pbVar18) {
            uVar12 = SUB84(plVar16,0);
            uVar44 = 0;
            uVar14 = 0;
            lVar41 = (long)pbVar18 - (long)pbVar48;
            pbStack_168 = pbVar48;
            pbStack_160 = pbVar31;
            puStack_158 = puVar21;
            do {
              pvVar1 = (void *)((ulong)&ppuStack_148 | 1);
              if (((ulong)ppuStack_148 & 1) != 0) {
                pvVar1 = pvStack_138;
              }
              if (*(char *)((long)pvVar1 + uVar44) != '\0') {
                pvVar1 = (void *)((ulong)&ppuStack_148 | 1);
                if (((ulong)ppuStack_148 & 1) != 0) {
                  pvVar1 = pvStack_138;
                }
                if (uVar14 == *(byte *)((long)pvVar1 + uVar44)) {
                  puVar32 = (undefined4 *)*puVar24;
                  uVar14 = 0;
                  *puVar32 = uVar12;
                  *puVar24 = (ulong)(puVar32 + 1);
                  uVar19 = (ulong)ppuStack_148 >> 1 & 0x7f;
                  if (((ulong)ppuStack_148 & 1) != 0) {
                    uVar19 = uStack_140;
                  }
                  uVar15 = (uint)uVar44;
                  if (uVar44 < uVar19 - 1) {
                    uVar15 = uVar15 + 1;
                  }
                  uVar44 = (ulong)uVar15;
                }
              }
              plVar16 = (long *)(**(code **)(*unaff_x25 + 0x58))(unaff_x25,*pbVar48);
              puVar32 = (undefined4 *)*puVar24;
              lVar41 = lVar41 + -1;
              uVar14 = uVar14 + 1;
              pbVar48 = pbVar48 + 1;
              *puVar32 = (int)plVar16;
              *puVar24 = (ulong)(puVar32 + 1);
            } while (lVar41 != 0);
            puVar32 = puVar32 + 1;
            pbVar48 = pbStack_168;
            puVar21 = puStack_158;
            pbVar31 = pbStack_160;
          }
          else {
            puVar32 = (undefined4 *)*puVar24;
          }
          puVar34 = (undefined4 *)(uStack_150 + ((long)pbVar48 - (long)pbVar29) * 4);
          uVar44 = uStack_150;
          if ((puVar34 != puVar32) && (puVar34 < puVar32 + -1)) {
            puVar34 = puVar32 + -1;
            puVar32 = (undefined4 *)(uStack_150 + (long)pbVar29 * -4 + (long)pbVar48 * 4);
            do {
              puVar38 = puVar32 + 1;
              uVar12 = *puVar32;
              *puVar32 = *puVar34;
              puVar35 = puVar34 + -1;
              *puVar34 = uVar12;
              puVar34 = puVar35;
              puVar32 = puVar38;
            } while (puVar38 < puVar35);
          }
        }
        uVar19 = *puVar24;
        if (pbVar31 != pbVar18) {
          uVar19 = uVar44 + ((long)pbVar31 - (long)pbVar29) * 4;
        }
        *puVar21 = uVar19;
        if (((ulong)ppuStack_148 & 1) != 0) {
          free(pvStack_138);
          plVar16 = extraout_x0_00;
        }
        return plVar16;
      }
    }
  }
  uVar17 = FUN_0082012c();
  if (((ulong)ppuStack_148 & 1) != 0) {
    free(pvStack_138);
  }
  auVar50 = FUN_0085cbfc(uVar17);
  pbVar36 = auVar50._0_8_;
  pcStack_1c8 = FUN_0082bf80;
  puVar43 = (undefined8 *)*plVar42;
  puStack_1e0 = &DAT_008848c8;
  pbVar30 = pbVar48;
  uVar20 = uVar19;
  puVar23 = puVar22;
  puVar26 = puVar25;
  plVar47 = plVar42;
  plStack_1d0 = &lStack_120;
  uStack_1b8 = uVar44;
  plStack_1b0 = plVar16;
  plStack_1a8 = unaff_x25;
  puStack_198 = puVar21;
  puStack_190 = puVar45;
  pbStack_188 = pbVar18;
  puStack_180 = puVar24;
  uStack_178 = uVar17;
  if (DAT_008848c8 != -1) {
    ppuStack_1f8 = &puStack_1e0;
    pppuStack_1d8 = &ppuStack_1f8;
    pbVar30 = &LAB_0083c9f4;
    pbStack_1c0 = pbVar31;
    pbStack_1a0 = pbVar29;
    FUN_0081791c(&DAT_008848c8,&pppuStack_1d8);
    auVar49._8_8_ = pbStack_1c0;
    auVar49._0_8_ = pbStack_1a0;
  }
  pbStack_1c0 = auVar49._8_8_;
  pbStack_1a0 = auVar49._0_8_;
  if (((ulong)((long)(puVar43[3] - puVar43[2]) >> 3) <= (long)DAT_008848d0 - 1U) ||
     (unaff_x25 = *(long **)(puVar43[2] + ((long)DAT_008848d0 - 1U) * 8), unaff_x25 == (long *)0x0))
  {
LAB_0082c530:
    pbStack_1c0 = auVar49._8_8_;
    pbStack_1a0 = auVar49._0_8_;
    uVar17 = FUN_0082012c();
    FUN_00841158(&DAT_00884760);
    if (((ulong)ppuStack_1f8 & 1) != 0) {
      free(pvStack_1e8);
    }
    auVar49 = FUN_0085cbfc(uVar17);
    plVar16 = auVar49._8_8_;
    pcStack_288 = FUN_0082c578;
    puStack_250 = &DAT_008848c8;
    pplStack_290 = &plStack_1d0;
    puStack_280 = puVar22;
    uStack_278 = auVar50._8_8_;
    pbStack_270 = pbVar48;
    plStack_268 = unaff_x25;
    uStack_260 = uVar19;
    pbStack_258 = pbVar36;
    puStack_248 = puVar43;
    puStack_240 = puVar25;
    uStack_238 = uVar17;
    FUN_0081e5e0(&lStack_2b0,uVar20);
    puStack_2a8 = &DAT_008848d8;
    if (DAT_008848d8 != -1) {
      ppuStack_298 = &puStack_2a8;
      pppuStack_2a0 = &ppuStack_298;
      FUN_0081791c(&DAT_008848d8,&pppuStack_2a0,&LAB_0083c9f4);
    }
    if (((ulong)(*(long *)(lStack_2b0 + 0x18) - *(long *)(lStack_2b0 + 0x10) >> 3) <=
         (long)DAT_008848e0 - 1U) ||
       (plVar42 = *(long **)(*(long *)(lStack_2b0 + 0x10) + ((long)DAT_008848e0 - 1U) * 8),
       plVar42 == (long *)0x0)) {
      uVar17 = FUN_0082012c();
      FUN_00837554(&lStack_2b0);
      FUN_0085cbfc(uVar17);
      return (long *)0x2;
    }
    FUN_00837554(&lStack_2b0);
    *(undefined4 *)puVar23 = 0;
    if (plVar47 != param_8) {
      while (plVar16 != (long *)0x0) {
        if (plVar16[3] == plVar16[4]) {
          iVar11 = (**(code **)(*plVar16 + 0x48))(plVar16);
          bVar6 = iVar11 == -1;
          plVar40 = (long *)0x0;
          if (!bVar6) {
            plVar40 = plVar16;
          }
          goto joined_r0x0082c670;
        }
        bVar6 = false;
        if (pbVar30 != (byte *)0x0) goto LAB_0082c658;
LAB_0082c674:
        if (bVar6 != false) goto LAB_0082c97c;
LAB_0082c6c4:
        cVar9 = (**(code **)(*plVar42 + 0x48))(plVar42,(char)*plVar47,0);
        if (cVar9 == '%') {
          if ((long *)((long)plVar47 + 1) == param_8) goto LAB_0082c97c;
          uVar14 = (**(code **)(*plVar42 + 0x48))(plVar42,*(char *)((long)plVar47 + 1),0);
          if (((uVar14 & 0xff) == 0x45) || ((uVar14 & 0xff) == 0x30)) {
            if ((long *)((long)plVar47 + 2) == param_8) goto LAB_0082c97c;
            uVar15 = (**(code **)(*plVar42 + 0x48))(plVar42,*(char *)((long)plVar47 + 2),0);
            lVar41 = 2;
            uVar27 = uVar14;
          }
          else {
            uVar27 = 0;
            lVar41 = 1;
            uVar15 = uVar14;
          }
          plVar47 = (long *)((long)plVar47 + lVar41);
          plVar16 = (long *)(**(code **)(*auVar49._0_8_ + 0x48))
                                      (auVar49._0_8_,plVar16,pbVar30,uVar20,puVar23,puVar26,uVar15,
                                       uVar27);
LAB_0082c7b8:
          plVar47 = (long *)((long)plVar47 + 1);
        }
        else {
          if ((-1 < (long)(char)*plVar47) &&
             ((*(ulong *)(plVar42[2] + (long)(char)*plVar47 * 8) & 1) != 0)) {
            plVar40 = plVar47;
            do {
              plVar40 = (long *)((long)plVar40 + 1);
              plVar5 = param_8;
              if (plVar40 == param_8) goto joined_r0x0082c888;
              plVar5 = plVar40;
              if ((long)*(char *)plVar40 < 0) goto joined_r0x0082c888;
              plVar47 = (long *)((long)plVar47 + 1);
            } while ((*(ulong *)(plVar42[2] + (long)*(char *)plVar40 * 8) & 1) != 0);
LAB_0082c898:
            if (plVar16 == (long *)0x0) goto LAB_0082c970;
LAB_0082c89c:
            if (plVar16[3] == plVar16[4]) {
              iVar11 = (**(code **)(*plVar16 + 0x48))(plVar16);
              bVar6 = iVar11 == -1;
              plVar40 = (long *)0x0;
              if (!bVar6) {
                plVar40 = plVar16;
              }
            }
            else {
              bVar6 = false;
              plVar40 = plVar16;
            }
            plVar16 = plVar40;
            pbVar18 = pbVar30;
            bVar4 = bVar6;
            if (pbVar30 == (byte *)0x0) goto LAB_0082c910;
            do {
              pbVar30 = pbVar18;
              if (*(long *)(pbVar18 + 0x18) == *(long *)(pbVar18 + 0x20)) {
                iVar11 = (**(code **)(*(long *)pbVar18 + 0x48))(pbVar18);
                pbVar30 = (byte *)0x0;
                if (iVar11 != -1) {
                  pbVar30 = pbVar18;
                }
                if (bVar6 == (iVar11 == -1)) goto LAB_0082c850;
              }
              else if (bVar6 == false) goto LAB_0082c850;
              while( true ) {
                if ((byte *)plVar16[3] == (byte *)plVar16[4]) {
                  uVar44 = (**(code **)(*plVar16 + 0x48))(plVar16);
                  uVar44 = uVar44 & 0xff;
                  if ((uint)uVar44 >> 7 != 0) goto LAB_0082c850;
                }
                else {
                  bVar2 = *(byte *)plVar16[3];
                  uVar44 = (ulong)bVar2;
                  if ((char)bVar2 < '\0') goto LAB_0082c850;
                }
                if ((*(ulong *)(plVar42[2] + uVar44 * 8) & 1) == 0) goto LAB_0082c850;
                if (plVar16[3] != plVar16[4]) {
                  plVar16[3] = plVar16[3] + 1;
                  goto LAB_0082c898;
                }
                (**(code **)(*plVar16 + 0x50))(plVar16);
                plVar5 = plVar47;
joined_r0x0082c888:
                plVar47 = plVar5;
                if (plVar16 != (long *)0x0) goto LAB_0082c89c;
LAB_0082c970:
                bVar6 = true;
                bVar4 = true;
                pbVar18 = pbVar30;
                if (pbVar30 != (byte *)0x0) break;
LAB_0082c910:
                if (bVar4) goto LAB_0082c850;
              }
            } while( true );
          }
          if ((byte *)plVar16[3] == (byte *)plVar16[4]) {
            uVar14 = (**(code **)(*plVar16 + 0x48))(plVar16);
          }
          else {
            uVar14 = (uint)*(byte *)plVar16[3];
          }
          cVar9 = (**(code **)(*plVar42 + 0x18))(plVar42,uVar14);
          cVar10 = (**(code **)(*plVar42 + 0x18))(plVar42,(char)*plVar47);
          if (cVar9 == cVar10) {
            if (plVar16[3] == plVar16[4]) {
              (**(code **)(*plVar16 + 0x50))(plVar16);
              goto LAB_0082c7b8;
            }
            plVar47 = (long *)((long)plVar47 + 1);
            plVar16[3] = plVar16[3] + 1;
          }
          else {
            *(undefined4 *)puVar23 = 4;
          }
        }
LAB_0082c850:
        if ((plVar47 == param_8) || ((int)*puVar23 != 0)) goto LAB_0082c984;
      }
      bVar6 = true;
      plVar40 = plVar16;
joined_r0x0082c670:
      plVar16 = plVar40;
      if (pbVar30 == (byte *)0x0) goto LAB_0082c674;
LAB_0082c658:
      if (*(long *)(pbVar30 + 0x18) == *(long *)(pbVar30 + 0x20)) {
        iVar11 = (**(code **)(*(long *)pbVar30 + 0x48))(pbVar30);
        pbVar18 = (byte *)0x0;
        if (iVar11 != -1) {
          pbVar18 = pbVar30;
        }
        pbVar30 = pbVar18;
        if (bVar6 == (iVar11 == -1)) goto LAB_0082c97c;
        goto LAB_0082c6c4;
      }
      if (bVar6) goto LAB_0082c6c4;
LAB_0082c97c:
      *(undefined4 *)puVar23 = 4;
    }
LAB_0082c984:
    plVar42 = plVar16;
    if (plVar16 == (long *)0x0) {
      uVar7 = true;
    }
    else if (plVar16[3] == plVar16[4]) {
      iVar11 = (**(code **)(*plVar16 + 0x48))(plVar16);
      uVar7 = iVar11 == -1;
      plVar42 = (long *)0x0;
      if (!(bool)uVar7) {
        plVar42 = plVar16;
      }
    }
    else {
      uVar7 = false;
    }
    if (pbVar30 == (byte *)0x0) {
      if ((bool)uVar7 == false) {
        return plVar42;
      }
    }
    else if (*(long *)(pbVar30 + 0x18) == *(long *)(pbVar30 + 0x20)) {
      iVar11 = (**(code **)(*(long *)pbVar30 + 0x48))(pbVar30);
      if ((bool)uVar7 != (iVar11 == -1)) {
        return plVar42;
      }
    }
    else if ((bool)uVar7) {
      return plVar42;
    }
    *(uint *)puVar23 = (uint)*puVar23 | 2;
    return plVar42;
  }
  puVar43 = &DAT_00884958;
  lVar41 = *plVar42;
  puStack_1e0 = &DAT_00884958;
  if (DAT_00884958 != -1) {
    ppuStack_1f8 = &puStack_1e0;
    pppuStack_1d8 = &ppuStack_1f8;
    pbVar30 = &LAB_0083c9f4;
    FUN_0081791c(&DAT_00884958,&pppuStack_1d8);
    auVar49._8_8_ = pbStack_1c0;
    auVar49._0_8_ = pbStack_1a0;
  }
  pbStack_1c0 = auVar49._8_8_;
  pbStack_1a0 = auVar49._0_8_;
  lVar46 = *(long *)(lVar41 + 0x10);
  if (((ulong)(*(long *)(lVar41 + 0x18) - lVar46 >> 3) <= (long)DAT_00884960 - 1U) ||
     (plVar16 = *(long **)(lVar46 + ((long)DAT_00884960 - 1U) * 8), plVar16 == (long *)0x0))
  goto LAB_0082c530;
  (**(code **)(*plVar16 + 0x28))(&ppuStack_1f8,plVar16);
  *puVar25 = uVar19;
  if ((*pbVar36 == 0x2d) || (pbVar18 = pbVar36, *pbVar36 == 0x2b)) {
    uVar12 = (**(code **)(*unaff_x25 + 0x58))(unaff_x25);
    puVar32 = (undefined4 *)*puVar25;
    pbVar18 = pbVar36 + 1;
    *puVar32 = uVar12;
    *puVar25 = (ulong)(puVar32 + 1);
  }
  lVar46 = (long)pbVar48 - (long)pbVar18;
  lVar41 = lVar46 + -2;
  plStack_208 = plVar16;
  if (((lVar46 < 2) || (*pbVar18 != 0x30)) || ((pbVar18[1] | 0x20) != 0x78)) {
    if (pbVar48 <= pbVar18) {
      pbVar31 = pbVar18;
      goto LAB_0082c278;
    }
    lVar41 = 0;
    uStack_218 = uVar19;
    do {
      pbStack_210 = auVar50._8_8_;
      pbStack_200 = auVar50._0_8_;
      bVar2 = pbVar18[lVar41];
      if ((DAT_00884760 & 1) == 0) {
        iVar11 = FUN_00840f6c(&DAT_00884760);
        auVar50._8_8_ = pbStack_210;
        auVar50._0_8_ = pbStack_200;
        if (iVar11 != 0) {
          puStack_228 = puVar22;
          DAT_00884758 = newlocale(0x1fbf,"C",(__locale_t)0x0);
          FUN_008410b0(&DAT_00884760);
          auVar50._8_8_ = pbStack_210;
          auVar50._0_8_ = pbStack_200;
          puVar22 = puStack_228;
        }
      }
      lVar3 = lVar41;
    } while ((0xfffffff5 < bVar2 - 0x3a) && (lVar41 = lVar41 + 1, lVar3 = lVar46, lVar46 != lVar41))
    ;
    pbVar29 = pbVar18 + lVar3;
  }
  else {
    pbStack_210 = (byte *)auVar50._8_8_;
    pbStack_200 = pbVar36;
    uVar12 = (**(code **)(*unaff_x25 + 0x58))(unaff_x25,0x30);
    puVar32 = (undefined4 *)*puVar25;
    *puVar32 = uVar12;
    *puVar25 = (ulong)(puVar32 + 1);
    uVar12 = (**(code **)(*unaff_x25 + 0x58))(unaff_x25,pbVar18[1]);
    auVar50._8_8_ = pbStack_210;
    auVar50._0_8_ = pbStack_200;
    puVar32 = (undefined4 *)*puVar25;
    pbVar31 = pbVar18 + 2;
    *puVar32 = uVar12;
    *puVar25 = (ulong)(puVar32 + 1);
    if (pbVar48 <= pbVar31) {
      pbVar18 = pbVar31;
      uStack_218 = uVar19;
      goto LAB_0082c278;
    }
    pbVar29 = pbVar31;
    pbStack_220 = pbVar48;
    uStack_218 = uVar19;
    do {
      bVar2 = *pbVar29;
      if (((DAT_00884760 & 1) == 0) && (iVar11 = FUN_00840f6c(&DAT_00884760), iVar11 != 0)) {
        DAT_00884758 = newlocale(0x1fbf,"C",(__locale_t)0x0);
        FUN_008410b0(&DAT_00884760);
      }
      auVar50._8_8_ = pbStack_210;
      auVar50._0_8_ = pbStack_200;
      if ((bVar2 - 0x3a < 0xfffffff6) && ((bVar2 & 0xffffffdf) - 0x47 < 0xfffffffa))
      goto LAB_0082c524;
      lVar41 = lVar41 + -1;
      pbVar29 = pbVar29 + 1;
    } while (lVar41 != 0);
    pbVar29 = pbVar18 + lVar46;
LAB_0082c524:
    pbVar18 = pbVar31;
    pbVar48 = pbStack_220;
  }
  plVar16 = plStack_208;
  uVar19 = uStack_218;
  pbVar31 = pbVar29;
LAB_0082c278:
  pbStack_210 = auVar50._8_8_;
  pbStack_200 = auVar50._0_8_;
  uVar44 = (ulong)ppuStack_1f8 >> 1 & 0x7f;
  if (((ulong)ppuStack_1f8 & 1) != 0) {
    uVar44 = uStack_1f0;
  }
  if (uVar44 == 0) {
    (**(code **)(*unaff_x25 + 0x60))(unaff_x25,pbVar18,pbVar31,*puVar25);
    puVar32 = (undefined4 *)(*puVar25 + ((long)pbVar31 - (long)pbVar18) * 4);
    *puVar25 = (ulong)puVar32;
  }
  else {
    if ((pbVar18 != pbVar31) && (pbVar30 = pbVar31 + -1, pbVar29 = pbVar18, pbVar18 < pbVar30)) {
      do {
        pbVar33 = pbVar29 + 1;
        bVar2 = *pbVar29;
        *pbVar29 = *pbVar30;
        pbVar36 = pbVar30 + -1;
        *pbVar30 = bVar2;
        pbVar30 = pbVar36;
        pbVar29 = pbVar33;
      } while (pbVar33 < pbVar36);
    }
    uVar12 = (**(code **)(*plVar16 + 0x20))(plVar16);
    if (pbVar18 < pbVar31) {
      uVar44 = 0;
      uVar14 = 0;
      lVar41 = (long)pbVar31 - (long)pbVar18;
      pbVar29 = pbVar18;
      puStack_228 = puVar22;
      pbStack_220 = pbVar48;
      uStack_218 = uVar19;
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
          if (uVar14 == *(byte *)((long)pvVar1 + uVar44)) {
            puVar32 = (undefined4 *)*puVar25;
            uVar14 = 0;
            *puVar32 = uVar12;
            *puVar25 = (ulong)(puVar32 + 1);
            uVar19 = (ulong)ppuStack_1f8 >> 1 & 0x7f;
            if (((ulong)ppuStack_1f8 & 1) != 0) {
              uVar19 = uStack_1f0;
            }
            uVar15 = (uint)uVar44;
            if (uVar44 < uVar19 - 1) {
              uVar15 = uVar15 + 1;
            }
            uVar44 = (ulong)uVar15;
          }
        }
        uVar13 = (**(code **)(*unaff_x25 + 0x58))(unaff_x25,*pbVar29);
        puVar32 = (undefined4 *)*puVar25;
        lVar41 = lVar41 + -1;
        uVar14 = uVar14 + 1;
        pbVar29 = pbVar29 + 1;
        *puVar32 = uVar13;
        *puVar25 = (ulong)(puVar32 + 1);
      } while (lVar41 != 0);
      puVar32 = puVar32 + 1;
      uVar19 = uStack_218;
      pbVar48 = pbStack_220;
      puVar22 = puStack_228;
    }
    else {
      puVar32 = (undefined4 *)*puVar25;
    }
    puVar34 = (undefined4 *)(uVar19 + ((long)pbVar18 - (long)pbStack_200) * 4);
    plVar16 = plStack_208;
    if ((puVar34 != puVar32) && (puVar34 < puVar32 + -1)) {
      puVar35 = puVar32 + -1;
      puVar34 = (undefined4 *)(uVar19 + (long)pbStack_200 * -4 + (long)pbVar18 * 4);
      do {
        puVar39 = puVar34 + 1;
        uVar12 = *puVar34;
        *puVar34 = *puVar35;
        puVar38 = puVar35 + -1;
        *puVar35 = uVar12;
        puVar35 = puVar38;
        puVar34 = puVar39;
      } while (puVar39 < puVar38);
    }
  }
  if (pbVar31 < pbVar48) {
    lVar41 = (long)pbVar48 - (long)pbVar31;
    pbVar18 = pbVar31;
    do {
      pbVar31 = pbVar18 + 1;
      if (*pbVar18 == 0x2e) {
        uVar12 = (**(code **)(*plVar16 + 0x18))(plVar16);
        puVar32 = (undefined4 *)*puVar25 + 1;
        *(undefined4 *)*puVar25 = uVar12;
        *puVar25 = (ulong)puVar32;
        goto LAB_0082c498;
      }
      uVar12 = (**(code **)(*unaff_x25 + 0x58))(unaff_x25);
      puVar32 = (undefined4 *)*puVar25;
      lVar41 = lVar41 + -1;
      *puVar32 = uVar12;
      *puVar25 = (ulong)(puVar32 + 1);
      pbVar18 = pbVar31;
    } while (lVar41 != 0);
    puVar32 = puVar32 + 1;
    pbVar31 = pbVar48;
  }
LAB_0082c498:
  plVar16 = (long *)(**(code **)(*unaff_x25 + 0x60))(unaff_x25,pbVar31,pbVar48,puVar32);
  uVar44 = *puVar25 + ((long)pbVar48 - (long)pbVar31) * 4;
  *puVar25 = uVar44;
  if (pbStack_210 != pbVar48) {
    uVar44 = uVar19 + ((long)pbStack_210 - (long)pbStack_200) * 4;
  }
  *puVar22 = uVar44;
  if (((ulong)ppuStack_1f8 & 1) != 0) {
    free(pvStack_1e8);
    plVar16 = extraout_x0_01;
  }
  return plVar16;
}

