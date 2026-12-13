// function: FUN_0077cf18
// address: 0x77cf18
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0077cf18(undefined1 *param_1,long *param_2,ulong param_3,uint *param_4,long *param_5)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  ulong extraout_x1;
  ulong extraout_x1_00;
  ulong uVar10;
  byte bVar11;
  int *piVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  undefined4 *puVar17;
  undefined8 uVar18;
  uint uVar19;
  uint *puVar20;
  uint *puVar21;
  uint *local_960;
  undefined8 local_958;
  undefined8 uStack_950;
  undefined8 local_948;
  undefined8 local_940;
  undefined8 uStack_938;
  undefined8 local_930;
  undefined4 local_928;
  undefined2 local_924;
  undefined8 local_920;
  undefined8 uStack_918;
  undefined8 local_910;
  undefined8 local_908;
  undefined8 uStack_900;
  undefined8 local_8f8;
  undefined2 local_8f0;
  undefined8 local_8e8;
  undefined8 uStack_8e0;
  undefined8 local_8d8;
  undefined8 uStack_8d0;
  undefined8 local_8c8;
  undefined8 uStack_8c0;
  undefined8 local_8b8;
  undefined8 uStack_8b0;
  undefined8 local_8a8;
  undefined8 local_890;
  undefined8 uStack_888;
  undefined8 local_880;
  long local_878;
  long lStack_870;
  long local_868;
  long lStack_860;
  undefined4 local_858 [2];
  undefined8 local_850;
  undefined8 uStack_848;
  undefined8 local_840;
  undefined8 local_838;
  undefined8 uStack_830;
  undefined8 local_828;
  undefined4 local_820;
  undefined2 local_81c;
  undefined8 local_818;
  undefined8 uStack_810;
  undefined8 local_808;
  undefined8 local_800;
  undefined8 uStack_7f8;
  undefined8 local_7f0;
  undefined2 local_7e8;
  undefined8 local_7e0;
  undefined8 uStack_7d8;
  undefined8 local_7d0;
  undefined8 uStack_7c8;
  undefined8 local_7c0;
  undefined8 uStack_7b8;
  undefined8 local_7b0;
  undefined8 uStack_7a8;
  undefined8 local_7a0;
  undefined6 uStack_798;
  undefined6 uStack_790;
  undefined8 local_788;
  undefined8 uStack_780;
  undefined8 local_778;
  undefined4 local_770 [2];
  undefined8 local_768;
  undefined8 uStack_760;
  undefined8 local_758;
  undefined8 local_750;
  undefined8 uStack_748;
  undefined8 local_740;
  undefined4 local_738;
  undefined2 local_734;
  undefined8 local_730;
  undefined8 uStack_728;
  undefined8 local_720;
  undefined8 local_718;
  undefined8 uStack_710;
  undefined8 local_708;
  undefined2 local_700;
  undefined8 local_6f8;
  undefined8 uStack_6f0;
  undefined8 local_6e8;
  undefined8 uStack_6e0;
  undefined8 local_6d8;
  undefined8 uStack_6d0;
  undefined8 local_6c8;
  undefined8 uStack_6c0;
  undefined8 local_6b8;
  undefined6 uStack_6b0;
  undefined6 uStack_6a8;
  undefined8 local_6a0;
  undefined8 uStack_698;
  undefined8 local_690;
  uint local_688 [2];
  undefined8 local_680;
  undefined8 uStack_678;
  undefined8 local_670;
  undefined8 local_668;
  undefined8 uStack_660;
  undefined8 local_658;
  undefined4 local_650;
  undefined2 local_64c;
  undefined8 local_648;
  undefined8 uStack_640;
  undefined8 local_638;
  undefined8 local_630;
  undefined8 uStack_628;
  undefined8 local_620;
  undefined2 local_618;
  undefined8 local_610;
  undefined8 uStack_608;
  undefined8 local_600;
  undefined8 uStack_5f8;
  undefined8 local_5f0;
  undefined8 uStack_5e8;
  undefined8 local_5e0;
  undefined8 uStack_5d8;
  undefined8 local_5d0;
  undefined8 local_5b8;
  undefined8 uStack_5b0;
  undefined8 local_5a8;
  undefined4 local_5a0 [2];
  undefined8 local_598;
  undefined8 uStack_590;
  undefined8 local_588;
  undefined8 uStack_580;
  undefined8 local_578;
  undefined8 uStack_570;
  undefined4 local_568;
  undefined2 local_564;
  undefined8 local_560;
  undefined8 uStack_558;
  undefined8 local_550;
  undefined8 uStack_548;
  undefined8 local_540;
  undefined8 uStack_538;
  undefined2 local_530;
  undefined8 local_528;
  undefined8 uStack_520;
  undefined8 local_518;
  undefined8 uStack_510;
  undefined8 local_508;
  undefined8 uStack_500;
  undefined8 local_4f8;
  undefined8 uStack_4f0;
  undefined8 local_4e8;
  undefined4 uStack_4e0;
  undefined2 uStack_4dc;
  undefined4 uStack_4d8;
  undefined2 uStack_4d4;
  undefined8 local_4d0;
  undefined8 uStack_4c8;
  undefined8 local_4c0;
  void *local_4b8;
  void *local_4b0;
  undefined8 local_4a8;
  undefined8 local_4a0;
  undefined8 uStack_498;
  long *local_490;
  undefined8 uStack_488;
  undefined4 local_480;
  uint auStack_478 [256];
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  param_3 = param_3 & 0xffffffff;
  lVar16 = *param_2;
  if (((ulong)param_4[1] < (ulong)(*(long *)(lVar16 + 0xb0) - *(long *)(lVar16 + 0xa8) >> 2)) &&
     (uVar7 = *(uint *)(*(long *)(lVar16 + 0xa8) + (ulong)param_4[1] * 4), uVar7 != 0xffffffff)) {
    puVar21 = (uint *)(*(long *)(lVar16 + 0x90) + (ulong)uVar7 * 0x18);
    uVar7 = FUN_005780d4(param_4[3],*param_4);
    if ((int)param_4[1] < (int)uVar7) goto LAB_0077cfc4;
  }
  else {
    puVar21 = (uint *)0x0;
    uVar7 = FUN_005780d4(param_4[3],*param_4);
    if ((int)param_4[1] < (int)uVar7) {
LAB_0077cfc4:
      if ((((((ulong)uVar7 < (ulong)(*(long *)(lVar16 + 0xb0) - *(long *)(lVar16 + 0xa8) >> 2)) &&
            (uVar7 = *(uint *)(*(long *)(lVar16 + 0xa8) + (ulong)uVar7 * 4), uVar7 != 0xffffffff))
           && (puVar21 != (uint *)0x0)) && ((*(long *)(lVar16 + 0x90) != 0 && (puVar21[2] == 3))))
         && (puVar20 = (uint *)(*(long *)(lVar16 + 0x90) + (ulong)uVar7 * 0x18), puVar20[2] == 3)) {
        uVar7 = puVar21[3];
        uVar19 = uVar7 >> 8 & 0xff;
        if ((((*(byte *)param_2[1] == uVar19) && (puVar20[3] >> 0x18 == 0)) &&
            ((uVar7 >> 0x18 != 0 &&
             (((uVar19 == (puVar20[3] >> 8 & 0xff) &&
               (uVar7 = FUN_005780d4(uVar7,*puVar21), uVar7 == *(uint *)param_2[2])) &&
              (puVar20[1] == uVar7)))))) &&
           ((uVar7 = puVar21[1], uVar7 == *puVar20 &&
            (*(char *)((long)puVar21 + 0xe) != *(char *)((long)puVar20 + 0xe))))) {
          uVar13 = (ulong)*puVar21;
          if (((ulong)(*(long *)(lVar16 + 200) - *(long *)(lVar16 + 0xc0)) <= uVar13) ||
             (*(char *)(*(long *)(lVar16 + 0xc0) + uVar13) == '\0')) {
            lVar14 = *(long *)(lVar16 + 0x4a8);
            uVar10 = (ulong)*param_4;
            uVar15 = *(long *)(lVar16 + 0x4b0) - lVar14;
            if ((((uVar15 <= uVar10) || (*(char *)(lVar14 + uVar10) == '\0')) &&
                ((uVar15 <= uVar13 || (*(char *)(lVar14 + uVar13) == '\0')))) &&
               ((((uVar15 <= uVar7 || (*(char *)(lVar14 + (ulong)uVar7) == '\0')) &&
                 (FUN_005d58d4(lVar16,*(undefined1 *)param_2[1],uVar10,0), (extraout_x1 & 1) == 0))
                && ((lVar14 = FUN_005d707c(lVar16 + 0x310,param_2[1]), lVar14 == 0 &&
                    (lVar14 = FUN_005d707c(lVar16 + 0x3b0,param_2[1]), lVar14 == 0)))))) {
              puVar21 = *(uint **)(lVar16 + 0xf0);
              if (puVar21 != *(uint **)(lVar16 + 0xf8)) {
                do {
                  if ((puVar21[1] == *puVar20) && (*puVar21 != *param_4)) goto LAB_0077d1ec;
                  puVar21 = puVar21 + 2;
                } while (puVar21 != *(uint **)(lVar16 + 0xf8));
              }
              lVar14 = *(long *)(lVar16 + 0x198);
              if (lVar14 != *(long *)(lVar16 + 0x1a0)) {
                do {
                  if (((((*(byte *)(lVar14 + 0x40) & 1) == 0) &&
                       ((*(byte *)(lVar14 + 0x41) & 1) == 0)) &&
                      (param_3 < *(uint *)(lVar14 + 0x18))) &&
                     ((ulong)*(uint *)(lVar14 + 0x18) < (ulong)*(uint *)param_2[2]))
                  goto LAB_0077d1ec;
                  lVar14 = lVar14 + 0x48;
                } while (lVar14 != *(long *)(lVar16 + 0x1a0));
              }
              local_4b0 = (void *)0x0;
              local_4b8 = (void *)0x0;
              local_4a8 = 0;
              memset(auStack_478,0,0x400);
              uVar10 = (ulong)*param_4;
              uVar13 = param_3;
              if (param_3 < uVar10) {
                iVar8 = 0;
                uVar7 = 1;
                do {
                  if (iVar8 == 0x20) break;
                  if (((ulong)(*(long *)(lVar16 + 0xb0) - *(long *)(lVar16 + 0xa8) >> 2) <= uVar13)
                     || (uVar19 = *(uint *)(*(long *)(lVar16 + 0xa8) + uVar13 * 4),
                        uVar19 == 0xffffffff)) {
                    local_960 = (uint *)0x0;
                    goto LAB_0077d654;
                  }
                  local_960 = (uint *)(*(long *)(lVar16 + 0x90) + (ulong)uVar19 * 0x18);
                  if (*(long *)(lVar16 + 0x90) == 0) goto LAB_0077d654;
                  uVar13 = (ulong)*local_960;
                  if (((uVar13 < (ulong)(*(long *)(lVar16 + 0x4b0) - *(long *)(lVar16 + 0x4a8))) &&
                      (*(char *)(*(long *)(lVar16 + 0x4a8) + uVar13) != '\0')) ||
                     ((uVar13 != param_3 &&
                      ((uVar13 < (ulong)(*(long *)(lVar16 + 200) - *(long *)(lVar16 + 0xc0)) &&
                       (*(char *)(*(long *)(lVar16 + 0xc0) + uVar13) != '\0'))))))
                  goto LAB_0077d654;
                  if ((local_960[2] != 0) && (local_960[2] != 0x45)) {
                    /* try { // try from 0077d530 to 0077d537 has its CatchHandler @ 0077db4c */
                    uVar13 = FUN_00642ffc(lVar16);
                    if (((uVar13 & 1) == 0) ||
                       ((local_960[2] == 3 && (*(char *)((long)local_960 + 0xf) != '\0'))))
                    goto LAB_0077d654;
                    if (**(char **)(lVar16 + 0x10) != '\0') {
                      uVar19 = 0;
                      do {
                        local_5a0[0] = CONCAT31(local_5a0[0]._1_3_,(char)uVar19);
                    /* try { // try from 0077d584 to 0077d58f has its CatchHandler @ 0077db50 */
                        uVar13 = FUN_005fbab8(lVar16,local_960,uVar19);
                        if ((uVar13 & 1) != 0) {
                    /* try { // try from 0077d5a0 to 0077d5ef has its CatchHandler @ 0077db6c */
                          FUN_005d58d4(lVar16,(char)local_5a0[0],*local_960,0);
                          if ((((extraout_x1_00 & 1) != 0) ||
                              (lVar14 = FUN_005d707c(lVar16 + 0x310,local_5a0), lVar14 != 0)) ||
                             ((((char)local_5a0[0] != *(char *)param_2[1] &&
                               (lVar14 = FUN_005d707c(lVar16 + 0x2e8,local_5a0), lVar14 != 0)) ||
                              (lVar14 = FUN_005d707c(lVar16 + 0x3b0,local_5a0), lVar14 != 0))))
                          goto LAB_0077d654;
                        }
                        uVar19 = uVar19 + 1;
                      } while (uVar19 < **(byte **)(lVar16 + 0x10));
                    }
                    /* try { // try from 0077d5f8 to 0077d62f has its CatchHandler @ 0077db4c */
                    FUN_0067a298(&local_4b8,&local_960);
                    uVar13 = FUN_00635ad8(lVar16,local_960,param_5,1);
                    if ((uVar13 & 1) == 0) goto LAB_0077d654;
                    uVar13 = FUN_005fbab8(lVar16,local_960,local_960[3] >> 8);
                    uVar19 = uVar7;
                    if ((uVar13 & 1) != 0) {
                      uVar19 = uVar7 + 1;
                      auStack_478[*(byte *)((long)local_960 + 0xd)] = uVar7;
                    }
                    uVar10 = (ulong)*param_4;
                    uVar7 = uVar19;
                  }
                  uVar13 = (ulong)local_960[1];
                  iVar8 = iVar8 + 1;
                } while (uVar13 < uVar10);
              }
              if (uVar13 == uVar10) {
                uVar7 = param_4[2];
                local_480 = 0x3f800000;
                local_960 = local_688;
                uStack_488 = 0;
                local_490 = (long *)0x0;
                uStack_498 = 0;
                local_4a0 = 0;
                local_688[0] = CONCAT31(local_688[0]._1_3_,(char)(param_4[3] >> 8));
                    /* try { // try from 0077d268 to 0077d283 has its CatchHandler @ 0077db40 */
                lVar14 = FUN_005f3dd8(&local_4a0,local_688,&DAT_0015a82d,&local_960,local_5a0);
                *(int *)(lVar14 + 0x14) = *(int *)(lVar14 + 0x14) + 1;
                if (uVar7 - 0x1b < 6) {
                  local_960 = local_688;
                  local_688[0] = CONCAT31(local_688[0]._1_3_,(char)param_4[4]);
                    /* try { // try from 0077d2b0 to 0077d2cb has its CatchHandler @ 0077db3c */
                  lVar14 = FUN_005f3dd8(&local_4a0,local_688,&DAT_0015a82d,&local_960,local_5a0);
                  *(int *)(lVar14 + 0x14) = *(int *)(lVar14 + 0x14) + 1;
                }
                plVar2 = local_490;
                if ((long)local_4b0 - (long)local_4b8 != 0) {
                  lVar14 = (long)local_4b0 - (long)local_4b8 >> 3;
                  bVar11 = **(byte **)(lVar16 + 0x10);
                  do {
                    if (bVar11 == 0) goto LAB_0077d488;
                    lVar14 = lVar14 + -1;
                    bVar6 = false;
                    uVar19 = 0;
                    uVar18 = *(undefined8 *)((long)local_4b8 + lVar14 * 8);
                    do {
                      local_960 = (uint *)CONCAT71(local_960._1_7_,(char)uVar19);
                    /* try { // try from 0077d334 to 0077d343 has its CatchHandler @ 0077db5c */
                      uVar13 = FUN_005fbab8(lVar16,uVar18,uVar19);
                      if ((uVar13 & 1) != 0) {
                    /* try { // try from 0077d348 to 0077d36f has its CatchHandler @ 0077db58 */
                        lVar9 = FUN_00679cf4(&local_4a0,&local_960);
                        if ((lVar9 == 0) || (*(int *)(lVar9 + 0x14) != 1)) goto LAB_0077d488;
                        FUN_005f888c(&local_4a0);
                    /* try { // try from 0077d388 to 0077d38f has its CatchHandler @ 0077db48 */
                        if (((char)local_960 != *(char *)param_2[1]) &&
                           (iVar8 = FUN_005fbe7c(lVar16,(ulong)local_960 & 0xff,*param_4),
                           iVar8 != 0)) goto LAB_0077d488;
                        bVar6 = true;
                      }
                      uVar19 = uVar19 + 1;
                      bVar11 = **(byte **)(lVar16 + 0x10);
                    } while (uVar19 < bVar11);
                    if (!bVar6) goto LAB_0077d488;
                    if (bVar11 != 0) {
                      uVar19 = 0;
                      do {
                        local_688[0] = CONCAT31(local_688[0]._1_3_,(char)uVar19);
                    /* try { // try from 0077d3c0 to 0077d3f7 has its CatchHandler @ 0077db54 */
                        iVar8 = FUN_005fb9a4(lVar16,uVar18,uVar19);
                        if (iVar8 != 0) {
                          local_960 = local_688;
                          lVar9 = FUN_005f9420(&local_4a0,local_688,&DAT_0015a82d,&local_960,
                                               local_5a0);
                          *(int *)(lVar9 + 0x14) = *(int *)(lVar9 + 0x14) + iVar8;
                        }
                        uVar19 = uVar19 + 1;
                        bVar11 = **(byte **)(lVar16 + 0x10);
                      } while (uVar19 < bVar11);
                    }
                    plVar2 = local_490;
                  } while (lVar14 != 0);
                }
                for (; plVar2 != (long *)0x0; plVar2 = (long *)*plVar2) {
                  piVar12 = (int *)(*(long *)param_2[3] + (ulong)*(byte *)(plVar2 + 2) * 0xe8);
                  iVar8 = *piVar12;
                  if ((iVar8 == 5) &&
                     ((piVar12[0x30] == -1 || (*(int *)((long)plVar2 + 0x14) == 1)))) {
                    /* try { // try from 0077d460 to 0077d467 has its CatchHandler @ 0077db44 */
                    lVar14 = FUN_005d707c(lVar16 + 0x3b0);
                    bVar6 = lVar14 == 0;
                  }
                  else {
                    bVar6 = false;
                  }
                  if ((3 < iVar8 - 1U) && (!bVar6)) goto LAB_0077d488;
                }
                local_568 = 100;
                local_564 = 0x101;
                uStack_4e0 = 0xffffffff;
                uStack_590 = 0;
                local_598 = 0;
                uStack_580 = 0;
                local_588 = 0;
                uStack_570 = 0;
                local_578 = 0;
                uStack_558 = 0;
                local_560 = 0;
                uStack_548 = 0;
                local_550 = 0;
                uStack_538 = 0;
                local_540 = 0;
                uStack_520 = 0;
                local_528 = 0;
                uStack_510 = 0;
                local_518 = 0;
                uStack_500 = 0;
                local_508 = 0;
                uStack_4f0 = 0;
                local_4f8 = 0;
                uStack_4d8 = 0xffffffff;
                uStack_4d4 = 0xff;
                local_5a0[0] = 0;
                local_530 = 0;
                local_4e8 = 0xffffffff;
                uStack_4dc = 0;
                uStack_4c8 = 0;
                local_4d0 = 0;
                local_4c0 = 0;
                if (uVar7 - 0x1b < 6) {
                  if (auStack_478[*(byte *)((long)param_4 + 0xd)] == 0) {
                    bVar6 = false;
                  }
                  else {
                    bVar6 = auStack_478[(byte)param_4[4]] != 0 &&
                            auStack_478[(byte)param_4[4]] <
                            auStack_478[*(byte *)((long)param_4 + 0xd)];
                  }
                    /* try { // try from 0077d72c to 0077d73f has its CatchHandler @ 0077db08 */
                  FUN_006407ac(&local_960,lVar16,param_4,param_5,bVar6);
                }
                else {
                    /* try { // try from 0077d70c to 0077d723 has its CatchHandler @ 0077db10 */
                  FUN_006407ac(&local_960,lVar16,param_4,param_5,0);
                }
                FUN_005db5b4(local_5a0,&local_960);
                FUN_00526810(&local_960);
                uVar5 = uStack_538;
                uVar4 = uStack_570;
                uVar3 = uStack_590;
                uVar18 = local_598;
                if (*(char *)((long)puVar20 + 0xe) == '\0') {
                  local_858[0] = local_5a0[0];
                  puVar17 = local_858;
                  uStack_570 = 0;
                  uStack_848 = uStack_590;
                  local_850 = local_598;
                  local_840 = local_588;
                  uStack_830 = local_578;
                  local_838 = uStack_580;
                  local_828 = uVar4;
                  uStack_810 = uStack_558;
                  local_818 = local_560;
                  uStack_580 = 0;
                  local_578 = 0;
                  uStack_7f8 = local_540;
                  local_800 = uStack_548;
                  local_820 = local_568;
                  uStack_7d8 = uStack_520;
                  local_7e0 = local_528;
                  local_81c = local_564;
                  uStack_7c8 = uStack_510;
                  local_7d0 = local_518;
                  uStack_548 = 0;
                  local_540 = 0;
                  uStack_7b8 = uStack_500;
                  local_7c0 = local_508;
                  uStack_538 = 0;
                  uStack_790 = CONCAT24(uStack_4d4,uStack_4d8);
                  uStack_7a8 = uStack_4f0;
                  local_7b0 = local_4f8;
                  uStack_798 = CONCAT24(uStack_4dc,uStack_4e0);
                  local_808 = local_550;
                  local_7a0 = local_4e8;
                  local_598 = 0;
                  uStack_590 = 0;
                  local_588 = 0;
                  local_560 = 0;
                  uStack_558 = 0;
                  local_550 = 0;
                  local_7f0 = uVar5;
                  local_7e8 = local_530;
                  local_528 = 0;
                  uStack_520 = 0;
                  uStack_510 = 0;
                  local_518 = 0;
                  uStack_500 = 0;
                  local_508 = 0;
                  uStack_4f0 = 0;
                  local_4f8 = 0;
                  uStack_780 = uStack_4c8;
                  local_788 = local_4d0;
                  local_778 = local_4c0;
                  local_4d0 = 0;
                  uStack_4c8 = 0;
                  local_4c0 = 0;
                    /* try { // try from 0077d950 to 0077d95f has its CatchHandler @ 0077dafc */
                  FUN_0062bfdc(local_688,lVar16,local_858);
                }
                else {
                  local_770[0] = local_5a0[0];
                  puVar17 = local_770;
                  local_598 = 0;
                  uStack_590 = 0;
                  uStack_760 = uVar3;
                  local_768 = uVar18;
                  local_758 = local_588;
                  uStack_748 = local_578;
                  local_750 = uStack_580;
                  local_740 = uStack_570;
                  uStack_728 = uStack_558;
                  local_730 = local_560;
                  uStack_580 = 0;
                  local_578 = 0;
                  uStack_710 = local_540;
                  local_718 = uStack_548;
                  uStack_570 = 0;
                  uStack_6f0 = uStack_520;
                  local_6f8 = local_528;
                  local_738 = local_568;
                  uStack_6e0 = uStack_510;
                  local_6e8 = local_518;
                  local_734 = local_564;
                  uStack_6d0 = uStack_500;
                  local_6d8 = local_508;
                  uStack_548 = 0;
                  local_540 = 0;
                  uStack_538 = 0;
                  uStack_6a8 = CONCAT24(uStack_4d4,uStack_4d8);
                  uStack_6c0 = uStack_4f0;
                  local_6c8 = local_4f8;
                  uStack_6b0 = CONCAT24(uStack_4dc,uStack_4e0);
                  local_720 = local_550;
                  local_6b8 = local_4e8;
                  local_588 = 0;
                  local_560 = 0;
                  uStack_558 = 0;
                  local_550 = 0;
                  local_708 = uVar5;
                  local_700 = local_530;
                  local_528 = 0;
                  uStack_520 = 0;
                  uStack_510 = 0;
                  local_518 = 0;
                  uStack_500 = 0;
                  local_508 = 0;
                  uStack_4f0 = 0;
                  local_4f8 = 0;
                  uStack_698 = uStack_4c8;
                  local_6a0 = local_4d0;
                  local_690 = local_4c0;
                  local_4d0 = 0;
                  uStack_4c8 = 0;
                  local_4c0 = 0;
                    /* try { // try from 0077d858 to 0077d867 has its CatchHandler @ 0077db18 */
                  FUN_0062d9e4(local_688,lVar16,local_770);
                }
                FUN_00526810(puVar17);
                    /* try { // try from 0077d980 to 0077d987 has its CatchHandler @ 0077db24 */
                FUN_005f20e4(*param_5 + (ulong)*(byte *)param_2[1] * 0xe8,local_688);
                local_880 = local_5a8;
                uStack_950 = uStack_678;
                uStack_678 = 0;
                local_958 = local_680;
                local_960 = (uint *)CONCAT44(local_960._4_4_,local_688[0]);
                uStack_938 = uStack_660;
                local_940 = local_668;
                local_930 = local_658;
                uStack_918 = uStack_640;
                local_920 = local_648;
                local_924 = local_64c;
                uStack_900 = uStack_628;
                local_908 = local_630;
                local_910 = local_638;
                uStack_8e0 = uStack_608;
                local_8e8 = local_610;
                local_8f0 = local_618;
                local_948 = local_670;
                uStack_8d0 = uStack_5f8;
                local_8d8 = local_600;
                local_928 = local_650;
                uStack_8c0 = uStack_5e8;
                local_8c8 = local_5f0;
                local_8f8 = local_620;
                uStack_8b0 = uStack_5d8;
                local_8b8 = local_5e0;
                local_8a8 = local_5d0;
                local_680 = 0;
                uStack_888 = uStack_5b0;
                local_890 = local_5b8;
                lStack_870 = param_5[1];
                local_878 = *param_5;
                local_670 = 0;
                local_868 = param_5[2];
                lStack_860 = param_5[3];
                local_668 = 0;
                uStack_660 = 0;
                local_658 = 0;
                uStack_640 = 0;
                local_648 = 0;
                local_638 = 0;
                local_630 = 0;
                uStack_628 = 0;
                local_620 = 0;
                uStack_608 = 0;
                local_610 = 0;
                uStack_5f8 = 0;
                local_600 = 0;
                uStack_5e8 = 0;
                local_5f0 = 0;
                uStack_5d8 = 0;
                local_5e0 = 0;
                uStack_5b0 = 0;
                local_5b8 = 0;
                local_5a8 = 0;
                *param_5 = 0;
                param_5[1] = 0;
                param_5[2] = 0;
                FUN_0077b448(param_1,&local_960);
                FUN_00778638(&local_960);
                FUN_00526810(local_688);
                FUN_00526810(local_5a0);
                goto LAB_0077dac4;
              }
LAB_0077d654:
              *param_1 = 0;
              param_1[0x108] = 0;
              goto LAB_0077dacc;
            }
          }
        }
      }
    }
  }
  *param_1 = 0;
  param_1[0x108] = 0;
  if (*(long *)(lVar1 + 0x28) == local_78) {
    return;
  }
  goto LAB_0077daf8;
LAB_0077d1ec:
  *param_1 = 0;
  param_1[0x108] = 0;
  goto LAB_0077dae4;
LAB_0077d488:
  *param_1 = 0;
  param_1[0x108] = 0;
LAB_0077dac4:
  FUN_005ca7ac(&local_4a0);
LAB_0077dacc:
  if (local_4b8 != (void *)0x0) {
    local_4b0 = local_4b8;
    free(local_4b8);
  }
LAB_0077dae4:
  if (*(long *)(lVar1 + 0x28) == local_78) {
    return;
  }
LAB_0077daf8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

