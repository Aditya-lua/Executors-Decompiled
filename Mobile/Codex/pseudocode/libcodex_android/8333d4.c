// function: FUN_008333d4
// address: 0x8333d4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_008333d4(ulong param_1,long *param_2,undefined4 *param_3,undefined4 *param_4,
                  undefined4 *param_5,byte *param_6,undefined8 ****param_7,undefined8 **param_8,
                  byte *param_9,undefined4 *param_10)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 uVar10;
  __locale_t p_Var11;
  long extraout_x1;
  undefined4 *puVar12;
  char *__f;
  undefined4 *puVar13;
  undefined4 *puVar14;
  byte *pbVar15;
  undefined8 ****ppppuVar16;
  undefined8 **ppuVar17;
  char *pcVar18;
  byte *__ptr;
  long lVar19;
  long *plVar20;
  byte *pbVar21;
  undefined8 ***__ptr_00;
  undefined8 *puVar22;
  char *pcVar23;
  undefined8 ***pppuVar24;
  undefined1 auVar25 [16];
  undefined1 auStack_3a0 [8];
  undefined4 *puStack_398;
  undefined4 *puStack_390;
  byte *pbStack_388;
  undefined8 ****ppppuStack_380;
  undefined8 **ppuStack_378;
  undefined1 *puStack_370;
  undefined1 **ppuStack_368;
  undefined1 *puStack_360;
  undefined8 uStack_358;
  __locale_t p_Stack_348;
  undefined1 *puStack_340;
  undefined1 **ppuStack_338;
  undefined1 *puStack_330;
  undefined8 uStack_328;
  undefined1 *puStack_320;
  code *pcStack_318;
  ulong uStack_310;
  undefined8 uStack_308;
  byte *pbStack_300;
  char *pcStack_2f8;
  ulong *local_2f0;
  int *local_2e8;
  byte local_2e0;
  undefined8 ****local_2d8;
  undefined8 **local_2d0;
  ulong *puStack_2c8;
  int local_2c0;
  long local_2b8;
  undefined1 local_2b0 [16];
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 **local_288 [12];
  int local_224;
  ulong local_220;
  ulong local_218;
  void *local_210;
  undefined8 *local_208;
  ulong local_200;
  void *local_1f8;
  undefined8 ***local_1f0;
  undefined8 uStack_1e8;
  void *local_1e0;
  byte local_1d4 [4];
  undefined1 local_1d0 [4];
  undefined1 auStack_1cc [4];
  long local_1c8;
  byte abStack_1bc [100];
  char *local_158;
  char local_14c [108];
  long local_e0;
  undefined8 uStack_d8;
  undefined8 ***local_80;
  undefined8 ***pppuStack_78;
  undefined8 ***local_70;
  undefined8 local_68;
  undefined8 ****local_48;
  
  lVar19 = *param_2;
  puVar12 = param_3;
  puVar13 = param_4;
  puVar14 = param_5;
  pbVar15 = param_6;
  ppppuVar16 = param_7;
  ppuVar17 = param_8;
  if ((param_1 & 1) == 0) {
    puVar22 = &DAT_008846d8;
    local_68 = (undefined8 **)&DAT_008846d8;
    if (DAT_008846d8 == -1) goto LAB_00833490;
    puVar8 = &DAT_008846d8;
  }
  else {
    puVar22 = (undefined8 *)&DAT_008846e8;
    local_68 = (undefined8 **)&DAT_008846e8;
    if (_DAT_008846e8 == -1) goto LAB_00833490;
    puVar8 = (undefined8 *)&DAT_008846e8;
  }
  local_48 = &local_80;
  local_80 = (undefined8 ***)&local_68;
  puVar12 = (undefined4 *)0x0;
  FUN_0081791c(puVar8,&local_48,&LAB_0083c9f4);
