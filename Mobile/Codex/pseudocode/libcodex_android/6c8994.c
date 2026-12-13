// function: FUN_006c8994
// address: 0x6c8994
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006c8994(long *param_1)

{
  uint *puVar1;
  byte bVar2;
  ulong uVar3;
  long lVar4;
  uint **ppuVar5;
  undefined8 *puVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  byte bVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined4 uVar19;
  uint *puVar20;
  uint *puVar21;
  int *piVar22;
  ulong uVar23;
  uint *puVar24;
  ulong uVar25;
  long lVar26;
  long *plVar27;
  uint *puVar28;
  ulong uVar29;
  long lVar30;
  long lVar31;
  void *pvVar32;
  uint *puVar33;
  void *pvVar34;
  byte bVar35;
  long lVar36;
  undefined4 *puVar37;
  int *piVar38;
  byte bVar39;
  long lVar40;
  long *plVar41;
  uint *puVar42;
  uint ***pppuVar43;
  uint local_15c;
  uint local_14c;
  ulong local_140;
  uint local_130;
  uint local_12c;
  long local_128;
  long *local_120;
  uint *local_118;
  uint *local_110;
  uint *local_108;
  undefined8 local_100;
  ulong uStack_f8;
  undefined8 *local_f0;
  undefined8 uStack_e8;
  undefined4 local_e0;
  void *local_d0;
  ulong uStack_c8;
  undefined8 *local_c0;
  undefined8 uStack_b8;
  undefined4 local_b0;
  uint **local_a0;
  uint *puStack_98;
  long *local_90;
  uint **ppuStack_88;
  undefined4 local_80;
  long local_78;
  
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  lVar36 = param_1[0x12];
  lVar40 = param_1[0x13];
  if (lVar36 == lVar40) {
    uVar25 = FUN_00521fd4(*param_1,(lVar40 - lVar36 >> 3) * -0x5555555555555555,(int)param_1[4]);
  }
  else {
    uVar25 = (lVar40 - lVar36) - 0x18;
    if (uVar25 < 0x18) {
      uVar29 = 0;
      lVar26 = lVar36;
LAB_006c8a70:
      do {
        piVar38 = (int *)(lVar26 + 8);
        lVar26 = lVar26 + 0x18;
        if (*piVar38 == 0x18) {
          uVar29 = uVar29 + 1;
        }
      } while (lVar26 != lVar40);
    }
    else {
      lVar30 = 0;
      lVar31 = 0;
      uVar25 = uVar25 / 0x18 + 1;
      uVar29 = uVar25 & 0x1ffffffffffffffe;
      lVar26 = lVar36 + (uVar25 & 0x1ffffffffffffffe) * 0x18;
      piVar38 = (int *)(lVar36 + 0x20);
      do {
        if (piVar38[-6] == 0x18) {
          lVar30 = lVar30 + 1;
        }
        if (*piVar38 == 0x18) {
          lVar31 = lVar31 + 1;
        }
        uVar29 = uVar29 - 2;
        piVar38 = piVar38 + 0xc;
      } while (uVar29 != 0);
      uVar29 = lVar31 + lVar30;
      if (uVar25 != (uVar25 & 0x1ffffffffffffffe)) goto LAB_006c8a70;
    }
    uVar25 = (lVar40 - lVar36 >> 3) * -0x5555555555555555;
    if (uVar29 != 0) {
      uVar23 = 0;
      if (uVar25 != 0) {
        uVar23 = 0x2aaaaaaaaaaaaaaa / uVar25;
      }
      if (uVar29 <= uVar23) {
        uVar29 = uVar25 * uVar29 * 6;
        lVar36 = uVar25 + uVar29;
        if (CARRY8(uVar25,uVar29)) {
          lVar36 = -1;
        }
        uVar25 = FUN_00521fd4(*param_1,lVar36,(int)param_1[4]);
        goto joined_r0x006c8a0c;
      }
      uVar25 = 0xffffffffffffffff;
    }
    uVar25 = FUN_00521fd4(*param_1,uVar25,(int)param_1[4]);
  }
joined_r0x006c8a0c:
  if ((uVar25 & 1) == 0) goto LAB_006caad0;
  puVar33 = (uint *)param_1[0x12];
  puVar1 = (uint *)param_1[0x13];
  local_b0 = 0x3f800000;
  uStack_c8 = 0;
  local_d0 = (void *)0x0;
  uStack_b8 = 0;
  local_c0 = (undefined8 *)0x0;
  pvVar34 = local_d0;
  puVar6 = local_c0;
  if (puVar33 != puVar1) {
LAB_006c8b00:
                    /* try { // try from 006c8b14 to 006c8b17 has its CatchHandler @ 006cabec */
                    /* try { // try from 006c8b2c to 006c8b33 has its CatchHandler @ 006cabd4 */
    if ((((puVar33[2] == 0x18) && (uVar12 = FUN_005780d4(puVar33[3],*puVar33), -1 < (int)uVar12)) &&
        ((int)uVar12 < (int)*puVar33)) &&
       (puVar20 = (uint *)FUN_005cb1d8(param_1), puVar20 != (uint *)0x0)) {
      uVar18 = *puVar20;
                    /* try { // try from 006c8b40 to 006c8b4b has its CatchHandler @ 006cabc8 */
      iVar13 = FUN_005cb290(param_1,uVar18);
      if (iVar13 == 0) {
        local_80 = 0x3f800000;
        puStack_98 = (uint *)0x0;
        local_a0 = (uint **)0x0;
        ppuStack_88 = (uint **)0x0;
        local_90 = (long *)0x0;
        if (*(char *)param_1[2] != '\0') {
          uVar17 = 0;
          do {
            local_100 = (uint *)CONCAT71(local_100._1_7_,(char)uVar17);
                    /* try { // try from 006c924c to 006c926f has its CatchHandler @ 006cac00 */
            uVar25 = FUN_005fb648(param_1,puVar20,uVar17);
            if ((uVar25 & 1) != 0) {
              FUN_005f8274(&local_a0,&local_100,&local_100);
            }
            uVar17 = uVar17 + 1;
          } while (uVar17 < *(byte *)param_1[2]);
        }
        plVar27 = local_90;
        if (((ulong)*puVar20 < (ulong)(param_1[0x16] - param_1[0x15] >> 2)) &&
           (uVar17 = *(uint *)(param_1[0x15] + (ulong)*puVar20 * 4), uVar25 = (ulong)uVar17,
           1 < uVar17 + 1)) {
LAB_006c92d8:
          uVar25 = uVar25 - 1;
          puVar42 = (uint *)(param_1[0x12] + uVar25 * 0x18);
          plVar27 = local_90;
          if (uVar12 <= *puVar42) {
                    /* try { // try from 006c92f8 to 006c9303 has its CatchHandler @ 006cab84 */
            uVar29 = FUN_00642ffc(param_1,puVar42);
            plVar27 = local_90;
            if ((uVar29 & 1) != 0) {
              if (local_90 == (long *)0x0) goto LAB_006c92b4;
              uVar15 = 0;
              uVar17 = 0;
              do {
                while( true ) {
                  lVar36 = plVar27[2];
                    /* try { // try from 006c9334 to 006c935b has its CatchHandler @ 006cac1c */
                  uVar16 = FUN_005fbab8(param_1,puVar42,(char)lVar36);
                  if (((uVar17 | uVar16 ^ 0xffffffff) & 1) != 0) break;
                  uVar17 = FUN_005fb648(param_1,puVar42,(char)lVar36);
                  uVar15 = 1;
                  plVar27 = (long *)*plVar27;
                  if (plVar27 == (long *)0x0) goto LAB_006c936c;
                }
                uVar17 = uVar16 | uVar17;
                uVar15 = uVar16 | uVar15;
                plVar27 = (long *)*plVar27;
              } while (plVar27 != (long *)0x0);
LAB_006c936c:
              plVar27 = local_90;
              if (((uVar17 | uVar15 ^ 0xffffffff) & 1) == 0) {
                if (*(char *)param_1[2] != '\0') {
                  puVar21 = (uint *)0x0;
LAB_006c93a8:
                  uVar29 = FUN_005fbab8(param_1,puVar42,(ulong)puVar21 & 0xffffffff);
                  if (((uVar29 & 1) != 0) && (puStack_98 != (uint *)0x0)) {
                    uVar29 = (long)puStack_98 - 1;
                    uVar18 = (uint)puVar21;
                    if (((ulong)puStack_98 & uVar29) == 0) {
                      puVar24 = (uint *)((long)puStack_98 + 0xffU & (ulong)puVar21);
                      puVar28 = local_a0[(long)puVar24];
                    }
                    else {
                      puVar24 = puVar21;
                      if (puStack_98 <= puVar21) {
                        uVar17 = (uint)puStack_98 & 0xff;
                        uVar15 = 0;
                        if (((ulong)puStack_98 & 0xff) != 0) {
                          uVar15 = (uVar18 & 0xff) / uVar17;
                        }
                        puVar24 = (uint *)(ulong)((uVar18 & 0xff) - uVar15 * uVar17);
                      }
                      puVar28 = local_a0[(long)puVar24];
                    }
                    if ((puVar28 != (uint *)0x0) &&
                       (plVar27 = *(long **)puVar28, plVar27 != (long *)0x0)) {
                      if (((ulong)puStack_98 & uVar29) == 0) {
                        do {
                          if ((uint *)plVar27[1] == puVar21) {
                            if ((uint)*(byte *)(plVar27 + 2) == (uVar18 & 0xff)) goto LAB_006c938c;
                          }
                          else if ((uint *)((ulong)plVar27[1] & uVar29) != puVar24) break;
                          plVar27 = (long *)*plVar27;
                        } while (plVar27 != (long *)0x0);
                      }
                      else {
                        do {
                          puVar28 = (uint *)plVar27[1];
                          if (puVar28 == puVar21) {
                            if ((uint)*(byte *)(plVar27 + 2) == (uVar18 & 0xff)) goto LAB_006c938c;
                          }
                          else {
                            if (puStack_98 <= puVar28) {
                              uVar29 = 0;
                              if (puStack_98 != (uint *)0x0) {
                                uVar29 = (ulong)puVar28 / (ulong)puStack_98;
                              }
                              puVar28 = (uint *)((long)puVar28 - uVar29 * (long)puStack_98);
                            }
                            if (puVar28 != puVar24) break;
                          }
                          plVar27 = (long *)*plVar27;
                        } while (plVar27 != (long *)0x0);
                      }
                    }
                  }
                  goto LAB_006c9394;
                }
                goto LAB_006c92d0;
              }
            }
          }
        }
joined_r0x006c929c:
        while (plVar27 != (long *)0x0) {
          plVar41 = (long *)*plVar27;
          free(plVar27);
          plVar27 = plVar41;
        }
LAB_006c92b4:
        ppuVar5 = local_a0;
        local_a0 = (uint **)0x0;
        if (ppuVar5 != (uint **)0x0) {
          free(ppuVar5);
        }
      }
      else {
        if ((ulong)*puVar20 < (ulong)(param_1[0x16] - param_1[0x15] >> 2)) {
          uVar17 = *(uint *)(param_1[0x15] + (ulong)*puVar20 * 4);
          local_140 = (ulong)uVar17;
          if (uVar17 != 0xffffffff) {
            if (uVar17 != 0) {
              lVar36 = local_140 - 1;
              puVar42 = (uint *)(param_1[0x12] + lVar36 * 0x18);
              if (uVar12 <= *puVar42) {
                lVar40 = local_140 * 0x18 + -0x30;
                do {
                    /* try { // try from 006c8ba4 to 006c8bcb has its CatchHandler @ 006cabd0 */
                  iVar14 = FUN_005cb290(param_1);
                  if ((iVar14 != iVar13) ||
                     ((uVar25 = FUN_00642ffc(param_1,puVar42), (uVar25 & 1) == 0 &&
                      (uVar25 = FUN_007e21dc(puVar42[2]), (uVar25 & 1) == 0)))) break;
                  uVar18 = *puVar42;
                  local_140 = local_140 - 1;
                  if (local_140 == 0) break;
                  lVar36 = lVar36 + -1;
                  puVar42 = (uint *)(param_1[0x12] + lVar36 * 0x18);
                  puVar21 = (uint *)(param_1[0x12] + lVar40);
                  lVar40 = lVar40 + -0x18;
                } while (uVar12 <= *puVar21);
              }
            }
            iVar13 = 0;
LAB_006c8c18:
                    /* try { // try from 006c8c34 to 006c8c3b has its CatchHandler @ 006cabd8 */
            if (((local_140 != 0) && (iVar13 != 0x40)) &&
               (uVar25 = FUN_00521fd4(*param_1,1,(int)param_1[4]), (uVar25 & 1) != 0)) {
              puStack_98 = (uint *)0x0;
              local_a0 = (uint **)0x0;
              ppuStack_88 = (uint **)0x0;
              local_90 = (long *)0x0;
              local_80 = 0x3f800000;
              if (((ulong)uVar18 < (ulong)(param_1[0x16] - param_1[0x15] >> 2)) &&
                 (uVar17 = *(uint *)(param_1[0x15] + (ulong)uVar18 * 4), uVar25 = (ulong)uVar17,
                 uVar17 != 0xffffffff)) {
                lVar36 = param_1[0x12];
                if (uVar25 < (ulong)((param_1[0x13] - lVar36 >> 3) * -0x5555555555555555)) {
                  do {
                    puVar42 = (uint *)(lVar36 + uVar25 * 0x18);
                    /* try { // try from 006c8d20 to 006c8d27 has its CatchHandler @ 006cabe0 */
                    if ((*puVar33 <= *puVar42) ||
                       (uVar29 = FUN_00521fd4(*param_1,1,(int)param_1[4]), (uVar29 & 1) == 0))
                    break;
                    if (*(char *)param_1[2] != '\0') {
                      uVar17 = 0;
                      do {
                        local_100 = (uint *)CONCAT71(local_100._1_7_,(char)uVar17);
                    /* try { // try from 006c8d58 to 006c8d7b has its CatchHandler @ 006cac24 */
                        uVar29 = FUN_005fb648(param_1,puVar42,uVar17);
                        if ((uVar29 & 1) != 0) {
                          FUN_005f8274(&local_a0,&local_100,&local_100);
                        }
                        uVar17 = uVar17 + 1;
                      } while (uVar17 < *(byte *)param_1[2]);
                    }
                    lVar36 = param_1[0x12];
                    uVar25 = uVar25 + 1;
                  } while (uVar25 < (ulong)((param_1[0x13] - lVar36 >> 3) * -0x5555555555555555));
                }
                if ((*(byte *)(*param_1 + 200) & 1) == 0) {
                  bVar10 = false;
                  local_15c = local_15c & 0xffffff00;
                  bVar8 = false;
                  uVar25 = local_140;
LAB_006c8da8:
                    /* try { // try from 006c8db0 to 006c8db7 has its CatchHandler @ 006cabb4 */
                  uVar29 = FUN_00521fd4(*param_1,1,(int)param_1[4]);
                  if ((uVar29 & 1) == 0) {
                    bVar10 = false;
                    ppuVar5 = local_a0;
                    plVar27 = local_90;
                    goto joined_r0x006c8ca8;
                  }
                  uVar25 = uVar25 - 1;
                  puVar42 = (uint *)(param_1[0x12] + uVar25 * 0x18);
                  if (uVar12 <= *puVar42) {
                    lVar36 = param_1[0x33];
                    if (lVar36 != param_1[0x34]) {
                      do {
                        if (((((*(byte *)(lVar36 + 0x40) & 1) == 0) &&
                             ((*(byte *)(lVar36 + 0x41) & 1) == 0)) && (uVar12 < puVar42[1])) &&
                           (*(uint *)(lVar36 + 0x18) == puVar42[1])) goto LAB_006c91ac;
                        lVar36 = lVar36 + 0x48;
                      } while (lVar36 != param_1[0x34]);
                    }
                    if (*(char *)param_1[2] != '\0') {
                      uVar29 = 0;
                      uVar17 = 1;
                      do {
                        if ((uVar29 & 1) == 0) {
                    /* try { // try from 006c8e68 to 006c8e8b has its CatchHandler @ 006cac10 */
                          uVar29 = FUN_005fb648(param_1,puVar42,uVar17 - 1);
                          if ((uVar29 & 1) != 0) {
                            uVar29 = FUN_005fbab8(param_1,puVar42,uVar17 - 1);
                            goto LAB_006c8e4c;
                          }
                          if (*(byte *)param_1[2] <= uVar17) break;
                          uVar29 = 0;
                        }
                        else {
                          uVar29 = 1;
LAB_006c8e4c:
                          if (*(byte *)param_1[2] <= uVar17) goto LAB_006c8ea8;
                        }
                        uVar17 = uVar17 + 1;
                      } while( true );
                    }
                    goto LAB_006c8eac;
                  }
                  goto LAB_006c91ac;
                }
              }
              bVar10 = false;
              ppuVar5 = local_a0;
              plVar27 = local_90;
              goto joined_r0x006c8ca8;
            }
          }
        }
LAB_006c94e0:
        puVar42 = (uint *)param_1[0x12];
        puVar21 = (uint *)param_1[0x13];
        if (puVar42 != puVar21) {
LAB_006c9508:
          if (((uVar12 <= *puVar42) && (*puVar42 < *puVar20)) && (*(char *)param_1[2] != '\0')) {
            uVar25 = 0;
            uVar17 = 1;
            do {
              if ((uVar25 & 1) == 0) {
                    /* try { // try from 006c9560 to 006c9583 has its CatchHandler @ 006cac20 */
                uVar25 = FUN_005fb648(param_1,puVar42,uVar17 - 1);
                if ((uVar25 & 1) != 0) {
                  uVar25 = FUN_005fbab8(param_1,puVar42,uVar17 - 1);
                  goto LAB_006c9544;
                }
                if (*(byte *)param_1[2] <= uVar17) break;
                uVar25 = 0;
              }
              else {
                uVar25 = 1;
LAB_006c9544:
                if (*(byte *)param_1[2] <= uVar17) goto LAB_006c95a0;
              }
              uVar17 = uVar17 + 1;
            } while( true );
          }
          goto LAB_006c94fc;
        }
      }
LAB_006c95b8:
      puVar42 = (uint *)param_1[0x12];
      puVar21 = (uint *)param_1[0x13];
      local_130 = local_130 & 0xffffff00;
      if (puVar42 != puVar21) {
        bVar10 = false;
        bVar8 = false;
        do {
          uVar17 = local_130;
                    /* try { // try from 006c9648 to 006c964b has its CatchHandler @ 006cabf4 */
          if (((uVar12 <= *puVar42) && (*puVar42 < uVar18)) &&
             ((uVar25 = FUN_007e21dc(puVar42[2]), (uVar25 & 1) != 0 ||
              ((puVar42[2] == 0x17 || (puVar42[2] == 0x43)))))) {
                    /* try { // try from 006c966c to 006c966f has its CatchHandler @ 006cabf0 */
            uVar15 = FUN_005780d4(puVar42[3],*puVar42);
            if (((int)uVar12 <= (int)uVar15) &&
               (((int)*puVar42 < (int)uVar15 && ((int)uVar15 < (int)*puVar33)))) {
              puVar24 = (uint *)param_1[0x12];
              puVar28 = (uint *)param_1[0x13];
              if (puVar24 != puVar28) {
                bVar9 = false;
                do {
                  if ((*puVar24 < uVar15) || (*puVar33 <= *puVar24)) goto LAB_006c96b0;
                    /* try { // try from 006c96d4 to 006c9747 has its CatchHandler @ 006cac18 */
                  uVar25 = FUN_00642ffc(param_1,puVar24);
                  if ((uVar25 & 1) == 0) {
                    uVar17 = FUN_007e21dc(puVar24[2]);
                    if (!bVar9 && ((uVar17 ^ 0xffffffff) & 1) == 0) goto LAB_006c96fc;
                    if ((uVar17 & 1) == 0) {
                      bVar9 = false;
                      break;
                    }
LAB_006c96ac:
                    bVar9 = true;
                  }
                  else {
                    if (bVar9) goto LAB_006c96ac;
LAB_006c96fc:
                    uVar25 = FUN_007e21dc(puVar24[2]);
                    if ((uVar25 & 1) == 0) {
LAB_006c9724:
                      bVar9 = false;
                    }
                    else {
                      uVar16 = FUN_005780d4(puVar24[3],*puVar24);
                      uVar17 = puVar33[1];
                      if ((int)uVar16 < (int)uVar17) goto LAB_006c9724;
                      if (uVar16 == uVar17) goto LAB_006c96ac;
                      piVar38 = (int *)FUN_006c86f4(param_1);
                      piVar22 = (int *)FUN_006c86f4(param_1,uVar17);
                      bVar9 = false;
                      if ((piVar38 != (int *)0x0) && (piVar22 != (int *)0x0)) {
                        if (*piVar38 != *piVar22) {
                          if ((piVar38[2] == 0x16) && (piVar22[2] == 0x16)) {
                            uVar17 = (uint)piVar38[3] >> 0x10 & 0xff;
                            if (uVar17 == ((uint)piVar22[3] >> 0x10 & 0xff)) {
                              if (uVar17 != 1) {
                                bVar9 = ((uint)piVar38[3] >> 8 & 0xff) ==
                                        ((uint)piVar22[3] >> 8 & 0xff);
                                goto LAB_006c96b0;
                              }
                              goto LAB_006c96ac;
                            }
                          }
                          goto LAB_006c9724;
                        }
                        goto LAB_006c96ac;
                      }
                    }
                  }
LAB_006c96b0:
                  puVar24 = puVar24 + 6;
                } while (puVar24 != puVar28);
                uVar17 = uVar15;
                if (!bVar9) {
                  uVar17 = local_130;
                }
                bVar7 = (bool)(bVar9 & bVar10);
                bVar10 = (bool)(bVar9 | bVar10);
                if (bVar7) {
                  bVar10 = true;
                  uVar17 = local_130;
                  bVar8 = (bool)(local_130 != uVar15 | bVar8);
                }
              }
            }
          }
          local_130 = uVar17;
          puVar42 = puVar42 + 6;
        } while (puVar42 != puVar21);
        if (!bVar8 && bVar10) {
          uVar18 = local_130;
        }
      }
                    /* try { // try from 006c97c4 to 006c97cf has its CatchHandler @ 006cabbc */
      puVar42 = (uint *)FUN_005cb1d8(param_1,uVar18);
      if (puVar42 != (uint *)0x0) {
                    /* try { // try from 006c97dc to 006c984b has its CatchHandler @ 006cabb8 */
        puVar21 = (uint *)FUN_005cb1d8(param_1,*puVar42);
        if ((puVar21 != (uint *)0x0) && ((puVar42[2] == 0x43 || (puVar42[2] == 0x17)))) {
          uVar17 = FUN_005780d4(puVar42[3],*puVar42);
          if ((uVar17 == *puVar33) && (puVar42[1] == uVar18)) {
            uVar25 = FUN_007e21dc(puVar21[2]);
            if (((uVar25 & 1) != 0) && (puVar21[1] == *puVar42)) {
              uVar17 = FUN_005780d4(puVar21[3],*puVar21);
              if (uVar17 == uVar18) {
                uVar17 = *puVar21;
                if (uVar12 <= uVar17) {
                  puVar21 = (uint *)param_1[0x1e];
                  if (puVar21 != (uint *)param_1[0x1f]) {
                    do {
                      if ((puVar21[1] == *puVar42) ||
                         ((puVar21[1] == uVar18 && (*puVar21 != uVar17)))) goto LAB_006c98a8;
                      puVar21 = puVar21 + 2;
                    } while (puVar21 != (uint *)param_1[0x1f]);
                  }
                  uVar18 = uVar17;
                }
              }
            }
          }
        }
      }
LAB_006c98a8:
      puVar42 = (uint *)param_1[0x12];
      puVar21 = (uint *)param_1[0x13];
      if (puVar42 != puVar21) {
        bVar2 = 0;
LAB_006c98cc:
        if ((uVar12 <= *puVar42) && (*puVar42 < uVar18)) {
          if (*(char *)param_1[2] != '\0') {
            uVar25 = 0;
            uVar17 = 1;
            do {
              if ((uVar25 & 1) == 0) {
                    /* try { // try from 006c9920 to 006c9943 has its CatchHandler @ 006cac34 */
                uVar25 = FUN_005fb648(param_1,puVar42,uVar17 - 1);
                if ((uVar25 & 1) != 0) {
                  uVar25 = FUN_005fbab8(param_1,puVar42,uVar17 - 1);
                  goto LAB_006c9904;
                }
                if (*(byte *)param_1[2] <= uVar17) break;
                uVar25 = 0;
              }
              else {
                uVar25 = 1;
LAB_006c9904:
                if (*(byte *)param_1[2] <= uVar17) goto LAB_006c9960;
              }
              uVar17 = uVar17 + 1;
            } while( true );
          }
          goto LAB_006c9964;
        }
        goto LAB_006c98c0;
      }
      bVar2 = 0;
      bVar39 = 0;
      bVar35 = 1;
      local_14c = local_14c & 0xffffff00;
      goto LAB_006c9b8c;
    }
    goto LAB_006c8af4;
  }
  goto joined_r0x006caa78;
LAB_006c938c:
                    /* try { // try from 006c938c to 006c93b7 has its CatchHandler @ 006cac0c */
  FUN_00657a20(&local_a0);
LAB_006c9394:
  puVar21 = (uint *)((long)puVar21 + 1);
  if ((uint *)(ulong)*(byte *)param_1[2] <= puVar21) goto LAB_006c9490;
  goto LAB_006c93a8;
LAB_006c9490:
  if (*(byte *)param_1[2] != 0) {
    uVar18 = 0;
    do {
      local_100 = (uint *)CONCAT71(local_100._1_7_,(char)uVar18);
                    /* try { // try from 006c94b4 to 006c94d7 has its CatchHandler @ 006cabfc */
      uVar29 = FUN_005fb648(param_1,puVar42,uVar18);
      if ((uVar29 & 1) != 0) {
        FUN_005f8274(&local_a0,&local_100,&local_100);
      }
      uVar18 = uVar18 + 1;
    } while (uVar18 < *(byte *)param_1[2]);
  }
LAB_006c92d0:
  uVar18 = *puVar42;
  plVar27 = local_90;
  if (uVar25 == 0) goto joined_r0x006c929c;
  goto LAB_006c92d8;
LAB_006c8ea8:
  if ((uVar29 & 1) != 0) goto LAB_006c91ac;
LAB_006c8eac:
                    /* try { // try from 006c8eb0 to 006c8eb3 has its CatchHandler @ 006cabcc */
  uVar29 = FUN_007e21dc(puVar42[2]);
  if ((uVar29 & 1) == 0) {
                    /* try { // try from 006c8ef8 to 006c8f03 has its CatchHandler @ 006cabcc */
    uVar29 = FUN_00642ffc(param_1,puVar42);
    if (((uVar29 & 1) != 0) && (*(char *)param_1[2] != '\0')) {
      puVar21 = (uint *)0x0;
      bVar9 = false;
LAB_006c8f38:
      do {
                    /* try { // try from 006c8f38 to 006c8f47 has its CatchHandler @ 006cac08 */
        uVar29 = FUN_005fbab8(param_1,puVar42,(ulong)puVar21 & 0xffffffff);
        if (((uVar29 & 1) != 0) && (puStack_98 != (uint *)0x0)) {
          uVar29 = (long)puStack_98 - 1;
          uVar17 = (uint)puVar21;
          if (((ulong)puStack_98 & uVar29) == 0) {
            puVar24 = (uint *)((long)puStack_98 + 0xffU & (ulong)puVar21);
            puVar28 = local_a0[(long)puVar24];
          }
          else {
            puVar24 = puVar21;
            if (puStack_98 <= puVar21) {
              uVar15 = (uint)puStack_98 & 0xff;
              uVar16 = 0;
              if (((ulong)puStack_98 & 0xff) != 0) {
                uVar16 = (uVar17 & 0xff) / uVar15;
              }
              puVar24 = (uint *)(ulong)((uVar17 & 0xff) - uVar16 * uVar15);
            }
            puVar28 = local_a0[(long)puVar24];
          }
          if ((puVar28 != (uint *)0x0) && (plVar27 = *(long **)puVar28, plVar27 != (long *)0x0)) {
            if (((ulong)puStack_98 & uVar29) == 0) {
              do {
                if ((uint *)plVar27[1] == puVar21) {
                  if ((uint)*(byte *)(plVar27 + 2) == (uVar17 & 0xff)) goto LAB_006c902c;
                }
                else if ((uint *)((ulong)plVar27[1] & uVar29) != puVar24) break;
                plVar27 = (long *)*plVar27;
              } while (plVar27 != (long *)0x0);
            }
            else {
              do {
                puVar28 = (uint *)plVar27[1];
                if (puVar28 == puVar21) {
                  if ((uint)*(byte *)(plVar27 + 2) == (uVar17 & 0xff)) goto LAB_006c902c;
                }
                else {
                  if (puStack_98 <= puVar28) {
                    uVar29 = 0;
                    if (puStack_98 != (uint *)0x0) {
                      uVar29 = (ulong)puVar28 / (ulong)puStack_98;
                    }
                    puVar28 = (uint *)((long)puVar28 - uVar29 * (long)puStack_98);
                  }
                  if (puVar28 != puVar24) break;
                }
                plVar27 = (long *)*plVar27;
              } while (plVar27 != (long *)0x0);
            }
          }
        }
        puVar21 = (uint *)((long)puVar21 + 1);
        puVar24 = (uint *)(ulong)*(byte *)param_1[2];
      } while (puVar21 < puVar24);
      if (!bVar9) goto LAB_006c91ac;
      goto LAB_006c9054;
    }
    goto LAB_006c91ac;
  }
                    /* try { // try from 006c8ec0 to 006c8ec3 has its CatchHandler @ 006cab6c */
  uVar17 = FUN_005780d4(puVar42[3],*puVar42);
  if (uVar17 != *puVar33) {
    uVar15 = puVar33[1];
    if ((int)uVar15 <= (int)uVar17) {
      if (uVar17 == uVar15) goto LAB_006c90b8;
                    /* try { // try from 006c910c to 006c912b has its CatchHandler @ 006cab24 */
      piVar38 = (int *)FUN_006c86f4(param_1);
      piVar22 = (int *)FUN_006c86f4(param_1,uVar15);
      if ((piVar38 != (int *)0x0) && (piVar22 != (int *)0x0)) {
        if (*piVar38 == *piVar22) goto LAB_006c90b8;
        if ((piVar38[2] == 0x16) && (piVar22[2] == 0x16)) {
          uVar15 = (uint)piVar38[3] >> 0x10 & 0xff;
          if ((uVar15 == ((uint)piVar22[3] >> 0x10 & 0xff)) &&
             ((uVar15 == 1 || (((uint)piVar38[3] >> 8 & 0xff) == ((uint)piVar22[3] >> 8 & 0xff)))))
          goto LAB_006c90b8;
        }
      }
    }
    if (((int)uVar17 < (int)uVar18) || ((int)*puVar33 <= (int)uVar17)) goto LAB_006c91ac;
  }
LAB_006c90b8:
  if (*(char *)param_1[2] != '\0') {
    uVar17 = 0;
    do {
      local_100 = (uint *)CONCAT71(local_100._1_7_,(char)uVar17);
                    /* try { // try from 006c90e4 to 006c9107 has its CatchHandler @ 006cac04 */
      uVar29 = FUN_005fb648(param_1,puVar42,uVar17);
      if ((uVar29 & 1) != 0) {
        FUN_005f8274(&local_a0,&local_100,&local_100);
      }
      uVar17 = uVar17 + 1;
    } while (uVar17 < *(byte *)param_1[2]);
  }
LAB_006c8d94:
  local_15c = *puVar42;
  bVar10 = true;
  bVar8 = true;
joined_r0x006c90ac:
  if (uVar25 == 0) goto LAB_006c91ac;
  goto LAB_006c8da8;
LAB_006c902c:
                    /* try { // try from 006c902c to 006c9033 has its CatchHandler @ 006cab68 */
  FUN_00657a20(&local_a0);
  puVar21 = (uint *)((long)puVar21 + 1);
  bVar9 = true;
  puVar24 = (uint *)(ulong)*(byte *)param_1[2];
  if (puVar24 <= puVar21) goto LAB_006c9054;
  goto LAB_006c8f38;
LAB_006c9054:
  if ((int)puVar24 != 0) {
    uVar17 = 0;
    do {
      local_100 = (uint *)CONCAT71(local_100._1_7_,(char)uVar17);
                    /* try { // try from 006c9078 to 006c909b has its CatchHandler @ 006cabf8 */
      uVar29 = FUN_005fb648(param_1,puVar42,uVar17);
      if ((uVar29 & 1) != 0) {
        FUN_005f8274(&local_a0,&local_100,&local_100);
      }
      uVar17 = uVar17 + 1;
    } while (uVar17 < *(byte *)param_1[2]);
  }
  if (!bVar10) {
    bVar10 = false;
    goto joined_r0x006c90ac;
  }
  goto LAB_006c8d94;
LAB_006c91ac:
  bVar10 = false;
  ppuVar5 = local_a0;
  plVar27 = local_90;
  if ((bVar8) && (local_15c < uVar18)) {
    uVar18 = local_15c;
    if ((ulong)local_15c < (ulong)(param_1[0x16] - param_1[0x15] >> 2)) {
      uVar17 = *(uint *)(param_1[0x15] + (ulong)local_15c * 4);
      local_140 = (ulong)uVar17;
      bVar10 = uVar17 != 0xffffffff;
    }
    else {
      bVar10 = false;
      local_140 = 0xffffffff;
    }
  }
joined_r0x006c8ca8:
  while (plVar27 != (long *)0x0) {
    plVar41 = (long *)*plVar27;
    local_a0 = ppuVar5;
    free(plVar27);
    ppuVar5 = local_a0;
    plVar27 = plVar41;
  }
  local_a0 = (uint **)0x0;
  if (ppuVar5 != (uint **)0x0) {
    free(ppuVar5);
  }
  iVar13 = iVar13 + 1;
  if (!bVar10) goto LAB_006c94e0;
  goto LAB_006c8c18;
LAB_006c95a0:
  if ((uVar25 & 1) != 0) {
    if (uVar18 <= puVar42[1]) {
      uVar18 = puVar42[1];
    }
  }
LAB_006c94fc:
  puVar42 = puVar42 + 6;
  if (puVar42 == puVar21) goto LAB_006c95b8;
  goto LAB_006c9508;
LAB_006c9960:
  if ((uVar25 & 1) != 0) goto LAB_006c9a58;
LAB_006c9964:
                    /* try { // try from 006c9968 to 006c99b7 has its CatchHandler @ 006cac14 */
  uVar25 = FUN_007e21dc(puVar42[2]);
  if ((uVar25 & 1) != 0) {
    uVar15 = FUN_005780d4(puVar42[3],*puVar42);
    uVar17 = puVar33[1];
    if ((int)uVar17 <= (int)uVar15) {
      if (uVar15 == uVar17) {
        bVar2 = 1;
      }
      else {
        piVar38 = (int *)FUN_006c86f4(param_1);
        piVar22 = (int *)FUN_006c86f4(param_1,uVar17);
        if ((piVar38 != (int *)0x0) && (piVar22 != (int *)0x0)) {
          if (*piVar38 != *piVar22) {
            if ((piVar38[2] != 0x16) || (piVar22[2] != 0x16)) goto LAB_006c98c0;
            uVar17 = (uint)piVar38[3] >> 0x10 & 0xff;
            if (uVar17 != ((uint)piVar22[3] >> 0x10 & 0xff)) goto LAB_006c98c0;
            if (uVar17 != 1) {
              bVar2 = ((uint)piVar38[3] >> 8 & 0xff) == ((uint)piVar22[3] >> 8 & 0xff) | bVar2;
              goto LAB_006c98c0;
            }
          }
          bVar2 = 1;
        }
      }
    }
  }
LAB_006c98c0:
  puVar42 = puVar42 + 6;
  if (puVar42 == puVar21) goto LAB_006c9a58;
  goto LAB_006c98cc;
LAB_006c9a58:
  puVar42 = (uint *)param_1[0x12];
  puVar21 = (uint *)param_1[0x13];
  bVar39 = 0;
  local_14c = local_14c & 0xffffff00;
  if (puVar42 == puVar21) {
    bVar35 = 1;
  }
  else {
    bVar35 = 1;
    do {
      if ((uVar18 <= *puVar42) && (*puVar42 < *puVar33)) {
                    /* try { // try from 006c9ac4 to 006c9ac7 has its CatchHandler @ 006cabe8 */
        uVar25 = FUN_007e21dc(puVar42[2]);
        if ((uVar25 & 1) != 0) {
                    /* try { // try from 006c9ad4 to 006c9b17 has its CatchHandler @ 006cabdc */
          uVar15 = FUN_005780d4(puVar42[3],*puVar42);
          uVar17 = puVar33[1];
          if ((int)uVar17 <= (int)uVar15) {
            if (uVar15 == uVar17) {
LAB_006c9aec:
              if (bVar39 == 0) {
                bVar39 = 1;
                local_14c = uVar15;
              }
              else {
                bVar39 = 1;
                bVar35 = local_14c == uVar15 & bVar35;
              }
            }
            else {
              piVar38 = (int *)FUN_006c86f4(param_1,uVar15);
              piVar22 = (int *)FUN_006c86f4(param_1,uVar17);
              if ((piVar38 != (int *)0x0) && (piVar22 != (int *)0x0)) {
                if (*piVar38 == *piVar22) goto LAB_006c9aec;
                if ((piVar38[2] == 0x16) && (piVar22[2] == 0x16)) {
                  uVar17 = (uint)piVar38[3] >> 0x10 & 0xff;
                  if ((uVar17 == ((uint)piVar22[3] >> 0x10 & 0xff)) &&
                     ((uVar17 == 1 ||
                      (((uint)piVar38[3] >> 8 & 0xff) == ((uint)piVar22[3] >> 8 & 0xff)))))
                  goto LAB_006c9aec;
                }
              }
            }
          }
        }
      }
      puVar42 = puVar42 + 6;
    } while (puVar42 != puVar21);
  }
LAB_006c9b8c:
                    /* try { // try from 006c9b90 to 006c9b97 has its CatchHandler @ 006cabc4 */
  iVar13 = FUN_005cb290(param_1,*puVar33);
                    /* try { // try from 006c9ba4 to 006c9bab has its CatchHandler @ 006cabc0 */
  iVar14 = FUN_005cb290(param_1,*puVar20);
  bVar8 = true;
  if (((iVar13 != iVar14) && (iVar13 != 0)) && (iVar14 != 0)) {
    if (bVar2 == 0 && ((bVar39 ^ 0xff) & 1) == 0) {
                    /* try { // try from 006c9c0c to 006c9c27 has its CatchHandler @ 006caba0 */
      bVar11 = FUN_007e21dc(puVar20[2]);
      if ((bVar11 & bVar39) == 0) {
        bVar8 = false;
      }
      else {
        uVar17 = FUN_005780d4(puVar20[3],*puVar20);
        if (uVar17 == local_14c) {
          bVar8 = true;
        }
        else {
          uVar17 = FUN_005780d4(puVar20[3],*puVar20);
          bVar8 = uVar17 == *puVar33;
        }
      }
    }
    else {
      bVar8 = false;
    }
  }
  if (((uVar12 < uVar18) && ((bVar39 & bVar35 & (bVar2 ^ 1) & bVar39) != 0)) && (bVar8)) {
    uVar17 = puVar33[1];
    local_100._4_4_ = (undefined4)((ulong)local_100 >> 0x20);
                    /* try { // try from 006c9c7c to 006c9c93 has its CatchHandler @ 006cab78 */
    local_a0 = (uint **)&local_100;
    local_100._0_4_ = uVar12;
    lVar36 = FUN_005f3920(param_1 + 0x81,&local_100,&DAT_0015a82d,&local_a0,&local_118);
    *(uint *)(lVar36 + 0x14) = uVar17;
    local_100 = (uint *)CONCAT44(local_100._4_4_,uVar12);
                    /* try { // try from 006c9ca0 to 006c9cb7 has its CatchHandler @ 006cab74 */
    local_a0 = (uint **)&local_100;
    lVar36 = FUN_005f3920(param_1 + 0x86,&local_100,&DAT_0015a82d,&local_a0,&local_118);
    *(uint *)(lVar36 + 0x14) = uVar18;
    if (local_14c != puVar33[1]) {
      local_100 = (uint *)CONCAT44(local_100._4_4_,uVar12);
                    /* try { // try from 006c9cd4 to 006c9ceb has its CatchHandler @ 006cab3c */
      local_a0 = (uint **)&local_100;
      lVar36 = FUN_005f3920(param_1 + 0x8b,&local_100,&DAT_0015a82d,&local_a0,&local_118);
      *(uint *)(lVar36 + 0x14) = local_14c;
    }
                    /* try { // try from 006c9cf4 to 006c9d17 has its CatchHandler @ 006caba0 */
    FUN_005243c4(&local_d0,puVar33,puVar33);
  }
LAB_006c8af4:
  pppuVar43 = &local_a0;
  puVar33 = puVar33 + 6;
  if (puVar33 == puVar1) goto LAB_006c9d30;
  goto LAB_006c8b00;
LAB_006c9fb0:
  uVar12 = puVar20[2];
  if ((uVar12 == 0x43) || (uVar12 == 0x17)) {
                    /* try { // try from 006c9fc8 to 006c9fcb has its CatchHandler @ 006cab34 */
    uVar18 = FUN_005780d4(puVar20[3]);
    if (uVar18 == *puVar33 && !bVar8) {
      pppuVar43 = (uint ***)(ulong)*puVar20;
      bVar8 = true;
    }
    else {
      bVar8 = (bool)(uVar18 == *puVar33 | bVar8);
    }
    if ((uVar12 != 0x17) && (uVar12 != 0x43)) {
      uVar12 = puVar20[2];
      goto LAB_006ca018;
    }
LAB_006ca044:
    bVar10 = true;
    if (puVar20[2] == 3) goto LAB_006ca050;
LAB_006ca078:
    bVar9 = false;
    if (!bVar10) goto LAB_006ca084;
  }
  else {
LAB_006ca018:
    if ((uVar12 - 0x18 < 0x35) && ((1L << ((ulong)(uVar12 - 0x18) & 0x3f) & 0x10002800000001U) != 0)
       ) goto LAB_006ca044;
    bVar10 = false;
    if (puVar20[2] != 3) goto LAB_006ca078;
LAB_006ca050:
    bVar9 = *(char *)((long)puVar20 + 0xf) != '\0';
    if (!bVar10 && !bVar9) {
LAB_006ca084:
                    /* try { // try from 006ca084 to 006ca193 has its CatchHandler @ 006cab7c */
      uVar25 = FUN_007e21dc();
      if (((((uVar25 & 1) == 0) && (uVar25 = FUN_007e21fc(puVar20[2]), (uVar25 & 1) == 0)) &&
          (2 < puVar20[2] - 0x38)) &&
         ((uVar12 = puVar20[2] - 0x3c, 0x20 < uVar12 ||
          ((1L << ((ulong)uVar12 & 0x3f) & 0x12000e101U) == 0)))) goto LAB_006ca130;
    }
  }
  uVar12 = FUN_005780d4(puVar20[3],*puVar20);
  if (((int)*puVar20 < (int)uVar12) && ((int)uVar12 <= (int)*puVar33)) {
    if ((((ulong)uVar12 < (ulong)(param_1[0x16] - param_1[0x15] >> 2)) &&
        (*(int *)(param_1[0x15] + (ulong)uVar12 * 4) != -1)) && (param_1[0x12] != 0)) {
      local_a0 = (uint **)CONCAT44(local_a0._4_4_,uVar12);
      FUN_006a76a4(&local_100,&local_a0,&local_a0);
    }
  }
LAB_006ca130:
  if (puVar20[2] == 0x16) {
    bVar10 = true;
  }
  if (!bVar9 && !bVar10) {
    uVar12 = puVar20[1];
    if (((((int)*puVar20 < (int)uVar12) && ((int)uVar12 <= (int)*puVar33)) &&
        ((ulong)uVar12 < (ulong)(param_1[0x16] - param_1[0x15] >> 2))) &&
       ((*(int *)(param_1[0x15] + (ulong)uVar12 * 4) != -1 && (param_1[0x12] != 0)))) {
      local_a0 = (uint **)CONCAT44(local_a0._4_4_,uVar12);
      FUN_006a76a4(&local_100,&local_a0,&local_a0);
    }
  }
LAB_006c9ebc:
  puVar20 = puVar20 + 6;
  if (puVar20 == puVar42) goto LAB_006c9e78;
  goto LAB_006c9ec8;
LAB_006ca22c:
  puVar42 = (uint *)param_1[0x12];
  puVar21 = (uint *)param_1[0x13];
  if (puVar42 != puVar21) {
LAB_006ca254:
                    /* try { // try from 006ca274 to 006ca2b7 has its CatchHandler @ 006cab70 */
    if (((local_12c <= *puVar42) && (*puVar42 < *puVar33)) &&
       (uVar25 = FUN_007e21dc(puVar42[2]), (uVar25 & 1) != 0)) {
      uVar18 = FUN_005780d4(puVar42[3],*puVar42);
      uVar12 = local_12c;
      if ((uVar18 == puVar33[1]) && (uVar18 = *puVar42, !(bool)(bVar8 & (uint)pppuVar43 < uVar18)))
      {
        local_118 = (uint *)FUN_00860984(4);
        local_110 = local_118 + 1;
        *local_118 = uVar12;
                    /* try { // try from 006ca2c4 to 006ca2cf has its CatchHandler @ 006cab10 */
        local_108 = local_110;
        FUN_005e3020(&local_128,param_1);
        local_a0 = (uint **)&local_12c;
        ppuStack_88 = &local_118;
        puStack_98 = puVar33;
        local_90 = param_1;
        if (local_118 != local_110) {
          do {
            local_110 = local_110 + -1;
            uVar12 = *local_110;
            if (uVar12 != uVar18) {
              if (((ulong)uVar12 < (ulong)(param_1[0x16] - param_1[0x15] >> 2)) &&
                 (uVar17 = *(uint *)(param_1[0x15] + (ulong)uVar12 * 4), uVar25 = (ulong)uVar17,
                 uVar17 != 0xffffffff)) {
                    /* try { // try from 006ca340 to 006ca36b has its CatchHandler @ 006cab40 */
                uVar29 = FUN_0064df64(local_120,uVar25);
                if ((uVar29 & 1) == 0) goto LAB_006ca304;
                bVar10 = false;
              }
              else {
                bVar10 = true;
                uVar25 = 0xffffffff;
              }
              uVar29 = FUN_00521fd4(*param_1,1,(int)param_1[4]);
              if ((uVar29 & 1) == 0) break;
              if (uVar12 == *puVar33) {
                bVar10 = true;
              }
              if ((!bVar10) && (param_1[0x12] != 0)) {
                puVar37 = (undefined4 *)(param_1[0x12] + uVar25 * 0x18);
                iVar13 = puVar37[2];
                if ((iVar13 == 0x43) || (iVar13 == 0x17)) {
                    /* try { // try from 006ca3ac to 006ca3af has its CatchHandler @ 006cab18 */
                  uVar12 = FUN_005780d4(puVar37[3],*puVar37);
                  if (uVar12 == *puVar33) {
                    bVar10 = true;
                    goto joined_r0x006ca9b8;
                  }
                  uVar25 = 1;
                  if ((iVar13 != 0x17) && (iVar13 != 0x43)) {
                    iVar13 = puVar37[2];
                    goto LAB_006ca3d8;
                  }
                }
                else {
LAB_006ca3d8:
                  if (iVar13 - 0x18U < 0x35) {
                    uVar25 = 0x10002800000001 >> ((ulong)(iVar13 - 0x18U) & 0x3f);
                  }
                  else {
                    uVar25 = 0;
                  }
                }
                if (puVar37[2] == 3) {
                  bVar10 = *(char *)((long)puVar37 + 0xf) != '\0';
                  if (!((uVar25 & 1) != 0 || bVar10)) goto LAB_006ca42c;
LAB_006ca478:
                  uVar19 = FUN_005780d4(puVar37[3],*puVar37);
                  FUN_006e0d18(&local_a0,uVar19);
                  iVar13 = puVar37[2];
                }
                else {
                  bVar10 = false;
                  if ((uVar25 & 1) != 0) goto LAB_006ca478;
LAB_006ca42c:
                    /* try { // try from 006ca42c to 006ca4b3 has its CatchHandler @ 006cab38 */
                  uVar29 = FUN_007e21dc();
                  if (((((uVar29 & 1) != 0) ||
                       (uVar29 = FUN_007e21fc(puVar37[2]), (uVar29 & 1) != 0)) ||
                      (iVar13 = puVar37[2], iVar13 - 0x38U < 3)) ||
                     ((iVar13 - 0x3cU < 0x21 &&
                      ((1L << ((ulong)(iVar13 - 0x3cU) & 0x3f) & 0x12000e101U) != 0))))
                  goto LAB_006ca478;
                }
                if ((!bVar10 && (uVar25 & 1) == 0) && iVar13 != 0x16) {
                  FUN_006e0d18(&local_a0,puVar37[1]);
                }
              }
            }
LAB_006ca304:
          } while (local_118 != local_110);
        }
        bVar10 = false;
joined_r0x006ca9b8:
        if (local_120 != (long *)0x0) {
          puVar20 = (uint *)local_120[3];
          puVar24 = (uint *)local_120[4];
          if (puVar20 != puVar24) {
            do {
              puVar28 = puVar20 + 1;
              *(undefined1 *)(*local_120 + (ulong)*puVar20) = 0;
              puVar20 = puVar28;
            } while (puVar28 != puVar24);
            puVar20 = (uint *)local_120[3];
          }
          local_120[4] = (long)puVar20;
        }
        if (local_128 != 0) {
          *(long *)(local_128 + 0x610) = *(long *)(local_128 + 0x610) + -1;
        }
        if (local_118 != (uint *)0x0) {
          local_110 = local_118;
          free(local_118);
        }
        if (!bVar10) {
          lVar36 = param_1[0x15];
          uVar25 = param_1[0x16] - lVar36 >> 2;
          if (local_12c < uVar25) {
            uVar29 = (ulong)*(uint *)(lVar36 + (ulong)local_12c * 4);
          }
          else {
            uVar29 = 0xffffffff;
          }
          if (((*puVar42 < uVar25) && (uVar29 != 0xffffffff)) &&
             ((uVar12 = *(uint *)(lVar36 + (ulong)*puVar42 * 4), uVar12 != 0xffffffff &&
              (uVar29 <= uVar12)))) {
            puStack_98 = (uint *)0x0;
            local_a0 = (uint **)0x0;
            ppuStack_88 = (uint **)0x0;
            local_90 = (long *)0x0;
            local_80 = 0x3f800000;
            uVar25 = (ulong)uVar12;
LAB_006ca598:
            piVar38 = (int *)(param_1[0x12] + uVar25 * 0x18);
                    /* try { // try from 006ca5ac to 006ca5af has its CatchHandler @ 006cab1c */
            uVar23 = FUN_007e21dc(piVar38[2]);
            if ((uVar23 & 1) != 0) {
                    /* try { // try from 006ca5bc to 006ca5bf has its CatchHandler @ 006cab0c */
              iVar13 = FUN_005780d4(piVar38[3],*piVar38);
              if (((int)local_12c <= iVar13) && (iVar13 <= (int)puVar33[1])) {
                if (*(char *)param_1[2] != '\0') {
                  uVar12 = 0;
                  do {
                    local_118 = (uint *)CONCAT71(local_118._1_7_,(char)uVar12);
                    /* try { // try from 006ca604 to 006ca627 has its CatchHandler @ 006cab88 */
                    uVar23 = FUN_005fb648(param_1,piVar38,uVar12);
                    if ((uVar23 & 1) != 0) {
                      FUN_005f8274(&local_a0,&local_118,&local_118);
                    }
                    uVar12 = uVar12 + 1;
                  } while (uVar12 < *(byte *)param_1[2]);
                }
                goto LAB_006ca58c;
              }
              goto LAB_006ca9c4;
            }
            bVar10 = false;
            switch(piVar38[2]) {
            case 0:
            case 0x45:
              break;
            default:
              goto LAB_006ca6c8;
            case 0x15:
            case 0x57:
              if ((piVar38[3] & 0xff0000U) == 0) {
                bVar10 = false;
              }
              else {
                bVar10 = (uint)piVar38[3] >> 0x18 == 2;
              }
LAB_006ca6c8:
                    /* try { // try from 006ca6c8 to 006ca6d3 has its CatchHandler @ 006cab04 */
              uVar12 = FUN_00642ffc(param_1,piVar38);
              if (((((bVar10 || (uVar12 & 1) != 0) || (iVar13 = piVar38[2], iVar13 == 0x55)) ||
                   (iVar13 == 0x14)) || ((iVar13 == 3 && (*(char *)((long)piVar38 + 0xf) != '\0'))))
                 && (*(char *)param_1[2] != '\0')) {
                puVar20 = (uint *)0x0;
                uVar18 = 0;
                uVar12 = 0;
LAB_006ca740:
                    /* try { // try from 006ca740 to 006ca74f has its CatchHandler @ 006cab30 */
                uVar17 = FUN_005fbab8(param_1,piVar38,(ulong)puVar20 & 0xffffffff);
                if (((uVar18 | uVar17 ^ 0xffffffff) & 1) == 0) {
                  if (puStack_98 != (uint *)0x0) {
                    uVar23 = (long)puStack_98 - 1;
                    uVar17 = (uint)puVar20;
                    if (((ulong)puStack_98 & uVar23) == 0) {
                      puVar24 = (uint *)((long)puStack_98 + 0xffU & (ulong)puVar20);
                    }
                    else {
                      puVar24 = puVar20;
                      if (puStack_98 <= puVar20) {
                        uVar12 = (uint)puStack_98 & 0xff;
                        uVar18 = 0;
                        if (((ulong)puStack_98 & 0xff) != 0) {
                          uVar18 = (uVar17 & 0xff) / uVar12;
                        }
                        puVar24 = (uint *)(ulong)((uVar17 & 0xff) - uVar18 * uVar12);
                      }
                    }
                    if ((local_a0[(long)puVar24] != (uint *)0x0) &&
                       (plVar27 = *(long **)local_a0[(long)puVar24], plVar27 != (long *)0x0)) {
                      if (((ulong)puStack_98 & uVar23) == 0) {
                        do {
                          if ((uint *)plVar27[1] == puVar20) {
                            if ((uint)*(byte *)(plVar27 + 2) == (uVar17 & 0xff)) goto LAB_006ca834;
                          }
                          else if ((uint *)((ulong)plVar27[1] & uVar23) != puVar24)
                          goto LAB_006ca7f4;
                          plVar27 = (long *)*plVar27;
                          uVar18 = 0;
                          uVar12 = 1;
                        } while (plVar27 != (long *)0x0);
                        goto LAB_006ca72c;
                      }
                      do {
                        puVar28 = (uint *)plVar27[1];
                        if (puVar28 == puVar20) {
                          if ((uint)*(byte *)(plVar27 + 2) == (uVar17 & 0xff)) goto LAB_006ca834;
                        }
                        else {
                          if (puStack_98 <= puVar28) {
                            uVar23 = 0;
                            if (puStack_98 != (uint *)0x0) {
                              uVar23 = (ulong)puVar28 / (ulong)puStack_98;
                            }
                            puVar28 = (uint *)((long)puVar28 - uVar23 * (long)puStack_98);
                          }
                          if (puVar28 != puVar24) break;
                        }
                        plVar27 = (long *)*plVar27;
                      } while (plVar27 != (long *)0x0);
                    }
                  }
LAB_006ca7f4:
                  uVar18 = 0;
                  uVar12 = 1;
                }
                else {
                  uVar12 = uVar17 | uVar12;
                  uVar18 = uVar17 | uVar18;
                }
                goto LAB_006ca72c;
              }
              goto LAB_006ca9c4;
            case 0x17:
            case 0x43:
              iVar13 = FUN_005780d4(piVar38[3],*piVar38);
              if ((iVar13 <= *piVar38) || ((int)puVar33[1] < iVar13)) goto LAB_006ca9c4;
              break;
            case 0x3c:
            case 0x44:
            case 0x49:
            case 0x4a:
            case 0x4b:
            case 0x59:
            case 0x5c:
              iVar13 = FUN_005780d4(piVar38[3],*piVar38);
              bVar10 = false;
              ppuVar5 = local_a0;
              plVar27 = local_90;
              if ((iVar13 <= *piVar38) || ((int)*puVar42 < iVar13)) goto joined_r0x006ca9d0;
            }
            goto LAB_006ca58c;
          }
        }
      }
    }
    goto LAB_006ca248;
  }
LAB_006caa08:
  uVar12 = puVar33[1];
  local_118 = (uint *)CONCAT44(local_118._4_4_,local_12c);
  local_a0 = &local_118;
                    /* try { // try from 006caa1c to 006caa37 has its CatchHandler @ 006cab20 */
  lVar36 = FUN_005f3920(param_1 + 0x90,&local_118,&DAT_0015a82d,&local_a0,&local_128);
  *(uint *)(lVar36 + 0x14) = uVar12;
  puVar20 = local_100;
  puVar6 = local_f0;
joined_r0x006caa40:
  while (puVar6 != (void *)0x0) {
    pvVar34 = (void *)*puVar6;
    local_100 = puVar20;
    free(puVar6);
    puVar20 = local_100;
    puVar6 = pvVar34;
  }
  local_100 = (uint *)0x0;
  if (puVar20 != (uint *)0x0) {
    free(puVar20);
  }
LAB_006c9d40:
  puVar33 = puVar33 + 6;
  pvVar34 = local_d0;
  puVar6 = local_c0;
  if (puVar33 == puVar1) goto joined_r0x006caa78;
  goto LAB_006c9d4c;
LAB_006ca834:
  uVar12 = 1;
  uVar18 = 1;
LAB_006ca72c:
  puVar20 = (uint *)((long)puVar20 + 1);
  if ((uint *)(ulong)*(byte *)param_1[2] <= puVar20) goto LAB_006ca840;
  goto LAB_006ca740;
LAB_006ca840:
  if ((uVar12 & uVar18 & 1) == 0) {
LAB_006ca9c4:
    bVar10 = false;
    ppuVar5 = local_a0;
    plVar27 = local_90;
    goto joined_r0x006ca9d0;
  }
  if (*(byte *)param_1[2] != 0) {
    puVar20 = (uint *)0x0;
LAB_006ca878:
    uVar23 = FUN_005fbab8(param_1,piVar38,(ulong)puVar20 & 0xffffffff);
    if (((uVar23 & 1) != 0) && (puStack_98 != (uint *)0x0)) {
      uVar23 = (long)puStack_98 - 1;
      uVar12 = (uint)puVar20;
      if (((ulong)puStack_98 & uVar23) == 0) {
        puVar24 = (uint *)((long)puStack_98 + 0xffU & (ulong)puVar20);
      }
      else {
        puVar24 = puVar20;
        if (puStack_98 <= puVar20) {
          uVar18 = (uint)puStack_98 & 0xff;
          uVar17 = 0;
          if (((ulong)puStack_98 & 0xff) != 0) {
            uVar17 = (uVar12 & 0xff) / uVar18;
          }
          puVar24 = (uint *)(ulong)((uVar12 & 0xff) - uVar17 * uVar18);
        }
      }
      if ((local_a0[(long)puVar24] != (uint *)0x0) &&
         (plVar27 = *(long **)local_a0[(long)puVar24], plVar27 != (long *)0x0)) {
        if (((ulong)puStack_98 & uVar23) == 0) {
          do {
            if ((uint *)plVar27[1] == puVar20) {
              if ((uint)*(byte *)(plVar27 + 2) == (uVar12 & 0xff)) goto LAB_006ca85c;
            }
            else if ((uint *)((ulong)plVar27[1] & uVar23) != puVar24) break;
            plVar27 = (long *)*plVar27;
          } while (plVar27 != (long *)0x0);
        }
        else {
          do {
            puVar28 = (uint *)plVar27[1];
            if (puVar28 == puVar20) {
              if ((uint)*(byte *)(plVar27 + 2) == (uVar12 & 0xff)) goto LAB_006ca85c;
            }
            else {
              if (puStack_98 <= puVar28) {
                uVar23 = 0;
                if (puStack_98 != (uint *)0x0) {
                  uVar23 = (ulong)puVar28 / (ulong)puStack_98;
                }
                puVar28 = (uint *)((long)puVar28 - uVar23 * (long)puStack_98);
              }
              if (puVar28 != puVar24) break;
            }
            plVar27 = (long *)*plVar27;
          } while (plVar27 != (long *)0x0);
        }
      }
    }
    goto LAB_006ca864;
  }
LAB_006ca58c:
  bVar10 = uVar25 <= uVar29;
  uVar25 = uVar25 - 1;
  if (bVar10) goto LAB_006ca9a8;
  goto LAB_006ca598;
LAB_006ca85c:
                    /* try { // try from 006ca85c to 006ca887 has its CatchHandler @ 006cab2c */
  FUN_00657a20(&local_a0);
LAB_006ca864:
  puVar20 = (uint *)((long)puVar20 + 1);
  if ((uint *)(ulong)*(byte *)param_1[2] <= puVar20) goto LAB_006ca95c;
  goto LAB_006ca878;
LAB_006ca95c:
  if (*(byte *)param_1[2] != 0) {
    uVar12 = 0;
    do {
      local_118 = (uint *)CONCAT71(local_118._1_7_,(char)uVar12);
                    /* try { // try from 006ca980 to 006ca9a3 has its CatchHandler @ 006cab28 */
      uVar23 = FUN_005fb648(param_1,piVar38,uVar12);
      if ((uVar23 & 1) != 0) {
        FUN_005f8274(&local_a0,&local_118,&local_118);
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < *(byte *)param_1[2]);
  }
  goto LAB_006ca58c;
LAB_006ca9a8:
  bVar10 = true;
  ppuVar5 = local_a0;
  plVar27 = local_90;
joined_r0x006ca9d0:
  while (plVar27 != (long *)0x0) {
    plVar41 = (long *)*plVar27;
    local_a0 = ppuVar5;
    free(plVar27);
    ppuVar5 = local_a0;
    plVar27 = plVar41;
  }
  local_a0 = (uint **)0x0;
  if (ppuVar5 != (uint **)0x0) {
    free(ppuVar5);
  }
  puVar20 = local_100;
  puVar6 = local_f0;
  if (bVar10) goto joined_r0x006caa40;
LAB_006ca248:
  puVar42 = puVar42 + 6;
  if (puVar42 == puVar21) goto LAB_006caa08;
  goto LAB_006ca254;
LAB_006c9d30:
  puVar33 = (uint *)param_1[0x12];
  puVar1 = (uint *)param_1[0x13];
  pvVar34 = local_d0;
  puVar6 = local_c0;
  if (puVar33 != puVar1) {
LAB_006c9d4c:
    if (puVar33[2] == 0x18) {
      uVar12 = *puVar33;
      uVar25 = (ulong)uVar12;
      if (uStack_c8 != 0) {
        uVar29 = uStack_c8 - 1;
        uVar18 = (uint)uStack_c8;
        if ((uStack_c8 & uVar29) == 0) {
          uVar23 = (ulong)(uVar18 - 1 & uVar12);
          plVar27 = *(long **)((long)local_d0 + uVar23 * 8);
        }
        else {
          uVar23 = uVar25;
          if (uStack_c8 <= uVar25) {
            uVar17 = 0;
            if (uVar18 != 0) {
              uVar17 = uVar12 / uVar18;
            }
            uVar23 = (ulong)(uVar12 - uVar17 * uVar18);
          }
          plVar27 = *(long **)((long)local_d0 + uVar23 * 8);
        }
        if ((plVar27 != (long *)0x0) && (plVar27 = (long *)*plVar27, plVar27 != (long *)0x0)) {
          if ((uStack_c8 & uVar29) == 0) {
            do {
              if (plVar27[1] == uVar25) {
                if (*(uint *)(plVar27 + 2) == uVar12) goto LAB_006c9d40;
              }
              else if ((plVar27[1] & uVar29) != uVar23) break;
              plVar27 = (long *)*plVar27;
            } while (plVar27 != (long *)0x0);
          }
          else {
            do {
              uVar29 = plVar27[1];
              if (uVar29 == uVar25) {
                if (*(uint *)(plVar27 + 2) == uVar12) goto LAB_006c9d40;
              }
              else {
                if (uStack_c8 <= uVar29) {
                  uVar3 = 0;
                  if (uStack_c8 != 0) {
                    uVar3 = uVar29 / uStack_c8;
                  }
                  uVar29 = uVar29 - uVar3 * uStack_c8;
                }
                if (uVar29 != uVar23) break;
              }
              plVar27 = (long *)*plVar27;
            } while (plVar27 != (long *)0x0);
          }
        }
      }
                    /* try { // try from 006c9e28 to 006c9e2b has its CatchHandler @ 006cabe4 */
      local_12c = FUN_005780d4(puVar33[3]);
      if (((int)local_12c < 0) || ((int)*puVar33 <= (int)local_12c)) goto LAB_006c9d40;
      local_a0 = (uint **)CONCAT44(local_a0._4_4_,local_12c);
      local_e0 = 0x3f800000;
      uStack_f8 = 0;
      local_100 = (uint *)0x0;
      uStack_e8 = 0;
      local_f0 = (undefined8 *)0x0;
                    /* try { // try from 006c9e54 to 006c9e63 has its CatchHandler @ 006caba4 */
      FUN_005243c4(&local_100,&local_a0,&local_a0);
      puVar20 = (uint *)param_1[0x12];
      puVar42 = (uint *)param_1[0x13];
      pppuVar43 = (uint ***)(ulong)((uint)pppuVar43 & 0xffffff00);
      bVar8 = false;
      if (puVar20 != puVar42) {
LAB_006c9ec8:
        uVar12 = *puVar20;
        uVar25 = (ulong)uVar12;
        if (((local_12c <= uVar12) && (uVar12 < *puVar33)) && (uStack_f8 != 0)) {
          uVar29 = uStack_f8 - 1;
          uVar18 = (uint)uStack_f8;
          if ((uStack_f8 & uVar29) == 0) {
            uVar23 = (ulong)(uVar18 - 1 & uVar12);
            plVar27 = *(long **)(local_100 + uVar23 * 2);
          }
          else {
            uVar23 = uVar25;
            if (uStack_f8 <= uVar25) {
              uVar17 = 0;
              if (uVar18 != 0) {
                uVar17 = uVar12 / uVar18;
              }
              uVar23 = (ulong)(uVar12 - uVar17 * uVar18);
            }
            plVar27 = *(long **)(local_100 + uVar23 * 2);
          }
          if ((plVar27 != (long *)0x0) && (plVar27 = (long *)*plVar27, plVar27 != (long *)0x0)) {
            if ((uStack_f8 & uVar29) == 0) {
              do {
                if (plVar27[1] == uVar25) {
                  if (*(uint *)(plVar27 + 2) == uVar12) goto LAB_006c9fb0;
                }
                else if ((plVar27[1] & uVar29) != uVar23) break;
                plVar27 = (long *)*plVar27;
              } while (plVar27 != (long *)0x0);
            }
            else {
              do {
                uVar29 = plVar27[1];
                if (uVar29 == uVar25) {
                  if (*(uint *)(plVar27 + 2) == uVar12) goto LAB_006c9fb0;
                }
                else {
                  if (uStack_f8 <= uVar29) {
                    uVar3 = 0;
                    if (uStack_f8 != 0) {
                      uVar3 = uVar29 / uStack_f8;
                    }
                    uVar29 = uVar29 - uVar3 * uStack_f8;
                  }
                  if (uVar29 != uVar23) break;
                }
                plVar27 = (long *)*plVar27;
              } while (plVar27 != (long *)0x0);
            }
          }
        }
        goto LAB_006c9ebc;
      }
LAB_006c9e78:
      puVar20 = local_100;
      puVar6 = local_f0;
      if (uStack_f8 != 0) {
        uVar29 = uStack_f8 - 1;
        uVar12 = *puVar33;
        uVar25 = (ulong)uVar12;
        uVar18 = (uint)uStack_f8;
        if ((uStack_f8 & uVar29) == 0) {
          uVar23 = (ulong)(uVar18 - 1 & uVar12);
          plVar27 = *(long **)(local_100 + uVar23 * 2);
        }
        else {
          uVar23 = uVar25;
          if (uStack_f8 <= uVar25) {
            uVar17 = 0;
            if (uVar18 != 0) {
              uVar17 = uVar12 / uVar18;
            }
            uVar23 = (ulong)(uVar12 - uVar17 * uVar18);
          }
          plVar27 = *(long **)(local_100 + uVar23 * 2);
        }
        if ((plVar27 != (long *)0x0) && (plVar27 = (long *)*plVar27, plVar27 != (long *)0x0)) {
          if ((uStack_f8 & uVar29) == 0) {
            do {
              if (plVar27[1] == uVar25) {
                if (*(uint *)(plVar27 + 2) == uVar12) goto LAB_006ca22c;
              }
              else if ((plVar27[1] & uVar29) != uVar23) break;
              plVar27 = (long *)*plVar27;
            } while (plVar27 != (long *)0x0);
          }
          else {
            do {
              uVar29 = plVar27[1];
              if (uVar29 == uVar25) {
                if (*(uint *)(plVar27 + 2) == uVar12) goto LAB_006ca22c;
              }
              else {
                if (uStack_f8 <= uVar29) {
                  uVar3 = 0;
                  if (uStack_f8 != 0) {
                    uVar3 = uVar29 / uStack_f8;
                  }
                  uVar29 = uVar29 - uVar3 * uStack_f8;
                }
                if (uVar29 != uVar23) break;
              }
              plVar27 = (long *)*plVar27;
            } while (plVar27 != (long *)0x0);
          }
        }
      }
      goto joined_r0x006caa40;
    }
    goto LAB_006c9d40;
  }
joined_r0x006caa78:
  while (puVar6 != (void *)0x0) {
    pvVar32 = (void *)*puVar6;
    local_d0 = pvVar34;
    free(puVar6);
    pvVar34 = local_d0;
    puVar6 = pvVar32;
  }
  local_d0 = (void *)0x0;
  if (pvVar34 != (void *)0x0) {
    free(pvVar34);
  }
LAB_006caad0:
  if (*(long *)(lVar4 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

