// function: FUN_00831a5c
// address: 0x831a5c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong * FUN_00831a5c(long *param_1,long *param_2,uint param_3,undefined8 param_4,uint param_5,
                    uint *param_6,undefined1 *param_7,long *param_8,long *param_9,long *param_10,
                    uint *param_11)

{
  size_t __n;
  int *piVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  undefined4 *puVar5;
  ulong uVar6;
  undefined1 uVar7;
  bool bVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  long *plVar15;
  long *plVar16;
  ulong uVar17;
  byte *pbVar18;
  long *plVar19;
  undefined8 uVar20;
  undefined8 *puVar21;
  ulong *puVar22;
  ulong *__ptr;
  __locale_t p_Var23;
  ulong *extraout_x1;
  long extraout_x1_00;
  byte *pbVar24;
  char *__f;
  uint *puVar25;
  uint *puVar26;
  uint *puVar27;
  uint *puVar28;
  undefined8 ****ppppuVar29;
  undefined8 ****ppppuVar30;
  undefined8 **ppuVar31;
  undefined8 **ppuVar32;
  uint *puVar33;
  undefined8 ***pppuVar34;
  uint *puVar35;
  undefined8 ***pppuVar36;
  byte *pbVar37;
  ulong uVar38;
  byte *pbVar39;
  ulong uVar40;
  char *pcVar41;
  ulong uVar42;
  undefined8 *puVar43;
  void *pvVar44;
  ulong *__ptr_00;
  byte bVar45;
  ulong uVar46;
  long lVar47;
  ulong uVar48;
  byte *pbVar49;
  byte *pbVar50;
  ulong *puVar51;
  byte *pbVar52;
  long lVar53;
  undefined8 *puVar54;
  char *pcVar55;
  uint *unaff_x28;
  undefined8 uVar56;
  undefined8 uVar57;
  undefined1 auVar58 [16];
  undefined1 auStack_980 [8];
  uint *puStack_978;
  uint *puStack_970;
  ulong *puStack_968;
  undefined8 ****ppppuStack_960;
  undefined8 **ppuStack_958;
  undefined1 *puStack_950;
  undefined1 **ppuStack_948;
  undefined1 *puStack_940;
  undefined8 uStack_938;
  __locale_t p_Stack_928;
  undefined1 *puStack_920;
  undefined1 **ppuStack_918;
  undefined1 *puStack_910;
  undefined8 uStack_908;
  undefined1 *puStack_900;
  code *pcStack_8f8;
  ulong uStack_8f0;
  undefined8 uStack_8e8;
  ulong *puStack_8e0;
  char *pcStack_8d8;
  ulong *puStack_8d0;
  int *piStack_8c8;
  undefined1 uStack_8c0;
  undefined8 ****ppppuStack_8b8;
  undefined8 **ppuStack_8b0;
  ulong *puStack_8a8;
  int iStack_8a0;
  long lStack_898;
  undefined1 auStack_890 [16];
  undefined8 uStack_878;
  undefined8 uStack_870;
  undefined8 **appuStack_868 [12];
  int iStack_804;
  ulong uStack_800;
  ulong uStack_7f8;
  void *pvStack_7f0;
  undefined8 *puStack_7e8;
  ulong uStack_7e0;
  void *pvStack_7d8;
  undefined8 ***pppuStack_7d0;
  undefined8 uStack_7c8;
  void *pvStack_7c0;
  undefined1 auStack_7b4 [4];
  undefined1 auStack_7b0 [4];
  undefined1 auStack_7ac [4];
  long lStack_7a8;
  ulong auStack_79c [12];
  char *pcStack_738;
  char acStack_72c [108];
  undefined1 ***pppuStack_6c0;
  undefined8 uStack_6b8;
  byte *pbStack_6b0;
  undefined8 *puStack_6a8;
  ulong *puStack_6a0;
  byte *pbStack_698;
  undefined8 **ppuStack_690;
  uint *puStack_688;
  uint *puStack_680;
  long lStack_678;
  ulong *puStack_670;
  undefined8 ****ppppuStack_668;
  undefined8 ***pppuStack_660;
  undefined8 ***pppuStack_658;
  undefined8 ***pppuStack_650;
  undefined8 **ppuStack_648;
  undefined1 **ppuStack_640;
  code *pcStack_638;
  long lStack_630;
  undefined8 ****ppppuStack_628;
  ulong uStack_620;
  ulong uStack_618;
  ulong uStack_610;
  byte *pbStack_608;
  ulong uStack_600;
  ulong uStack_5f8;
  ulong uStack_5f0;
  undefined8 uStack_5e8;
  ulong *puStack_5e0;
  byte *pbStack_5d8;
  uint uStack_5cc;
  ulong uStack_5c8;
  ulong uStack_5c0;
  void *pvStack_5b8;
  undefined1 *puStack_5b0;
  code *pcStack_5a8;
  uint *puStack_5a0;
  byte *pbStack_598;
  undefined8 *puStack_590;
  int *piStack_588;
  uint *puStack_580;
  ulong uStack_578;
  long lStack_570;
  undefined8 ****ppppuStack_568;
  byte *pbStack_560;
  undefined8 uStack_558;
  int **local_550;
  long *local_548;
  ulong **ppuStack_540;
  long local_538;
  long local_530;
  int *local_528;
  code *local_520;
  int local_518 [100];
  ulong *local_388;
  undefined8 *local_380;
  undefined8 ***local_378;
  undefined1 *local_370;
  undefined8 uStack_368;
  uint *local_360;
  undefined8 **local_358;
  byte *local_350;
  byte *pbStack_348;
  byte *local_340;
  long *plStack_338;
  long *local_330;
  long *plStack_328;
  undefined8 local_320;
  ulong uStack_318;
  undefined8 **local_310;
  int *piStack_308;
  int *local_300;
  void *local_2f8;
  int *local_2f0;
  byte *local_2e8;
  uint *local_2e0;
  byte *local_2d8;
  undefined1 *local_2d0;
  uint local_2c4;
  undefined8 **local_2c0;
  code *local_2b8;
  uint *local_2b0;
  long *local_2a8;
  byte *local_2a0;
  uint *local_298;
  long *local_290;
  int local_288;
  int local_284;
  ulong local_280;
  uint *local_278;
  void *local_270;
  undefined8 *local_268;
  ulong local_260;
  int *local_258;
  undefined8 *local_250;
  ulong local_248;
  int *local_240;
  undefined8 ***local_238;
  ulong local_230;
  uint *local_228;
  ulong local_220;
  ulong local_218;
  void *local_210;
  uint local_204;
  undefined4 local_200;
  byte local_1fc [4];
  byte abStack_1f8 [400];
  byte abStack_68 [8];
  
  plVar15 = (long *)*param_1;
  local_2d0 = param_7;
  local_2c4 = param_5;
  if (plVar15 == (long *)0x0) {
LAB_00831af4:
    uVar7 = true;
  }
  else {
    if ((int *)plVar15[3] == (int *)plVar15[4]) {
      iVar11 = (**(code **)(*plVar15 + 0x48))();
    }
    else {
      iVar11 = *(int *)plVar15[3];
    }
    if (iVar11 == -1) {
      *param_1 = 0;
      goto LAB_00831af4;
    }
    uVar7 = *param_1 == 0;
  }
  if (param_2 == (long *)0x0) {
    if (!(bool)uVar7) {
      plVar15 = (long *)0x0;
      goto LAB_00831b34;
    }
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar11 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar11 = *(int *)param_2[3];
    }
    plVar15 = (long *)0x0;
    if (iVar11 != -1) {
      plVar15 = param_2;
    }
    if ((bool)uVar7 != (iVar11 == -1)) {
LAB_00831b34:
      local_220 = 0;
      local_218 = 0;
      local_210 = (void *)0x0;
      local_238 = (undefined8 ***)0x0;
      local_230 = 0;
      local_228 = (uint *)0x0;
      local_250 = (undefined8 *)0x0;
      local_248 = 0;
      local_240 = (int *)0x0;
      local_268 = (undefined8 *)0x0;
      local_260 = 0;
      local_258 = (int *)0x0;
      local_280 = 0;
      local_278 = (uint *)0x0;
      local_270 = (void *)0x0;
                    /* try { // try from 00831b60 to 00831b9b has its CatchHandler @ 00832c94 */
      piStack_308 = &local_284;
      pbVar24 = local_1fc;
      puVar25 = &local_200;
      puVar26 = &local_204;
      puVar22 = &local_220;
      ppppuVar29 = &local_238;
      ppuVar31 = &local_250;
      local_310 = &local_268;
      local_2e0 = param_6;
      FUN_008333d4(param_3 & 1,param_4);
      pbVar18 = abStack_1f8;
      local_2f0 = (int *)((ulong)&local_250 | 4);
      uVar42 = 0;
      local_2b0 = (uint *)((ulong)&local_238 | 4);
      local_2a8 = param_9;
      local_300 = (int *)((ulong)&local_268 | 4);
      local_2c0 = (undefined8 **)0x0;
      pbVar39 = abStack_1f8;
      local_2a0 = abStack_68;
      local_298 = param_11;
      local_2f8 = (void *)((ulong)&local_280 | 4);
      *param_10 = *param_9;
      local_290 = param_10;
      local_2b8 = FUN_0082fbbc;
LAB_00831c20:
      plVar16 = (long *)*param_1;
      plVar19 = plVar15;
      if (plVar16 == (long *)0x0) {
LAB_00831c6c:
        bVar8 = true;
        if (plVar15 == (long *)0x0) goto LAB_00831c60;
LAB_00831c74:
        if ((int *)plVar15[3] == (int *)plVar15[4]) {
          iVar11 = (**(code **)(*plVar15 + 0x48))(plVar15);
        }
        else {
          iVar11 = *(int *)plVar15[3];
        }
        plVar19 = (long *)0x0;
        if (iVar11 != -1) {
          plVar19 = plVar15;
        }
        if (bVar8 == (iVar11 == -1)) goto LAB_008329c8;
      }
      else {
        if ((int *)plVar16[3] == (int *)plVar16[4]) {
                    /* try { // try from 00831c44 to 00831c97 has its CatchHandler @ 00832cd0 */
          iVar11 = (**(code **)(*plVar16 + 0x48))();
        }
        else {
          iVar11 = *(int *)plVar16[3];
        }
        if (iVar11 == -1) {
          *param_1 = 0;
          goto LAB_00831c6c;
        }
        bVar8 = *param_1 == 0;
        if (plVar15 != (long *)0x0) goto LAB_00831c74;
LAB_00831c60:
        if (bVar8) goto LAB_008329c8;
      }
      bVar45 = local_1fc[uVar42];
      if (1 < bVar45) {
        if (bVar45 == 2) {
          local_2d8 = pbVar39;
          if ((uVar42 < 2) || (local_2c0 != (undefined8 **)0x0)) {
            uVar40 = (ulong)local_238 & 0xff;
            local_2e8 = pbVar18;
            uVar13 = (byte)local_238 & 1;
            puVar33 = local_2b0;
            if (((ulong)local_238 & 1) != 0) {
              puVar33 = local_228;
            }
            unaff_x28 = local_228;
            if (uVar42 != 0) {
              puVar28 = puVar33;
              goto LAB_0083212c;
            }
          }
          else {
            if (((local_2c4 >> 9 & 1) == 0) && (uVar42 != 2 || local_1fc[3] == '\0')) {
              local_2c0 = (undefined8 **)0x0;
              goto LAB_00831c14;
            }
            local_2e8 = pbVar18;
            puVar28 = local_2b0;
            if (((ulong)local_238 & 1) != 0) {
              puVar28 = local_228;
            }
LAB_0083212c:
            uVar40 = (ulong)local_238 & 0xff;
            uVar13 = (uint)uVar40 & 1;
            unaff_x28 = local_228;
            local_2e8 = pbVar18;
            if (local_1fc[uVar42 - 1] < 2) {
              uVar17 = (ulong)((uint)uVar40 >> 1);
              puVar33 = local_2b0;
              if (((ulong)local_238 & 1) != 0) {
                uVar17 = local_230;
                puVar33 = local_228;
              }
              if (puVar28 != puVar33 + uVar17) {
                do {
                  pbVar24 = (byte *)(ulong)*puVar28;
                    /* try { // try from 00832170 to 0083217b has its CatchHandler @ 00832cc4 */
                  uVar17 = (**(code **)(*param_8 + 0x18))(param_8,1);
                  uVar40 = (ulong)local_238 & 0xff;
                  if ((uVar17 & 1) == 0) {
                    uVar13 = (byte)local_238 & 1;
                    break;
                  }
                  uVar13 = (byte)local_238 & 1;
                  puVar28 = puVar28 + 1;
                  uVar17 = (ulong)((byte)local_238 >> 1);
                  puVar33 = local_2b0;
                  if (((ulong)local_238 & 1) != 0) {
                    uVar17 = local_230;
                    puVar33 = local_228;
                  }
                } while (puVar28 != puVar33 + uVar17);
              }
              unaff_x28 = local_228;
              puVar33 = local_2b0;
              if (uVar13 != 0) {
                puVar33 = local_228;
              }
              puVar35 = (uint *)((long)puVar28 - (long)puVar33 >> 2);
              puVar27 = (uint *)(local_280 >> 1 & 0x7f);
              if ((local_280 & 1) != 0) {
                puVar27 = local_278;
              }
              if (puVar35 <= puVar27) {
                pbVar24 = (byte *)((long)puVar35 * 4);
                pvVar44 = local_2f8;
                if ((local_280 & 1) != 0) {
                  pvVar44 = local_270;
                }
                iVar11 = memcmp((void *)((long)pvVar44 + (long)puVar35 * -4 + (long)puVar27 * 4),
                                puVar33,(size_t)pbVar24);
                if (iVar11 == 0) goto LAB_00832364;
              }
            }
            else {
LAB_00832364:
              puVar33 = puVar28;
            }
          }
          pbVar18 = local_2e8;
          uVar40 = uVar40 >> 1;
          puVar28 = local_2b0;
          if (uVar13 != 0) {
            uVar40 = local_230;
            puVar28 = unaff_x28;
          }
          if (puVar33 != puVar28 + uVar40) {
            do {
              plVar15 = (long *)*param_1;
              if (plVar15 == (long *)0x0) {
LAB_00832414:
                bVar9 = true;
                bVar8 = true;
                if (plVar19 == (long *)0x0) goto LAB_00832408;
LAB_0083241c:
                if ((int *)plVar19[3] == (int *)plVar19[4]) {
                  iVar11 = (**(code **)(*plVar19 + 0x48))(plVar19);
                }
                else {
                  iVar11 = *(int *)plVar19[3];
                }
                plVar15 = (long *)0x0;
                if (iVar11 != -1) {
                  plVar15 = plVar19;
                }
                plVar19 = plVar15;
                if (bVar9 == (iVar11 == -1)) break;
              }
              else {
                if ((int *)plVar15[3] == (int *)plVar15[4]) {
                    /* try { // try from 008323ec to 00832477 has its CatchHandler @ 00832ccc */
                  iVar11 = (**(code **)(*plVar15 + 0x48))();
                }
                else {
                  iVar11 = *(int *)plVar15[3];
                }
                if (iVar11 == -1) {
                  *param_1 = 0;
                  goto LAB_00832414;
                }
                bVar9 = *param_1 == 0;
                bVar8 = bVar9;
                if (plVar19 != (long *)0x0) goto LAB_0083241c;
LAB_00832408:
                plVar15 = plVar19;
                if (bVar8) break;
              }
              plVar19 = (long *)*param_1;
              if ((uint *)plVar19[3] == (uint *)plVar19[4]) {
                uVar13 = (**(code **)(*plVar19 + 0x48))();
              }
              else {
                uVar13 = *(uint *)plVar19[3];
              }
              plVar19 = plVar15;
              if (uVar13 != *puVar33) break;
              plVar15 = (long *)*param_1;
              if (plVar15[3] == plVar15[4]) {
                    /* try { // try from 0083249c to 0083249f has its CatchHandler @ 00832cc0 */
                (**(code **)(*plVar15 + 0x50))();
              }
              else {
                plVar15[3] = plVar15[3] + 4;
              }
              puVar33 = puVar33 + 1;
              uVar40 = (ulong)local_238 >> 1 & 0x7f;
              puVar28 = local_2b0;
              if (((ulong)local_238 & 1) != 0) {
                uVar40 = local_230;
                puVar28 = local_228;
              }
            } while (puVar33 != puVar28 + uVar40);
          }
          if ((local_2c4 >> 9 & 1) != 0) {
            uVar40 = (ulong)local_238 >> 1 & 0x7f;
            puVar28 = local_2b0;
            if (((ulong)local_238 & 1) != 0) {
              uVar40 = local_230;
              puVar28 = local_228;
            }
            if (puVar33 != puVar28 + uVar40) goto LAB_00832b38;
          }
          pbVar39 = local_2d8;
        }
        else if (bVar45 == 3) {
          uVar17 = (ulong)local_250 & 0xff;
          uVar40 = (ulong)((byte)local_250 >> 1);
          if (((ulong)local_250 & 1) != 0) {
            uVar40 = local_248;
          }
          if (uVar40 == 0) {
LAB_00832208:
            uVar38 = (ulong)local_268 & 0xff;
            uVar40 = (ulong)((byte)local_268 >> 1);
            if (((ulong)local_268 & 1) != 0) {
              uVar40 = local_260;
            }
            if (uVar40 != 0) {
              plVar15 = (long *)*param_1;
              if ((int *)plVar15[3] == (int *)plVar15[4]) {
                iVar11 = (**(code **)(*plVar15 + 0x48))();
                uVar38 = (ulong)local_268 & 0xff;
              }
              else {
                iVar11 = *(int *)plVar15[3];
              }
              piVar1 = local_300;
              if (((byte)local_268 & 1) != 0) {
                piVar1 = local_258;
              }
              if (iVar11 == *piVar1) {
                plVar15 = (long *)*param_1;
                if (plVar15[3] == plVar15[4]) {
                    /* try { // try from 008324e4 to 008324e7 has its CatchHandler @ 00832cd0 */
                  (**(code **)(*plVar15 + 0x50))();
                  uVar38 = (ulong)local_268 & 0xff;
                  bVar45 = (byte)local_268;
                }
                else {
                  plVar15[3] = plVar15[3] + 4;
                  bVar45 = (byte)local_268;
                }
                uVar40 = uVar38 >> 1;
                if ((bVar45 & 1) != 0) {
                  uVar40 = local_260;
                }
                *local_2d0 = 1;
                ppuVar32 = &local_268;
                goto LAB_00832518;
              }
              uVar17 = (ulong)local_250 & 0xff;
            }
            uVar40 = uVar17 >> 1;
            if ((uVar17 & 1) != 0) {
              uVar40 = local_248;
            }
            uVar17 = uVar38 >> 1;
            if ((uVar38 & 1) != 0) {
              uVar17 = local_260;
            }
            if (uVar40 == 0) {
              if (uVar17 == 0) goto LAB_00831c14;
            }
            else if (uVar17 != 0) goto LAB_00832b38;
            *local_2d0 = uVar40 != 0;
          }
          else {
            plVar15 = (long *)*param_1;
            if ((int *)plVar15[3] == (int *)plVar15[4]) {
                    /* try { // try from 008321c4 to 008322d7 has its CatchHandler @ 00832cd0 */
              iVar11 = (**(code **)(*plVar15 + 0x48))();
              uVar17 = (ulong)local_250 & 0xff;
            }
            else {
              iVar11 = *(int *)plVar15[3];
            }
            piVar1 = local_2f0;
            if (((byte)local_250 & 1) != 0) {
              piVar1 = local_240;
            }
            if (iVar11 != *piVar1) goto LAB_00832208;
            plVar15 = (long *)*param_1;
            if (plVar15[3] == plVar15[4]) {
              (**(code **)(*plVar15 + 0x50))();
              uVar17 = (ulong)local_250 & 0xff;
              bVar45 = (byte)local_250;
            }
            else {
              plVar15[3] = plVar15[3] + 4;
              bVar45 = (byte)local_250;
            }
            ppuVar32 = &local_250;
            uVar40 = uVar17 >> 1;
            if ((bVar45 & 1) != 0) {
              uVar40 = local_248;
            }
            *local_2d0 = 0;
LAB_00832518:
            if (uVar40 < 2) {
              ppuVar32 = local_2c0;
            }
            local_2c0 = ppuVar32;
          }
        }
        else if (bVar45 == 4) {
          uVar40 = 0;
          pbVar37 = pbVar18;
LAB_00831ce8:
          plVar16 = (long *)*param_1;
          iVar11 = (int)uVar40;
          plVar15 = plVar19;
          if (plVar16 == (long *)0x0) {
LAB_00831d34:
            bVar9 = true;
            bVar8 = true;
            if (plVar19 == (long *)0x0) goto LAB_00831d28;
LAB_00831d3c:
            if ((int *)plVar19[3] == (int *)plVar19[4]) {
              iVar10 = (**(code **)(*plVar19 + 0x48))(plVar19);
            }
            else {
              iVar10 = *(int *)plVar19[3];
            }
            plVar15 = (long *)0x0;
            if (iVar10 != -1) {
              plVar15 = plVar19;
            }
            if (bVar9 == (iVar10 == -1)) goto LAB_00831fd4;
          }
          else {
            if ((int *)plVar16[3] == (int *)plVar16[4]) {
                    /* try { // try from 00831d0c to 00831d5f has its CatchHandler @ 00832ce0 */
              iVar10 = (**(code **)(*plVar16 + 0x48))();
            }
            else {
              iVar10 = *(int *)plVar16[3];
            }
            if (iVar10 == -1) {
              *param_1 = 0;
              goto LAB_00831d34;
            }
            bVar9 = *param_1 == 0;
            bVar8 = bVar9;
            if (plVar19 != (long *)0x0) goto LAB_00831d3c;
LAB_00831d28:
            if (bVar8) goto LAB_00831fd4;
          }
          plVar19 = (long *)*param_1;
          if ((uint *)plVar19[3] == (uint *)plVar19[4]) {
                    /* try { // try from 00831d94 to 00831db3 has its CatchHandler @ 00832ce4 */
            uVar17 = (**(code **)(*plVar19 + 0x48))();
            pbVar52 = (byte *)(uVar17 & 0xffffffff);
          }
          else {
            pbVar52 = (byte *)(ulong)*(uint *)plVar19[3];
          }
          pbVar24 = pbVar52;
          uVar17 = (**(code **)(*param_8 + 0x18))(param_8,0x40);
          pbVar18 = pbVar37;
          if ((uVar17 & 1) == 0) {
            uVar17 = local_220 >> 1 & 0x7f;
            if ((local_220 & 1) != 0) {
              uVar17 = local_218;
            }
            if (((uVar17 != 0) && (iVar11 != 0)) && ((uint)pbVar52 == local_204)) {
              if (pbVar39 != local_2a0) {
LAB_00831f0c:
                pbVar37 = pbVar39 + 4;
                *(int *)pbVar39 = iVar11;
                uVar40 = 0;
                goto LAB_00831f14;
              }
              pbVar50 = local_2a0 + -(long)pbVar37;
              pbVar52 = &DAT_00000004;
              if (pbVar50 != (byte *)0x0) {
                pbVar52 = (byte *)((long)pbVar50 * 2);
              }
              if ((byte *)0x7ffffffffffffffe < pbVar50) {
                pbVar52 = (byte *)0xffffffffffffffff;
              }
              if (local_2b8 == FUN_0082fbbc) {
                pbVar18 = malloc((size_t)pbVar52);
              }
              else {
                pbVar18 = realloc(pbVar37,(size_t)pbVar52);
              }
              if (pbVar18 != (byte *)0x0) {
                pbVar39 = pbVar18 + (long)pbVar50;
                local_2a0 = pbVar18 + ((ulong)pbVar52 & 0xfffffffffffffffc);
                local_2b8 = free;
                goto LAB_00831f0c;
              }
LAB_00832c70:
                    /* try { // try from 00832c70 to 00832c77 has its CatchHandler @ 00832cd4 */
              local_2e8 = pbVar37;
              FUN_0081a480();
              pbVar18 = pbVar39;
LAB_00832c78:
                    /* try { // try from 00832c78 to 00832c87 has its CatchHandler @ 00832cb4 */
              local_2e8 = pbVar18;
              FUN_0081a480();
              pbVar49 = pbVar37;
              pbVar37 = pbVar18;
              goto LAB_00832c80;
            }
            goto LAB_00831fd4;
          }
          puVar33 = (uint *)*local_290;
          if (puVar33 == local_298) {
            pbVar50 = (byte *)((long)local_298 - *local_2a8);
            unaff_x28 = (uint *)&DAT_00000004;
            if (pbVar50 != (byte *)0x0) {
              unaff_x28 = (uint *)((long)pbVar50 * 2);
            }
            if ((byte *)0x7ffffffffffffffe < pbVar50) {
              unaff_x28 = (uint *)0xffffffffffffffff;
            }
            if ((code *)local_2a8[1] == FUN_0082fbbc) {
              pvVar44 = malloc((size_t)unaff_x28);
            }
            else {
              pvVar44 = realloc((void *)*local_2a8,(size_t)unaff_x28);
            }
            if (pvVar44 == (void *)0x0) goto LAB_00832c70;
            puVar33 = (uint *)((long)pvVar44 + (long)pbVar50);
            *local_2a8 = (long)pvVar44;
            local_2a8[1] = (long)free;
            *local_290 = (long)puVar33;
            local_298 = (uint *)(*local_2a8 + ((ulong)unaff_x28 & 0xfffffffffffffffc));
          }
          *puVar33 = (uint)pbVar52;
          uVar40 = (ulong)(iVar11 + 1);
          *local_290 = (long)(puVar33 + 1);
          pbVar37 = pbVar39;
LAB_00831f14:
          plVar16 = (long *)*param_1;
          plVar19 = plVar15;
          pbVar39 = pbVar37;
          pbVar37 = pbVar18;
          if (plVar16[3] == plVar16[4]) {
                    /* try { // try from 00831f2c to 00831f2f has its CatchHandler @ 00832ce0 */
            (**(code **)(*plVar16 + 0x50))();
          }
          else {
            plVar16[3] = plVar16[3] + 4;
          }
          goto LAB_00831ce8;
        }
        goto LAB_00831c14;
      }
      if (bVar45 == 0) {
        if (uVar42 != 3) goto LAB_0083286c;
      }
      else {
        if (bVar45 != 1) goto LAB_00831c14;
        if (uVar42 != 3) {
          plVar15 = (long *)*param_1;
          if ((uint *)plVar15[3] == (uint *)plVar15[4]) {
                    /* try { // try from 00832070 to 0083208b has its CatchHandler @ 00832cd0 */
            uVar40 = (**(code **)(*plVar15 + 0x48))();
            pbVar24 = (byte *)(uVar40 & 0xffffffff);
          }
          else {
            pbVar24 = (byte *)(ulong)*(uint *)plVar15[3];
          }
          uVar40 = (**(code **)(*param_8 + 0x18))(param_8,1);
          if ((uVar40 & 1) != 0) {
            plVar15 = (long *)*param_1;
            puVar5 = (undefined4 *)plVar15[3];
            if (puVar5 == (undefined4 *)plVar15[4]) {
                    /* try { // try from 008320c8 to 0083210b has its CatchHandler @ 00832cb0 */
              uVar12 = (**(code **)(*plVar15 + 0x50))();
              if ((local_280 & 1) == 0) goto LAB_008320b0;
LAB_008320d8:
              unaff_x28 = (uint *)((local_280 & 0xfffffffffffffffe) - 1);
              puVar33 = local_278;
              if (local_278 != unaff_x28) goto LAB_00832858;
            }
            else {
              uVar12 = *puVar5;
              plVar15[3] = (long)(puVar5 + 1);
              if ((local_280 & 1) != 0) goto LAB_008320d8;
LAB_008320b0:
              bVar45 = (byte)local_280;
              if ((byte)local_280 != 8) goto LAB_00832978;
              unaff_x28 = (uint *)&DAT_00000004;
            }
            pbVar24 = (byte *)0x1;
            puVar22 = (ulong *)0x0;
            ppppuVar29 = (undefined8 ****)0x0;
            puVar25 = unaff_x28;
            puVar26 = unaff_x28;
            FUN_0081cd68(&local_280,unaff_x28);
            puVar33 = unaff_x28;
LAB_00832858:
            do {
              local_278 = (uint *)((long)puVar33 + 1);
              pvVar44 = local_270;
LAB_00832864:
              puVar5 = (undefined4 *)((long)pvVar44 + (long)puVar33 * 4);
              *puVar5 = uVar12;
              puVar5[1] = 0;
LAB_0083286c:
              plVar15 = (long *)*param_1;
              bVar9 = true;
              bVar8 = true;
              if (plVar15 == (long *)0x0) {
LAB_008328ac:
                bVar8 = bVar9;
                if (plVar19 != (long *)0x0) goto LAB_008328b0;
LAB_008328f4:
                if (bVar8 != false) goto LAB_00831c14;
              }
              else {
                if ((int *)plVar15[3] == (int *)plVar15[4]) {
                    /* try { // try from 00832894 to 00832933 has its CatchHandler @ 00832cc8 */
                  iVar11 = (**(code **)(*plVar15 + 0x48))();
                }
                else {
                  iVar11 = *(int *)plVar15[3];
                }
                if (iVar11 != -1) {
                  bVar9 = *param_1 == 0;
                  goto LAB_008328ac;
                }
                *param_1 = 0;
                if (plVar19 == (long *)0x0) goto LAB_008328f4;
LAB_008328b0:
                if ((int *)plVar19[3] == (int *)plVar19[4]) {
                  iVar11 = (**(code **)(*plVar19 + 0x48))(plVar19);
                }
                else {
                  iVar11 = *(int *)plVar19[3];
                }
                plVar15 = (long *)0x0;
                if (iVar11 != -1) {
                  plVar15 = plVar19;
                }
                plVar19 = plVar15;
                if (bVar8 == (iVar11 == -1)) goto LAB_00831c14;
              }
              plVar15 = (long *)*param_1;
              if ((uint *)plVar15[3] == (uint *)plVar15[4]) {
                uVar40 = (**(code **)(*plVar15 + 0x48))();
                pbVar24 = (byte *)(uVar40 & 0xffffffff);
              }
              else {
                pbVar24 = (byte *)(ulong)*(uint *)plVar15[3];
              }
              uVar40 = (**(code **)(*param_8 + 0x18))(param_8,1);
              if ((uVar40 & 1) == 0) goto LAB_00831c14;
              plVar15 = (long *)*param_1;
              puVar5 = (undefined4 *)plVar15[3];
              if (puVar5 == (undefined4 *)plVar15[4]) {
                    /* try { // try from 0083295c to 008329bf has its CatchHandler @ 00832c8c */
                uVar12 = (**(code **)(*plVar15 + 0x50))();
              }
              else {
                uVar12 = *puVar5;
                plVar15[3] = (long)(puVar5 + 1);
              }
              if ((local_280 & 1) == 0) {
                unaff_x28 = (uint *)&DAT_00000004;
                bVar45 = (byte)local_280;
                if ((byte)local_280 == 8) goto LAB_008329a0;
LAB_00832978:
                puVar33 = (uint *)(ulong)(bVar45 >> 1);
                local_280 = CONCAT71(local_280._1_7_,bVar45 + 2);
                pvVar44 = local_2f8;
                goto LAB_00832864;
              }
              unaff_x28 = (uint *)((local_280 & 0xfffffffffffffffe) - 1);
              puVar33 = local_278;
              if (local_278 != unaff_x28) goto LAB_00832858;
LAB_008329a0:
              pbVar24 = (byte *)0x1;
              puVar22 = (ulong *)0x0;
              ppppuVar29 = (undefined8 ****)0x0;
              puVar25 = unaff_x28;
              puVar26 = unaff_x28;
              FUN_0081cd68(&local_280,unaff_x28);
              puVar33 = unaff_x28;
            } while( true );
          }
          goto LAB_00832b38;
        }
      }
      goto LAB_008329c8;
    }
  }
  *param_6 = *param_6 | 4;
  return (ulong *)0x0;