LAB_00833490:
  uVar7 = (uint)puVar12;
  lVar2 = *(long *)(lVar19 + 0x10);
  if (((long)*(int *)(puVar22 + 1) - 1U < (ulong)(*(long *)(lVar19 + 0x18) - lVar2 >> 3)) &&
     (plVar20 = *(long **)(lVar2 + ((long)*(int *)(puVar22 + 1) - 1U) * 8), plVar20 != (long *)0x0))
  {
    uVar4 = (**(code **)(*plVar20 + 0x58))(plVar20);
    *param_3 = uVar4;
    (**(code **)(*plVar20 + 0x40))(&local_80,plVar20);
    if ((*param_9 & 1) != 0) {
      free(*(void **)(param_9 + 0x10));
    }
    *(undefined8 ****)(param_9 + 8) = pppuStack_78;
    *(undefined8 ****)param_9 = local_80;
    *(undefined8 ****)(param_9 + 0x10) = local_70;
    (**(code **)(*plVar20 + 0x38))(&local_80,plVar20);
    if (((ulong)*param_8 & 1) != 0) {
      free(param_8[2]);
    }
    param_8[1] = pppuStack_78;
    *param_8 = local_80;
    param_8[2] = local_70;
    uVar4 = (**(code **)(*plVar20 + 0x18))(plVar20);
    *param_4 = uVar4;
    uVar4 = (**(code **)(*plVar20 + 0x20))(plVar20);
    *param_5 = uVar4;
    (**(code **)(*plVar20 + 0x28))(&local_80,plVar20);
    if ((*param_6 & 1) != 0) {
      free(*(void **)(param_6 + 0x10));
    }
    *(undefined8 ****)(param_6 + 8) = pppuStack_78;
    *(undefined8 ****)param_6 = local_80;
    *(undefined8 ****)(param_6 + 0x10) = local_70;
    (**(code **)(*plVar20 + 0x30))(&local_80,plVar20);
    if (((ulong)*param_7 & 1) != 0) {
      free(param_7[2]);
    }
    param_7[1] = pppuStack_78;
    *param_7 = local_80;
    param_7[2] = local_70;
    uVar9 = (**(code **)(*plVar20 + 0x48))(plVar20);
    *param_10 = (int)uVar9;
    return uVar9;
  }
  local_2b0 = FUN_0082012c();
  uStack_d8 = 0x8335fc;
  local_158 = local_14c;
  pcVar23 = (char *)((ulong)puVar14 & 0xffffffff);
  puVar12 = puVar13;
  local_e0 = (long)register0x00000008 + -0x60;
  uVar5 = snprintf(local_14c,100,"%.0Lf");
  lVar19 = extraout_x1;
  if (uVar5 < 100) {
    param_6 = (byte *)0x0;
    pcVar18 = (char *)0x0;
    pbVar21 = abStack_1bc;
    goto LAB_008336c0;
  }
  pcVar18 = (char *)0x884000;
  __ptr = param_6;
  if ((DAT_00884760 & 1) == 0) goto code_r0x0083397c;
  do {
                    /* try { // try from 00833670 to 00833687 has its CatchHandler @ 00833a14 */
    __f = "%.0Lf";
    uVar5 = FUN_00833aa8(local_2b0._0_8_,&local_158,*(undefined8 *)(pcVar18 + 0x758));
    pcVar18 = local_158;
    uVar9 = (ulong)uVar5;
    if (uVar5 == 0xffffffff) {
                    /* try { // try from 008339b0 to 008339bb has its CatchHandler @ 00833a14 */
      FUN_0081a480();
      pcVar18 = (char *)0x0;
LAB_008339b8:
      pcVar23 = pcVar18;
      FUN_0081a480();
LAB_008339bc:
                    /* try { // try from 008339bc to 008339bf has its CatchHandler @ 008339d8 */
      uVar10 = FUN_0081a480();
                    /* catch() { ... } // from try @ 00833988 with catch @ 008339c0 */
      FUN_00841158(&DAT_00884760);
      uVar10 = FUN_0085cbfc(uVar10);
                    /* catch() { ... } // from try @ 008339bc with catch @ 008339d8 */
                    /* catch() { ... } // from try @ 00833790 with catch @ 008339dc */
      if ((local_220 & 1) != 0) {
        free(local_210);
      }
      if (((ulong)local_208 & 1) != 0) {
        free(local_1f8);
      }
      if (((ulong)local_1f0 & 1) != 0) {
        free(local_1e0);
      }
      FUN_00837554(&local_1c8);
      if (__ptr != (byte *)0x0) goto LAB_00833a88;
      while (local_2b0._0_8_ == (void *)0x0) {
        FUN_0085cbfc(uVar10);
LAB_00833a88:
        free(__ptr);
      }
      free(local_2b0._0_8_);
      auVar25 = FUN_0085cbfc(uVar10);
      pcStack_318 = FUN_00833aa8;
      puStack_330 = auStack_3a0;
      uStack_328 = 0xffffff80ffffffd8;
      ppuStack_338 = &puStack_370;
      puStack_398 = puVar12;
      puStack_390 = puVar14;
      pbStack_388 = pbVar15;
      ppppuStack_380 = ppppuVar16;
      ppuStack_378 = ppuVar17;
      puStack_340 = (undefined1 *)&local_2f0;
      puStack_320 = (undefined1 *)&local_e0;
      uStack_310 = uVar9;
      uStack_308 = uVar10;
      pbStack_300 = __ptr;
      pcStack_2f8 = pcVar23;
      p_Var11 = uselocale(auVar25._8_8_);
      ppuStack_368 = ppuStack_338;
      puStack_370 = puStack_340;
      uStack_358 = uStack_328;
      puStack_360 = puStack_330;
      p_Stack_348 = p_Var11;
      uVar7 = vasprintf(auVar25._0_8_,__f,&puStack_370);
      if (p_Var11 != (__locale_t)0x0) {
        uselocale(p_Var11);
      }
      return (ulong)uVar7;
    }
    param_6 = malloc((long)(int)uVar5);
    if (param_6 == (byte *)0x0) goto LAB_008339b8;
    pbVar21 = param_6;
LAB_008336c0:
                    /* try { // try from 008336c0 to 008336cf has its CatchHandler @ 00833a0c */
    local_2b8 = lVar19;
    local_2b0._0_8_ = pcVar18;
    FUN_0081e5e0(&local_1c8,puVar13);
    lVar19 = local_1c8;
    local_208 = &DAT_008848d8;
    if (DAT_008848d8 != -1) {
      local_288[0] = &local_208;
      local_1f0 = local_288;
                    /* try { // try from 008336fc to 00833753 has its CatchHandler @ 00833a68 */
      FUN_0081791c(&DAT_008848d8,&local_1f0,&LAB_0083c9f4);
    }
    if (((long)DAT_008848e0 - 1U < (ulong)(*(long *)(lVar19 + 0x18) - *(long *)(lVar19 + 0x10) >> 3)
        ) && (plVar20 = *(long **)(*(long *)(lVar19 + 0x10) + ((long)DAT_008848e0 - 1U) * 8),
             plVar20 != (long *)0x0)) {
      lVar19 = (long)(int)uVar5;
      (**(code **)(*plVar20 + 0x40))(plVar20,local_158,local_158 + lVar19,pbVar21);
      if ((int)uVar5 < 1) {
        bVar3 = false;
      }
      else {
        bVar3 = *local_158 == '-';
      }
      local_1f0 = (undefined8 ***)0x0;
      uStack_1e8 = 0;
      local_1e0 = (void *)0x0;
      local_208 = (undefined8 *)0x0;
      local_200 = 0;
      local_1f8 = (void *)0x0;
      local_220 = 0;
      local_218 = 0;
      local_210 = (void *)0x0;
                    /* try { // try from 00833790 to 008337bf has its CatchHandler @ 008339dc */
      local_2e8 = &local_224;
      local_2f0 = &local_220;
      __f = (char *)&local_1c8;
      puVar12 = (undefined4 *)auStack_1cc;
      puVar14 = (undefined4 *)local_1d0;
      pbVar15 = local_1d4;
      ppppuVar16 = &local_1f0;
      ppuVar17 = &local_208;
      FUN_00833b74(uVar7 & 1,bVar3);
      if (local_224 < (int)uVar5) {
        uVar9 = (ulong)((byte)local_220 >> 1);
        if ((local_220 & 1) != 0) {
          uVar9 = local_218;
        }
        uVar1 = (ulong)((byte)local_208 >> 1);
        if (((ulong)local_208 & 1) != 0) {
          uVar1 = local_200;
        }
        uVar9 = (lVar19 * 2 - (long)local_224) + uVar9 + uVar1 + 1;
      }
      else {
        uVar9 = (ulong)((byte)local_220 >> 1);
        if ((local_220 & 1) != 0) {
          uVar9 = local_218;
        }
        uVar1 = (ulong)((byte)local_208 >> 1);
        if (((ulong)local_208 & 1) != 0) {
          uVar1 = local_200;
        }
        uVar9 = (long)local_224 + uVar9 + uVar1 + 2;
      }
      if (uVar9 < 0x65) {
        __ptr_00 = (undefined8 ***)0x0;
        pppuVar24 = local_288;
      }
      else {
        __ptr_00 = malloc(uVar9);
        uVar9 = 0;
        __ptr = param_6;
        pppuVar24 = __ptr_00;
        if (__ptr_00 == (undefined8 ***)0x0) goto LAB_008339bc;
      }
                    /* try { // try from 00833874 to 008338d3 has its CatchHandler @ 00833a28 */
      puStack_2c8 = &local_220;
      local_2d0 = &local_208;
      local_2d8 = &local_1f0;
      local_2f0 = (ulong *)auStack_1cc;
      local_2c0 = local_224;
      local_2e0 = local_1d4[0];
      local_2e8 = (int *)CONCAT71(local_2e8._1_7_,local_1d0[0]);
      FUN_00833d88(pppuVar24,&uStack_290,&local_298,puVar13[2],pbVar21,pbVar21 + lVar19,plVar20,
                   bVar3);
      uVar9 = FUN_003dd330(local_2b8,pppuVar24,uStack_290,local_298,puVar13,pcVar23);
      if (__ptr_00 != (undefined8 ***)0x0) {
        free(__ptr_00);
      }
      uVar10 = local_2b0._0_8_;
      if ((local_220 & 1) != 0) {
        free(local_210);
      }
      if (((ulong)local_208 & 1) != 0) {
        free(local_1f8);
      }
      if (((ulong)local_1f0 & 1) != 0) {
        free(local_1e0);
      }
      FUN_00837554(&local_1c8);
      if (param_6 != (byte *)0x0) {
        free(param_6);
      }
      if ((char *)uVar10 != (char *)0x0) {
        free((void *)uVar10);
      }
      return uVar9;
    }
                    /* try { // try from 00833974 to 00833977 has its CatchHandler @ 00833a68 */
    FUN_0082012c();
code_r0x0083397c:
    iVar6 = FUN_00840f6c(&DAT_00884760);
    __ptr = param_6;
    if (iVar6 != 0) {
                    /* try { // try from 00833988 to 0083399b has its CatchHandler @ 008339c0 */
      p_Var11 = newlocale(0x1fbf,"C",(__locale_t)0x0);
      *(__locale_t *)(pcVar18 + 0x758) = p_Var11;
      FUN_008410b0(&DAT_00884760);
    }
  } while( true );
}

