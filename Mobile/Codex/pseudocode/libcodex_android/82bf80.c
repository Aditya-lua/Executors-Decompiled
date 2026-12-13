// function: FUN_0082bf80
// address: 0x82bf80
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

long * FUN_0082bf80(byte *param_1,byte *param_2,byte *param_3,ulong param_4,ulong *param_5,
                   ulong *param_6,long *param_7,long *param_8)

{
  undefined4 *puVar1;
  void *pvVar2;
  byte bVar3;
  long lVar4;
  bool bVar5;
  long *plVar6;
  bool bVar7;
  undefined1 uVar8;
  char cVar9;
  char cVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  long *plVar16;
  long *extraout_x0;
  undefined8 uVar17;
  byte *pbVar18;
  ulong *puVar19;
  ulong *puVar20;
  uint uVar21;
  undefined4 *puVar22;
  byte *pbVar23;
  byte *pbVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  ulong uVar27;
  byte *pbVar28;
  undefined4 *puVar29;
  long *plVar30;
  long lVar31;
  long *plVar32;
  undefined8 *puVar33;
  ulong uVar34;
  long lVar35;
  long *unaff_x25;
  byte *pbVar36;
  byte *pbVar37;
  long *plVar38;
  undefined1 auVar39 [16];
  long lStack_140;
  undefined8 *puStack_138;
  undefined8 ***pppuStack_130;
  undefined8 **ppuStack_128;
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
  ulong local_a8;
  byte *local_a0;
  long *local_98;
  byte *local_90;
  undefined8 **local_88;
  ulong local_80;
  void *local_78;
  undefined8 *local_70;
  undefined8 local_68;
  
  puVar33 = (undefined8 *)*param_7;
  local_70 = &DAT_008848c8;
  pbVar18 = param_3;
  uVar34 = param_4;
  puVar19 = param_5;
  puVar20 = param_6;
  plVar16 = param_7;
  if (DAT_008848c8 != -1) {
    local_88 = &local_70;
    local_68 = &local_88;
    pbVar18 = &LAB_0083c9f4;
    FUN_0081791c(&DAT_008848c8,&local_68);
  }
  if (((ulong)((long)(puVar33[3] - puVar33[2]) >> 3) <= (long)DAT_008848d0 - 1U) ||
     (unaff_x25 = *(long **)(puVar33[2] + ((long)DAT_008848d0 - 1U) * 8), unaff_x25 == (long *)0x0))
  {
LAB_0082c530:
    uVar17 = FUN_0082012c();
                    /* catch() { ... } // from try @ 0082c1c0 with catch @ 0082c534 */
                    /* catch() { ... } // from try @ 0082c238 with catch @ 0082c538 */
    FUN_00841158(&DAT_00884760);
    if (((ulong)local_88 & 1) != 0) {
      free(local_78);
    }
    auVar39 = FUN_0085cbfc(uVar17);
    plVar32 = auVar39._8_8_;
    pcStack_118 = FUN_0082c578;
    puStack_e0 = &DAT_008848c8;
    lStack_120 = (long)register0x00000008 + -0x60;
    puStack_110 = param_5;
    pbStack_108 = param_2;
    pbStack_100 = param_3;
    plStack_f8 = unaff_x25;
    uStack_f0 = param_4;
    pbStack_e8 = param_1;
    puStack_d8 = puVar33;
    puStack_d0 = param_6;
    uStack_c8 = uVar17;
    FUN_0081e5e0(&lStack_140,uVar34);
    puStack_138 = &DAT_008848d8;
    if (DAT_008848d8 != -1) {
      ppuStack_128 = &puStack_138;
      pppuStack_130 = &ppuStack_128;
      FUN_0081791c(&DAT_008848d8,&pppuStack_130,&LAB_0083c9f4);
    }
    if (((ulong)(*(long *)(lStack_140 + 0x18) - *(long *)(lStack_140 + 0x10) >> 3) <=
         (long)DAT_008848e0 - 1U) ||
       (plVar38 = *(long **)(*(long *)(lStack_140 + 0x10) + ((long)DAT_008848e0 - 1U) * 8),
       plVar38 == (long *)0x0)) {
      uVar17 = FUN_0082012c();
      FUN_00837554(&lStack_140);
      FUN_0085cbfc(uVar17);
      return (long *)0x2;
    }
    FUN_00837554(&lStack_140);
    *(undefined4 *)puVar19 = 0;
    if (plVar16 != param_8) {
      while (plVar32 != (long *)0x0) {
        if (plVar32[3] == plVar32[4]) {
          iVar12 = (**(code **)(*plVar32 + 0x48))(plVar32);
          bVar7 = iVar12 == -1;
          plVar30 = (long *)0x0;
          if (!bVar7) {
            plVar30 = plVar32;
          }
          goto joined_r0x0082c698;
        }
        bVar7 = false;
        if (pbVar18 != (byte *)0x0) goto LAB_0082c658;
LAB_0082c674:
        if (bVar7 != false) goto LAB_0082c97c;
LAB_0082c6c4:
        cVar9 = (**(code **)(*plVar38 + 0x48))(plVar38,(char)*plVar16,0);
        if (cVar9 == '%') {
          if ((long *)((long)plVar16 + 1) == param_8) goto LAB_0082c97c;
          uVar14 = (**(code **)(*plVar38 + 0x48))(plVar38,*(char *)((long)plVar16 + 1),0);
          if (((uVar14 & 0xff) == 0x45) || ((uVar14 & 0xff) == 0x30)) {
            if ((long *)((long)plVar16 + 2) == param_8) goto LAB_0082c97c;
            uVar15 = (**(code **)(*plVar38 + 0x48))(plVar38,*(char *)((long)plVar16 + 2),0);
            lVar31 = 2;
            uVar21 = uVar14;
          }
          else {
            uVar21 = 0;
            lVar31 = 1;
            uVar15 = uVar14;
          }
          plVar16 = (long *)((long)plVar16 + lVar31);
          plVar32 = (long *)(**(code **)(*auVar39._0_8_ + 0x48))
                                      (auVar39._0_8_,plVar32,pbVar18,uVar34,puVar19,puVar20,uVar15,
                                       uVar21);
LAB_0082c7b8:
          plVar16 = (long *)((long)plVar16 + 1);
        }
        else {
          if ((-1 < (long)(char)*plVar16) &&
             ((*(ulong *)(plVar38[2] + (long)(char)*plVar16 * 8) & 1) != 0)) {
            plVar30 = plVar16;
            do {
              plVar30 = (long *)((long)plVar30 + 1);
              plVar6 = param_8;
              if (plVar30 == param_8) goto joined_r0x0082c888;
              plVar6 = plVar30;
              if ((long)*(char *)plVar30 < 0) goto joined_r0x0082c888;
              plVar16 = (long *)((long)plVar16 + 1);
            } while ((*(ulong *)(plVar38[2] + (long)*(char *)plVar30 * 8) & 1) != 0);
LAB_0082c898:
            if (plVar32 == (long *)0x0) goto LAB_0082c970;
LAB_0082c89c:
            if (plVar32[3] == plVar32[4]) {
              iVar12 = (**(code **)(*plVar32 + 0x48))(plVar32);
              bVar7 = iVar12 == -1;
              plVar30 = (long *)0x0;
              if (!bVar7) {
                plVar30 = plVar32;
              }
            }
            else {
              bVar7 = false;
              plVar30 = plVar32;
            }
            plVar32 = plVar30;
            pbVar37 = pbVar18;
            bVar5 = bVar7;
            if (pbVar18 == (byte *)0x0) goto LAB_0082c910;
            do {
              pbVar18 = pbVar37;
              if (*(long *)(pbVar37 + 0x18) == *(long *)(pbVar37 + 0x20)) {
                iVar12 = (**(code **)(*(long *)pbVar37 + 0x48))(pbVar37);
                pbVar18 = (byte *)0x0;
                if (iVar12 != -1) {
                  pbVar18 = pbVar37;
                }
                if (bVar7 == (iVar12 == -1)) goto LAB_0082c850;
              }
              else if (bVar7 == false) goto LAB_0082c850;
              while( true ) {
                if ((byte *)plVar32[3] == (byte *)plVar32[4]) {
                  uVar27 = (**(code **)(*plVar32 + 0x48))(plVar32);
                  uVar27 = uVar27 & 0xff;
                  if ((uint)uVar27 >> 7 != 0) goto LAB_0082c850;
                }
                else {
                  bVar3 = *(byte *)plVar32[3];
                  uVar27 = (ulong)bVar3;
                  if ((char)bVar3 < '\0') goto LAB_0082c850;
                }
                if ((*(ulong *)(plVar38[2] + uVar27 * 8) & 1) == 0) goto LAB_0082c850;
                if (plVar32[3] != plVar32[4]) {
                  plVar32[3] = plVar32[3] + 1;
                  goto LAB_0082c898;
                }
                (**(code **)(*plVar32 + 0x50))(plVar32);
                plVar6 = plVar16;
joined_r0x0082c888:
                plVar16 = plVar6;
                if (plVar32 != (long *)0x0) goto LAB_0082c89c;
LAB_0082c970:
                bVar7 = true;
                bVar5 = true;
                pbVar37 = pbVar18;
                if (pbVar18 != (byte *)0x0) break;
LAB_0082c910:
                if (bVar5) goto LAB_0082c850;
              }
            } while( true );
          }
          if ((byte *)plVar32[3] == (byte *)plVar32[4]) {
            uVar14 = (**(code **)(*plVar32 + 0x48))(plVar32);
          }
          else {
            uVar14 = (uint)*(byte *)plVar32[3];
          }
          cVar9 = (**(code **)(*plVar38 + 0x18))(plVar38,uVar14);
          cVar10 = (**(code **)(*plVar38 + 0x18))(plVar38,(char)*plVar16);
          if (cVar9 == cVar10) {
            if (plVar32[3] == plVar32[4]) {
              (**(code **)(*plVar32 + 0x50))(plVar32);
              goto LAB_0082c7b8;
            }
            plVar16 = (long *)((long)plVar16 + 1);
            plVar32[3] = plVar32[3] + 1;
          }
          else {
            *(undefined4 *)puVar19 = 4;
          }
        }
LAB_0082c850:
        if ((plVar16 == param_8) || ((int)*puVar19 != 0)) goto LAB_0082c984;
      }
      bVar7 = true;
      plVar30 = plVar32;
joined_r0x0082c698:
      plVar32 = plVar30;
      if (pbVar18 == (byte *)0x0) goto LAB_0082c674;
LAB_0082c658:
      if (*(long *)(pbVar18 + 0x18) == *(long *)(pbVar18 + 0x20)) {
        iVar12 = (**(code **)(*(long *)pbVar18 + 0x48))(pbVar18);
        pbVar37 = (byte *)0x0;
        if (iVar12 != -1) {
          pbVar37 = pbVar18;
        }
        pbVar18 = pbVar37;
        if (bVar7 == (iVar12 == -1)) goto LAB_0082c97c;
        goto LAB_0082c6c4;
      }
      if (bVar7) goto LAB_0082c6c4;
LAB_0082c97c:
      *(undefined4 *)puVar19 = 4;
    }
LAB_0082c984:
    plVar16 = plVar32;
    if (plVar32 == (long *)0x0) {
      uVar8 = true;
    }
    else if (plVar32[3] == plVar32[4]) {
      iVar12 = (**(code **)(*plVar32 + 0x48))(plVar32);
      uVar8 = iVar12 == -1;
      plVar16 = (long *)0x0;
      if (!(bool)uVar8) {
        plVar16 = plVar32;
      }
    }
    else {
      uVar8 = false;
    }
    if (pbVar18 == (byte *)0x0) {
      if ((bool)uVar8 == false) {
        return plVar16;
      }
    }
    else if (*(long *)(pbVar18 + 0x18) == *(long *)(pbVar18 + 0x20)) {
      iVar12 = (**(code **)(*(long *)pbVar18 + 0x48))(pbVar18);
      if ((bool)uVar8 != (iVar12 == -1)) {
        return plVar16;
      }
    }
    else if ((bool)uVar8) {
      return plVar16;
    }
    *(uint *)puVar19 = (uint)*puVar19 | 2;
    return plVar16;
  }
  puVar33 = &DAT_00884958;
  lVar31 = *param_7;
  local_70 = &DAT_00884958;
  if (DAT_00884958 != -1) {
    local_88 = &local_70;
    local_68 = &local_88;
    pbVar18 = &LAB_0083c9f4;
    FUN_0081791c(&DAT_00884958,&local_68);
  }
  lVar35 = *(long *)(lVar31 + 0x10);
  if (((ulong)(*(long *)(lVar31 + 0x18) - lVar35 >> 3) <= (long)DAT_00884960 - 1U) ||
     (plVar32 = *(long **)(lVar35 + ((long)DAT_00884960 - 1U) * 8), plVar32 == (long *)0x0))
  goto LAB_0082c530;
  (**(code **)(*plVar32 + 0x28))(&local_88,plVar32);
  *param_6 = param_4;
  if ((*param_1 == 0x2d) || (pbVar18 = param_1, *param_1 == 0x2b)) {
                    /* try { // try from 0082c0c0 to 0082c0c7 has its CatchHandler @ 0082c550 */
    uVar11 = (**(code **)(*unaff_x25 + 0x58))(unaff_x25);
    puVar22 = (undefined4 *)*param_6;
    pbVar18 = param_1 + 1;
    *puVar22 = uVar11;
    *param_6 = (ulong)(puVar22 + 1);
  }
  lVar35 = (long)param_3 - (long)pbVar18;
  lVar31 = lVar35 + -2;
  local_a0 = param_2;
  local_98 = plVar32;
  local_90 = param_1;
  if (((lVar35 < 2) || (*pbVar18 != 0x30)) || ((pbVar18[1] | 0x20) != 0x78)) {
    if (param_3 <= pbVar18) {
      pbVar37 = pbVar18;
      goto LAB_0082c278;
    }
    lVar31 = 0;
    local_a8 = param_4;
    do {
      bVar3 = pbVar18[lVar31];
      if (((DAT_00884760 & 1) == 0) && (iVar12 = FUN_00840f6c(&DAT_00884760), iVar12 != 0)) {
        local_b8 = param_5;
                    /* try { // try from 0082c238 to 0082c247 has its CatchHandler @ 0082c538 */
        DAT_00884758 = newlocale(0x1fbf,"C",(__locale_t)0x0);
        FUN_008410b0(&DAT_00884760);
        param_5 = local_b8;
      }
      lVar4 = lVar31;
    } while ((0xfffffff5 < bVar3 - 0x3a) && (lVar31 = lVar31 + 1, lVar4 = lVar35, lVar35 != lVar31))
    ;
    pbVar36 = pbVar18 + lVar4;
  }
  else {
                    /* try { // try from 0082c110 to 0082c13b has its CatchHandler @ 0082c554 */
    uVar11 = (**(code **)(*unaff_x25 + 0x58))(unaff_x25,0x30);
    puVar22 = (undefined4 *)*param_6;
    *puVar22 = uVar11;
    *param_6 = (ulong)(puVar22 + 1);
    uVar11 = (**(code **)(*unaff_x25 + 0x58))(unaff_x25,pbVar18[1]);
    puVar22 = (undefined4 *)*param_6;
    pbVar37 = pbVar18 + 2;
    *puVar22 = uVar11;
    *param_6 = (ulong)(puVar22 + 1);
    if (param_3 <= pbVar37) {
      pbVar18 = pbVar37;
      local_a8 = param_4;
      goto LAB_0082c278;
    }
    pbVar36 = pbVar37;
    local_b0 = param_3;
    local_a8 = param_4;
    do {
      bVar3 = *pbVar36;
      if (((DAT_00884760 & 1) == 0) && (iVar12 = FUN_00840f6c(&DAT_00884760), iVar12 != 0)) {
                    /* try { // try from 0082c1c0 to 0082c1cb has its CatchHandler @ 0082c534 */
        DAT_00884758 = newlocale(0x1fbf,"C",(__locale_t)0x0);
        FUN_008410b0(&DAT_00884760);
      }
      if ((bVar3 - 0x3a < 0xfffffff6) && ((bVar3 & 0xffffffdf) - 0x47 < 0xfffffffa))
      goto LAB_0082c524;
      lVar31 = lVar31 + -1;
      pbVar36 = pbVar36 + 1;
    } while (lVar31 != 0);
    pbVar36 = pbVar18 + lVar35;
LAB_0082c524:
    pbVar18 = pbVar37;
    param_3 = local_b0;
  }
  plVar32 = local_98;
  param_4 = local_a8;
  pbVar37 = pbVar36;
LAB_0082c278:
  uVar34 = (ulong)local_88 >> 1 & 0x7f;
  if (((ulong)local_88 & 1) != 0) {
    uVar34 = local_80;
  }
  if (uVar34 == 0) {
                    /* try { // try from 0082c3b4 to 0082c3c3 has its CatchHandler @ 0082c554 */
    (**(code **)(*unaff_x25 + 0x60))(unaff_x25,pbVar18,pbVar37,*param_6);
    puVar22 = (undefined4 *)(*param_6 + ((long)pbVar37 - (long)pbVar18) * 4);
    *param_6 = (ulong)puVar22;
  }
  else {
    if ((pbVar18 != pbVar37) && (pbVar23 = pbVar37 + -1, pbVar36 = pbVar18, pbVar18 < pbVar23)) {
      do {
        pbVar28 = pbVar36 + 1;
        bVar3 = *pbVar36;
        *pbVar36 = *pbVar23;
        pbVar24 = pbVar23 + -1;
        *pbVar23 = bVar3;
        pbVar23 = pbVar24;
        pbVar36 = pbVar28;
      } while (pbVar28 < pbVar24);
    }
                    /* try { // try from 0082c2cc to 0082c2d3 has its CatchHandler @ 0082c54c */
    uVar11 = (**(code **)(*plVar32 + 0x20))(plVar32);
    if (pbVar18 < pbVar37) {
      uVar34 = 0;
      uVar14 = 0;
      lVar31 = (long)pbVar37 - (long)pbVar18;
      pbVar36 = pbVar18;
      local_b8 = param_5;
      local_b0 = param_3;
      local_a8 = param_4;
      do {
        pvVar2 = (void *)((ulong)&local_88 | 1);
        if (((ulong)local_88 & 1) != 0) {
          pvVar2 = local_78;
        }
        if (*(char *)((long)pvVar2 + uVar34) != '\0') {
          pvVar2 = (void *)((ulong)&local_88 | 1);
          if (((ulong)local_88 & 1) != 0) {
            pvVar2 = local_78;
          }
          if (uVar14 == *(byte *)((long)pvVar2 + uVar34)) {
            puVar22 = (undefined4 *)*param_6;
            uVar14 = 0;
            *puVar22 = uVar11;
            *param_6 = (ulong)(puVar22 + 1);
            uVar27 = (ulong)local_88 >> 1 & 0x7f;
            if (((ulong)local_88 & 1) != 0) {
              uVar27 = local_80;
            }
            uVar15 = (uint)uVar34;
            if (uVar34 < uVar27 - 1) {
              uVar15 = uVar15 + 1;
            }
            uVar34 = (ulong)uVar15;
          }
        }
                    /* try { // try from 0082c370 to 0082c377 has its CatchHandler @ 0082c55c */
        uVar13 = (**(code **)(*unaff_x25 + 0x58))(unaff_x25,*pbVar36);
        puVar22 = (undefined4 *)*param_6;
        lVar31 = lVar31 + -1;
        uVar14 = uVar14 + 1;
        pbVar36 = pbVar36 + 1;
        *puVar22 = uVar13;
        *param_6 = (ulong)(puVar22 + 1);
      } while (lVar31 != 0);
      puVar22 = puVar22 + 1;
      param_4 = local_a8;
      param_3 = local_b0;
      param_5 = local_b8;
    }
    else {
      puVar22 = (undefined4 *)*param_6;
    }
    puVar1 = (undefined4 *)(param_4 + ((long)pbVar18 - (long)local_90) * 4);
    plVar32 = local_98;
    if ((puVar1 != puVar22) && (puVar1 < puVar22 + -1)) {
      puVar25 = puVar22 + -1;
      puVar1 = (undefined4 *)(param_4 + (long)local_90 * -4 + (long)pbVar18 * 4);
      do {
        puVar29 = puVar1 + 1;
        uVar11 = *puVar1;
        *puVar1 = *puVar25;
        puVar26 = puVar25 + -1;
        *puVar25 = uVar11;
        puVar25 = puVar26;
        puVar1 = puVar29;
      } while (puVar29 < puVar26);
    }
  }
  if (pbVar37 < param_3) {
    lVar31 = (long)param_3 - (long)pbVar37;
    pbVar18 = pbVar37;
    do {
      pbVar37 = pbVar18 + 1;
      if (*pbVar18 == 0x2e) {
                    /* try { // try from 0082c488 to 0082c4af has its CatchHandler @ 0082c554 */
        uVar11 = (**(code **)(*plVar32 + 0x18))(plVar32);
        puVar22 = (undefined4 *)*param_6 + 1;
        *(undefined4 *)*param_6 = uVar11;
        *param_6 = (ulong)puVar22;
        goto LAB_0082c498;
      }
                    /* try { // try from 0082c44c to 0082c453 has its CatchHandler @ 0082c558 */
      uVar11 = (**(code **)(*unaff_x25 + 0x58))(unaff_x25);
      puVar22 = (undefined4 *)*param_6;
      lVar31 = lVar31 + -1;
      *puVar22 = uVar11;
      *param_6 = (ulong)(puVar22 + 1);
      pbVar18 = pbVar37;
    } while (lVar31 != 0);
    puVar22 = puVar22 + 1;
    pbVar37 = param_3;
  }
LAB_0082c498:
  plVar16 = (long *)(**(code **)(*unaff_x25 + 0x60))(unaff_x25,pbVar37,param_3,puVar22);
  uVar34 = *param_6 + ((long)param_3 - (long)pbVar37) * 4;
  *param_6 = uVar34;
  if (local_a0 != param_3) {
    uVar34 = param_4 + ((long)local_a0 - (long)local_90) * 4;
  }
  *param_5 = uVar34;
  if (((ulong)local_88 & 1) != 0) {
    free(local_78);
    plVar16 = extraout_x0;
  }
  return plVar16;
}

