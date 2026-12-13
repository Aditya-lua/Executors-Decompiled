// function: FUN_008330b4
// address: 0x8330b4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong * FUN_008330b4(ulong *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                    undefined4 *param_5,byte *param_6,undefined8 ****param_7,undefined8 **param_8)

{
  size_t __n;
  ulong uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  bool bVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  ulong *puVar11;
  __locale_t p_Var12;
  long extraout_x1;
  undefined4 *puVar13;
  char *__f;
  undefined4 *puVar14;
  undefined4 *puVar15;
  byte *pbVar16;
  undefined8 ****ppppuVar17;
  undefined8 **ppuVar18;
  undefined4 *puVar19;
  ulong uVar20;
  ulong uVar21;
  char *pcVar22;
  void *pvVar23;
  byte *__ptr;
  byte bVar24;
  ulong uVar25;
  long lVar26;
  long *plVar27;
  long lVar28;
  ulong uVar29;
  undefined4 *puVar30;
  byte *pbVar31;
  undefined8 ***__ptr_00;
  long lVar32;
  undefined8 *puVar33;
  char *pcVar34;
  ulong uVar35;
  undefined8 ***pppuVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined1 auVar39 [16];
  undefined1 auStack_430 [8];
  undefined4 *puStack_428;
  undefined4 *puStack_420;
  byte *pbStack_418;
  undefined8 ****ppppuStack_410;
  undefined8 **ppuStack_408;
  undefined1 *puStack_400;
  undefined1 **ppuStack_3f8;
  undefined1 *puStack_3f0;
  undefined8 uStack_3e8;
  __locale_t p_Stack_3d8;
  undefined1 *puStack_3d0;
  undefined1 **ppuStack_3c8;
  undefined1 *puStack_3c0;
  undefined8 uStack_3b8;
  undefined1 *puStack_3b0;
  code *pcStack_3a8;
  ulong uStack_3a0;
  undefined8 uStack_398;
  byte *pbStack_390;
  char *pcStack_388;
  ulong *puStack_380;
  int *piStack_378;
  byte bStack_370;
  undefined8 ****ppppuStack_368;
  undefined8 **ppuStack_360;
  ulong *puStack_358;
  int iStack_350;
  long lStack_348;
  undefined1 auStack_340 [16];
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 **appuStack_318 [12];
  int iStack_2b4;
  ulong uStack_2b0;
  ulong uStack_2a8;
  void *pvStack_2a0;
  undefined8 *puStack_298;
  ulong uStack_290;
  void *pvStack_288;
  undefined8 ***pppuStack_280;
  undefined8 uStack_278;
  void *pvStack_270;
  byte abStack_264 [4];
  undefined1 auStack_260 [4];
  undefined1 auStack_25c [4];
  long lStack_258;
  byte abStack_24c [100];
  char *pcStack_1e8;
  char acStack_1dc [108];
  long *plStack_170;
  undefined8 uStack_168;
  undefined4 *puStack_160;
  undefined8 *puStack_158;
  byte *pbStack_150;
  undefined4 *puStack_148;
  undefined8 **ppuStack_140;
  undefined4 *puStack_138;
  undefined4 *puStack_130;
  long lStack_128;
  byte *pbStack_120;
  undefined8 ****ppppuStack_118;
  undefined8 ***pppuStack_110;
  undefined8 ***pppuStack_108;
  undefined8 ***pppuStack_100;
  undefined8 **ppuStack_f8;
  long lStack_f0;
  code *pcStack_e8;
  long lStack_e0;
  undefined8 ****ppppuStack_d8;
  ulong uStack_d0;
  ulong uStack_c8;
  ulong uStack_c0;
  undefined4 *puStack_b8;
  ulong uStack_b0;
  ulong uStack_a8;
  ulong uStack_a0;
  undefined8 uStack_98;
  byte *pbStack_90;
  undefined4 *local_88;
  uint local_7c;
  ulong local_78;
  ulong local_70;
  undefined8 local_68;
  
  lVar28 = (long)register0x00000008 + -0x60;
  uVar2 = *param_1;
  uVar21 = param_1[1];
  bVar4 = ((byte)*param_1 & 1) != 0;
  lVar32 = (uVar2 & 0xfffffffffffffffe) - 1;
  uVar35 = (ulong)(byte)((byte)*param_1 >> 1);
  if (bVar4) {
    uVar35 = uVar21;
  }
  lVar26 = 4;
  if (bVar4) {
    lVar26 = lVar32;
  }
  uVar20 = (long)param_3 - (long)param_2;
  if (uVar20 == 0) {
    return param_1;
  }
  puVar30 = (undefined4 *)param_1[2];
  local_7c = (uint)uVar2 & 1;
  puVar19 = (undefined4 *)((long)param_1 + 4);
  uVar29 = uVar2 >> 1 & 0x7f;
  uVar25 = (long)uVar20 >> 2;
  uVar1 = uVar29;
  puVar15 = puVar19;
  if ((uVar2 & 1) != 0) {
    uVar1 = uVar21;
    puVar15 = puVar30;
  }
  if ((param_2 < puVar15) || (puVar15 + uVar1 + 1 <= param_2)) {
    if (lVar26 - uVar35 < uVar25) {
      FUN_0081cd68(param_1,lVar26,(uVar35 + uVar25) - lVar26,uVar35,uVar35,0,0);
      puVar30 = (undefined4 *)param_1[2];
      param_1[1] = uVar35;
      local_7c = (byte)*param_1 & 1;
    }
    if (local_7c != 0) {
      puVar19 = puVar30;
    }
    puVar15 = puVar19 + uVar35;
    if (uVar20 - 4 < 0x1c) {
      puVar19 = param_2;
    }
    else if ((long)puVar19 + (uVar35 * 4 - (long)param_2) < 0x20) {
      puVar19 = param_2;
    }
    else {
      puVar33 = (undefined8 *)(puVar19 + uVar35 + 4);
      uVar2 = (uVar20 - 4 >> 2) + 1;
      uVar20 = uVar2 & 0x7ffffffffffffff8;
      puVar19 = param_2 + uVar20;
      puVar15 = puVar15 + uVar20;
      puVar10 = (undefined8 *)(param_2 + 4);
      uVar21 = uVar20;
      do {
        puVar3 = puVar10 + -1;
        uVar9 = puVar10[-2];
        uVar38 = puVar10[1];
        uVar37 = *puVar10;
        uVar21 = uVar21 - 8;
        puVar10 = puVar10 + 4;
        puVar33[-1] = *puVar3;
        puVar33[-2] = uVar9;
        puVar33[1] = uVar38;
        *puVar33 = uVar37;
        puVar33 = puVar33 + 4;
      } while (uVar21 != 0);
      if (uVar2 == uVar20) goto LAB_00833350;
    }
    do {
      puVar13 = puVar19 + 1;
      puVar30 = puVar15 + 1;
      *puVar15 = *puVar19;
      puVar15 = puVar30;
      puVar19 = puVar13;
    } while (puVar13 != param_3);
LAB_00833350:
    *puVar15 = 0;
    if ((*param_1 & 1) == 0) {
      *(char *)param_1 = (char)((int)(uVar35 + uVar25) << 1);
    }
    else {
      param_1[1] = uVar35 + uVar25;
    }
    return param_1;
  }
  if (uVar25 < 0x3ffffffffffffff8) {
    if (uVar25 < 5) {
      pvVar23 = (void *)((ulong)&local_78 | 4);
      local_78 = CONCAT71(local_78._1_7_,(char)(uVar20 >> 1)) & 0xfffffffffffffffe;
    }
    else {
      uVar35 = (uVar25 & 0x3ffffffffffffffe) + 2;
      if ((uVar25 | 1) != 5) {
        uVar35 = uVar25 | 1;
      }
      local_88 = puVar19;
      pvVar23 = (void *)FUN_00860984((uVar35 + 1) * 4);
      local_78 = uVar35 + 1 | 1;
      puVar19 = local_88;
      local_70 = uVar25;
      local_68 = pvVar23;
    }
    __n = (uVar20 - 4 & 0xfffffffffffffffc) + 4;
    memcpy(pvVar23,param_2,__n);
    *(undefined4 *)((long)pvVar23 + __n) = 0;
    bVar24 = (byte)local_78 & 1;
    uVar35 = (ulong)((byte)local_78 >> 1);
    pvVar23 = (void *)((ulong)&local_78 | 4);
    if ((local_78 & 1) != 0) {
      uVar35 = local_70;
      pvVar23 = local_68;
    }
    lVar28 = 4;
    if (local_7c != 0) {
      lVar28 = lVar32;
    }
    if ((uVar2 & 1) != 0) {
      uVar29 = uVar21;
    }
    if (lVar28 - uVar29 < uVar35) {
                    /* try { // try from 008332a0 to 008332b7 has its CatchHandler @ 008333b8 */
      FUN_0081ca50(param_1,lVar28,(uVar35 - lVar28) + uVar29,uVar29,uVar29,0);
      bVar24 = (byte)local_78 & 1;
    }
    else if (uVar35 != 0) {
      if ((uVar2 & 1) != 0) {
        puVar19 = puVar30;
      }
      memmove(puVar19 + uVar29,pvVar23,uVar35 << 2);
      uVar29 = uVar29 + uVar35;
      if ((*param_1 & 1) == 0) {
        *(char *)param_1 = (char)((int)uVar29 << 1);
      }
      else {
        param_1[1] = uVar29;
      }
      puVar19[uVar29] = 0;
    }
    if (bVar24 == 0) {
      return param_1;
    }
    free(local_68);
    return param_1;
  }
  uVar9 = FUN_0081cbd0(&local_78);
                    /* catch() { ... } // from try @ 008332a0 with catch @ 008333b8 */
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  auVar39 = FUN_0085cbfc(uVar9);
  pcStack_e8 = FUN_008333d4;
  lVar26 = *auVar39._8_8_;
  puVar13 = param_3;
  puVar14 = param_4;
  puVar15 = param_5;
  pbVar16 = param_6;
  ppppuVar17 = param_7;
  ppuVar18 = param_8;
  lStack_f0 = lVar28;
  lStack_e0 = lVar32;
  uStack_d0 = uVar21;
  uStack_c8 = uVar20;
  uStack_c0 = uVar2;
  puStack_b8 = puVar30;
  uStack_b0 = uVar29;
  uStack_a8 = uVar25;
  uStack_a0 = uVar35;
  uStack_98 = uVar9;
  if ((auVar39._0_8_ & 1) == 0) {
    puVar33 = &DAT_008846d8;
    ppuStack_f8 = (undefined8 **)&DAT_008846d8;
    if (DAT_008846d8 == -1) goto LAB_00833490;
    puVar10 = &DAT_008846d8;
  }
  else {
    puVar33 = (undefined8 *)&DAT_008846e8;
    ppuStack_f8 = (undefined8 **)&DAT_008846e8;
    if (_DAT_008846e8 == -1) goto LAB_00833490;
    puVar10 = (undefined8 *)&DAT_008846e8;
  }
  ppppuStack_d8 = &pppuStack_110;
  pppuStack_110 = &ppuStack_f8;
  puVar13 = (undefined4 *)0x0;
  FUN_0081791c(puVar10,&ppppuStack_d8,&LAB_0083c9f4);
LAB_00833490:
  uVar8 = (uint)puVar13;
  if ((long)*(int *)(puVar33 + 1) - 1U <
      (ulong)(*(long *)(lVar26 + 0x18) - *(long *)(lVar26 + 0x10) >> 3)) {
    plVar27 = *(long **)(*(long *)(lVar26 + 0x10) + ((long)*(int *)(puVar33 + 1) - 1U) * 8);
    lVar26 = 0;
    if (plVar27 != (long *)0x0) {
      uVar5 = (**(code **)(*plVar27 + 0x58))(plVar27);
      *param_3 = uVar5;
      (**(code **)(*plVar27 + 0x40))(&pppuStack_110,plVar27);
      if ((*pbStack_90 & 1) != 0) {
        free(*(void **)(pbStack_90 + 0x10));
      }
      *(undefined8 ****)(pbStack_90 + 8) = pppuStack_108;
      *(undefined8 ****)pbStack_90 = pppuStack_110;
      *(undefined8 ****)(pbStack_90 + 0x10) = pppuStack_100;
      (**(code **)(*plVar27 + 0x38))(&pppuStack_110,plVar27);
      if (((ulong)*param_8 & 1) != 0) {
        free(param_8[2]);
      }
      param_8[1] = pppuStack_108;
      *param_8 = pppuStack_110;
      param_8[2] = pppuStack_100;
      uVar5 = (**(code **)(*plVar27 + 0x18))(plVar27);
      *param_4 = uVar5;
      uVar5 = (**(code **)(*plVar27 + 0x20))(plVar27);
      *param_5 = uVar5;
      (**(code **)(*plVar27 + 0x28))(&pppuStack_110,plVar27);
      if ((*param_6 & 1) != 0) {
        free(*(void **)(param_6 + 0x10));
      }
      *(undefined8 ****)(param_6 + 8) = pppuStack_108;
      *(undefined8 ****)param_6 = pppuStack_110;
      *(undefined8 ****)(param_6 + 0x10) = pppuStack_100;
      (**(code **)(*plVar27 + 0x30))(&pppuStack_110,plVar27);
      if (((ulong)*param_7 & 1) != 0) {
        free(param_7[2]);
      }
      param_7[1] = pppuStack_108;
      *param_7 = pppuStack_110;
      param_7[2] = pppuStack_100;
      puVar11 = (ulong *)(**(code **)(*plVar27 + 0x48))(plVar27);
      *local_88 = (int)puVar11;
      return puVar11;
    }
  }
  auStack_340 = FUN_0082012c();
  uStack_168 = 0x8335fc;
  pbStack_150 = pbStack_90;
  pcStack_1e8 = acStack_1dc;
  pcVar34 = (char *)((ulong)puVar15 & 0xffffffff);
  puVar30 = puVar14;
  plStack_170 = &lStack_f0;
  puStack_160 = puVar19;
  puStack_158 = puVar33;
  puStack_148 = param_3;
  ppuStack_140 = param_8;
  puStack_138 = param_4;
  puStack_130 = param_5;
  lStack_128 = lVar26;
  pbStack_120 = param_6;
  ppppuStack_118 = param_7;
  uVar6 = snprintf(acStack_1dc,100,"%.0Lf");
  lVar28 = extraout_x1;
  if (uVar6 < 100) {
    param_6 = (byte *)0x0;
    pcVar22 = (char *)0x0;
    pbVar31 = abStack_24c;
    goto LAB_008336c0;
  }
  pcVar22 = (char *)0x884000;
  __ptr = param_6;
  if ((DAT_00884760 & 1) == 0) goto code_r0x0083397c;
  do {
    __f = "%.0Lf";
    uVar6 = FUN_00833aa8(auStack_340._0_8_,&pcStack_1e8,*(undefined8 *)(pcVar22 + 0x758));
    pcVar22 = pcStack_1e8;
    uVar35 = (ulong)uVar6;
    if (uVar6 == 0xffffffff) {
      FUN_0081a480();
      pcVar22 = (char *)0x0;
LAB_008339b8:
      pcVar34 = pcVar22;
      FUN_0081a480();
LAB_008339bc:
      uVar9 = FUN_0081a480();
      FUN_00841158(&DAT_00884760);
      uVar9 = FUN_0085cbfc(uVar9);
      if ((uStack_2b0 & 1) != 0) {
        free(pvStack_2a0);
      }
      if (((ulong)puStack_298 & 1) != 0) {
        free(pvStack_288);
      }
      if (((ulong)pppuStack_280 & 1) != 0) {
        free(pvStack_270);
      }
      FUN_00837554(&lStack_258);
      if (__ptr != (byte *)0x0) goto LAB_00833a88;
      while (auStack_340._0_8_ == (void *)0x0) {
        FUN_0085cbfc(uVar9);
LAB_00833a88:
        free(__ptr);
      }
      free(auStack_340._0_8_);
      auVar39 = FUN_0085cbfc(uVar9);
      pcStack_3a8 = FUN_00833aa8;
      puStack_3c0 = auStack_430;
      uStack_3b8 = 0xffffff80ffffffd8;
      ppuStack_3c8 = &puStack_400;
      puStack_428 = puVar30;
      puStack_420 = puVar15;
      pbStack_418 = pbVar16;
      ppppuStack_410 = ppppuVar17;
      ppuStack_408 = ppuVar18;
      puStack_3d0 = (undefined1 *)&puStack_380;
      puStack_3b0 = (undefined1 *)&plStack_170;
      uStack_3a0 = uVar35;
      uStack_398 = uVar9;
      pbStack_390 = __ptr;
      pcStack_388 = pcVar34;
      p_Var12 = uselocale(auVar39._8_8_);
      ppuStack_3f8 = ppuStack_3c8;
      puStack_400 = puStack_3d0;
      uStack_3e8 = uStack_3b8;
      puStack_3f0 = puStack_3c0;
      p_Stack_3d8 = p_Var12;
      uVar8 = vasprintf(auVar39._0_8_,__f,&puStack_400);
      if (p_Var12 != (__locale_t)0x0) {
        uselocale(p_Var12);
      }
      return (ulong *)(ulong)uVar8;
    }
    param_6 = malloc((long)(int)uVar6);
    if (param_6 == (byte *)0x0) goto LAB_008339b8;
    pbVar31 = param_6;
LAB_008336c0:
    lStack_348 = lVar28;
    auStack_340._0_8_ = pcVar22;
    FUN_0081e5e0(&lStack_258,puVar14);
    lVar28 = lStack_258;
    puStack_298 = &DAT_008848d8;
    if (DAT_008848d8 != -1) {
      appuStack_318[0] = &puStack_298;
      pppuStack_280 = appuStack_318;
      FUN_0081791c(&DAT_008848d8,&pppuStack_280,&LAB_0083c9f4);
    }
    if (((long)DAT_008848e0 - 1U < (ulong)(*(long *)(lVar28 + 0x18) - *(long *)(lVar28 + 0x10) >> 3)
        ) && (plVar27 = *(long **)(*(long *)(lVar28 + 0x10) + ((long)DAT_008848e0 - 1U) * 8),
             plVar27 != (long *)0x0)) {
      lVar28 = (long)(int)uVar6;
      (**(code **)(*plVar27 + 0x40))(plVar27,pcStack_1e8,pcStack_1e8 + lVar28,pbVar31);
      if ((int)uVar6 < 1) {
        bVar4 = false;
      }
      else {
        bVar4 = *pcStack_1e8 == '-';
      }
      pppuStack_280 = (undefined8 ***)0x0;
      uStack_278 = 0;
      pvStack_270 = (void *)0x0;
      puStack_298 = (undefined8 *)0x0;
      uStack_290 = 0;
      pvStack_288 = (void *)0x0;
      uStack_2b0 = 0;
      uStack_2a8 = 0;
      pvStack_2a0 = (void *)0x0;
      piStack_378 = &iStack_2b4;
      puStack_380 = &uStack_2b0;
      __f = (char *)&lStack_258;
      puVar30 = (undefined4 *)auStack_25c;
      puVar15 = (undefined4 *)auStack_260;
      pbVar16 = abStack_264;
      ppppuVar17 = &pppuStack_280;
      ppuVar18 = &puStack_298;
      FUN_00833b74(uVar8 & 1,bVar4);
      if (iStack_2b4 < (int)uVar6) {
        uVar35 = (ulong)((byte)uStack_2b0 >> 1);
        if ((uStack_2b0 & 1) != 0) {
          uVar35 = uStack_2a8;
        }
        uVar2 = (ulong)((byte)puStack_298 >> 1);
        if (((ulong)puStack_298 & 1) != 0) {
          uVar2 = uStack_290;
        }
        uVar35 = (lVar28 * 2 - (long)iStack_2b4) + uVar35 + uVar2 + 1;
      }
      else {
        uVar35 = (ulong)((byte)uStack_2b0 >> 1);
        if ((uStack_2b0 & 1) != 0) {
          uVar35 = uStack_2a8;
        }
        uVar2 = (ulong)((byte)puStack_298 >> 1);
        if (((ulong)puStack_298 & 1) != 0) {
          uVar2 = uStack_290;
        }
        uVar35 = (long)iStack_2b4 + uVar35 + uVar2 + 2;
      }
      if (uVar35 < 0x65) {
        __ptr_00 = (undefined8 ***)0x0;
        pppuVar36 = appuStack_318;
      }
      else {
        __ptr_00 = malloc(uVar35);
        uVar35 = 0;
        __ptr = param_6;
        pppuVar36 = __ptr_00;
        if (__ptr_00 == (undefined8 ***)0x0) goto LAB_008339bc;
      }
      puStack_358 = &uStack_2b0;
      ppuStack_360 = &puStack_298;
      ppppuStack_368 = &pppuStack_280;
      puStack_380 = (ulong *)auStack_25c;
      iStack_350 = iStack_2b4;
      bStack_370 = abStack_264[0];
      piStack_378 = (int *)CONCAT71(piStack_378._1_7_,auStack_260[0]);
      FUN_00833d88(pppuVar36,&uStack_320,&uStack_328,puVar14[2],pbVar31,pbVar31 + lVar28,plVar27,
                   bVar4);
      puVar11 = (ulong *)FUN_003dd330(lStack_348,pppuVar36,uStack_320,uStack_328,puVar14,pcVar34);
      if (__ptr_00 != (undefined8 ***)0x0) {
        free(__ptr_00);
      }
      uVar9 = auStack_340._0_8_;
      if ((uStack_2b0 & 1) != 0) {
        free(pvStack_2a0);
      }
      if (((ulong)puStack_298 & 1) != 0) {
        free(pvStack_288);
      }
      if (((ulong)pppuStack_280 & 1) != 0) {
        free(pvStack_270);
      }
      FUN_00837554(&lStack_258);
      if (param_6 != (byte *)0x0) {
        free(param_6);
      }
      if ((char *)uVar9 != (char *)0x0) {
        free((void *)uVar9);
      }
      return puVar11;
    }
    FUN_0082012c();
code_r0x0083397c:
    iVar7 = FUN_00840f6c(&DAT_00884760);
    __ptr = param_6;
    if (iVar7 != 0) {
      p_Var12 = newlocale(0x1fbf,"C",(__locale_t)0x0);
      *(__locale_t *)(pcVar22 + 0x758) = p_Var12;
      FUN_008410b0(&DAT_00884760);
    }
  } while( true );
}

