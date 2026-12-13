// function: FUN_0082bb84
// address: 0x82bb84
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

long * FUN_0082bb84(byte *param_1,byte *param_2,byte *param_3,ulong param_4,ulong *param_5,
                   ulong *param_6,long *param_7,long *param_8)

{
  void *pvVar1;
  byte bVar2;
  long lVar3;
  bool bVar4;
  long *plVar5;
  bool bVar6;
  undefined1 uVar7;
  char cVar8;
  char cVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  long *plVar15;
  long *extraout_x0;
  undefined8 uVar16;
  long *extraout_x0_00;
  byte *pbVar17;
  byte *pbVar18;
  ulong *puVar19;
  ulong *puVar20;
  ulong *puVar21;
  ulong *puVar22;
  uint uVar23;
  undefined4 *puVar24;
  byte *pbVar25;
  byte *pbVar26;
  undefined4 *puVar27;
  byte *pbVar28;
  undefined4 *puVar29;
  byte *pbVar30;
  undefined4 *puVar31;
  byte *pbVar32;
  undefined4 *puVar33;
  long *plVar34;
  long lVar35;
  ulong uVar36;
  undefined8 *puVar37;
  undefined8 *puVar38;
  ulong uVar39;
  long lVar40;
  long *unaff_x25;
  long *plVar41;
  long *plVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  long lStack_1f0;
  undefined8 *puStack_1e8;
  undefined8 ***pppuStack_1e0;
  undefined8 **ppuStack_1d8;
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
  ulong uStack_158;
  byte *pbStack_150;
  long *plStack_148;
  byte *pbStack_140;
  undefined8 **ppuStack_138;
  ulong uStack_130;
  void *pvStack_128;
  undefined8 *puStack_120;
  undefined8 ***pppuStack_118;
  long lStack_110;
  code *pcStack_108;
  byte *pbStack_100;
  ulong uStack_f8;
  long *plStack_f0;
  long *plStack_e8;
  byte *pbStack_e0;
  ulong *puStack_d8;
  undefined8 *puStack_d0;
  byte *pbStack_c8;
  ulong *puStack_c0;
  undefined8 uStack_b8;
  byte *local_a8;
  byte *local_a0;
  ulong *puStack_98;
  ulong local_90;
  undefined8 **local_88;
  ulong local_80;
  void *local_78;
  undefined8 *local_70;
  undefined8 local_68;
  
  puVar38 = &DAT_008848c8;
  lVar35 = *param_7;
  local_70 = &DAT_008848c8;
  pbVar17 = param_3;
  uVar36 = param_4;
  puVar19 = param_5;
  puVar21 = param_6;
  plVar15 = param_7;
  if (DAT_008848c8 != -1) {
    local_88 = &local_70;
    local_68 = &local_88;
    pbVar17 = &LAB_0083c9f4;
    FUN_0081791c(&DAT_008848c8,&local_68);
  }
  lVar40 = *(long *)(lVar35 + 0x10);
  if (((long)DAT_008848d0 - 1U < (ulong)(*(long *)(lVar35 + 0x18) - lVar40 >> 3)) &&
     (unaff_x25 = *(long **)(lVar40 + ((long)DAT_008848d0 - 1U) * 8), unaff_x25 != (long *)0x0)) {
    puVar38 = &DAT_00884958;
    lVar35 = *param_7;
    local_70 = &DAT_00884958;
    if (DAT_00884958 != -1) {
      local_88 = &local_70;
      local_68 = &local_88;
      pbVar17 = &LAB_0083c9f4;
      FUN_0081791c(&DAT_00884958,&local_68);
    }
    lVar40 = *(long *)(lVar35 + 0x10);
    if ((long)DAT_00884960 - 1U < (ulong)(*(long *)(lVar35 + 0x18) - lVar40 >> 3)) {
      plVar41 = *(long **)(lVar40 + ((long)DAT_00884960 - 1U) * 8);
      param_7 = (long *)0x0;
      if (plVar41 != (long *)0x0) {
        (**(code **)(*plVar41 + 0x28))(&local_88,plVar41);
        uVar36 = (ulong)local_88 >> 1 & 0x7f;
        if (((ulong)local_88 & 1) != 0) {
          uVar36 = local_80;
        }
        if (uVar36 == 0) {
                    /* try { // try from 0082be98 to 0082beab has its CatchHandler @ 0082bf58 */
          plVar15 = (long *)(**(code **)(*unaff_x25 + 0x60))(unaff_x25,param_1,param_3,param_4);
          *param_6 = param_4 + ((long)param_3 - (long)param_1) * 4;
        }
        else {
          *param_6 = param_4;
          local_90 = param_4;
          if ((*param_1 == 0x2d) || (pbVar17 = param_1, *param_1 == 0x2b)) {
                    /* try { // try from 0082bce0 to 0082bd53 has its CatchHandler @ 0082bf60 */
            uVar10 = (**(code **)(*unaff_x25 + 0x58))(unaff_x25);
            puVar24 = (undefined4 *)*param_6;
            pbVar17 = param_1 + 1;
            *puVar24 = uVar10;
            *param_6 = (ulong)(puVar24 + 1);
          }
          if (((1 < (long)param_3 - (long)pbVar17) && (*pbVar17 == 0x30)) &&
             ((pbVar17[1] | 0x20) == 0x78)) {
            uVar10 = (**(code **)(*unaff_x25 + 0x58))(unaff_x25,0x30);
            puVar24 = (undefined4 *)*param_6;
            *puVar24 = uVar10;
            *param_6 = (ulong)(puVar24 + 1);
            uVar10 = (**(code **)(*unaff_x25 + 0x58))(unaff_x25,pbVar17[1]);
            puVar24 = (undefined4 *)*param_6;
            pbVar17 = pbVar17 + 2;
            *puVar24 = uVar10;
            *param_6 = (ulong)(puVar24 + 1);
          }
          if ((pbVar17 != param_3) && (pbVar25 = param_3 + -1, pbVar18 = pbVar17, pbVar17 < pbVar25)
             ) {
            do {
              pbVar30 = pbVar18 + 1;
              bVar2 = *pbVar18;
              *pbVar18 = *pbVar25;
              pbVar26 = pbVar25 + -1;
              *pbVar25 = bVar2;
              pbVar25 = pbVar26;
              pbVar18 = pbVar30;
            } while (pbVar30 < pbVar26);
          }
                    /* try { // try from 0082bdb4 to 0082bdbb has its CatchHandler @ 0082bf5c */
          plVar15 = (long *)(**(code **)(*plVar41 + 0x20))(plVar41);
          if (pbVar17 < param_3) {
            uVar10 = SUB84(plVar15,0);
            uVar36 = 0;
            uVar13 = 0;
            lVar35 = (long)param_3 - (long)pbVar17;
            local_a8 = pbVar17;
            local_a0 = param_2;
            puStack_98 = param_5;
            do {
              pvVar1 = (void *)((ulong)&local_88 | 1);
              if (((ulong)local_88 & 1) != 0) {
                pvVar1 = local_78;
              }
              if (*(char *)((long)pvVar1 + uVar36) != '\0') {
                pvVar1 = (void *)((ulong)&local_88 | 1);
                if (((ulong)local_88 & 1) != 0) {
                  pvVar1 = local_78;
                }
                if (uVar13 == *(byte *)((long)pvVar1 + uVar36)) {
                  puVar24 = (undefined4 *)*param_6;
                  uVar13 = 0;
                  *puVar24 = uVar10;
                  *param_6 = (ulong)(puVar24 + 1);
                  uVar39 = (ulong)local_88 >> 1 & 0x7f;
                  if (((ulong)local_88 & 1) != 0) {
                    uVar39 = local_80;
                  }
                  uVar14 = (uint)uVar36;
                  if (uVar36 < uVar39 - 1) {
                    uVar14 = uVar14 + 1;
                  }
                  uVar36 = (ulong)uVar14;
                }
              }
                    /* try { // try from 0082be58 to 0082be5f has its CatchHandler @ 0082bf64 */
              plVar15 = (long *)(**(code **)(*unaff_x25 + 0x58))(unaff_x25,*pbVar17);
              puVar24 = (undefined4 *)*param_6;
              lVar35 = lVar35 + -1;
              uVar13 = uVar13 + 1;
              pbVar17 = pbVar17 + 1;
              *puVar24 = (int)plVar15;
              *param_6 = (ulong)(puVar24 + 1);
            } while (lVar35 != 0);
            puVar24 = puVar24 + 1;
            pbVar17 = local_a8;
            param_5 = puStack_98;
            param_2 = local_a0;
          }
          else {
            puVar24 = (undefined4 *)*param_6;
          }
          puVar27 = (undefined4 *)(local_90 + ((long)pbVar17 - (long)param_1) * 4);
          param_4 = local_90;
          if ((puVar27 != puVar24) && (puVar27 < puVar24 + -1)) {
            puVar27 = puVar24 + -1;
            puVar24 = (undefined4 *)(local_90 + (long)param_1 * -4 + (long)pbVar17 * 4);
            do {
              puVar31 = puVar24 + 1;
              uVar10 = *puVar24;
              *puVar24 = *puVar27;
              puVar29 = puVar27 + -1;
              *puVar27 = uVar10;
              puVar27 = puVar29;
              puVar24 = puVar31;
            } while (puVar31 < puVar29);
          }
        }
        uVar36 = *param_6;
        if (param_2 != param_3) {
          uVar36 = param_4 + ((long)param_2 - (long)param_1) * 4;
        }
        *param_5 = uVar36;
        if (((ulong)local_88 & 1) != 0) {
          free(local_78);
          plVar15 = extraout_x0;
        }
        return plVar15;
      }
    }
  }
  uVar16 = FUN_0082012c();
                    /* catch() { ... } // from try @ 0082be98 with catch @ 0082bf58 */
                    /* catch() { ... } // from try @ 0082be58 with catch @ 0082bf64 */
  if (((ulong)local_88 & 1) != 0) {
    free(local_78);
  }
  auVar43 = FUN_0085cbfc(uVar16);
  pbVar25 = auVar43._0_8_;
  pcStack_108 = FUN_0082bf80;
  puVar37 = (undefined8 *)*plVar15;
  puStack_120 = &DAT_008848c8;
  pbVar18 = pbVar17;
  uVar39 = uVar36;
  puVar20 = puVar19;
  puVar22 = puVar21;
  plVar41 = plVar15;
  lStack_110 = (long)register0x00000008 + -0x60;
  pbStack_100 = param_2;
  uStack_f8 = param_4;
  plStack_f0 = param_7;
  plStack_e8 = unaff_x25;
  pbStack_e0 = param_1;
  puStack_d8 = param_5;
  puStack_d0 = puVar38;
  pbStack_c8 = param_3;
  puStack_c0 = param_6;
  uStack_b8 = uVar16;
  if (DAT_008848c8 != -1) {
    ppuStack_138 = &puStack_120;
    pppuStack_118 = &ppuStack_138;
    pbVar18 = &LAB_0083c9f4;
    FUN_0081791c(&DAT_008848c8,&pppuStack_118);
  }
  if (((ulong)((long)(puVar37[3] - puVar37[2]) >> 3) <= (long)DAT_008848d0 - 1U) ||
     (unaff_x25 = *(long **)(puVar37[2] + ((long)DAT_008848d0 - 1U) * 8), unaff_x25 == (long *)0x0))
  {
LAB_0082c530:
    uVar16 = FUN_0082012c();
    FUN_00841158(&DAT_00884760);
    if (((ulong)ppuStack_138 & 1) != 0) {
      free(pvStack_128);
    }
    auVar44 = FUN_0085cbfc(uVar16);
    plVar15 = auVar44._8_8_;
    pcStack_1c8 = FUN_0082c578;
    puStack_190 = &DAT_008848c8;
    plStack_1d0 = &lStack_110;
    puStack_1c0 = puVar19;
    uStack_1b8 = auVar43._8_8_;
    pbStack_1b0 = pbVar17;
    plStack_1a8 = unaff_x25;
    uStack_1a0 = uVar36;
    pbStack_198 = pbVar25;
    puStack_188 = puVar37;
    puStack_180 = puVar21;
    uStack_178 = uVar16;
    FUN_0081e5e0(&lStack_1f0,uVar39);
    puStack_1e8 = &DAT_008848d8;
    if (DAT_008848d8 != -1) {
      ppuStack_1d8 = &puStack_1e8;
      pppuStack_1e0 = &ppuStack_1d8;
      FUN_0081791c(&DAT_008848d8,&pppuStack_1e0,&LAB_0083c9f4);
    }
    if (((ulong)(*(long *)(lStack_1f0 + 0x18) - *(long *)(lStack_1f0 + 0x10) >> 3) <=
         (long)DAT_008848e0 - 1U) ||
       (plVar42 = *(long **)(*(long *)(lStack_1f0 + 0x10) + ((long)DAT_008848e0 - 1U) * 8),
       plVar42 == (long *)0x0)) {
      uVar16 = FUN_0082012c();
      FUN_00837554(&lStack_1f0);
      FUN_0085cbfc(uVar16);
      return (long *)0x2;
    }
    FUN_00837554(&lStack_1f0);
    *(undefined4 *)puVar20 = 0;
    if (plVar41 != param_8) {
      while (plVar15 != (long *)0x0) {
        if (plVar15[3] == plVar15[4]) {
          iVar11 = (**(code **)(*plVar15 + 0x48))(plVar15);
          bVar6 = iVar11 == -1;
          plVar34 = (long *)0x0;
          if (!bVar6) {
            plVar34 = plVar15;
          }
          goto joined_r0x0082c670;
        }
        bVar6 = false;
        if (pbVar18 != (byte *)0x0) goto LAB_0082c658;
LAB_0082c674:
        if (bVar6 != false) goto LAB_0082c97c;
LAB_0082c6c4:
        cVar8 = (**(code **)(*plVar42 + 0x48))(plVar42,(char)*plVar41,0);
        if (cVar8 == '%') {
          if ((long *)((long)plVar41 + 1) == param_8) goto LAB_0082c97c;
          uVar13 = (**(code **)(*plVar42 + 0x48))(plVar42,*(char *)((long)plVar41 + 1),0);
          if (((uVar13 & 0xff) == 0x45) || ((uVar13 & 0xff) == 0x30)) {
            if ((long *)((long)plVar41 + 2) == param_8) goto LAB_0082c97c;
            uVar14 = (**(code **)(*plVar42 + 0x48))(plVar42,*(char *)((long)plVar41 + 2),0);
            lVar35 = 2;
            uVar23 = uVar13;
          }
          else {
            uVar23 = 0;
            lVar35 = 1;
            uVar14 = uVar13;
          }
          plVar41 = (long *)((long)plVar41 + lVar35);
          plVar15 = (long *)(**(code **)(*auVar44._0_8_ + 0x48))
                                      (auVar44._0_8_,plVar15,pbVar18,uVar39,puVar20,puVar22,uVar14,
                                       uVar23);
LAB_0082c7b8:
          plVar41 = (long *)((long)plVar41 + 1);
        }
        else {
          if ((-1 < (long)(char)*plVar41) &&
             ((*(ulong *)(plVar42[2] + (long)(char)*plVar41 * 8) & 1) != 0)) {
            plVar34 = plVar41;
            do {
              plVar34 = (long *)((long)plVar34 + 1);
              plVar5 = param_8;
              if (plVar34 == param_8) goto joined_r0x0082c888;
              plVar5 = plVar34;
              if ((long)*(char *)plVar34 < 0) goto joined_r0x0082c888;
              plVar41 = (long *)((long)plVar41 + 1);
            } while ((*(ulong *)(plVar42[2] + (long)*(char *)plVar34 * 8) & 1) != 0);
LAB_0082c898:
            if (plVar15 == (long *)0x0) goto LAB_0082c970;
LAB_0082c89c:
            if (plVar15[3] == plVar15[4]) {
              iVar11 = (**(code **)(*plVar15 + 0x48))(plVar15);
              bVar6 = iVar11 == -1;
              plVar34 = (long *)0x0;
              if (!bVar6) {
                plVar34 = plVar15;
              }
            }
            else {
              bVar6 = false;
              plVar34 = plVar15;
            }
            plVar15 = plVar34;
            pbVar17 = pbVar18;
            bVar4 = bVar6;
            if (pbVar18 == (byte *)0x0) goto LAB_0082c910;
            do {
              pbVar18 = pbVar17;
              if (*(long *)(pbVar17 + 0x18) == *(long *)(pbVar17 + 0x20)) {
                iVar11 = (**(code **)(*(long *)pbVar17 + 0x48))(pbVar17);
                pbVar18 = (byte *)0x0;
                if (iVar11 != -1) {
                  pbVar18 = pbVar17;
                }
                if (bVar6 == (iVar11 == -1)) goto LAB_0082c850;
              }
              else if (bVar6 == false) goto LAB_0082c850;
              while( true ) {
                if ((byte *)plVar15[3] == (byte *)plVar15[4]) {
                  uVar36 = (**(code **)(*plVar15 + 0x48))(plVar15);
                  uVar36 = uVar36 & 0xff;
                  if ((uint)uVar36 >> 7 != 0) goto LAB_0082c850;
                }
                else {
                  bVar2 = *(byte *)plVar15[3];
                  uVar36 = (ulong)bVar2;
                  if ((char)bVar2 < '\0') goto LAB_0082c850;
                }
                if ((*(ulong *)(plVar42[2] + uVar36 * 8) & 1) == 0) goto LAB_0082c850;
                if (plVar15[3] != plVar15[4]) {
                  plVar15[3] = plVar15[3] + 1;
                  goto LAB_0082c898;
                }
                (**(code **)(*plVar15 + 0x50))(plVar15);
                plVar5 = plVar41;
joined_r0x0082c888:
                plVar41 = plVar5;
                if (plVar15 != (long *)0x0) goto LAB_0082c89c;
LAB_0082c970:
                bVar6 = true;
                bVar4 = true;
                pbVar17 = pbVar18;
                if (pbVar18 != (byte *)0x0) break;
LAB_0082c910:
                if (bVar4) goto LAB_0082c850;
              }
            } while( true );
          }
          if ((byte *)plVar15[3] == (byte *)plVar15[4]) {
            uVar13 = (**(code **)(*plVar15 + 0x48))(plVar15);
          }
          else {
            uVar13 = (uint)*(byte *)plVar15[3];
          }
          cVar8 = (**(code **)(*plVar42 + 0x18))(plVar42,uVar13);
          cVar9 = (**(code **)(*plVar42 + 0x18))(plVar42,(char)*plVar41);
          if (cVar8 == cVar9) {
            if (plVar15[3] == plVar15[4]) {
              (**(code **)(*plVar15 + 0x50))(plVar15);
              goto LAB_0082c7b8;
            }
            plVar41 = (long *)((long)plVar41 + 1);
            plVar15[3] = plVar15[3] + 1;
          }
          else {
            *(undefined4 *)puVar20 = 4;
          }
        }
LAB_0082c850:
        if ((plVar41 == param_8) || ((int)*puVar20 != 0)) goto LAB_0082c984;
      }
      bVar6 = true;
      plVar34 = plVar15;
joined_r0x0082c670:
      plVar15 = plVar34;
      if (pbVar18 == (byte *)0x0) goto LAB_0082c674;
LAB_0082c658:
      if (*(long *)(pbVar18 + 0x18) == *(long *)(pbVar18 + 0x20)) {
        iVar11 = (**(code **)(*(long *)pbVar18 + 0x48))(pbVar18);
        pbVar17 = (byte *)0x0;
        if (iVar11 != -1) {
          pbVar17 = pbVar18;
        }
        pbVar18 = pbVar17;
        if (bVar6 == (iVar11 == -1)) goto LAB_0082c97c;
        goto LAB_0082c6c4;
      }
      if (bVar6) goto LAB_0082c6c4;
LAB_0082c97c:
      *(undefined4 *)puVar20 = 4;
    }
LAB_0082c984:
    plVar41 = plVar15;
    if (plVar15 == (long *)0x0) {
      uVar7 = true;
    }
    else if (plVar15[3] == plVar15[4]) {
      iVar11 = (**(code **)(*plVar15 + 0x48))(plVar15);
      uVar7 = iVar11 == -1;
      plVar41 = (long *)0x0;
      if (!(bool)uVar7) {
        plVar41 = plVar15;
      }
    }
    else {
      uVar7 = false;
    }
    if (pbVar18 == (byte *)0x0) {
      if ((bool)uVar7 == false) {
        return plVar41;
      }
    }
    else if (*(long *)(pbVar18 + 0x18) == *(long *)(pbVar18 + 0x20)) {
      iVar11 = (**(code **)(*(long *)pbVar18 + 0x48))(pbVar18);
      if ((bool)uVar7 != (iVar11 == -1)) {
        return plVar41;
      }
    }
    else if ((bool)uVar7) {
      return plVar41;
    }
    *(uint *)puVar20 = (uint)*puVar20 | 2;
    return plVar41;
  }
  puVar37 = &DAT_00884958;
  lVar35 = *plVar15;
  puStack_120 = &DAT_00884958;
  if (DAT_00884958 != -1) {
    ppuStack_138 = &puStack_120;
    pppuStack_118 = &ppuStack_138;
    pbVar18 = &LAB_0083c9f4;
    FUN_0081791c(&DAT_00884958,&pppuStack_118);
  }
  lVar40 = *(long *)(lVar35 + 0x10);
  if (((ulong)(*(long *)(lVar35 + 0x18) - lVar40 >> 3) <= (long)DAT_00884960 - 1U) ||
     (plVar15 = *(long **)(lVar40 + ((long)DAT_00884960 - 1U) * 8), plVar15 == (long *)0x0))
  goto LAB_0082c530;
  (**(code **)(*plVar15 + 0x28))(&ppuStack_138,plVar15);
  *puVar21 = uVar36;
  if ((*pbVar25 == 0x2d) || (pbVar18 = pbVar25, *pbVar25 == 0x2b)) {
    uVar10 = (**(code **)(*unaff_x25 + 0x58))(unaff_x25);
    puVar24 = (undefined4 *)*puVar21;
    pbVar18 = pbVar25 + 1;
    *puVar24 = uVar10;
    *puVar21 = (ulong)(puVar24 + 1);
  }
  lVar40 = (long)pbVar17 - (long)pbVar18;
  lVar35 = lVar40 + -2;
  plStack_148 = plVar15;
  if (((lVar40 < 2) || (*pbVar18 != 0x30)) || ((pbVar18[1] | 0x20) != 0x78)) {
    if (pbVar17 <= pbVar18) {
      pbVar25 = pbVar18;
      goto LAB_0082c278;
    }
    lVar35 = 0;
    uStack_158 = uVar36;
    do {
      pbStack_150 = auVar43._8_8_;
      pbStack_140 = auVar43._0_8_;
      bVar2 = pbVar18[lVar35];
      if ((DAT_00884760 & 1) == 0) {
        iVar11 = FUN_00840f6c(&DAT_00884760);
        auVar43._8_8_ = pbStack_150;
        auVar43._0_8_ = pbStack_140;
        if (iVar11 != 0) {
          puStack_168 = puVar19;
          DAT_00884758 = newlocale(0x1fbf,"C",(__locale_t)0x0);
          FUN_008410b0(&DAT_00884760);
          auVar43._8_8_ = pbStack_150;
          auVar43._0_8_ = pbStack_140;
          puVar19 = puStack_168;
        }
      }
      lVar3 = lVar35;
    } while ((0xfffffff5 < bVar2 - 0x3a) && (lVar35 = lVar35 + 1, lVar3 = lVar40, lVar40 != lVar35))
    ;
    pbVar26 = pbVar18 + lVar3;
  }
  else {
    pbStack_150 = (byte *)auVar43._8_8_;
    pbStack_140 = pbVar25;
    uVar10 = (**(code **)(*unaff_x25 + 0x58))(unaff_x25,0x30);
    puVar24 = (undefined4 *)*puVar21;
    *puVar24 = uVar10;
    *puVar21 = (ulong)(puVar24 + 1);
    uVar10 = (**(code **)(*unaff_x25 + 0x58))(unaff_x25,pbVar18[1]);
    auVar43._8_8_ = pbStack_150;
    auVar43._0_8_ = pbStack_140;
    puVar24 = (undefined4 *)*puVar21;
    pbVar25 = pbVar18 + 2;
    *puVar24 = uVar10;
    *puVar21 = (ulong)(puVar24 + 1);
    if (pbVar17 <= pbVar25) {
      pbVar18 = pbVar25;
      uStack_158 = uVar36;
      goto LAB_0082c278;
    }
    pbVar26 = pbVar25;
    pbStack_160 = pbVar17;
    uStack_158 = uVar36;
    do {
      bVar2 = *pbVar26;
      if (((DAT_00884760 & 1) == 0) && (iVar11 = FUN_00840f6c(&DAT_00884760), iVar11 != 0)) {
        DAT_00884758 = newlocale(0x1fbf,"C",(__locale_t)0x0);
        FUN_008410b0(&DAT_00884760);
      }
      auVar43._8_8_ = pbStack_150;
      auVar43._0_8_ = pbStack_140;
      if ((bVar2 - 0x3a < 0xfffffff6) && ((bVar2 & 0xffffffdf) - 0x47 < 0xfffffffa))
      goto LAB_0082c524;
      lVar35 = lVar35 + -1;
      pbVar26 = pbVar26 + 1;
    } while (lVar35 != 0);
    pbVar26 = pbVar18 + lVar40;
LAB_0082c524:
    pbVar18 = pbVar25;
    pbVar17 = pbStack_160;
  }
  plVar15 = plStack_148;
  uVar36 = uStack_158;
  pbVar25 = pbVar26;
LAB_0082c278:
  pbStack_150 = auVar43._8_8_;
  pbStack_140 = auVar43._0_8_;
  uVar39 = (ulong)ppuStack_138 >> 1 & 0x7f;
  if (((ulong)ppuStack_138 & 1) != 0) {
    uVar39 = uStack_130;
  }
  if (uVar39 == 0) {
    (**(code **)(*unaff_x25 + 0x60))(unaff_x25,pbVar18,pbVar25,*puVar21);
    puVar24 = (undefined4 *)(*puVar21 + ((long)pbVar25 - (long)pbVar18) * 4);
    *puVar21 = (ulong)puVar24;
  }
  else {
    if ((pbVar18 != pbVar25) && (pbVar30 = pbVar25 + -1, pbVar26 = pbVar18, pbVar18 < pbVar30)) {
      do {
        pbVar32 = pbVar26 + 1;
        bVar2 = *pbVar26;
        *pbVar26 = *pbVar30;
        pbVar28 = pbVar30 + -1;
        *pbVar30 = bVar2;
        pbVar30 = pbVar28;
        pbVar26 = pbVar32;
      } while (pbVar32 < pbVar28);
    }
    uVar10 = (**(code **)(*plVar15 + 0x20))(plVar15);
    if (pbVar18 < pbVar25) {
      uVar39 = 0;
      uVar13 = 0;
      lVar35 = (long)pbVar25 - (long)pbVar18;
      pbVar26 = pbVar18;
      puStack_168 = puVar19;
      pbStack_160 = pbVar17;
      uStack_158 = uVar36;
      do {
        pvVar1 = (void *)((ulong)&ppuStack_138 | 1);
        if (((ulong)ppuStack_138 & 1) != 0) {
          pvVar1 = pvStack_128;
        }
        if (*(char *)((long)pvVar1 + uVar39) != '\0') {
          pvVar1 = (void *)((ulong)&ppuStack_138 | 1);
          if (((ulong)ppuStack_138 & 1) != 0) {
            pvVar1 = pvStack_128;
          }
          if (uVar13 == *(byte *)((long)pvVar1 + uVar39)) {
            puVar24 = (undefined4 *)*puVar21;
            uVar13 = 0;
            *puVar24 = uVar10;
            *puVar21 = (ulong)(puVar24 + 1);
            uVar36 = (ulong)ppuStack_138 >> 1 & 0x7f;
            if (((ulong)ppuStack_138 & 1) != 0) {
              uVar36 = uStack_130;
            }
            uVar14 = (uint)uVar39;
            if (uVar39 < uVar36 - 1) {
              uVar14 = uVar14 + 1;
            }
            uVar39 = (ulong)uVar14;
          }
        }
        uVar12 = (**(code **)(*unaff_x25 + 0x58))(unaff_x25,*pbVar26);
        puVar24 = (undefined4 *)*puVar21;
        lVar35 = lVar35 + -1;
        uVar13 = uVar13 + 1;
        pbVar26 = pbVar26 + 1;
        *puVar24 = uVar12;
        *puVar21 = (ulong)(puVar24 + 1);
      } while (lVar35 != 0);
      puVar24 = puVar24 + 1;
      uVar36 = uStack_158;
      pbVar17 = pbStack_160;
      puVar19 = puStack_168;
    }
    else {
      puVar24 = (undefined4 *)*puVar21;
    }
    puVar27 = (undefined4 *)(uVar36 + ((long)pbVar18 - (long)pbStack_140) * 4);
    plVar15 = plStack_148;
    if ((puVar27 != puVar24) && (puVar27 < puVar24 + -1)) {
      puVar29 = puVar24 + -1;
      puVar27 = (undefined4 *)(uVar36 + (long)pbStack_140 * -4 + (long)pbVar18 * 4);
      do {
        puVar33 = puVar27 + 1;
        uVar10 = *puVar27;
        *puVar27 = *puVar29;
        puVar31 = puVar29 + -1;
        *puVar29 = uVar10;
        puVar29 = puVar31;
        puVar27 = puVar33;
      } while (puVar33 < puVar31);
    }
  }
  if (pbVar25 < pbVar17) {
    lVar35 = (long)pbVar17 - (long)pbVar25;
    pbVar18 = pbVar25;
    do {
      pbVar25 = pbVar18 + 1;
      if (*pbVar18 == 0x2e) {
        uVar10 = (**(code **)(*plVar15 + 0x18))(plVar15);
        puVar24 = (undefined4 *)*puVar21 + 1;
        *(undefined4 *)*puVar21 = uVar10;
        *puVar21 = (ulong)puVar24;
        goto LAB_0082c498;
      }
      uVar10 = (**(code **)(*unaff_x25 + 0x58))(unaff_x25);
      puVar24 = (undefined4 *)*puVar21;
      lVar35 = lVar35 + -1;
      *puVar24 = uVar10;
      *puVar21 = (ulong)(puVar24 + 1);
      pbVar18 = pbVar25;
    } while (lVar35 != 0);
    puVar24 = puVar24 + 1;
    pbVar25 = pbVar17;
  }
LAB_0082c498:
  plVar15 = (long *)(**(code **)(*unaff_x25 + 0x60))(unaff_x25,pbVar25,pbVar17,puVar24);
  uVar39 = *puVar21 + ((long)pbVar17 - (long)pbVar25) * 4;
  *puVar21 = uVar39;
  if (pbStack_150 != pbVar17) {
    uVar39 = uVar36 + ((long)pbStack_150 - (long)pbStack_140) * 4;
  }
  *puVar19 = uVar39;
  if (((ulong)ppuStack_138 & 1) != 0) {
    free(pvStack_128);
    plVar15 = extraout_x0_00;
  }
  return plVar15;
}