LAB_00831fd4:
  pbVar18 = pbVar37;
  if (pbVar37 != pbVar39) {
    pbVar49 = local_1fc;
    if (iVar11 != 0) {
      if (pbVar39 == local_2a0) {
        pbVar50 = local_2a0 + -(long)pbVar37;
        pbVar52 = &DAT_00000004;
        if (pbVar50 != (byte *)0x0) {
          pbVar52 = (byte *)((long)pbVar50 * 2);
        }
        if ((byte *)0x7ffffffffffffffe < pbVar50) {
          pbVar52 = (byte *)0xffffffffffffffff;
        }
        if (local_2b8 == FUN_0082fbbc) {
          pbVar18 = malloc((size_t)pbVar52);
        }
        else {
          pbVar18 = realloc(pbVar37,(size_t)pbVar52);
        }
        if (pbVar18 == (byte *)0x0) {
LAB_00832c80:
          local_2e8 = pbVar37;
          FUN_0081a480();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00832bc0 with catch @ 00832c88
                        */
          uVar20 = FUN_002446c0();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0083295c with catch @ 00832c8c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 008326a4 with catch @ 00832cd8
                        */
          local_2e8 = pbVar37;
          if ((local_280 & 1) != 0) {
            free(local_270);
          }
          if (((ulong)local_268 & 1) != 0) {
            free(local_258);
          }
          if (((ulong)local_250 & 1) != 0) {
            free(local_240);
          }
          if (((ulong)local_238 & 1) != 0) {
            free(local_228);
          }
          if ((local_220 & 1) != 0) {
            free(local_210);
          }
          if (local_2e8 != (byte *)0x0) {
                    /* try { // try from 00832d70 to 00832d7b has its CatchHandler @ 00832d84 */
            (*local_2b8)(local_2e8);
          }
          FUN_0085cbfc(uVar20);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00832d70 with catch @ 00832d84
                        */
          FUN_002446c0();
          uStack_368 = 0x832d88;
          uVar42 = (ulong)puVar25 & 0xffffffff;
          local_520 = FUN_0082fbbc;
                    /* try { // try from 00832dd4 to 00832ddf has its CatchHandler @ 00833074 */
          pbVar18 = pbVar24;
          puVar33 = puVar25;
          puVar28 = puVar26;
          __ptr = puVar22;
          ppppuVar30 = ppppuVar29;
          local_528 = local_518;
          local_388 = extraout_x1;
          local_370 = abStack_68 + 8;
          local_360 = unaff_x28;
          local_350 = pbVar37;
          pbStack_348 = pbVar49;
          local_340 = pbVar50;
          plStack_338 = param_8;
          local_330 = plVar15;
          plStack_328 = param_1;
          local_320 = uVar20;
          uStack_318 = uVar40;
          FUN_0081e5e0(&local_538,puVar26);
          local_380 = &DAT_008848c8;
          if (DAT_008848c8 != -1) {
            local_358 = &local_380;
            local_378 = &local_358;
                    /* try { // try from 00832e0c to 00832e23 has its CatchHandler @ 00833088 */
            pbVar18 = &LAB_0083c9f4;
            FUN_0081791c(&DAT_008848c8,&local_378);
          }
          lVar47 = local_538;
          if ((long)DAT_008848d0 - 1U <
              (ulong)(*(long *)(local_538 + 0x18) - *(long *)(local_538 + 0x10) >> 3)) {
            plVar15 = *(long **)(*(long *)(local_538 + 0x10) + ((long)DAT_008848d0 - 1U) * 8);
            lVar47 = 0;
            if (plVar15 != (long *)0x0) {
              ppuStack_540 = &local_388;
              local_358 = (undefined8 **)((ulong)local_358 & 0xffffffffffffff00);
                    /* try { // try from 00832e50 to 00832f17 has its CatchHandler @ 00833084 */
              local_548 = &local_530;
              local_550 = &local_528;
              uVar42 = FUN_00831a5c(&local_388,pbVar24,(uint)puVar25 & 1,&local_538,puVar26[2],
                                    puVar22,&local_358,plVar15);
              if ((uVar42 & 1) == 0) goto LAB_00832f88;
              if (((ulong)*ppppuVar29 & 1) == 0) {
                pcVar55 = (char *)((long)ppppuVar29 + 4);
                pcVar55[0] = '\0';
                pcVar55[1] = '\0';
                pcVar55[2] = '\0';
                pcVar55[3] = '\0';
                *(char *)ppppuVar29 = '\0';
              }
              else {
                *(undefined4 *)ppppuVar29[2] = 0;
                ppppuVar29[1] = (undefined8 ***)0x0;
              }
              if ((char)local_358 != '\0') {
                uVar12 = (**(code **)(*plVar15 + 0x58))(plVar15,0x2d);
                bVar45 = *(byte *)ppppuVar29;
                if ((bVar45 & 1) == 0) {
                  if (bVar45 == 8) {
                    pppuVar36 = (undefined8 ***)0x4;
                    goto LAB_00832ef8;
                  }
                  pppuVar34 = (undefined8 ***)(ulong)(bVar45 >> 1);
                  pppuVar36 = (undefined8 ***)((long)ppppuVar29 + 4);
                  *(byte *)ppppuVar29 = bVar45 + 2;
                }
                else {
                  pppuVar34 = ppppuVar29[1];
                  pppuVar36 = (undefined8 ***)(((ulong)*ppppuVar29 & 0xfffffffffffffffe) - 1);
                  if (pppuVar34 == pppuVar36) {
LAB_00832ef8:
                    pppuVar34 = pppuVar36;
                    FUN_0081cd68(ppppuVar29,pppuVar34,1,pppuVar34,pppuVar34,0,0);
                  }
                  pppuVar36 = ppppuVar29[2];
                  ppppuVar29[1] = (undefined8 ***)((long)pppuVar34 + 1);
                }
                pcVar55 = (char *)((long)pppuVar36 + (long)pppuVar34 * 4);
                *(undefined4 *)pcVar55 = uVar12;
                pcVar55[4] = '\0';
                pcVar55[5] = '\0';
                pcVar55[6] = '\0';
                pcVar55[7] = '\0';
              }
                    /* try { // try from 00832f4c to 00832f57 has its CatchHandler @ 0083306c */
              iVar11 = (**(code **)(*plVar15 + 0x58))(plVar15,0x30);
              for (piVar1 = local_528; (piVar1 < (int *)(local_530 + -4) && (*piVar1 == iVar11));
                  piVar1 = piVar1 + 1) {
              }
                    /* try { // try from 00832f80 to 00832f87 has its CatchHandler @ 00833068 */
              FUN_008330b4(ppppuVar29);
LAB_00832f88:
              if (local_388 == (ulong *)0x0) {
LAB_00832fd4:
                bVar8 = true;
                if (pbVar24 == (byte *)0x0) goto LAB_00832fc8;
LAB_00832fdc:
                if (*(int **)(pbVar24 + 0x18) == *(int **)(pbVar24 + 0x20)) {
                  iVar11 = (**(code **)(*(long *)pbVar24 + 0x48))(pbVar24);
                }
                else {
                  iVar11 = **(int **)(pbVar24 + 0x18);
                }
                if (bVar8 != (iVar11 == -1)) goto LAB_0083301c;
              }
              else {
                if ((int *)local_388[3] == (int *)local_388[4]) {
                    /* try { // try from 00832fac to 00832fff has its CatchHandler @ 00833084 */
                  iVar11 = (**(code **)(*local_388 + 0x48))();
                }
                else {
                  iVar11 = *(int *)local_388[3];
                }
                if (iVar11 == -1) {
                  local_388 = (ulong *)0x0;
                  goto LAB_00832fd4;
                }
                bVar8 = local_388 == (ulong *)0x0;
                if (pbVar24 != (byte *)0x0) goto LAB_00832fdc;
LAB_00832fc8:
                if (!bVar8) goto LAB_0083301c;
              }
              *(uint *)puVar22 = (uint)*puVar22 | 2;
LAB_0083301c:
              puVar22 = local_388;
              FUN_00837554(&local_538);
              piVar1 = local_528;
              local_528 = (int *)0x0;
              if (piVar1 != (int *)0x0) {
                    /* try { // try from 00833038 to 0083303b has its CatchHandler @ 00833070 */
                (*local_520)();
              }
              return puVar22;
            }
          }
                    /* try { // try from 00833064 to 00833067 has its CatchHandler @ 00833088 */
          uVar20 = FUN_0082012c();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00832f80 with catch @ 00833068
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00832e0c with catch @ 00833088
                       catch(type#1 @ 00000000) { ... } // from try @ 00833064 with catch @ 00833088
                        */
          FUN_00837554(&local_538);
          piVar1 = local_528;
          local_528 = (int *)0x0;
          if (piVar1 != (int *)0x0) {
                    /* try { // try from 008330a4 to 008330a7 has its CatchHandler @ 008330b0 */
            (*local_520)();
          }
          FUN_0085cbfc(uVar20);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 008330a4 with catch @ 008330b0
                        */
          auVar58 = FUN_002446c0();
          pbVar39 = auVar58._8_8_;
          puVar22 = auVar58._0_8_;
          pcStack_5a8 = FUN_008330b4;
          puStack_590 = &DAT_008848c8;
          uVar17 = *puVar22;
          uVar38 = puVar22[1];
          bVar8 = ((byte)*puVar22 & 1) != 0;
          lVar53 = (uVar17 & 0xfffffffffffffffe) - 1;
          uVar40 = (ulong)(byte)((byte)*puVar22 >> 1);
          if (bVar8) {
            uVar40 = uVar38;
          }
          lVar3 = 4;
          if (bVar8) {
            lVar3 = lVar53;
          }
          uVar6 = (long)pbVar18 - (long)pbVar39;
          if (uVar6 == 0) {
            return puVar22;
          }
          pbVar49 = (byte *)puVar22[2];
          uStack_5cc = (uint)uVar17 & 1;
          pbVar37 = (byte *)((long)puVar22 + 4);
          uVar48 = uVar17 >> 1 & 0x7f;
          uVar46 = (long)uVar6 >> 2;
          uVar4 = uVar48;
          pbVar50 = pbVar37;
          if ((uVar17 & 1) != 0) {
            uVar4 = uVar38;
            pbVar50 = pbVar49;
          }
          puStack_5a0 = unaff_x28;
          pbStack_598 = pbVar52;
          piStack_588 = local_518;
          puStack_580 = puVar26;
          uStack_578 = uVar42;
          lStack_570 = lVar47;
          ppppuStack_568 = ppppuVar29;
          pbStack_560 = pbVar24;
          uStack_558 = uVar20;
          if ((pbVar39 < pbVar50) || (pbVar50 + uVar4 * 4 + 4 <= pbVar39)) {
            if (lVar3 - uVar40 < uVar46) {
              puStack_5b0 = (undefined1 *)&local_370;
              FUN_0081cd68(puVar22,lVar3,(uVar40 + uVar46) - lVar3,uVar40,uVar40,0,0);
              pbVar49 = (byte *)puVar22[2];
              puVar22[1] = uVar40;
              uStack_5cc = (byte)*puVar22 & 1;
            }
            if (uStack_5cc != 0) {
              pbVar37 = pbVar49;
            }
            pbVar24 = pbVar37 + uVar40 * 4;
            if (uVar6 - 4 < 0x1c) {
              pbVar52 = pbVar39;
              goto LAB_00833340;
            }
            if (pbVar37 + (uVar40 * 4 - (long)pbVar39) < (byte *)0x20) {
              pbVar52 = pbVar39;
              goto LAB_00833340;
            }
            pbVar37 = pbVar37 + uVar40 * 4 + 0x10;
            uVar42 = (uVar6 - 4 >> 2) + 1;
            uVar38 = uVar42 & 0x7ffffffffffffff8;
            pbVar52 = pbVar39 + uVar38 * 4;
            pbVar24 = pbVar24 + uVar38 * 4;
            pbVar39 = pbVar39 + 0x10;
            uVar17 = uVar38;
            do {
              pbVar50 = pbVar39 + -8;
              uVar20 = *(undefined8 *)(pbVar39 + -0x10);
              uVar57 = *(undefined8 *)(pbVar39 + 8);
              uVar56 = *(undefined8 *)pbVar39;
              uVar17 = uVar17 - 8;
              pbVar39 = pbVar39 + 0x20;
              *(undefined8 *)(pbVar37 + -8) = *(undefined8 *)pbVar50;
              *(undefined8 *)(pbVar37 + -0x10) = uVar20;
              *(undefined8 *)(pbVar37 + 8) = uVar57;
              *(undefined8 *)pbVar37 = uVar56;
              pbVar37 = pbVar37 + 0x20;
            } while (uVar17 != 0);
            if (uVar42 != uVar38) {
LAB_00833340:
              do {
                pbVar37 = pbVar52 + 4;
                pbVar39 = pbVar24 + 4;
                *(undefined4 *)pbVar24 = *(undefined4 *)pbVar52;
                pbVar24 = pbVar39;
                pbVar52 = pbVar37;
              } while (pbVar37 != pbVar18);
            }
            pbVar24[0] = 0;
            pbVar24[1] = 0;
            pbVar24[2] = 0;
            pbVar24[3] = 0;
            if ((*puVar22 & 1) == 0) {
              *(char *)puVar22 = (char)((int)(uVar40 + uVar46) << 1);
            }
            else {
              puVar22[1] = uVar40 + uVar46;
            }
            return puVar22;
          }
          if (uVar46 < 0x3ffffffffffffff8) {
            if (uVar46 < 5) {
              pvVar44 = (void *)((ulong)&uStack_5c8 | 4);
              uStack_5c8 = CONCAT71(uStack_5c8._1_7_,(char)(uVar6 >> 1)) & 0xfffffffffffffffe;
              puStack_5b0 = (undefined1 *)&local_370;
            }
            else {
              uVar42 = (uVar46 & 0x3ffffffffffffffe) + 2;
              if ((uVar46 | 1) != 5) {
                uVar42 = uVar46 | 1;
              }
              pbStack_5d8 = pbVar37;
              puStack_5b0 = (undefined1 *)&local_370;
              pvVar44 = (void *)FUN_00860984((uVar42 + 1) * 4);
              uStack_5c8 = uVar42 + 1 | 1;
              pbVar37 = pbStack_5d8;
              uStack_5c0 = uVar46;
              pvStack_5b8 = pvVar44;
            }
            __n = (uVar6 - 4 & 0xfffffffffffffffc) + 4;
            memcpy(pvVar44,pbVar39,__n);
            *(undefined4 *)((long)pvVar44 + __n) = 0;
            bVar45 = (byte)uStack_5c8 & 1;
            uVar42 = (ulong)((byte)uStack_5c8 >> 1);
            pvVar44 = (void *)((ulong)&uStack_5c8 | 4);
            if ((uStack_5c8 & 1) != 0) {
              uVar42 = uStack_5c0;
              pvVar44 = pvStack_5b8;
            }
            lVar47 = 4;
            if (uStack_5cc != 0) {
              lVar47 = lVar53;
            }
            if ((uVar17 & 1) != 0) {
              uVar48 = uVar38;
            }
            if (lVar47 - uVar48 < uVar42) {
              FUN_0081ca50(puVar22,lVar47,(uVar42 - lVar47) + uVar48,uVar48,uVar48,0);
              bVar45 = (byte)uStack_5c8 & 1;
            }
            else if (uVar42 != 0) {
              if ((uVar17 & 1) != 0) {
                pbVar37 = pbVar49;
              }
              memmove(pbVar37 + uVar48 * 4,pvVar44,uVar42 << 2);
              uVar48 = uVar48 + uVar42;
              if ((*puVar22 & 1) == 0) {
                *(char *)puVar22 = (char)((int)uVar48 << 1);
              }
              else {
                puVar22[1] = uVar48;
              }
              pbVar37 = pbVar37 + uVar48 * 4;
              pbVar37[0] = 0;
              pbVar37[1] = 0;
              pbVar37[2] = 0;
              pbVar37[3] = 0;
            }
            if (bVar45 == 0) {
              return puVar22;
            }
            free(pvStack_5b8);
            return puVar22;
          }
          puStack_5b0 = (undefined1 *)&local_370;
          uVar20 = FUN_0081cbd0(&uStack_5c8);
          if ((uStack_5c8 & 1) != 0) {
            free(pvStack_5b8);
          }
          auVar58 = FUN_0085cbfc(uVar20);
          pcStack_638 = FUN_008333d4;
          lVar47 = *auVar58._8_8_;
          pbVar24 = pbVar18;
          puVar26 = puVar33;
          puVar25 = puVar28;
          puVar22 = __ptr;
          ppppuVar29 = ppppuVar30;
          ppuVar32 = ppuVar31;
          ppuStack_640 = &puStack_5b0;
          lStack_630 = lVar53;
          uStack_620 = uVar38;
          uStack_618 = uVar6;
          uStack_610 = uVar17;
          pbStack_608 = pbVar49;
          uStack_600 = uVar48;
          uStack_5f8 = uVar46;
          uStack_5f0 = uVar40;
          uStack_5e8 = uVar20;
          if ((auVar58._0_8_ & 1) == 0) {
            puVar54 = &DAT_008846d8;
            ppuStack_648 = (undefined8 **)&DAT_008846d8;
            if (DAT_008846d8 == -1) goto LAB_00833490;
            puVar21 = &DAT_008846d8;
          }
          else {
            puVar54 = (undefined8 *)&DAT_008846e8;
            ppuStack_648 = (undefined8 **)&DAT_008846e8;
            if (_DAT_008846e8 == -1) goto LAB_00833490;
            puVar21 = (undefined8 *)&DAT_008846e8;
          }
          ppppuStack_628 = &pppuStack_660;
          pppuStack_660 = &ppuStack_648;
          pbVar24 = (byte *)0x0;
          FUN_0081791c(puVar21,&ppppuStack_628,&LAB_0083c9f4);
LAB_00833490:
          uVar13 = (uint)pbVar24;
          if ((long)*(int *)(puVar54 + 1) - 1U <
              (ulong)(*(long *)(lVar47 + 0x18) - *(long *)(lVar47 + 0x10) >> 3)) {
            plVar15 = *(long **)(*(long *)(lVar47 + 0x10) + ((long)*(int *)(puVar54 + 1) - 1U) * 8);
            lVar47 = 0;
            if (plVar15 != (long *)0x0) {
              uVar12 = (**(code **)(*plVar15 + 0x58))(plVar15);
              *(undefined4 *)pbVar18 = uVar12;
              (**(code **)(*plVar15 + 0x40))(&pppuStack_660,plVar15);
              if ((*puStack_5e0 & 1) != 0) {
                free((void *)puStack_5e0[2]);
              }
              puStack_5e0[1] = (ulong)pppuStack_658;
              *puStack_5e0 = (ulong)pppuStack_660;
              puStack_5e0[2] = (ulong)pppuStack_650;
              (**(code **)(*plVar15 + 0x38))(&pppuStack_660,plVar15);
              if (((ulong)*ppuVar31 & 1) != 0) {
                free(ppuVar31[2]);
              }
              ppuVar31[1] = pppuStack_658;
              *ppuVar31 = pppuStack_660;
              ppuVar31[2] = pppuStack_650;
              uVar13 = (**(code **)(*plVar15 + 0x18))(plVar15);
              *puVar33 = uVar13;
              uVar13 = (**(code **)(*plVar15 + 0x20))(plVar15);
              *puVar28 = uVar13;
              (**(code **)(*plVar15 + 0x28))(&pppuStack_660,plVar15);
              if ((*__ptr & 1) != 0) {
                free((void *)__ptr[2]);
              }
              __ptr[1] = (ulong)pppuStack_658;
              *__ptr = (ulong)pppuStack_660;
              __ptr[2] = (ulong)pppuStack_650;
              (**(code **)(*plVar15 + 0x30))(&pppuStack_660,plVar15);
              if (((ulong)*ppppuVar30 & 1) != 0) {
                free(ppppuVar30[2]);
              }
              ppppuVar30[1] = pppuStack_658;
              *ppppuVar30 = pppuStack_660;
              ppppuVar30[2] = pppuStack_650;
              puVar22 = (ulong *)(**(code **)(*plVar15 + 0x48))(plVar15);
              *(int *)pbStack_5d8 = (int)puVar22;
              return puVar22;
            }
          }
          auStack_890 = FUN_0082012c();
          uStack_6b8 = 0x8335fc;
          puStack_6a0 = puStack_5e0;
          pcStack_738 = acStack_72c;
          pcVar55 = (char *)((ulong)puVar25 & 0xffffffff);
          puVar27 = puVar26;
          pppuStack_6c0 = &ppuStack_640;
          pbStack_6b0 = pbVar37;
          puStack_6a8 = puVar54;
          pbStack_698 = pbVar18;
          ppuStack_690 = ppuVar31;
          puStack_688 = puVar33;
          puStack_680 = puVar28;
          lStack_678 = lVar47;
          puStack_670 = __ptr;
          ppppuStack_668 = ppppuVar30;
          uVar14 = snprintf(acStack_72c,100,"%.0Lf");
          lVar47 = extraout_x1_00;
          if (uVar14 < 100) {
            __ptr = (ulong *)0x0;
            pcVar41 = (char *)0x0;
            puVar51 = auStack_79c;
            goto LAB_008336c0;
          }
          pcVar41 = (char *)0x884000;
          __ptr_00 = __ptr;
          if ((DAT_00884760 & 1) == 0) goto code_r0x0083397c;
          goto LAB_0083366c;
        }
        pbVar39 = pbVar18 + (long)pbVar50;
        local_2a0 = pbVar18 + ((ulong)pbVar52 & 0xfffffffffffffffc);
        local_2b8 = free;
      }
      *(int *)pbVar39 = iVar11;
      pbVar39 = pbVar39 + 4;
    }
  }
  pbVar37 = local_1fc;
  if (local_284 < 1) {
LAB_00832654:
    plVar19 = plVar15;
    if (*local_290 != *local_2a8) {
LAB_00831c14:
      uVar42 = uVar42 + 1;
      plVar15 = plVar19;
      if (uVar42 == 4) goto LAB_008329c8;
      goto LAB_00831c20;
    }
    goto LAB_00832b38;
  }
  plVar19 = (long *)*param_1;
  if (plVar19 == (long *)0x0) {
LAB_008325b0:
    bVar9 = true;
    bVar8 = true;
    if (plVar15 == (long *)0x0) goto LAB_008325a0;
LAB_008325b8:
    if ((int *)plVar15[3] == (int *)plVar15[4]) {
      iVar11 = (**(code **)(*plVar15 + 0x48))(plVar15);
    }
    else {
      iVar11 = *(int *)plVar15[3];
    }
    plVar19 = (long *)0x0;
    if (iVar11 != -1) {
      plVar19 = plVar15;
    }
    if (bVar9 == (iVar11 == -1)) goto LAB_00832b38;
  }
  else {
    if ((int *)plVar19[3] == (int *)plVar19[4]) {
                    /* try { // try from 00832584 to 00832647 has its CatchHandler @ 00832c90 */
      iVar11 = (**(code **)(*plVar19 + 0x48))();
    }
    else {
      iVar11 = *(int *)plVar19[3];
    }
    if (iVar11 == -1) {
      *param_1 = 0;
      goto LAB_008325b0;
    }
    bVar9 = *param_1 == 0;
    bVar8 = bVar9;
    if (plVar15 != (long *)0x0) goto LAB_008325b8;
LAB_008325a0:
    if (bVar8) goto LAB_00832b38;
    plVar19 = (long *)0x0;
  }
  plVar15 = (long *)*param_1;
  if ((uint *)plVar15[3] == (uint *)plVar15[4]) {
    uVar13 = (**(code **)(*plVar15 + 0x48))();
  }
  else {
    uVar13 = *(uint *)plVar15[3];
  }
  if (uVar13 == local_200) {
    plVar16 = (long *)*param_1;
    plVar15 = plVar19;
    if (plVar16[3] == plVar16[4]) {
      (**(code **)(*plVar16 + 0x50))();
    }
    else {
      plVar16[3] = plVar16[3] + 4;
    }
joined_r0x00832650:
    plVar19 = plVar15;
    if (0 < local_284) {
      do {
        plVar15 = (long *)*param_1;
        if (plVar15 == (long *)0x0) {
LAB_008326d0:
          bVar9 = true;
          bVar8 = true;
          if (plVar19 == (long *)0x0) goto LAB_008326c0;
LAB_008326d8:
          if ((int *)plVar19[3] == (int *)plVar19[4]) {
            iVar11 = (**(code **)(*plVar19 + 0x48))(plVar19);
          }
          else {
            iVar11 = *(int *)plVar19[3];
          }
          plVar15 = (long *)0x0;
          if (iVar11 != -1) {
            plVar15 = plVar19;
          }
          if (bVar9 == (iVar11 == -1)) goto LAB_00832b38;
        }
        else {
          if ((int *)plVar15[3] == (int *)plVar15[4]) {
                    /* try { // try from 008326a4 to 00832847 has its CatchHandler @ 00832cd8 */
            iVar11 = (**(code **)(*plVar15 + 0x48))();
          }
          else {
            iVar11 = *(int *)plVar15[3];
          }
          if (iVar11 == -1) {
            *param_1 = 0;
            goto LAB_008326d0;
          }
          bVar9 = *param_1 == 0;
          bVar8 = bVar9;
          if (plVar19 != (long *)0x0) goto LAB_008326d8;
LAB_008326c0:
          if (bVar8) goto LAB_00832b38;
          plVar15 = (long *)0x0;
        }
        plVar19 = (long *)*param_1;
        if ((uint *)plVar19[3] == (uint *)plVar19[4]) {
          uVar40 = (**(code **)(*plVar19 + 0x48))();
          pbVar24 = (byte *)(uVar40 & 0xffffffff);
        }
        else {
          pbVar24 = (byte *)(ulong)*(uint *)plVar19[3];
        }
        uVar40 = (**(code **)(*param_8 + 0x18))(param_8,0x40);
        if ((uVar40 & 1) == 0) goto LAB_00832b38;
        puVar33 = (uint *)*local_290;
        if (puVar33 == local_298) {
          uVar40 = (long)local_298 - *local_2a8;
          pbVar52 = &DAT_00000004;
          if (uVar40 != 0) {
            pbVar52 = (byte *)(uVar40 * 2);
          }
          if (0x7ffffffffffffffe < uVar40) {
            pbVar52 = (byte *)0xffffffffffffffff;
          }
          if ((code *)local_2a8[1] == FUN_0082fbbc) {
            pvVar44 = malloc((size_t)pbVar52);
          }
          else {
            pvVar44 = realloc((void *)*local_2a8,(size_t)pbVar52);
          }
          pbVar50 = pbVar39;
          if (pvVar44 == (void *)0x0) goto LAB_00832c78;
          puVar33 = (uint *)((long)pvVar44 + uVar40);
          *local_2a8 = (long)pvVar44;
          local_2a8[1] = (long)free;
          *local_290 = (long)puVar33;
          local_298 = (uint *)(*local_2a8 + ((ulong)pbVar52 & 0xfffffffffffffffc));
        }
        plVar19 = (long *)*param_1;
        if ((uint *)plVar19[3] == (uint *)plVar19[4]) {
          uVar13 = (**(code **)(*plVar19 + 0x48))();
          puVar33 = (uint *)*local_290;
        }
        else {
          uVar13 = *(uint *)plVar19[3];
        }
        *puVar33 = uVar13;
        *local_290 = (long)(puVar33 + 1);
        plVar19 = (long *)*param_1;
        local_284 = local_284 + -1;
        if (plVar19[3] == plVar19[4]) goto code_r0x0083283c;
        plVar19[3] = plVar19[3] + 4;
        plVar19 = plVar15;
        if (local_284 < 1) break;
      } while( true );
    }
    goto LAB_00832654;
  }
LAB_00832b38:
  puVar22 = (ulong *)0x0;
  *local_2e0 = *local_2e0 | 4;
  goto joined_r0x00832b50;
code_r0x0083283c:
  (**(code **)(*plVar19 + 0x50))();
  goto joined_r0x00832650;
LAB_0083366c:
  __f = "%.0Lf";
  uVar14 = FUN_00833aa8(auStack_890._0_8_,&pcStack_738,*(undefined8 *)(pcVar41 + 0x758));
  pcVar41 = pcStack_738;
  uVar42 = (ulong)uVar14;
  if (uVar14 == 0xffffffff) {
    FUN_0081a480();
    pcVar41 = (char *)0x0;
LAB_008339b8:
    pcVar55 = pcVar41;
    FUN_0081a480();
LAB_008339bc:
    uVar20 = FUN_0081a480();
    FUN_00841158(&DAT_00884760);
    uVar20 = FUN_0085cbfc(uVar20);
    if ((uStack_800 & 1) != 0) {
      free(pvStack_7f0);
    }
    if (((ulong)puStack_7e8 & 1) != 0) {
      free(pvStack_7d8);
    }
    if (((ulong)pppuStack_7d0 & 1) != 0) {
      free(pvStack_7c0);
    }
    FUN_00837554(&lStack_7a8);
    if (__ptr_00 != (ulong *)0x0) goto LAB_00833a88;
    while (auStack_890._0_8_ == (void *)0x0) {
      FUN_0085cbfc(uVar20);
LAB_00833a88:
      free(__ptr_00);
    }
    free(auStack_890._0_8_);
    auVar58 = FUN_0085cbfc(uVar20);
    pcStack_8f8 = FUN_00833aa8;
    puStack_910 = auStack_980;
    uStack_908 = 0xffffff80ffffffd8;
    ppuStack_918 = &puStack_950;
    puStack_978 = puVar27;
    puStack_970 = puVar25;
    puStack_968 = puVar22;
    ppppuStack_960 = ppppuVar29;
    ppuStack_958 = ppuVar32;
    puStack_920 = (undefined1 *)&puStack_8d0;
    puStack_900 = (undefined1 *)&pppuStack_6c0;
    uStack_8f0 = uVar42;
    uStack_8e8 = uVar20;
    puStack_8e0 = __ptr_00;
    pcStack_8d8 = pcVar55;
    p_Var23 = uselocale(auVar58._8_8_);
    ppuStack_948 = ppuStack_918;
    puStack_950 = puStack_920;
    uStack_938 = uStack_908;
    puStack_940 = puStack_910;
    p_Stack_928 = p_Var23;
    uVar13 = vasprintf(auVar58._0_8_,__f,&puStack_950);
    if (p_Var23 != (__locale_t)0x0) {
      uselocale(p_Var23);
    }
    return (ulong *)(ulong)uVar13;
  }
  __ptr = malloc((long)(int)uVar14);
  if (__ptr == (ulong *)0x0) goto LAB_008339b8;
  puVar51 = __ptr;
LAB_008336c0:
  lStack_898 = lVar47;
  auStack_890._0_8_ = pcVar41;
  FUN_0081e5e0(&lStack_7a8,puVar26);
  lVar47 = lStack_7a8;
  puStack_7e8 = &DAT_008848d8;
  if (DAT_008848d8 != -1) {
    appuStack_868[0] = &puStack_7e8;
    pppuStack_7d0 = appuStack_868;
    FUN_0081791c(&DAT_008848d8,&pppuStack_7d0,&LAB_0083c9f4);
  }
  if (((long)DAT_008848e0 - 1U < (ulong)(*(long *)(lVar47 + 0x18) - *(long *)(lVar47 + 0x10) >> 3))
     && (plVar15 = *(long **)(*(long *)(lVar47 + 0x10) + ((long)DAT_008848e0 - 1U) * 8),
        plVar15 != (long *)0x0)) {
    lVar47 = (long)(int)uVar14;
    (**(code **)(*plVar15 + 0x40))(plVar15,pcStack_738,pcStack_738 + lVar47,puVar51);
    if ((int)uVar14 < 1) {
      bVar8 = false;
    }
    else {
      bVar8 = *pcStack_738 == '-';
    }
    pppuStack_7d0 = (undefined8 ***)0x0;
    uStack_7c8 = 0;
    pvStack_7c0 = (void *)0x0;
    puStack_7e8 = (undefined8 *)0x0;
    uStack_7e0 = 0;
    pvStack_7d8 = (void *)0x0;
    uStack_800 = 0;
    uStack_7f8 = 0;
    pvStack_7f0 = (void *)0x0;
    piStack_8c8 = &iStack_804;
    puStack_8d0 = &uStack_800;
    __f = (char *)&lStack_7a8;
    puVar27 = (uint *)auStack_7ac;
    puVar25 = (uint *)auStack_7b0;
    puVar22 = (ulong *)auStack_7b4;
    ppppuVar29 = &pppuStack_7d0;
    ppuVar32 = &puStack_7e8;
    FUN_00833b74(uVar13 & 1,bVar8);
    if (iStack_804 < (int)uVar14) {
      uVar42 = (ulong)((byte)uStack_800 >> 1);
      if ((uStack_800 & 1) != 0) {
        uVar42 = uStack_7f8;
      }
      uVar40 = (ulong)((byte)puStack_7e8 >> 1);
      if (((ulong)puStack_7e8 & 1) != 0) {
        uVar40 = uStack_7e0;
      }
      uVar42 = (lVar47 * 2 - (long)iStack_804) + uVar42 + uVar40 + 1;
    }
    else {
      uVar42 = (ulong)((byte)uStack_800 >> 1);
      if ((uStack_800 & 1) != 0) {
        uVar42 = uStack_7f8;
      }
      uVar40 = (ulong)((byte)puStack_7e8 >> 1);
      if (((ulong)puStack_7e8 & 1) != 0) {
        uVar40 = uStack_7e0;
      }
      uVar42 = (long)iStack_804 + uVar42 + uVar40 + 2;
    }
    if (uVar42 < 0x65) {
      pppuVar36 = (undefined8 ***)0x0;
      pppuVar34 = appuStack_868;
    }
    else {
      pppuVar36 = malloc(uVar42);
      uVar42 = 0;
      __ptr_00 = __ptr;
      pppuVar34 = pppuVar36;
      if (pppuVar36 == (undefined8 ***)0x0) goto LAB_008339bc;
    }
    puStack_8a8 = &uStack_800;
    ppuStack_8b0 = &puStack_7e8;
    ppppuStack_8b8 = &pppuStack_7d0;
    puStack_8d0 = (ulong *)auStack_7ac;
    iStack_8a0 = iStack_804;
    uStack_8c0 = auStack_7b4[0];
    piStack_8c8 = (int *)CONCAT71(piStack_8c8._1_7_,auStack_7b0[0]);
    FUN_00833d88(pppuVar34,&uStack_870,&uStack_878,puVar26[2],puVar51,(long)puVar51 + lVar47,plVar15
                 ,bVar8);
    puVar22 = (ulong *)FUN_003dd330(lStack_898,pppuVar34,uStack_870,uStack_878,puVar26,pcVar55);
    if (pppuVar36 != (undefined8 ***)0x0) {
      free(pppuVar36);
    }
    uVar20 = auStack_890._0_8_;
    if ((uStack_800 & 1) != 0) {
      free(pvStack_7f0);
    }
    if (((ulong)puStack_7e8 & 1) != 0) {
      free(pvStack_7d8);
    }
    if (((ulong)pppuStack_7d0 & 1) != 0) {
      free(pvStack_7c0);
    }
    FUN_00837554(&lStack_7a8);
    if (__ptr != (ulong *)0x0) {
      free(__ptr);
    }
    if ((char *)uVar20 != (char *)0x0) {
      free((void *)uVar20);
    }
    return puVar22;
  }
  FUN_0082012c();
code_r0x0083397c:
  iVar11 = FUN_00840f6c(&DAT_00884760);
  __ptr_00 = __ptr;
  if (iVar11 != 0) {
    p_Var23 = newlocale(0x1fbf,"C",(__locale_t)0x0);
    *(__locale_t *)(pcVar41 + 0x758) = p_Var23;
    FUN_008410b0(&DAT_00884760);
  }
  goto LAB_0083366c;
LAB_008329c8:
  puVar25 = local_2e0;
  if (local_2c0 != (undefined8 **)0x0) {
    puVar54 = (undefined8 *)(ulong)(*(byte *)local_2c0 >> 1);
    if ((*(byte *)local_2c0 & 1) != 0) {
      puVar54 = local_2c0[1];
    }
    if ((undefined8 *)0x1 < puVar54) {
      pbVar24 = (byte *)((long)local_2c0 + 4);
      puVar54 = (undefined8 *)0x2;
      puVar21 = (undefined8 *)0x1;
      do {
        puVar43 = puVar54;
        plVar15 = (long *)*param_1;
        if (plVar15 == (long *)0x0) {
LAB_00832a94:
          bVar9 = true;
          bVar8 = true;
          if (plVar19 == (long *)0x0) goto LAB_00832a84;
LAB_00832a9c:
          if ((int *)plVar19[3] == (int *)plVar19[4]) {
            iVar11 = (**(code **)(*plVar19 + 0x48))(plVar19);
          }
          else {
            iVar11 = *(int *)plVar19[3];
          }
          plVar15 = (long *)0x0;
          if (iVar11 != -1) {
            plVar15 = plVar19;
          }
          if (bVar9 != (iVar11 == -1)) goto LAB_00832ad4;
LAB_00832c40:
          uVar13 = *puVar25;
          goto LAB_00832c4c;
        }
        if ((int *)plVar15[3] == (int *)plVar15[4]) {
                    /* try { // try from 00832a68 to 00832b33 has its CatchHandler @ 00832cb8 */
          iVar11 = (**(code **)(*plVar15 + 0x48))();
        }
        else {
          iVar11 = *(int *)plVar15[3];
        }
        if (iVar11 == -1) {
          *param_1 = 0;
          goto LAB_00832a94;
        }
        bVar9 = *param_1 == 0;
        bVar8 = bVar9;
        if (plVar19 != (long *)0x0) goto LAB_00832a9c;
LAB_00832a84:
        if (bVar8) goto LAB_00832c40;
        plVar15 = (long *)0x0;
LAB_00832ad4:
        plVar19 = (long *)*param_1;
        if ((int *)plVar19[3] == (int *)plVar19[4]) {
          iVar11 = (**(code **)(*plVar19 + 0x48))();
        }
        else {
          iVar11 = *(int *)plVar19[3];
        }
        pbVar37 = pbVar24;
        if (((ulong)*local_2c0 & 1) != 0) {
          pbVar37 = (byte *)local_2c0[2];
        }
        if (iVar11 != *(int *)(pbVar37 + (long)puVar21 * 4)) goto LAB_00832c40;
        plVar19 = (long *)*param_1;
        if (plVar19[3] == plVar19[4]) {
          (**(code **)(*plVar19 + 0x50))();
        }
        else {
          plVar19[3] = plVar19[3] + 4;
        }
        puVar2 = (undefined8 *)(ulong)(*(byte *)local_2c0 >> 1);
        if ((*(byte *)local_2c0 & 1) != 0) {
          puVar2 = local_2c0[1];
        }
        puVar54 = (undefined8 *)(ulong)((int)puVar43 + 1);
        plVar19 = plVar15;
        puVar21 = puVar43;
      } while (puVar43 < puVar2);
    }
  }
  if (pbVar18 != pbVar39) {
    local_288 = 0;
    FUN_0083161c(&local_220,pbVar18,pbVar39,&local_288);
    pbVar39 = pbVar18;
    if (local_288 != 0) {
      uVar13 = *puVar25;
LAB_00832c4c:
      puVar22 = (ulong *)0x0;
      *puVar25 = uVar13 | 4;
      goto joined_r0x00832b50;
    }
  }
  puVar22 = (ulong *)0x1;
  pbVar18 = pbVar39;
joined_r0x00832b50:
  if ((local_280 & 1) != 0) {
    free(local_270);
  }
  if (((ulong)local_268 & 1) != 0) {
    free(local_258);
  }
  if (((ulong)local_250 & 1) != 0) {
    free(local_240);
  }
  if (((ulong)local_238 & 1) != 0) {
    free(local_228);
  }
  if ((local_220 & 1) != 0) {
    free(local_210);
  }
  if (pbVar18 != (byte *)0x0) {
                    /* try { // try from 00832bc0 to 00832bcb has its CatchHandler @ 00832c88 */
    (*local_2b8)(pbVar18);
  }
  return puVar22;
}

