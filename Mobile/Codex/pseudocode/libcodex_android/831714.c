// function: FUN_00831714
// address: 0x831714
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong * FUN_00831714(undefined8 param_1,ulong *param_2,long *param_3,undefined7 ***param_4,
                    long param_5,uint *param_6,char *param_7,long *param_8)

{
  size_t __n;
  int *piVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  undefined4 *puVar5;
  ulong uVar6;
  bool bVar7;
  undefined1 uVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  wchar_t wVar13;
  uint uVar14;
  uint uVar15;
  ulong uVar16;
  undefined7 **__ptr;
  wchar_t *pwVar17;
  undefined8 uVar18;
  long *plVar19;
  long *plVar20;
  ulong uVar21;
  byte *pbVar22;
  wchar_t *pwVar23;
  long *plVar24;
  undefined8 *puVar25;
  ulong *puVar26;
  ulong *__ptr_00;
  __locale_t p_Var27;
  ulong *extraout_x1;
  long extraout_x1_00;
  byte *pbVar28;
  char *__f;
  undefined7 ***pppuVar29;
  wchar_t *pwVar30;
  wchar_t *pwVar31;
  wchar_t *pwVar32;
  ulong uVar33;
  uint *puVar34;
  undefined8 ****ppppuVar35;
  undefined8 ****ppppuVar36;
  undefined8 **ppuVar37;
  undefined8 **ppuVar38;
  undefined8 ***pppuVar39;
  wchar_t *pwVar40;
  undefined8 ***pppuVar41;
  byte *pbVar42;
  ulong uVar43;
  byte *pbVar44;
  char *pcVar45;
  undefined8 *puVar46;
  void *pvVar47;
  ulong *__ptr_01;
  byte bVar48;
  ulong uVar49;
  long lVar50;
  ulong uVar51;
  byte *pbVar52;
  long *plVar53;
  undefined7 **ppuVar54;
  undefined7 **ppuVar55;
  byte *pbVar56;
  ulong *puVar57;
  byte *pbVar58;
  long lVar59;
  undefined8 *puVar60;
  char *pcVar61;
  wchar_t *unaff_x28;
  undefined8 uVar62;
  undefined8 uVar63;
  undefined1 auVar64 [16];
  undefined1 auStack_c50 [8];
  wchar_t *pwStack_c48;
  wchar_t *pwStack_c40;
  ulong *puStack_c38;
  undefined8 ****ppppuStack_c30;
  undefined8 **ppuStack_c28;
  undefined1 *puStack_c20;
  undefined1 **ppuStack_c18;
  undefined1 *puStack_c10;
  undefined8 uStack_c08;
  __locale_t p_Stack_bf8;
  undefined1 *puStack_bf0;
  undefined1 **ppuStack_be8;
  undefined1 *puStack_be0;
  undefined8 uStack_bd8;
  undefined1 *puStack_bd0;
  code *pcStack_bc8;
  ulong uStack_bc0;
  undefined8 uStack_bb8;
  ulong *puStack_bb0;
  char *pcStack_ba8;
  wchar_t *pwStack_ba0;
  int *piStack_b98;
  undefined1 uStack_b90;
  undefined8 ****ppppuStack_b88;
  undefined8 **ppuStack_b80;
  ulong *puStack_b78;
  int iStack_b70;
  long lStack_b68;
  undefined1 auStack_b60 [16];
  undefined8 uStack_b48;
  undefined8 uStack_b40;
  undefined8 **appuStack_b38 [12];
  int iStack_ad4;
  ulong uStack_ad0;
  ulong uStack_ac8;
  void *pvStack_ac0;
  undefined8 *puStack_ab8;
  ulong uStack_ab0;
  void *pvStack_aa8;
  undefined8 ***pppuStack_aa0;
  undefined8 uStack_a98;
  void *pvStack_a90;
  undefined1 auStack_a84 [4];
  undefined1 auStack_a80 [4];
  wchar_t wStack_a7c;
  long lStack_a78;
  ulong auStack_a6c [12];
  char *pcStack_a08;
  char acStack_9fc [108];
  undefined1 ***pppuStack_990;
  undefined8 uStack_988;
  byte *pbStack_980;
  undefined8 *puStack_978;
  ulong *puStack_970;
  byte *pbStack_968;
  undefined8 **ppuStack_960;
  wchar_t *pwStack_958;
  wchar_t *pwStack_950;
  long lStack_948;
  ulong *puStack_940;
  undefined8 ****ppppuStack_938;
  undefined8 ***pppuStack_930;
  undefined8 ***pppuStack_928;
  undefined8 ***pppuStack_920;
  undefined8 **ppuStack_918;
  undefined1 **ppuStack_910;
  code *pcStack_908;
  long lStack_900;
  undefined8 ****ppppuStack_8f8;
  ulong uStack_8f0;
  ulong uStack_8e8;
  ulong uStack_8e0;
  byte *pbStack_8d8;
  ulong uStack_8d0;
  ulong uStack_8c8;
  ulong uStack_8c0;
  undefined8 uStack_8b8;
  ulong *puStack_8b0;
  byte *pbStack_8a8;
  uint uStack_89c;
  ulong uStack_898;
  ulong uStack_890;
  void *pvStack_888;
  undefined1 *puStack_880;
  code *pcStack_878;
  wchar_t *pwStack_870;
  byte *pbStack_868;
  undefined8 *puStack_860;
  int *piStack_858;
  wchar_t *pwStack_850;
  ulong uStack_848;
  long lStack_840;
  undefined8 ****ppppuStack_838;
  byte *pbStack_830;
  undefined8 uStack_828;
  int **ppiStack_820;
  long *plStack_818;
  ulong **ppuStack_810;
  long lStack_808;
  long lStack_800;
  int *piStack_7f8;
  code *pcStack_7f0;
  int aiStack_7e8 [100];
  ulong *puStack_658;
  undefined8 *puStack_650;
  undefined8 ***pppuStack_648;
  undefined1 *puStack_640;
  undefined8 uStack_638;
  wchar_t *pwStack_630;
  undefined8 **ppuStack_628;
  byte *pbStack_620;
  byte *pbStack_618;
  byte *pbStack_610;
  long *plStack_608;
  long *plStack_600;
  long *plStack_5f8;
  undefined8 uStack_5f0;
  ulong uStack_5e8;
  undefined8 **ppuStack_5e0;
  int *piStack_5d8;
  int *piStack_5d0;
  void *pvStack_5c8;
  int *piStack_5c0;
  byte *pbStack_5b8;
  uint *puStack_5b0;
  byte *pbStack_5a8;
  char *pcStack_5a0;
  uint uStack_594;
  undefined8 **ppuStack_590;
  code *pcStack_588;
  wchar_t *pwStack_580;
  wchar_t **ppwStack_578;
  byte *pbStack_570;
  wchar_t *pwStack_568;
  wchar_t **ppwStack_560;
  int iStack_558;
  int iStack_554;
  ulong uStack_550;
  wchar_t *pwStack_548;
  void *pvStack_540;
  undefined8 *puStack_538;
  ulong uStack_530;
  int *piStack_528;
  undefined8 *puStack_520;
  ulong uStack_518;
  int *piStack_510;
  undefined8 ***pppuStack_508;
  ulong uStack_500;
  wchar_t *pwStack_4f8;
  ulong uStack_4f0;
  ulong uStack_4e8;
  void *pvStack_4e0;
  wchar_t wStack_4d4;
  undefined4 uStack_4d0;
  byte abStack_4cc [4];
  byte abStack_4c8 [400];
  byte abStack_338 [8];
  undefined1 *puStack_330;
  code *pcStack_328;
  wchar_t **local_2d0;
  wchar_t **local_2c8;
  wchar_t *pwStack_2c0;
  undefined7 *local_2b8 [13];
  undefined7 **local_250 [5];
  undefined7 local_228;
  undefined4 uStack_221;
  char local_21c [4];
  long local_218;
  wchar_t *local_210;
  wchar_t *local_208;
  code *local_200;
  wchar_t awStack_1f8 [100];
  undefined8 local_68;
  
  local_208 = awStack_1f8;
  local_200 = FUN_0082fbbc;
                    /* try { // try from 00831760 to 0083176b has its CatchHandler @ 00831a1c */
  plVar53 = param_3;
  pppuVar29 = param_4;
  lVar50 = param_5;
  puVar34 = param_6;
  pcVar61 = param_7;
  local_68 = param_2;
  FUN_0081e5e0(&local_218,param_5);
  uVar15 = (uint)plVar53;
  uVar14 = (uint)lVar50;
  local_228 = 0x8848c8;
  uStack_221 = uStack_221 & 0xffffff00;
  if (DAT_008848c8 != -1) {
    local_2b8[0] = &local_228;
    local_250[0] = local_2b8;
                    /* try { // try from 00831798 to 008317af has its CatchHandler @ 00831a30 */
    uVar15 = 0;
    FUN_0081791c(&DAT_008848c8,local_250,&LAB_0083c9f4);
  }
  if (((ulong)(*(long *)(local_218 + 0x18) - *(long *)(local_218 + 0x10) >> 3) <=
       (long)DAT_008848d0 - 1U) ||
     (plVar53 = *(long **)(*(long *)(local_218 + 0x10) + ((long)DAT_008848d0 - 1U) * 8),
     plVar53 == (long *)0x0)) {
                    /* try { // try from 008319e8 to 008319eb has its CatchHandler @ 00831a30 */
    FUN_0082012c();
LAB_008319ec:
                    /* try { // try from 008319ec to 008319f7 has its CatchHandler @ 00831a00 */
    FUN_0081bda0("money_get error");
LAB_008319f8:
                    /* try { // try from 008319f8 to 008319fb has its CatchHandler @ 008319fc */
    uVar18 = FUN_0081a480();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 008319f8 with catch @ 008319fc
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00831798 with catch @ 00831a30
                       catch(type#1 @ 00000000) { ... } // from try @ 008319e8 with catch @ 00831a30
                        */
    FUN_00837554(&local_218);
    pwVar30 = local_208;
    local_208 = (wchar_t *)0x0;
    if (pwVar30 != (wchar_t *)0x0) {
                    /* try { // try from 00831a4c to 00831a4f has its CatchHandler @ 00831a58 */
      (*local_200)();
    }
    FUN_0085cbfc(uVar18);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00831a4c with catch @ 00831a58
                        */
    auVar64 = FUN_002446c0();
    plVar24 = auVar64._8_8_;
    plVar53 = auVar64._0_8_;
    pcStack_328 = FUN_00831a5c;
    plVar19 = (long *)*plVar53;
    pcStack_5a0 = pcVar61;
    uStack_594 = uVar14;
    puStack_330 = (undefined1 *)(awStack_1f8 + 0x66);
    if (plVar19 == (long *)0x0) {
LAB_00831af4:
      uVar8 = true;
    }
    else {
      if ((int *)plVar19[3] == (int *)plVar19[4]) {
        puStack_330 = (undefined1 *)(awStack_1f8 + 0x66);
        iVar10 = (**(code **)(*plVar19 + 0x48))();
      }
      else {
        iVar10 = *(int *)plVar19[3];
        puStack_330 = (undefined1 *)(awStack_1f8 + 0x66);
      }
      if (iVar10 == -1) {
        *plVar53 = 0;
        goto LAB_00831af4;
      }
      uVar8 = *plVar53 == 0;
    }
    if (plVar24 == (long *)0x0) {
      if (!(bool)uVar8) {
        plVar19 = (long *)0x0;
        goto LAB_00831b34;
      }
    }
    else {
      if ((int *)plVar24[3] == (int *)plVar24[4]) {
        iVar10 = (**(code **)(*plVar24 + 0x48))(plVar24);
      }
      else {
        iVar10 = *(int *)plVar24[3];
      }
      plVar19 = (long *)0x0;
      if (iVar10 != -1) {
        plVar19 = plVar24;
      }
      if ((bool)uVar8 != (iVar10 == -1)) {
LAB_00831b34:
        uStack_4f0 = 0;
        uStack_4e8 = 0;
        pvStack_4e0 = (void *)0x0;
        pppuStack_508 = (undefined8 ***)0x0;
        uStack_500 = 0;
        pwStack_4f8 = (wchar_t *)0x0;
        puStack_520 = (undefined8 *)0x0;
        uStack_518 = 0;
        piStack_510 = (int *)0x0;
        puStack_538 = (undefined8 *)0x0;
        uStack_530 = 0;
        piStack_528 = (int *)0x0;
        uStack_550 = 0;
        pwStack_548 = (wchar_t *)0x0;
        pvStack_540 = (void *)0x0;
        piStack_5d8 = &iStack_554;
        pbVar28 = abStack_4cc;
        pwVar30 = &uStack_4d0;
        pwVar31 = &wStack_4d4;
        puVar26 = &uStack_4f0;
        ppppuVar35 = &pppuStack_508;
        ppuVar37 = &puStack_520;
        ppuStack_5e0 = &puStack_538;
        puStack_5b0 = puVar34;
        FUN_008333d4(uVar15 & 1,pppuVar29);
        pbVar22 = abStack_4c8;
        piStack_5c0 = (int *)((ulong)&puStack_520 | 4);
        uVar33 = 0;
        pwStack_580 = (wchar_t *)((ulong)&pppuStack_508 | 4);
        ppwStack_578 = local_2d0;
        piStack_5d0 = (int *)((ulong)&puStack_538 | 4);
        ppuStack_590 = (undefined8 **)0x0;
        pbVar44 = abStack_4c8;
        pbStack_570 = abStack_338;
        pwStack_568 = pwStack_2c0;
        pvStack_5c8 = (void *)((ulong)&uStack_550 | 4);
        *local_2c8 = *local_2d0;
        ppwStack_560 = local_2c8;
        pcStack_588 = FUN_0082fbbc;
LAB_00831c20:
        plVar20 = (long *)*plVar53;
        plVar24 = plVar19;
        if (plVar20 == (long *)0x0) {
LAB_00831c6c:
          bVar7 = true;
          if (plVar19 == (long *)0x0) goto LAB_00831c60;
LAB_00831c74:
          if ((int *)plVar19[3] == (int *)plVar19[4]) {
            iVar10 = (**(code **)(*plVar19 + 0x48))(plVar19);
          }
          else {
            iVar10 = *(int *)plVar19[3];
          }
          plVar24 = (long *)0x0;
          if (iVar10 != -1) {
            plVar24 = plVar19;
          }
          if (bVar7 == (iVar10 == -1)) goto LAB_008329c8;
        }
        else {
          if ((int *)plVar20[3] == (int *)plVar20[4]) {
            iVar10 = (**(code **)(*plVar20 + 0x48))();
          }
          else {
            iVar10 = *(int *)plVar20[3];
          }
          if (iVar10 == -1) {
            *plVar53 = 0;
            goto LAB_00831c6c;
          }
          bVar7 = *plVar53 == 0;
          if (plVar19 != (long *)0x0) goto LAB_00831c74;
LAB_00831c60:
          if (bVar7) goto LAB_008329c8;
        }
        bVar48 = abStack_4cc[uVar33];
        if (1 < bVar48) {
          if (bVar48 == 2) {
            pbStack_5a8 = pbVar44;
            if ((uVar33 < 2) || (ppuStack_590 != (undefined8 **)0x0)) {
              uVar16 = (ulong)pppuStack_508 & 0xff;
              pbStack_5b8 = pbVar22;
              uVar15 = (byte)pppuStack_508 & 1;
              pwVar17 = pwStack_580;
              if (((ulong)pppuStack_508 & 1) != 0) {
                pwVar17 = pwStack_4f8;
              }
              unaff_x28 = pwStack_4f8;
              if (uVar33 != 0) {
                pwVar23 = pwVar17;
                goto LAB_0083212c;
              }
            }
            else {
              if (((uStack_594 >> 9 & 1) == 0) && (uVar33 != 2 || abStack_4cc[3] == '\0')) {
                ppuStack_590 = (undefined8 **)0x0;
                goto LAB_00831c14;
              }
              pbStack_5b8 = pbVar22;
              pwVar23 = pwStack_580;
              if (((ulong)pppuStack_508 & 1) != 0) {
                pwVar23 = pwStack_4f8;
              }
LAB_0083212c:
              uVar16 = (ulong)pppuStack_508 & 0xff;
              uVar15 = (uint)uVar16 & 1;
              unaff_x28 = pwStack_4f8;
              pbStack_5b8 = pbVar22;
              if (abStack_4cc[uVar33 - 1] < 2) {
                uVar21 = (ulong)((uint)uVar16 >> 1);
                pwVar17 = pwStack_580;
                if (((ulong)pppuStack_508 & 1) != 0) {
                  uVar21 = uStack_500;
                  pwVar17 = pwStack_4f8;
                }
                if (pwVar23 != pwVar17 + uVar21) {
                  do {
                    pbVar28 = (byte *)(ulong)(uint)*pwVar23;
                    uVar21 = (**(code **)(*param_8 + 0x18))(param_8,1);
                    uVar16 = (ulong)pppuStack_508 & 0xff;
                    if ((uVar21 & 1) == 0) {
                      uVar15 = (byte)pppuStack_508 & 1;
                      break;
                    }
                    uVar15 = (byte)pppuStack_508 & 1;
                    pwVar23 = pwVar23 + 1;
                    uVar21 = (ulong)((byte)pppuStack_508 >> 1);
                    pwVar17 = pwStack_580;
                    if (((ulong)pppuStack_508 & 1) != 0) {
                      uVar21 = uStack_500;
                      pwVar17 = pwStack_4f8;
                    }
                  } while (pwVar23 != pwVar17 + uVar21);
                }
                unaff_x28 = pwStack_4f8;
                pwVar17 = pwStack_580;
                if (uVar15 != 0) {
                  pwVar17 = pwStack_4f8;
                }
                pwVar40 = (wchar_t *)((long)pwVar23 - (long)pwVar17 >> 2);
                pwVar32 = (wchar_t *)(uStack_550 >> 1 & 0x7f);
                if ((uStack_550 & 1) != 0) {
                  pwVar32 = pwStack_548;
                }
                if (pwVar40 <= pwVar32) {
                  pbVar28 = (byte *)((long)pwVar40 * 4);
                  pvVar47 = pvStack_5c8;
                  if ((uStack_550 & 1) != 0) {
                    pvVar47 = pvStack_540;
                  }
                  iVar10 = memcmp((void *)((long)pvVar47 + (long)pwVar40 * -4 + (long)pwVar32 * 4),
                                  pwVar17,(size_t)pbVar28);
                  if (iVar10 == 0) goto LAB_00832364;
                }
              }
              else {
LAB_00832364:
                pwVar17 = pwVar23;
              }
            }
            pbVar22 = pbStack_5b8;
            uVar16 = uVar16 >> 1;
            pwVar23 = pwStack_580;
            if (uVar15 != 0) {
              uVar16 = uStack_500;
              pwVar23 = unaff_x28;
            }
            if (pwVar17 != pwVar23 + uVar16) {
              do {
                plVar19 = (long *)*plVar53;
                if (plVar19 == (long *)0x0) {
LAB_00832414:
                  bVar9 = true;
                  bVar7 = true;
                  if (plVar24 == (long *)0x0) goto LAB_00832408;
LAB_0083241c:
                  if ((int *)plVar24[3] == (int *)plVar24[4]) {
                    iVar10 = (**(code **)(*plVar24 + 0x48))(plVar24);
                  }
                  else {
                    iVar10 = *(int *)plVar24[3];
                  }
                  plVar19 = (long *)0x0;
                  if (iVar10 != -1) {
                    plVar19 = plVar24;
                  }
                  plVar24 = plVar19;
                  if (bVar9 == (iVar10 == -1)) break;
                }
                else {
                  if ((int *)plVar19[3] == (int *)plVar19[4]) {
                    iVar10 = (**(code **)(*plVar19 + 0x48))();
                  }
                  else {
                    iVar10 = *(int *)plVar19[3];
                  }
                  if (iVar10 == -1) {
                    *plVar53 = 0;
                    goto LAB_00832414;
                  }
                  bVar9 = *plVar53 == 0;
                  bVar7 = bVar9;
                  if (plVar24 != (long *)0x0) goto LAB_0083241c;
LAB_00832408:
                  plVar19 = plVar24;
                  if (bVar7) break;
                }
                plVar24 = (long *)*plVar53;
                if ((wchar_t *)plVar24[3] == (wchar_t *)plVar24[4]) {
                  wVar13 = (**(code **)(*plVar24 + 0x48))();
                }
                else {
                  wVar13 = *(wchar_t *)plVar24[3];
                }
                plVar24 = plVar19;
                if (wVar13 != *pwVar17) break;
                plVar19 = (long *)*plVar53;
                if (plVar19[3] == plVar19[4]) {
                  (**(code **)(*plVar19 + 0x50))();
                }
                else {
                  plVar19[3] = plVar19[3] + 4;
                }
                pwVar17 = pwVar17 + 1;
                uVar16 = (ulong)pppuStack_508 >> 1 & 0x7f;
                pwVar23 = pwStack_580;
                if (((ulong)pppuStack_508 & 1) != 0) {
                  uVar16 = uStack_500;
                  pwVar23 = pwStack_4f8;
                }
              } while (pwVar17 != pwVar23 + uVar16);
            }
            if ((uStack_594 >> 9 & 1) != 0) {
              uVar16 = (ulong)pppuStack_508 >> 1 & 0x7f;
              pwVar23 = pwStack_580;
              if (((ulong)pppuStack_508 & 1) != 0) {
                uVar16 = uStack_500;
                pwVar23 = pwStack_4f8;
              }
              if (pwVar17 != pwVar23 + uVar16) goto LAB_00832b38;
            }
            pbVar44 = pbStack_5a8;
          }
          else if (bVar48 == 3) {
            uVar21 = (ulong)puStack_520 & 0xff;
            uVar16 = (ulong)((byte)puStack_520 >> 1);
            if (((ulong)puStack_520 & 1) != 0) {
              uVar16 = uStack_518;
            }
            if (uVar16 == 0) {
LAB_00832208:
              uVar43 = (ulong)puStack_538 & 0xff;
              uVar16 = (ulong)((byte)puStack_538 >> 1);
              if (((ulong)puStack_538 & 1) != 0) {
                uVar16 = uStack_530;
              }
              if (uVar16 != 0) {
                plVar19 = (long *)*plVar53;
                if ((int *)plVar19[3] == (int *)plVar19[4]) {
                  iVar10 = (**(code **)(*plVar19 + 0x48))();
                  uVar43 = (ulong)puStack_538 & 0xff;
                }
                else {
                  iVar10 = *(int *)plVar19[3];
                }
                piVar1 = piStack_5d0;
                if (((byte)puStack_538 & 1) != 0) {
                  piVar1 = piStack_528;
                }
                if (iVar10 == *piVar1) {
                  plVar19 = (long *)*plVar53;
                  if (plVar19[3] == plVar19[4]) {
                    (**(code **)(*plVar19 + 0x50))();
                    uVar43 = (ulong)puStack_538 & 0xff;
                    bVar48 = (byte)puStack_538;
                  }
                  else {
                    plVar19[3] = plVar19[3] + 4;
                    bVar48 = (byte)puStack_538;
                  }
                  uVar16 = uVar43 >> 1;
                  if ((bVar48 & 1) != 0) {
                    uVar16 = uStack_530;
                  }
                  *pcStack_5a0 = '\x01';
                  ppuVar38 = &puStack_538;
                  goto LAB_00832518;
                }
                uVar21 = (ulong)puStack_520 & 0xff;
              }
              uVar16 = uVar21 >> 1;
              if ((uVar21 & 1) != 0) {
                uVar16 = uStack_518;
              }
              uVar21 = uVar43 >> 1;
              if ((uVar43 & 1) != 0) {
                uVar21 = uStack_530;
              }
              if (uVar16 == 0) {
                if (uVar21 == 0) goto LAB_00831c14;
              }
              else if (uVar21 != 0) goto LAB_00832b38;
              *pcStack_5a0 = uVar16 != 0;
            }
            else {
              plVar19 = (long *)*plVar53;
              if ((int *)plVar19[3] == (int *)plVar19[4]) {
                iVar10 = (**(code **)(*plVar19 + 0x48))();
                uVar21 = (ulong)puStack_520 & 0xff;
              }
              else {
                iVar10 = *(int *)plVar19[3];
              }
              piVar1 = piStack_5c0;
              if (((byte)puStack_520 & 1) != 0) {
                piVar1 = piStack_510;
              }
              if (iVar10 != *piVar1) goto LAB_00832208;
              plVar19 = (long *)*plVar53;
              if (plVar19[3] == plVar19[4]) {
                (**(code **)(*plVar19 + 0x50))();
                uVar21 = (ulong)puStack_520 & 0xff;
                bVar48 = (byte)puStack_520;
              }
              else {
                plVar19[3] = plVar19[3] + 4;
                bVar48 = (byte)puStack_520;
              }
              ppuVar38 = &puStack_520;
              uVar16 = uVar21 >> 1;
              if ((bVar48 & 1) != 0) {
                uVar16 = uStack_518;
              }
              *pcStack_5a0 = '\0';
LAB_00832518:
              if (uVar16 < 2) {
                ppuVar38 = ppuStack_590;
              }
              ppuStack_590 = ppuVar38;
            }
          }
          else if (bVar48 == 4) {
            uVar16 = 0;
            pbVar42 = pbVar22;
LAB_00831ce8:
            plVar20 = (long *)*plVar53;
            iVar10 = (int)uVar16;
            plVar19 = plVar24;
            if (plVar20 == (long *)0x0) {
LAB_00831d34:
              bVar9 = true;
              bVar7 = true;
              if (plVar24 == (long *)0x0) goto LAB_00831d28;
LAB_00831d3c:
              if ((int *)plVar24[3] == (int *)plVar24[4]) {
                iVar11 = (**(code **)(*plVar24 + 0x48))(plVar24);
              }
              else {
                iVar11 = *(int *)plVar24[3];
              }
              plVar19 = (long *)0x0;
              if (iVar11 != -1) {
                plVar19 = plVar24;
              }
              if (bVar9 == (iVar11 == -1)) goto LAB_00831fd4;
            }
            else {
              if ((int *)plVar20[3] == (int *)plVar20[4]) {
                iVar11 = (**(code **)(*plVar20 + 0x48))();
              }
              else {
                iVar11 = *(int *)plVar20[3];
              }
              if (iVar11 == -1) {
                *plVar53 = 0;
                goto LAB_00831d34;
              }
              bVar9 = *plVar53 == 0;
              bVar7 = bVar9;
              if (plVar24 != (long *)0x0) goto LAB_00831d3c;
LAB_00831d28:
              if (bVar7) goto LAB_00831fd4;
            }
            plVar24 = (long *)*plVar53;
            if ((uint *)plVar24[3] == (uint *)plVar24[4]) {
              uVar21 = (**(code **)(*plVar24 + 0x48))();
              pbVar58 = (byte *)(uVar21 & 0xffffffff);
            }
            else {
              pbVar58 = (byte *)(ulong)*(uint *)plVar24[3];
            }
            pbVar28 = pbVar58;
            uVar21 = (**(code **)(*param_8 + 0x18))(param_8,0x40);
            pbVar22 = pbVar42;
            if ((uVar21 & 1) == 0) {
              uVar21 = uStack_4f0 >> 1 & 0x7f;
              if ((uStack_4f0 & 1) != 0) {
                uVar21 = uStack_4e8;
              }
              if (((uVar21 != 0) && (iVar10 != 0)) && ((wchar_t)pbVar58 == wStack_4d4)) {
                if (pbVar44 != pbStack_570) {
LAB_00831f0c:
                  pbVar42 = pbVar44 + 4;
                  *(int *)pbVar44 = iVar10;
                  uVar16 = 0;
                  goto LAB_00831f14;
                }
                pbVar56 = pbStack_570 + -(long)pbVar42;
                pbVar58 = &DAT_00000004;
                if (pbVar56 != (byte *)0x0) {
                  pbVar58 = (byte *)((long)pbVar56 * 2);
                }
                if ((byte *)0x7ffffffffffffffe < pbVar56) {
                  pbVar58 = (byte *)0xffffffffffffffff;
                }
                if (pcStack_588 == FUN_0082fbbc) {
                  pbVar22 = malloc((size_t)pbVar58);
                }
                else {
                  pbVar22 = realloc(pbVar42,(size_t)pbVar58);
                }
                if (pbVar22 != (byte *)0x0) {
                  pbVar44 = pbVar22 + (long)pbVar56;
                  pbStack_570 = pbVar22 + ((ulong)pbVar58 & 0xfffffffffffffffc);
                  pcStack_588 = free;
                  goto LAB_00831f0c;
                }
LAB_00832c70:
                pbStack_5b8 = pbVar42;
                FUN_0081a480();
                pbVar22 = pbVar44;
LAB_00832c78:
                pbStack_5b8 = pbVar22;
                FUN_0081a480();
                pbVar52 = pbVar42;
                pbVar42 = pbVar22;
                goto LAB_00832c80;
              }
              goto LAB_00831fd4;
            }
            pwVar17 = *ppwStack_560;
            if (pwVar17 == pwStack_568) {
              pbVar56 = (byte *)((long)pwStack_568 - (long)*ppwStack_578);
              unaff_x28 = (wchar_t *)&DAT_00000004;
              if (pbVar56 != (byte *)0x0) {
                unaff_x28 = (wchar_t *)((long)pbVar56 * 2);
              }
              if ((byte *)0x7ffffffffffffffe < pbVar56) {
                unaff_x28 = (wchar_t *)0xffffffffffffffff;
              }
              if ((code *)ppwStack_578[1] == FUN_0082fbbc) {
                pwVar23 = malloc((size_t)unaff_x28);
              }
              else {
                pwVar23 = realloc(*ppwStack_578,(size_t)unaff_x28);
              }
              if (pwVar23 == (wchar_t *)0x0) goto LAB_00832c70;
              pwVar17 = (wchar_t *)((long)pwVar23 + (long)pbVar56);
              *ppwStack_578 = pwVar23;
              ppwStack_578[1] = (wchar_t *)free;
              *ppwStack_560 = pwVar17;
              pwStack_568 = (wchar_t *)
                            ((long)*ppwStack_578 + ((ulong)unaff_x28 & 0xfffffffffffffffc));
            }
            *pwVar17 = (wchar_t)pbVar58;
            uVar16 = (ulong)(iVar10 + 1);
            *ppwStack_560 = pwVar17 + 1;
            pbVar42 = pbVar44;
LAB_00831f14:
            plVar20 = (long *)*plVar53;
            plVar24 = plVar19;
            pbVar44 = pbVar42;
            pbVar42 = pbVar22;
            if (plVar20[3] == plVar20[4]) {
              (**(code **)(*plVar20 + 0x50))();
            }
            else {
              plVar20[3] = plVar20[3] + 4;
            }
            goto LAB_00831ce8;
          }
          goto LAB_00831c14;
        }
        if (bVar48 == 0) {
          if (uVar33 != 3) goto LAB_0083286c;
        }
        else {
          if (bVar48 != 1) goto LAB_00831c14;
          if (uVar33 != 3) {
            plVar19 = (long *)*plVar53;
            if ((uint *)plVar19[3] == (uint *)plVar19[4]) {
              uVar16 = (**(code **)(*plVar19 + 0x48))();
              pbVar28 = (byte *)(uVar16 & 0xffffffff);
            }
            else {
              pbVar28 = (byte *)(ulong)*(uint *)plVar19[3];
            }
            uVar16 = (**(code **)(*param_8 + 0x18))(param_8,1);
            if ((uVar16 & 1) != 0) {
              plVar19 = (long *)*plVar53;
              puVar5 = (undefined4 *)plVar19[3];
              if (puVar5 == (undefined4 *)plVar19[4]) {
                uVar12 = (**(code **)(*plVar19 + 0x50))();
                if ((uStack_550 & 1) == 0) goto LAB_008320b0;
LAB_008320d8:
                unaff_x28 = (wchar_t *)((uStack_550 & 0xfffffffffffffffe) - 1);
                pwVar17 = pwStack_548;
                if (pwStack_548 != unaff_x28) goto LAB_00832858;
              }
              else {
                uVar12 = *puVar5;
                plVar19[3] = (long)(puVar5 + 1);
                if ((uStack_550 & 1) != 0) goto LAB_008320d8;
LAB_008320b0:
                bVar48 = (byte)uStack_550;
                if ((byte)uStack_550 != 8) goto LAB_00832978;
                unaff_x28 = (wchar_t *)&DAT_00000004;
              }
              pbVar28 = (byte *)0x1;
              puVar26 = (ulong *)0x0;
              ppppuVar35 = (undefined8 ****)0x0;
              pwVar30 = unaff_x28;
              pwVar31 = unaff_x28;
              FUN_0081cd68(&uStack_550,unaff_x28);
              pwVar17 = unaff_x28;
LAB_00832858:
              do {
                pwStack_548 = (wchar_t *)((long)pwVar17 + 1);
                pvVar47 = pvStack_540;
LAB_00832864:
                puVar5 = (undefined4 *)((long)pvVar47 + (long)pwVar17 * 4);
                *puVar5 = uVar12;
                puVar5[1] = 0;
LAB_0083286c:
                plVar19 = (long *)*plVar53;
                bVar9 = true;
                bVar7 = true;
                if (plVar19 == (long *)0x0) {
LAB_008328ac:
                  bVar7 = bVar9;
                  if (plVar24 != (long *)0x0) goto LAB_008328b0;
LAB_008328f4:
                  if (bVar7 != false) goto LAB_00831c14;
                }
                else {
                  if ((int *)plVar19[3] == (int *)plVar19[4]) {
                    iVar10 = (**(code **)(*plVar19 + 0x48))();
                  }
                  else {
                    iVar10 = *(int *)plVar19[3];
                  }
                  if (iVar10 != -1) {
                    bVar9 = *plVar53 == 0;
                    goto LAB_008328ac;
                  }
                  *plVar53 = 0;
                  if (plVar24 == (long *)0x0) goto LAB_008328f4;
LAB_008328b0:
                  if ((int *)plVar24[3] == (int *)plVar24[4]) {
                    iVar10 = (**(code **)(*plVar24 + 0x48))(plVar24);
                  }
                  else {
                    iVar10 = *(int *)plVar24[3];
                  }
                  plVar19 = (long *)0x0;
                  if (iVar10 != -1) {
                    plVar19 = plVar24;
                  }
                  plVar24 = plVar19;
                  if (bVar7 == (iVar10 == -1)) goto LAB_00831c14;
                }
                plVar19 = (long *)*plVar53;
                if ((uint *)plVar19[3] == (uint *)plVar19[4]) {
                  uVar16 = (**(code **)(*plVar19 + 0x48))();
                  pbVar28 = (byte *)(uVar16 & 0xffffffff);
                }
                else {
                  pbVar28 = (byte *)(ulong)*(uint *)plVar19[3];
                }
                uVar16 = (**(code **)(*param_8 + 0x18))(param_8,1);
                if ((uVar16 & 1) == 0) goto LAB_00831c14;
                plVar19 = (long *)*plVar53;
                puVar5 = (undefined4 *)plVar19[3];
                if (puVar5 == (undefined4 *)plVar19[4]) {
                  uVar12 = (**(code **)(*plVar19 + 0x50))();
                }
                else {
                  uVar12 = *puVar5;
                  plVar19[3] = (long)(puVar5 + 1);
                }
                if ((uStack_550 & 1) == 0) {
                  unaff_x28 = (wchar_t *)&DAT_00000004;
                  bVar48 = (byte)uStack_550;
                  if ((byte)uStack_550 == 8) goto LAB_008329a0;
LAB_00832978:
                  pwVar17 = (wchar_t *)(ulong)(bVar48 >> 1);
                  uStack_550 = CONCAT71(uStack_550._1_7_,bVar48 + 2);
                  pvVar47 = pvStack_5c8;
                  goto LAB_00832864;
                }
                unaff_x28 = (wchar_t *)((uStack_550 & 0xfffffffffffffffe) - 1);
                pwVar17 = pwStack_548;
                if (pwStack_548 != unaff_x28) goto LAB_00832858;
LAB_008329a0:
                pbVar28 = (byte *)0x1;
                puVar26 = (ulong *)0x0;
                ppppuVar35 = (undefined8 ****)0x0;
                pwVar30 = unaff_x28;
                pwVar31 = unaff_x28;
                FUN_0081cd68(&uStack_550,unaff_x28);
                pwVar17 = unaff_x28;
              } while( true );
            }
            goto LAB_00832b38;
          }
        }
        goto LAB_008329c8;
      }
    }
    *puVar34 = *puVar34 | 4;
    return (ulong *)0x0;
  }
  uVar33 = (ulong)*(uint *)(param_5 + 8);
  pwStack_2c0 = (wchar_t *)&local_68;
  local_21c[0] = '\0';
                    /* try { // try from 008317dc to 0083180b has its CatchHandler @ 00831a2c */
  local_2c8 = &local_210;
  local_2d0 = &local_208;
  pcVar61 = local_21c;
  puVar34 = param_6;
  param_8 = plVar53;
  uVar16 = FUN_00831a5c(&local_68,param_3,(uint)param_4 & 1,&local_218);
  if ((uVar16 & 1) != 0) {
    local_228 = 0x36353433323130;
    uStack_221 = 0x393837;
                    /* try { // try from 00831838 to 0083184b has its CatchHandler @ 00831a14 */
    lVar50 = (long)&uStack_221 + 3;
    pppuVar29 = local_250;
    (**(code **)(*plVar53 + 0x60))(plVar53,&local_228,lVar50,pppuVar29);
    pwVar31 = local_208;
    pwVar30 = local_210;
    uVar15 = (uint)lVar50;
    if (0x188 < (long)local_210 - (long)local_208) {
      __ptr = malloc(((ulong)((long)local_210 - (long)local_208) >> 2) + 2);
      uVar14 = (uint)uVar33;
      ppuVar55 = __ptr;
      if (__ptr != (undefined7 **)0x0) goto joined_r0x00831878;
      goto LAB_008319f8;
    }
    __ptr = (undefined7 **)0x0;
    ppuVar55 = local_2b8;
joined_r0x00831878:
    ppuVar54 = ppuVar55;
    if (local_21c[0] != '\0') {
      ppuVar54 = (undefined7 **)((long)ppuVar55 + 1);
      *(undefined1 *)ppuVar55 = 0x2d;
    }
    uVar14 = (uint)uVar33;
    if (pwVar31 < pwVar30) {
      ppuVar55 = ppuVar54;
      do {
        pwVar17 = wmemchr((wchar_t *)local_250,*pwVar31,10);
        uVar14 = (uint)uVar33;
        pwVar30 = (wchar_t *)&local_228;
        if (pwVar17 != (wchar_t *)0x0) {
          pwVar30 = pwVar17;
        }
        bVar7 = pwVar31 + 1 < local_210;
        ppuVar54 = (undefined7 **)((long)ppuVar55 + 1);
        *(undefined1 *)ppuVar55 =
             *(undefined1 *)((long)local_250 + ((long)pwVar30 - (long)local_250 >> 2) + 0x28);
        pwVar31 = pwVar31 + 1;
        ppuVar55 = ppuVar54;
      } while (bVar7);
    }
    *(undefined1 *)ppuVar54 = 0;
    iVar10 = sscanf((char *)local_2b8,"%Lf",param_7);
    uVar15 = (uint)param_7;
    if (iVar10 != 1) goto LAB_008319ec;
    if (__ptr != (undefined7 **)0x0) {
      free(__ptr);
    }
  }
  if (local_68 == (ulong *)0x0) {
LAB_00831958:
    bVar7 = true;
    if (param_3 == (long *)0x0) goto LAB_0083194c;
LAB_00831960:
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar10 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar10 = *(int *)param_3[3];
    }
    if (bVar7 != (iVar10 == -1)) goto LAB_008319a0;
  }
  else {
    if ((int *)local_68[3] == (int *)local_68[4]) {
                    /* try { // try from 00831930 to 00831983 has its CatchHandler @ 00831a2c */
      iVar10 = (**(code **)(*local_68 + 0x48))();
    }
    else {
      iVar10 = *(int *)local_68[3];
    }
    if (iVar10 == -1) {
      local_68 = (ulong *)0x0;
      goto LAB_00831958;
    }
    bVar7 = local_68 == (ulong *)0x0;
    if (param_3 != (long *)0x0) goto LAB_00831960;
LAB_0083194c:
    if (!bVar7) goto LAB_008319a0;
  }
  *param_6 = *param_6 | 2;
LAB_008319a0:
  puVar26 = local_68;
  FUN_00837554(&local_218);
  pwVar30 = local_208;
  local_208 = (wchar_t *)0x0;
  if (pwVar30 != (wchar_t *)0x0) {
                    /* try { // try from 008319bc to 008319bf has its CatchHandler @ 00831a18 */
    (*local_200)();
  }
  return puVar26;
LAB_00831fd4:
  pbVar22 = pbVar42;
  if (pbVar42 != pbVar44) {
    pbVar52 = abStack_4cc;
    if (iVar10 != 0) {
      if (pbVar44 == pbStack_570) {
        pbVar56 = pbStack_570 + -(long)pbVar42;
        pbVar58 = &DAT_00000004;
        if (pbVar56 != (byte *)0x0) {
          pbVar58 = (byte *)((long)pbVar56 * 2);
        }
        if ((byte *)0x7ffffffffffffffe < pbVar56) {
          pbVar58 = (byte *)0xffffffffffffffff;
        }
        if (pcStack_588 == FUN_0082fbbc) {
          pbVar22 = malloc((size_t)pbVar58);
        }
        else {
          pbVar22 = realloc(pbVar42,(size_t)pbVar58);
        }
        if (pbVar22 == (byte *)0x0) {
LAB_00832c80:
          pbStack_5b8 = pbVar42;
          FUN_0081a480();
          uVar18 = FUN_002446c0();
          pbStack_5b8 = pbVar42;
          if ((uStack_550 & 1) != 0) {
            free(pvStack_540);
          }
          if (((ulong)puStack_538 & 1) != 0) {
            free(piStack_528);
          }
          if (((ulong)puStack_520 & 1) != 0) {
            free(piStack_510);
          }
          if (((ulong)pppuStack_508 & 1) != 0) {
            free(pwStack_4f8);
          }
          if ((uStack_4f0 & 1) != 0) {
            free(pvStack_4e0);
          }
          if (pbStack_5b8 != (byte *)0x0) {
            (*pcStack_588)(pbStack_5b8);
          }
          FUN_0085cbfc(uVar18);
          FUN_002446c0();
          uStack_638 = 0x832d88;
          uVar33 = (ulong)pwVar30 & 0xffffffff;
          pcStack_7f0 = FUN_0082fbbc;
          pbVar22 = pbVar28;
          pwVar17 = pwVar30;
          pwVar23 = pwVar31;
          __ptr_00 = puVar26;
          ppppuVar36 = ppppuVar35;
          piStack_7f8 = aiStack_7e8;
          puStack_658 = extraout_x1;
          puStack_640 = (undefined1 *)&puStack_330;
          pwStack_630 = unaff_x28;
          pbStack_620 = pbVar42;
          pbStack_618 = pbVar52;
          pbStack_610 = pbVar56;
          plStack_608 = param_8;
          plStack_600 = plVar19;
          plStack_5f8 = plVar53;
          uStack_5f0 = uVar18;
          uStack_5e8 = uVar16;
          FUN_0081e5e0(&lStack_808,pwVar31);
          puStack_650 = &DAT_008848c8;
          if (DAT_008848c8 != -1) {
            ppuStack_628 = &puStack_650;
            pppuStack_648 = &ppuStack_628;
            pbVar22 = &LAB_0083c9f4;
            FUN_0081791c(&DAT_008848c8,&pppuStack_648);
          }
          lVar50 = lStack_808;
          if ((long)DAT_008848d0 - 1U <
              (ulong)(*(long *)(lStack_808 + 0x18) - *(long *)(lStack_808 + 0x10) >> 3)) {
            plVar53 = *(long **)(*(long *)(lStack_808 + 0x10) + ((long)DAT_008848d0 - 1U) * 8);
            lVar50 = 0;
            if (plVar53 != (long *)0x0) {
              ppuStack_810 = &puStack_658;
              ppuStack_628 = (undefined8 **)((ulong)ppuStack_628 & 0xffffffffffffff00);
              plStack_818 = &lStack_800;
              ppiStack_820 = &piStack_7f8;
              uVar33 = FUN_00831a5c(&puStack_658,pbVar28,(uint)pwVar30 & 1,&lStack_808,pwVar31[2],
                                    puVar26,&ppuStack_628,plVar53);
              if ((uVar33 & 1) == 0) goto LAB_00832f88;
              if (((ulong)*ppppuVar35 & 1) == 0) {
                pcVar61 = (char *)((long)ppppuVar35 + 4);
                pcVar61[0] = '\0';
                pcVar61[1] = '\0';
                pcVar61[2] = '\0';
                pcVar61[3] = '\0';
                *(char *)ppppuVar35 = '\0';
              }
              else {
                *(undefined4 *)ppppuVar35[2] = 0;
                ppppuVar35[1] = (undefined8 ***)0x0;
              }
              if ((char)ppuStack_628 != '\0') {
                uVar12 = (**(code **)(*plVar53 + 0x58))(plVar53,0x2d);
                bVar48 = *(byte *)ppppuVar35;
                if ((bVar48 & 1) == 0) {
                  if (bVar48 == 8) {
                    pppuVar41 = (undefined8 ***)0x4;
                    goto LAB_00832ef8;
                  }
                  pppuVar39 = (undefined8 ***)(ulong)(bVar48 >> 1);
                  pppuVar41 = (undefined8 ***)((long)ppppuVar35 + 4);
                  *(byte *)ppppuVar35 = bVar48 + 2;
                }
                else {
                  pppuVar39 = ppppuVar35[1];
                  pppuVar41 = (undefined8 ***)(((ulong)*ppppuVar35 & 0xfffffffffffffffe) - 1);
                  if (pppuVar39 == pppuVar41) {
LAB_00832ef8:
                    pppuVar39 = pppuVar41;
                    FUN_0081cd68(ppppuVar35,pppuVar39,1,pppuVar39,pppuVar39,0,0);
                  }
                  pppuVar41 = ppppuVar35[2];
                  ppppuVar35[1] = (undefined8 ***)((long)pppuVar39 + 1);
                }
                pcVar61 = (char *)((long)pppuVar41 + (long)pppuVar39 * 4);
                *(undefined4 *)pcVar61 = uVar12;
                pcVar61[4] = '\0';
                pcVar61[5] = '\0';
                pcVar61[6] = '\0';
                pcVar61[7] = '\0';
              }
              iVar10 = (**(code **)(*plVar53 + 0x58))(plVar53,0x30);
              for (piVar1 = piStack_7f8; (piVar1 < (int *)(lStack_800 + -4) && (*piVar1 == iVar10));
                  piVar1 = piVar1 + 1) {
              }
              FUN_008330b4(ppppuVar35);
LAB_00832f88:
              if (puStack_658 == (ulong *)0x0) {
LAB_00832fd4:
                bVar7 = true;
                if (pbVar28 == (byte *)0x0) goto LAB_00832fc8;
LAB_00832fdc:
                if (*(int **)(pbVar28 + 0x18) == *(int **)(pbVar28 + 0x20)) {
                  iVar10 = (**(code **)(*(long *)pbVar28 + 0x48))(pbVar28);
                }
                else {
                  iVar10 = **(int **)(pbVar28 + 0x18);
                }
                if (bVar7 != (iVar10 == -1)) goto LAB_0083301c;
              }
              else {
                if ((int *)puStack_658[3] == (int *)puStack_658[4]) {
                  iVar10 = (**(code **)(*puStack_658 + 0x48))();
                }
                else {
                  iVar10 = *(int *)puStack_658[3];
                }
                if (iVar10 == -1) {
                  puStack_658 = (ulong *)0x0;
                  goto LAB_00832fd4;
                }
                bVar7 = puStack_658 == (ulong *)0x0;
                if (pbVar28 != (byte *)0x0) goto LAB_00832fdc;
LAB_00832fc8:
                if (!bVar7) goto LAB_0083301c;
              }
              *(uint *)puVar26 = (uint)*puVar26 | 2;
LAB_0083301c:
              puVar26 = puStack_658;
              FUN_00837554(&lStack_808);
              piVar1 = piStack_7f8;
              piStack_7f8 = (int *)0x0;
              if (piVar1 != (int *)0x0) {
                (*pcStack_7f0)();
              }
              return puVar26;
            }
          }
          uVar18 = FUN_0082012c();
          FUN_00837554(&lStack_808);
          piVar1 = piStack_7f8;
          piStack_7f8 = (int *)0x0;
          if (piVar1 != (int *)0x0) {
            (*pcStack_7f0)();
          }
          FUN_0085cbfc(uVar18);
          auVar64 = FUN_002446c0();
          pbVar44 = auVar64._8_8_;
          puVar26 = auVar64._0_8_;
          pcStack_878 = FUN_008330b4;
          puStack_860 = &DAT_008848c8;
          uVar21 = *puVar26;
          uVar43 = puVar26[1];
          bVar7 = ((byte)*puVar26 & 1) != 0;
          lVar59 = (uVar21 & 0xfffffffffffffffe) - 1;
          uVar16 = (ulong)(byte)((byte)*puVar26 >> 1);
          if (bVar7) {
            uVar16 = uVar43;
          }
          lVar3 = 4;
          if (bVar7) {
            lVar3 = lVar59;
          }
          uVar6 = (long)pbVar22 - (long)pbVar44;
          if (uVar6 == 0) {
            return puVar26;
          }
          pbVar52 = (byte *)puVar26[2];
          uStack_89c = (uint)uVar21 & 1;
          pbVar42 = (byte *)((long)puVar26 + 4);
          uVar51 = uVar21 >> 1 & 0x7f;
          uVar49 = (long)uVar6 >> 2;
          uVar4 = uVar51;
          pbVar56 = pbVar42;
          if ((uVar21 & 1) != 0) {
            uVar4 = uVar43;
            pbVar56 = pbVar52;
          }
          pwStack_870 = unaff_x28;
          pbStack_868 = pbVar58;
          piStack_858 = aiStack_7e8;
          pwStack_850 = pwVar31;
          uStack_848 = uVar33;
          lStack_840 = lVar50;
          ppppuStack_838 = ppppuVar35;
          pbStack_830 = pbVar28;
          uStack_828 = uVar18;
          if ((pbVar44 < pbVar56) || (pbVar56 + uVar4 * 4 + 4 <= pbVar44)) {
            if (lVar3 - uVar16 < uVar49) {
              puStack_880 = (undefined1 *)&puStack_640;
              FUN_0081cd68(puVar26,lVar3,(uVar16 + uVar49) - lVar3,uVar16,uVar16,0,0);
              pbVar52 = (byte *)puVar26[2];
              puVar26[1] = uVar16;
              uStack_89c = (byte)*puVar26 & 1;
            }
            if (uStack_89c != 0) {
              pbVar42 = pbVar52;
            }
            pbVar28 = pbVar42 + uVar16 * 4;
            if (uVar6 - 4 < 0x1c) {
              pbVar58 = pbVar44;
              goto LAB_00833340;
            }
            if (pbVar42 + (uVar16 * 4 - (long)pbVar44) < (byte *)0x20) {
              pbVar58 = pbVar44;
              goto LAB_00833340;
            }
            pbVar42 = pbVar42 + uVar16 * 4 + 0x10;
            uVar33 = (uVar6 - 4 >> 2) + 1;
            uVar43 = uVar33 & 0x7ffffffffffffff8;
            pbVar58 = pbVar44 + uVar43 * 4;
            pbVar28 = pbVar28 + uVar43 * 4;
            pbVar44 = pbVar44 + 0x10;
            uVar21 = uVar43;
            do {
              pbVar56 = pbVar44 + -8;
              uVar18 = *(undefined8 *)(pbVar44 + -0x10);
              uVar63 = *(undefined8 *)(pbVar44 + 8);
              uVar62 = *(undefined8 *)pbVar44;
              uVar21 = uVar21 - 8;
              pbVar44 = pbVar44 + 0x20;
              *(undefined8 *)(pbVar42 + -8) = *(undefined8 *)pbVar56;
              *(undefined8 *)(pbVar42 + -0x10) = uVar18;
              *(undefined8 *)(pbVar42 + 8) = uVar63;
              *(undefined8 *)pbVar42 = uVar62;
              pbVar42 = pbVar42 + 0x20;
            } while (uVar21 != 0);
            if (uVar33 != uVar43) {
LAB_00833340:
              do {
                pbVar42 = pbVar58 + 4;
                pbVar44 = pbVar28 + 4;
                *(undefined4 *)pbVar28 = *(undefined4 *)pbVar58;
                pbVar28 = pbVar44;
                pbVar58 = pbVar42;
              } while (pbVar42 != pbVar22);
            }
            pbVar28[0] = 0;
            pbVar28[1] = 0;
            pbVar28[2] = 0;
            pbVar28[3] = 0;
            if ((*puVar26 & 1) == 0) {
              *(char *)puVar26 = (char)((int)(uVar16 + uVar49) << 1);
            }
            else {
              puVar26[1] = uVar16 + uVar49;
            }
            return puVar26;
          }
          if (uVar49 < 0x3ffffffffffffff8) {
            if (uVar49 < 5) {
              pvVar47 = (void *)((ulong)&uStack_898 | 4);
              uStack_898 = CONCAT71(uStack_898._1_7_,(char)(uVar6 >> 1)) & 0xfffffffffffffffe;
              puStack_880 = (undefined1 *)&puStack_640;
            }
            else {
              uVar33 = (uVar49 & 0x3ffffffffffffffe) + 2;
              if ((uVar49 | 1) != 5) {
                uVar33 = uVar49 | 1;
              }
              pbStack_8a8 = pbVar42;
              puStack_880 = (undefined1 *)&puStack_640;
              pvVar47 = (void *)FUN_00860984((uVar33 + 1) * 4);
              uStack_898 = uVar33 + 1 | 1;
              pbVar42 = pbStack_8a8;
              uStack_890 = uVar49;
              pvStack_888 = pvVar47;
            }
            __n = (uVar6 - 4 & 0xfffffffffffffffc) + 4;
            memcpy(pvVar47,pbVar44,__n);
            *(undefined4 *)((long)pvVar47 + __n) = 0;
            bVar48 = (byte)uStack_898 & 1;
            uVar33 = (ulong)((byte)uStack_898 >> 1);
            pvVar47 = (void *)((ulong)&uStack_898 | 4);
            if ((uStack_898 & 1) != 0) {
              uVar33 = uStack_890;
              pvVar47 = pvStack_888;
            }
            lVar50 = 4;
            if (uStack_89c != 0) {
              lVar50 = lVar59;
            }
            if ((uVar21 & 1) != 0) {
              uVar51 = uVar43;
            }
            if (lVar50 - uVar51 < uVar33) {
              FUN_0081ca50(puVar26,lVar50,(uVar33 - lVar50) + uVar51,uVar51,uVar51,0);
              bVar48 = (byte)uStack_898 & 1;
            }
            else if (uVar33 != 0) {
              if ((uVar21 & 1) != 0) {
                pbVar42 = pbVar52;
              }
              memmove(pbVar42 + uVar51 * 4,pvVar47,uVar33 << 2);
              uVar51 = uVar51 + uVar33;
              if ((*puVar26 & 1) == 0) {
                *(char *)puVar26 = (char)((int)uVar51 << 1);
              }
              else {
                puVar26[1] = uVar51;
              }
              pbVar42 = pbVar42 + uVar51 * 4;
              pbVar42[0] = 0;
              pbVar42[1] = 0;
              pbVar42[2] = 0;
              pbVar42[3] = 0;
            }
            if (bVar48 == 0) {
              return puVar26;
            }
            free(pvStack_888);
            return puVar26;
          }
          puStack_880 = (undefined1 *)&puStack_640;
          uVar18 = FUN_0081cbd0(&uStack_898);
          if ((uStack_898 & 1) != 0) {
            free(pvStack_888);
          }
          auVar64 = FUN_0085cbfc(uVar18);
          pcStack_908 = FUN_008333d4;
          lVar50 = *auVar64._8_8_;
          pbVar28 = pbVar22;
          pwVar31 = pwVar17;
          pwVar30 = pwVar23;
          puVar26 = __ptr_00;
          ppppuVar35 = ppppuVar36;
          ppuVar38 = ppuVar37;
          ppuStack_910 = &puStack_880;
          lStack_900 = lVar59;
          uStack_8f0 = uVar43;
          uStack_8e8 = uVar6;
          uStack_8e0 = uVar21;
          pbStack_8d8 = pbVar52;
          uStack_8d0 = uVar51;
          uStack_8c8 = uVar49;
          uStack_8c0 = uVar16;
          uStack_8b8 = uVar18;
          if ((auVar64._0_8_ & 1) == 0) {
            puVar60 = &DAT_008846d8;
            ppuStack_918 = (undefined8 **)&DAT_008846d8;
            if (DAT_008846d8 == -1) goto LAB_00833490;
            puVar25 = &DAT_008846d8;
          }
          else {
            puVar60 = (undefined8 *)&DAT_008846e8;
            ppuStack_918 = (undefined8 **)&DAT_008846e8;
            if (_DAT_008846e8 == -1) goto LAB_00833490;
            puVar25 = (undefined8 *)&DAT_008846e8;
          }
          ppppuStack_8f8 = &pppuStack_930;
          pppuStack_930 = &ppuStack_918;
          pbVar28 = (byte *)0x0;
          FUN_0081791c(puVar25,&ppppuStack_8f8,&LAB_0083c9f4);
LAB_00833490:
          uVar15 = (uint)pbVar28;
          if ((long)*(int *)(puVar60 + 1) - 1U <
              (ulong)(*(long *)(lVar50 + 0x18) - *(long *)(lVar50 + 0x10) >> 3)) {
            plVar53 = *(long **)(*(long *)(lVar50 + 0x10) + ((long)*(int *)(puVar60 + 1) - 1U) * 8);
            lVar50 = 0;
            if (plVar53 != (long *)0x0) {
              uVar12 = (**(code **)(*plVar53 + 0x58))(plVar53);
              *(undefined4 *)pbVar22 = uVar12;
              (**(code **)(*plVar53 + 0x40))(&pppuStack_930,plVar53);
              if ((*puStack_8b0 & 1) != 0) {
                free((void *)puStack_8b0[2]);
              }
              puStack_8b0[1] = (ulong)pppuStack_928;
              *puStack_8b0 = (ulong)pppuStack_930;
              puStack_8b0[2] = (ulong)pppuStack_920;
              (**(code **)(*plVar53 + 0x38))(&pppuStack_930,plVar53);
              if (((ulong)*ppuVar37 & 1) != 0) {
                free(ppuVar37[2]);
              }
              ppuVar37[1] = pppuStack_928;
              *ppuVar37 = pppuStack_930;
              ppuVar37[2] = pppuStack_920;
              wVar13 = (**(code **)(*plVar53 + 0x18))(plVar53);
              *pwVar17 = wVar13;
              wVar13 = (**(code **)(*plVar53 + 0x20))(plVar53);
              *pwVar23 = wVar13;
              (**(code **)(*plVar53 + 0x28))(&pppuStack_930,plVar53);
              if ((*__ptr_00 & 1) != 0) {
                free((void *)__ptr_00[2]);
              }
              __ptr_00[1] = (ulong)pppuStack_928;
              *__ptr_00 = (ulong)pppuStack_930;
              __ptr_00[2] = (ulong)pppuStack_920;
              (**(code **)(*plVar53 + 0x30))(&pppuStack_930,plVar53);
              if (((ulong)*ppppuVar36 & 1) != 0) {
                free(ppppuVar36[2]);
              }
              ppppuVar36[1] = pppuStack_928;
              *ppppuVar36 = pppuStack_930;
              ppppuVar36[2] = pppuStack_920;
              puVar26 = (ulong *)(**(code **)(*plVar53 + 0x48))(plVar53);
              *(int *)pbStack_8a8 = (int)puVar26;
              return puVar26;
            }
          }
          auStack_b60 = FUN_0082012c();
          uStack_988 = 0x8335fc;
          puStack_970 = puStack_8b0;
          pcStack_a08 = acStack_9fc;
          pcVar61 = (char *)((ulong)pwVar30 & 0xffffffff);
          pwVar32 = pwVar31;
          pppuStack_990 = &ppuStack_910;
          pbStack_980 = pbVar42;
          puStack_978 = puVar60;
          pbStack_968 = pbVar22;
          ppuStack_960 = ppuVar37;
          pwStack_958 = pwVar17;
          pwStack_950 = pwVar23;
          lStack_948 = lVar50;
          puStack_940 = __ptr_00;
          ppppuStack_938 = ppppuVar36;
          uVar14 = snprintf(acStack_9fc,100,"%.0Lf",auStack_b60._0_8_);
          lVar50 = extraout_x1_00;
          if (uVar14 < 100) {
            __ptr_00 = (ulong *)0x0;
            pcVar45 = (char *)0x0;
            puVar57 = auStack_a6c;
            goto LAB_008336c0;
          }
          pcVar45 = (char *)0x884000;
          __ptr_01 = __ptr_00;
          if ((DAT_00884760 & 1) == 0) goto code_r0x0083397c;
          goto LAB_0083366c;
        }
        pbVar44 = pbVar22 + (long)pbVar56;
        pbStack_570 = pbVar22 + ((ulong)pbVar58 & 0xfffffffffffffffc);
        pcStack_588 = free;
      }
      *(int *)pbVar44 = iVar10;
      pbVar44 = pbVar44 + 4;
    }
  }
  pbVar42 = abStack_4cc;
  if (iStack_554 < 1) {
LAB_00832654:
    plVar24 = plVar19;
    if (*ppwStack_560 != *ppwStack_578) {
LAB_00831c14:
      uVar33 = uVar33 + 1;
      plVar19 = plVar24;
      if (uVar33 == 4) goto LAB_008329c8;
      goto LAB_00831c20;
    }
    goto LAB_00832b38;
  }
  plVar24 = (long *)*plVar53;
  if (plVar24 == (long *)0x0) {
LAB_008325b0:
    bVar9 = true;
    bVar7 = true;
    if (plVar19 == (long *)0x0) goto LAB_008325a0;
LAB_008325b8:
    if ((int *)plVar19[3] == (int *)plVar19[4]) {
      iVar10 = (**(code **)(*plVar19 + 0x48))(plVar19);
    }
    else {
      iVar10 = *(int *)plVar19[3];
    }
    plVar24 = (long *)0x0;
    if (iVar10 != -1) {
      plVar24 = plVar19;
    }
    if (bVar9 == (iVar10 == -1)) goto LAB_00832b38;
  }
  else {
    if ((int *)plVar24[3] == (int *)plVar24[4]) {
      iVar10 = (**(code **)(*plVar24 + 0x48))();
    }
    else {
      iVar10 = *(int *)plVar24[3];
    }
    if (iVar10 == -1) {
      *plVar53 = 0;
      goto LAB_008325b0;
    }
    bVar9 = *plVar53 == 0;
    bVar7 = bVar9;
    if (plVar19 != (long *)0x0) goto LAB_008325b8;
LAB_008325a0:
    if (bVar7) goto LAB_00832b38;
    plVar24 = (long *)0x0;
  }
  plVar19 = (long *)*plVar53;
  if ((wchar_t *)plVar19[3] == (wchar_t *)plVar19[4]) {
    wVar13 = (**(code **)(*plVar19 + 0x48))();
  }
  else {
    wVar13 = *(wchar_t *)plVar19[3];
  }
  if (wVar13 == uStack_4d0) {
    plVar20 = (long *)*plVar53;
    plVar19 = plVar24;
    if (plVar20[3] == plVar20[4]) {
      (**(code **)(*plVar20 + 0x50))();
    }
    else {
      plVar20[3] = plVar20[3] + 4;
    }
joined_r0x00832650:
    plVar24 = plVar19;
    if (0 < iStack_554) {
      do {
        plVar19 = (long *)*plVar53;
        if (plVar19 == (long *)0x0) {
LAB_008326d0:
          bVar9 = true;
          bVar7 = true;
          if (plVar24 == (long *)0x0) goto LAB_008326c0;
LAB_008326d8:
          if ((int *)plVar24[3] == (int *)plVar24[4]) {
            iVar10 = (**(code **)(*plVar24 + 0x48))(plVar24);
          }
          else {
            iVar10 = *(int *)plVar24[3];
          }
          plVar19 = (long *)0x0;
          if (iVar10 != -1) {
            plVar19 = plVar24;
          }
          if (bVar9 == (iVar10 == -1)) goto LAB_00832b38;
        }
        else {
          if ((int *)plVar19[3] == (int *)plVar19[4]) {
            iVar10 = (**(code **)(*plVar19 + 0x48))();
          }
          else {
            iVar10 = *(int *)plVar19[3];
          }
          if (iVar10 == -1) {
            *plVar53 = 0;
            goto LAB_008326d0;
          }
          bVar9 = *plVar53 == 0;
          bVar7 = bVar9;
          if (plVar24 != (long *)0x0) goto LAB_008326d8;
LAB_008326c0:
          if (bVar7) goto LAB_00832b38;
          plVar19 = (long *)0x0;
        }
        plVar24 = (long *)*plVar53;
        if ((uint *)plVar24[3] == (uint *)plVar24[4]) {
          uVar16 = (**(code **)(*plVar24 + 0x48))();
          pbVar28 = (byte *)(uVar16 & 0xffffffff);
        }
        else {
          pbVar28 = (byte *)(ulong)*(uint *)plVar24[3];
        }
        uVar16 = (**(code **)(*param_8 + 0x18))(param_8,0x40);
        if ((uVar16 & 1) == 0) goto LAB_00832b38;
        pwVar17 = *ppwStack_560;
        if (pwVar17 == pwStack_568) {
          uVar16 = (long)pwStack_568 - (long)*ppwStack_578;
          pbVar58 = &DAT_00000004;
          if (uVar16 != 0) {
            pbVar58 = (byte *)(uVar16 * 2);
          }
          if (0x7ffffffffffffffe < uVar16) {
            pbVar58 = (byte *)0xffffffffffffffff;
          }
          if ((code *)ppwStack_578[1] == FUN_0082fbbc) {
            pwVar23 = malloc((size_t)pbVar58);
          }
          else {
            pwVar23 = realloc(*ppwStack_578,(size_t)pbVar58);
          }
          pbVar56 = pbVar44;
          if (pwVar23 == (wchar_t *)0x0) goto LAB_00832c78;
          pwVar17 = (wchar_t *)((long)pwVar23 + uVar16);
          *ppwStack_578 = pwVar23;
          ppwStack_578[1] = (wchar_t *)free;
          *ppwStack_560 = pwVar17;
          pwStack_568 = (wchar_t *)((long)*ppwStack_578 + ((ulong)pbVar58 & 0xfffffffffffffffc));
        }
        plVar24 = (long *)*plVar53;
        if ((wchar_t *)plVar24[3] == (wchar_t *)plVar24[4]) {
          wVar13 = (**(code **)(*plVar24 + 0x48))();
          pwVar17 = *ppwStack_560;
        }
        else {
          wVar13 = *(wchar_t *)plVar24[3];
        }
        *pwVar17 = wVar13;
        *ppwStack_560 = pwVar17 + 1;
        plVar24 = (long *)*plVar53;
        iStack_554 = iStack_554 + -1;
        if (plVar24[3] == plVar24[4]) goto code_r0x0083283c;
        plVar24[3] = plVar24[3] + 4;
        plVar24 = plVar19;
        if (iStack_554 < 1) break;
      } while( true );
    }
    goto LAB_00832654;
  }
LAB_00832b38:
  puVar26 = (ulong *)0x0;
  *puStack_5b0 = *puStack_5b0 | 4;
  goto joined_r0x00832b50;
code_r0x0083283c:
  (**(code **)(*plVar24 + 0x50))();
  goto joined_r0x00832650;
LAB_0083366c:
  __f = "%.0Lf";
  uVar14 = FUN_00833aa8(auStack_b60._0_8_,&pcStack_a08,*(undefined8 *)(pcVar45 + 0x758));
  pcVar45 = pcStack_a08;
  uVar33 = (ulong)uVar14;
  if (uVar14 == 0xffffffff) {
    FUN_0081a480();
    pcVar45 = (char *)0x0;
LAB_008339b8:
    pcVar61 = pcVar45;
    FUN_0081a480();
LAB_008339bc:
    uVar18 = FUN_0081a480();
    FUN_00841158(&DAT_00884760);
    uVar18 = FUN_0085cbfc(uVar18);
    if ((uStack_ad0 & 1) != 0) {
      free(pvStack_ac0);
    }
    if (((ulong)puStack_ab8 & 1) != 0) {
      free(pvStack_aa8);
    }
    if (((ulong)pppuStack_aa0 & 1) != 0) {
      free(pvStack_a90);
    }
    FUN_00837554(&lStack_a78);
    if (__ptr_01 != (ulong *)0x0) goto LAB_00833a88;
    while (auStack_b60._0_8_ == (void *)0x0) {
      FUN_0085cbfc(uVar18);
LAB_00833a88:
      free(__ptr_01);
    }
    free(auStack_b60._0_8_);
    auVar64 = FUN_0085cbfc(uVar18);
    pcStack_bc8 = FUN_00833aa8;
    puStack_be0 = auStack_c50;
    uStack_bd8 = 0xffffff80ffffffd8;
    ppuStack_be8 = &puStack_c20;
    pwStack_c48 = pwVar32;
    pwStack_c40 = pwVar30;
    puStack_c38 = puVar26;
    ppppuStack_c30 = ppppuVar35;
    ppuStack_c28 = ppuVar38;
    puStack_bf0 = (undefined1 *)&pwStack_ba0;
    puStack_bd0 = (undefined1 *)&pppuStack_990;
    uStack_bc0 = uVar33;
    uStack_bb8 = uVar18;
    puStack_bb0 = __ptr_01;
    pcStack_ba8 = pcVar61;
    p_Var27 = uselocale(auVar64._8_8_);
    ppuStack_c18 = ppuStack_be8;
    puStack_c20 = puStack_bf0;
    uStack_c08 = uStack_bd8;
    puStack_c10 = puStack_be0;
    p_Stack_bf8 = p_Var27;
    uVar15 = vasprintf(auVar64._0_8_,__f,&puStack_c20);
    if (p_Var27 != (__locale_t)0x0) {
      uselocale(p_Var27);
    }
    return (ulong *)(ulong)uVar15;
  }
  __ptr_00 = malloc((long)(int)uVar14);
  if (__ptr_00 == (ulong *)0x0) goto LAB_008339b8;
  puVar57 = __ptr_00;
LAB_008336c0:
  lStack_b68 = lVar50;
  auStack_b60._0_8_ = pcVar45;
  FUN_0081e5e0(&lStack_a78,pwVar31);
  lVar50 = lStack_a78;
  puStack_ab8 = &DAT_008848d8;
  if (DAT_008848d8 != -1) {
    appuStack_b38[0] = &puStack_ab8;
    pppuStack_aa0 = appuStack_b38;
    FUN_0081791c(&DAT_008848d8,&pppuStack_aa0,&LAB_0083c9f4);
  }
  if (((long)DAT_008848e0 - 1U < (ulong)(*(long *)(lVar50 + 0x18) - *(long *)(lVar50 + 0x10) >> 3))
     && (plVar53 = *(long **)(*(long *)(lVar50 + 0x10) + ((long)DAT_008848e0 - 1U) * 8),
        plVar53 != (long *)0x0)) {
    lVar50 = (long)(int)uVar14;
    (**(code **)(*plVar53 + 0x40))(plVar53,pcStack_a08,pcStack_a08 + lVar50,puVar57);
    if ((int)uVar14 < 1) {
      bVar7 = false;
    }
    else {
      bVar7 = *pcStack_a08 == '-';
    }
    pppuStack_aa0 = (undefined8 ***)0x0;
    uStack_a98 = 0;
    pvStack_a90 = (void *)0x0;
    puStack_ab8 = (undefined8 *)0x0;
    uStack_ab0 = 0;
    pvStack_aa8 = (void *)0x0;
    uStack_ad0 = 0;
    uStack_ac8 = 0;
    pvStack_ac0 = (void *)0x0;
    piStack_b98 = &iStack_ad4;
    pwStack_ba0 = (wchar_t *)&uStack_ad0;
    __f = (char *)&lStack_a78;
    pwVar32 = &wStack_a7c;
    pwVar30 = (wchar_t *)auStack_a80;
    puVar26 = (ulong *)auStack_a84;
    ppppuVar35 = &pppuStack_aa0;
    ppuVar38 = &puStack_ab8;
    FUN_00833b74(uVar15 & 1,bVar7);
    if (iStack_ad4 < (int)uVar14) {
      uVar33 = (ulong)((byte)uStack_ad0 >> 1);
      if ((uStack_ad0 & 1) != 0) {
        uVar33 = uStack_ac8;
      }
      uVar16 = (ulong)((byte)puStack_ab8 >> 1);
      if (((ulong)puStack_ab8 & 1) != 0) {
        uVar16 = uStack_ab0;
      }
      uVar33 = (lVar50 * 2 - (long)iStack_ad4) + uVar33 + uVar16 + 1;
    }
    else {
      uVar33 = (ulong)((byte)uStack_ad0 >> 1);
      if ((uStack_ad0 & 1) != 0) {
        uVar33 = uStack_ac8;
      }
      uVar16 = (ulong)((byte)puStack_ab8 >> 1);
      if (((ulong)puStack_ab8 & 1) != 0) {
        uVar16 = uStack_ab0;
      }
      uVar33 = (long)iStack_ad4 + uVar33 + uVar16 + 2;
    }
    if (uVar33 < 0x65) {
      pppuVar41 = (undefined8 ***)0x0;
      pppuVar39 = appuStack_b38;
    }
    else {
      pppuVar41 = malloc(uVar33);
      uVar33 = 0;
      __ptr_01 = __ptr_00;
      pppuVar39 = pppuVar41;
      if (pppuVar41 == (undefined8 ***)0x0) goto LAB_008339bc;
    }
    puStack_b78 = &uStack_ad0;
    ppuStack_b80 = &puStack_ab8;
    ppppuStack_b88 = &pppuStack_aa0;
    pwStack_ba0 = &wStack_a7c;
    iStack_b70 = iStack_ad4;
    uStack_b90 = auStack_a84[0];
    piStack_b98 = (int *)CONCAT71(piStack_b98._1_7_,auStack_a80[0]);
    FUN_00833d88(pppuVar39,&uStack_b40,&uStack_b48,pwVar31[2],puVar57,(long)puVar57 + lVar50,plVar53
                 ,bVar7);
    puVar26 = (ulong *)FUN_003dd330(lStack_b68,pppuVar39,uStack_b40,uStack_b48,pwVar31,pcVar61);
    if (pppuVar41 != (undefined8 ***)0x0) {
      free(pppuVar41);
    }
    uVar18 = auStack_b60._0_8_;
    if ((uStack_ad0 & 1) != 0) {
      free(pvStack_ac0);
    }
    if (((ulong)puStack_ab8 & 1) != 0) {
      free(pvStack_aa8);
    }
    if (((ulong)pppuStack_aa0 & 1) != 0) {
      free(pvStack_a90);
    }
    FUN_00837554(&lStack_a78);
    if (__ptr_00 != (ulong *)0x0) {
      free(__ptr_00);
    }
    if ((char *)uVar18 != (char *)0x0) {
      free((void *)uVar18);
    }
    return puVar26;
  }
  FUN_0082012c();
code_r0x0083397c:
  iVar10 = FUN_00840f6c(&DAT_00884760);
  __ptr_01 = __ptr_00;
  if (iVar10 != 0) {
    p_Var27 = newlocale(0x1fbf,"C",(__locale_t)0x0);
    *(__locale_t *)(pcVar45 + 0x758) = p_Var27;
    FUN_008410b0(&DAT_00884760);
  }
  goto LAB_0083366c;
LAB_008329c8:
  puVar34 = puStack_5b0;
  if (ppuStack_590 != (undefined8 **)0x0) {
    puVar60 = (undefined8 *)(ulong)(*(byte *)ppuStack_590 >> 1);
    if ((*(byte *)ppuStack_590 & 1) != 0) {
      puVar60 = ppuStack_590[1];
    }
    if ((undefined8 *)0x1 < puVar60) {
      pbVar28 = (byte *)((long)ppuStack_590 + 4);
      puVar60 = (undefined8 *)0x2;
      puVar25 = (undefined8 *)0x1;
      do {
        puVar46 = puVar60;
        plVar19 = (long *)*plVar53;
        if (plVar19 == (long *)0x0) {
LAB_00832a94:
          bVar9 = true;
          bVar7 = true;
          if (plVar24 == (long *)0x0) goto LAB_00832a84;
LAB_00832a9c:
          if ((int *)plVar24[3] == (int *)plVar24[4]) {
            iVar10 = (**(code **)(*plVar24 + 0x48))(plVar24);
          }
          else {
            iVar10 = *(int *)plVar24[3];
          }
          plVar19 = (long *)0x0;
          if (iVar10 != -1) {
            plVar19 = plVar24;
          }
          if (bVar9 != (iVar10 == -1)) goto LAB_00832ad4;
LAB_00832c40:
          uVar15 = *puVar34;
          goto LAB_00832c4c;
        }
        if ((int *)plVar19[3] == (int *)plVar19[4]) {
          iVar10 = (**(code **)(*plVar19 + 0x48))();
        }
        else {
          iVar10 = *(int *)plVar19[3];
        }
        if (iVar10 == -1) {
          *plVar53 = 0;
          goto LAB_00832a94;
        }
        bVar9 = *plVar53 == 0;
        bVar7 = bVar9;
        if (plVar24 != (long *)0x0) goto LAB_00832a9c;
LAB_00832a84:
        if (bVar7) goto LAB_00832c40;
        plVar19 = (long *)0x0;
LAB_00832ad4:
        plVar24 = (long *)*plVar53;
        if ((int *)plVar24[3] == (int *)plVar24[4]) {
          iVar10 = (**(code **)(*plVar24 + 0x48))();
        }
        else {
          iVar10 = *(int *)plVar24[3];
        }
        pbVar42 = pbVar28;
        if (((ulong)*ppuStack_590 & 1) != 0) {
          pbVar42 = (byte *)ppuStack_590[2];
        }
        if (iVar10 != *(int *)(pbVar42 + (long)puVar25 * 4)) goto LAB_00832c40;
        plVar24 = (long *)*plVar53;
        if (plVar24[3] == plVar24[4]) {
          (**(code **)(*plVar24 + 0x50))();
        }
        else {
          plVar24[3] = plVar24[3] + 4;
        }
        puVar2 = (undefined8 *)(ulong)(*(byte *)ppuStack_590 >> 1);
        if ((*(byte *)ppuStack_590 & 1) != 0) {
          puVar2 = ppuStack_590[1];
        }
        puVar60 = (undefined8 *)(ulong)((int)puVar46 + 1);
        plVar24 = plVar19;
        puVar25 = puVar46;
      } while (puVar46 < puVar2);
    }
  }
  if (pbVar22 != pbVar44) {
    iStack_558 = 0;
    FUN_0083161c(&uStack_4f0,pbVar22,pbVar44,&iStack_558);
    pbVar44 = pbVar22;
    if (iStack_558 != 0) {
      uVar15 = *puVar34;
LAB_00832c4c:
      puVar26 = (ulong *)0x0;
      *puVar34 = uVar15 | 4;
      goto joined_r0x00832b50;
    }
  }
  puVar26 = (ulong *)0x1;
  pbVar22 = pbVar44;
joined_r0x00832b50:
  if ((uStack_550 & 1) != 0) {
    free(pvStack_540);
  }
  if (((ulong)puStack_538 & 1) != 0) {
    free(piStack_528);
  }
  if (((ulong)puStack_520 & 1) != 0) {
    free(piStack_510);
  }
  if (((ulong)pppuStack_508 & 1) != 0) {
    free(pwStack_4f8);
  }
  if ((uStack_4f0 & 1) != 0) {
    free(pvStack_4e0);
  }
  if (pbVar22 != (byte *)0x0) {
    (*pcStack_588)(pbVar22);
  }
  return puVar26;
}

