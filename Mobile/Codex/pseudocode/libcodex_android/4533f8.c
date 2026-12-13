// function: FUN_004533f8
// address: 0x4533f8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_004533f8(long param_1,long param_2,long *param_3)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  ulong *puVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  uint uVar8;
  undefined8 uVar9;
  void *pvVar10;
  size_t __n;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long extraout_x8;
  long lVar16;
  long lVar17;
  ulong uVar18;
  undefined8 *puVar19;
  void *pvVar20;
  long lVar21;
  long *plVar22;
  undefined8 *puVar23;
  long lVar24;
  ulong *puVar25;
  undefined8 *puVar26;
  ulong *puVar27;
  bool bVar28;
  bool bVar29;
  int iVar30;
  void *__src;
  long *plVar31;
  ulong uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  ulong local_e0;
  uint local_c4;
  ulong local_b0;
  ulong local_a8;
  long local_a0;
  ulong uStack_98;
  long local_90;
  ulong uStack_88;
  long local_80;
  long lStack_78;
  long local_70;
  
  lVar7 = tpidr_el0;
  local_70 = *(long *)(lVar7 + 0x28);
  plVar2 = (long *)(param_1 + 0x360);
  plVar31 = *(long **)(param_1 + 0x368);
  __src = *(void **)(param_1 + 0x360);
  lVar17 = *(long *)(param_1 + 0x458);
  lVar16 = *(long *)(param_1 + 0x450);
  __n = (long)plVar31 - (long)__src;
  lVar11 = lVar17 - lVar16;
  if (param_2 == 0) {
    local_a8 = 0;
LAB_00453518:
    uVar8 = DAT_00882d60;
    uVar1 = *(int *)(param_1 + 0x124) + 1;
    *(uint *)(param_1 + 0x124) = uVar1;
    if (uVar1 <= uVar8) {
      iVar30 = 0;
      bVar28 = false;
      bVar29 = false;
      local_b0 = 0;
      lStack_78 = param_3[1];
      local_80 = *param_3;
      plVar22 = (long *)(param_1 + 0x450);
      local_c4 = 0xffffffff;
      local_e0 = 0xffffffff;
      do {
        iVar5 = *(int *)(param_1 + 0x90);
        uVar32 = *(ulong *)(param_1 + 0x94);
        if (iVar5 < 0x7c) {
          if (iVar5 == 0x26) {
                    /* try { // try from 004536bc to 004536c3 has its CatchHandler @ 004542f8 */
            FUN_00443ca4(param_1);
            uVar6 = *(undefined4 *)(param_1 + 0x124);
                    /* try { // try from 004536c8 to 004536d7 has its CatchHandler @ 004542ec */
            uVar9 = FUN_00455e8c(param_1,0,0);
            puVar23 = *(undefined8 **)(param_1 + 0x368);
            if (puVar23 < *(undefined8 **)(param_1 + 0x370)) {
              puVar26 = puVar23 + 1;
              *puVar23 = uVar9;
            }
            else {
              pvVar20 = (void *)*plVar2;
              lVar24 = (long)puVar23 - (long)pvVar20 >> 3;
              uVar18 = lVar24 + 1;
              if (uVar18 >> 0x3d != 0) goto LAB_0045410c;
              uVar13 = (long)*(undefined8 **)(param_1 + 0x370) - (long)pvVar20;
              uVar12 = (long)uVar13 >> 2;
              if (uVar12 <= uVar18) {
                uVar12 = uVar18;
              }
              if (0x7ffffffffffffff7 < uVar13) {
                uVar12 = 0x1fffffffffffffff;
              }
              if (uVar12 == 0) {
                pvVar10 = (void *)0x0;
              }
              else {
                if (uVar12 >> 0x3d != 0) goto LAB_00454178;
                    /* try { // try from 00453770 to 0045377b has its CatchHandler @ 004542ec */
                pvVar10 = (void *)FUN_00860984(uVar12 << 3);
              }
              puVar19 = (undefined8 *)((long)pvVar10 + lVar24 * 8);
              puVar26 = puVar19 + 1;
              *puVar19 = uVar9;
              memcpy(pvVar10,pvVar20,(long)puVar23 - (long)pvVar20);
              *(void **)(param_1 + 0x360) = pvVar10;
              *(undefined8 **)(param_1 + 0x368) = puVar26;
              *(void **)(param_1 + 0x370) = (void *)((long)pvVar10 + uVar12 * 8);
              if (pvVar20 != (void *)0x0) {
                free(pvVar20);
              }
            }
            *(undefined8 **)(param_1 + 0x368) = puVar26;
            *(undefined4 *)(param_1 + 0x124) = uVar6;
            local_a8 = local_a8 + 1;
            if (*(char *)(param_1 + 0x68) == '\0') {
              bVar28 = true;
            }
            else if (((param_2 == 0) && (local_c4 == 0xffffffff)) && ((int)local_e0 == -1)) {
              local_e0 = uVar32 >> 0x20;
              bVar28 = true;
              local_c4 = (uint)uVar32;
            }
            else {
              puVar25 = *(ulong **)(param_1 + 0x458);
              if (puVar25 < *(ulong **)(param_1 + 0x460)) {
                puVar27 = puVar25 + 1;
                *puVar25 = uVar32;
              }
              else {
                pvVar20 = (void *)*plVar22;
                lVar24 = (long)puVar25 - (long)pvVar20 >> 3;
                uVar18 = lVar24 + 1;
                if (uVar18 >> 0x3d != 0) goto LAB_004541c4;
                uVar13 = (long)*(ulong **)(param_1 + 0x460) - (long)pvVar20;
                uVar12 = (long)uVar13 >> 2;
                if (uVar12 <= uVar18) {
                  uVar12 = uVar18;
                }
                if (0x7ffffffffffffff7 < uVar13) {
                  uVar12 = 0x1fffffffffffffff;
                }
                if (uVar12 == 0) {
                  pvVar10 = (void *)0x0;
                }
                else {
                  if (uVar12 >> 0x3d != 0) goto LAB_004541f8;
                    /* try { // try from 004538e8 to 004538eb has its CatchHandler @ 004542b4 */
                  pvVar10 = (void *)FUN_00860984(uVar12 << 3);
                }
                puVar4 = (ulong *)((long)pvVar10 + lVar24 * 8);
                puVar27 = puVar4 + 1;
                *puVar4 = uVar32;
                memcpy(pvVar10,pvVar20,(long)puVar25 - (long)pvVar20);
                *(void **)(param_1 + 0x450) = pvVar10;
                *(ulong **)(param_1 + 0x458) = puVar27;
                *(void **)(param_1 + 0x460) = (void *)((long)pvVar10 + uVar12 * 8);
                if (pvVar20 != (void *)0x0) {
                  free(pvVar20);
                }
              }
              *(ulong **)(param_1 + 0x458) = puVar27;
              bVar28 = true;
              local_b0 = local_b0 + 1;
            }
          }
          else {
            if (iVar5 != 0x3f) {
LAB_00453b0c:
              if (local_a8 == 1 && (!bVar29 && !bVar28)) {
                lVar24 = *(long *)(*plVar2 + __n);
                goto LAB_00453d0c;
              }
              if ((bool)(bVar29 & bVar28)) {
                local_90 = *param_3;
                uStack_88 = *(ulong *)(*(long *)(*(long *)(param_1 + 0x368) + -8) + 0x14);
                if (local_a8 == 0) {
                  local_a0 = 0;
                  goto LAB_00453ce8;
                }
                lVar16 = *(long *)(param_1 + 0x360);
                    /* try { // try from 00453b5c to 00453b5f has its CatchHandler @ 004542ac */
                local_a0 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),local_a8 << 3);
                if ((local_a8 < 8) ||
                   ((ulong)((long)__src + (local_a0 - (lVar16 + (long)plVar31))) < 0x20)) {
                  uVar32 = 0;
                  goto LAB_00453b88;
                }
                uVar32 = local_a8 & 0xfffffffffffffffc;
                puVar23 = (undefined8 *)(local_a0 + 0x10);
                puVar19 = (undefined8 *)(__n + lVar16 + 0x10);
                uVar18 = uVar32;
                do {
                  puVar26 = puVar19 + -1;
                  uVar9 = puVar19[-2];
                  uVar34 = puVar19[1];
                  uVar33 = *puVar19;
                  uVar18 = uVar18 - 4;
                  puVar19 = puVar19 + 4;
                  puVar23[-1] = *puVar26;
                  puVar23[-2] = uVar9;
                  puVar23[1] = uVar34;
                  *puVar23 = uVar33;
                  puVar23 = puVar23 + 4;
                } while (uVar18 != 0);
                if (local_a8 != uVar32) {
LAB_00453b88:
                  lVar17 = local_a8 - uVar32;
                  puVar23 = (undefined8 *)((long)plVar31 + lVar16 + (uVar32 * 8 - (long)__src));
                  puVar19 = (undefined8 *)(local_a0 + uVar32 * 8);
                  do {
                    lVar17 = lVar17 + -1;
                    *puVar19 = *puVar23;
                    puVar23 = puVar23 + 1;
                    puVar19 = puVar19 + 1;
                  } while (lVar17 != 0);
                }
LAB_00453ce8:
                uStack_98 = local_a8;
                    /* try { // try from 00453cf0 to 00453d07 has its CatchHandler @ 004542ac */
                lVar24 = FUN_00450e78(param_1,&local_90,&local_a0,
                                      "Mixing union and intersection types is not allowed; consider wrapping in parentheses."
                                     );
LAB_00453d0c:
                lVar11 = *(long *)(param_1 + 0x450) + lVar11;
                if (lVar11 != *(long *)(param_1 + 0x458)) {
LAB_00453d24:
                  *(long *)(param_1 + 0x458) = lVar11;
                }
              }
              else {
                lStack_78 = *(long *)(*(long *)(*(long *)(param_1 + 0x368) + -8) + 0x14);
                if (!bVar29) {
                  if (!bVar28) goto LAB_00454268;
                  uVar9 = *(undefined8 *)(param_1 + 0xe8);
                  if (local_a8 == 0) {
                    local_90 = 0;
                    goto LAB_00453e34;
                  }
                  lVar24 = *plVar2;
                    /* try { // try from 00453c80 to 00453c87 has its CatchHandler @ 004542a4 */
                  local_90 = FUN_0043849c(uVar9,local_a8 << 3);
                  if ((local_a8 < 8) ||
                     ((ulong)((long)__src + (local_90 - (lVar24 + (long)plVar31))) < 0x20)) {
                    uVar32 = 0;
                    goto LAB_00453cb0;
                  }
                  uVar32 = local_a8 & 0xfffffffffffffffc;
                  puVar23 = (undefined8 *)(local_90 + 0x10);
                  puVar19 = (undefined8 *)(__n + lVar24 + 0x10);
                  uVar18 = uVar32;
                  do {
                    puVar26 = puVar19 + -1;
                    uVar33 = puVar19[-2];
                    uVar35 = puVar19[1];
                    uVar34 = *puVar19;
                    uVar18 = uVar18 - 4;
                    puVar19 = puVar19 + 4;
                    puVar23[-1] = *puVar26;
                    puVar23[-2] = uVar33;
                    puVar23[1] = uVar35;
                    *puVar23 = uVar34;
                    puVar23 = puVar23 + 4;
                  } while (uVar18 != 0);
                  if (local_a8 != uVar32) {
LAB_00453cb0:
                    lVar14 = local_a8 - uVar32;
                    puVar23 = (undefined8 *)((long)plVar31 + lVar24 + (uVar32 * 8 - (long)__src));
                    puVar19 = (undefined8 *)(local_90 + uVar32 * 8);
                    do {
                      lVar14 = lVar14 + -1;
                      *puVar19 = *puVar23;
                      puVar23 = puVar23 + 1;
                      puVar19 = puVar19 + 1;
                    } while (lVar14 != 0);
                  }
LAB_00453e34:
                  uStack_88 = local_a8;
                    /* try { // try from 00453e3c to 00453e57 has its CatchHandler @ 004542a4 */
                  lVar24 = FUN_0043849c(uVar9,0x30);
                  FUN_0043ad7c(lVar24,&local_80,&local_90);
                  if (*(char *)(param_1 + 0x68) != '\0') {
                    uVar9 = *(undefined8 *)(param_1 + 0xe8);
                    if (local_b0 == 0) {
                      lVar14 = 0;
                    }
                    else {
                      lVar21 = *plVar22;
                    /* try { // try from 00453e80 to 00453e87 has its CatchHandler @ 0045429c */
                      lVar14 = FUN_0043849c(uVar9,local_b0 << 3);
                      if ((local_b0 < 8) || ((ulong)((lVar16 + lVar14) - (lVar21 + lVar17)) < 0x20))
                      {
                        uVar32 = 0;
                      }
                      else {
                        uVar32 = local_b0 & 0xfffffffffffffffc;
                        puVar23 = (undefined8 *)(lVar14 + 0x10);
                        puVar19 = (undefined8 *)(lVar11 + lVar21 + 0x10);
                        uVar18 = uVar32;
                        do {
                          puVar26 = puVar19 + -1;
                          uVar33 = puVar19[-2];
                          uVar35 = puVar19[1];
                          uVar34 = *puVar19;
                          uVar18 = uVar18 - 4;
                          puVar19 = puVar19 + 4;
                          puVar23[-1] = *puVar26;
                          puVar23[-2] = uVar33;
                          puVar23[1] = uVar35;
                          *puVar23 = uVar34;
                          puVar23 = puVar23 + 4;
                        } while (uVar18 != 0);
                        if (local_b0 == uVar32) goto LAB_00453f74;
                      }
                      lVar15 = local_b0 - uVar32;
                      puVar23 = (undefined8 *)(lVar21 + ((lVar17 + uVar32 * 8) - lVar16));
                      puVar19 = (undefined8 *)(lVar14 + uVar32 * 8);
                      do {
                        lVar15 = lVar15 + -1;
                        *puVar19 = *puVar23;
                        puVar23 = puVar23 + 1;
                        puVar19 = puVar19 + 1;
                      } while (lVar15 != 0);
                    }
LAB_00453f74:
                    /* try { // try from 00453f74 to 00453f9f has its CatchHandler @ 0045429c */
                    uVar9 = FUN_0043849c(uVar9,0x20);
                    FUN_0043c250(uVar9,(ulong)local_c4 | local_e0 << 0x20,lVar14,local_b0);
                    /* try { // try from 00453fa4 to 00453faf has its CatchHandler @ 0045428c */
                    local_90 = lVar24;
                    puVar23 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&local_90);
                    goto LAB_00453fb0;
                  }
                  goto LAB_00453d0c;
                }
                uVar9 = *(undefined8 *)(param_1 + 0xe8);
                if (local_a8 == 0) {
                  local_90 = 0;
                  goto LAB_00453d7c;
                }
                lVar24 = *plVar2;
                    /* try { // try from 00453bfc to 00453c03 has its CatchHandler @ 004542a8 */
                local_90 = FUN_0043849c(uVar9,local_a8 << 3);
                if ((local_a8 < 8) ||
                   ((ulong)((long)__src + (local_90 - (lVar24 + (long)plVar31))) < 0x20)) {
                  uVar32 = 0;
                  goto LAB_00453c2c;
                }
                uVar32 = local_a8 & 0xfffffffffffffffc;
                puVar23 = (undefined8 *)(local_90 + 0x10);
                puVar19 = (undefined8 *)(__n + lVar24 + 0x10);
                uVar18 = uVar32;
                do {
                  puVar26 = puVar19 + -1;
                  uVar33 = puVar19[-2];
                  uVar35 = puVar19[1];
                  uVar34 = *puVar19;
                  uVar18 = uVar18 - 4;
                  puVar19 = puVar19 + 4;
                  puVar23[-1] = *puVar26;
                  puVar23[-2] = uVar33;
                  puVar23[1] = uVar35;
                  *puVar23 = uVar34;
                  puVar23 = puVar23 + 4;
                } while (uVar18 != 0);
                if (local_a8 != uVar32) {
LAB_00453c2c:
                  lVar14 = local_a8 - uVar32;
                  puVar23 = (undefined8 *)((long)plVar31 + lVar24 + (uVar32 * 8 - (long)__src));
                  puVar19 = (undefined8 *)(local_90 + uVar32 * 8);
                  do {
                    lVar14 = lVar14 + -1;
                    *puVar19 = *puVar23;
                    puVar23 = puVar23 + 1;
                    puVar19 = puVar19 + 1;
                  } while (lVar14 != 0);
                }
LAB_00453d7c:
                uStack_88 = local_a8;
                    /* try { // try from 00453d84 to 00453d9f has its CatchHandler @ 004542a8 */
                lVar24 = FUN_0043849c(uVar9,0x30);
                FUN_0043accc(lVar24,&local_80,&local_90);
                if (*(char *)(param_1 + 0x68) == '\0') goto LAB_00453d0c;
                uVar9 = *(undefined8 *)(param_1 + 0xe8);
                if (local_b0 == 0) {
                  lVar14 = 0;
                }
                else {
                  lVar21 = *plVar22;
                    /* try { // try from 00453dc8 to 00453dcf has its CatchHandler @ 004542a0 */
                  lVar14 = FUN_0043849c(uVar9,local_b0 << 3);
                  if ((local_b0 < 8) || ((ulong)((lVar16 + lVar14) - (lVar21 + lVar17)) < 0x20)) {
                    uVar32 = 0;
                  }
                  else {
                    uVar32 = local_b0 & 0xfffffffffffffffc;
                    puVar23 = (undefined8 *)(lVar14 + 0x10);
                    puVar19 = (undefined8 *)(lVar11 + lVar21 + 0x10);
                    uVar18 = uVar32;
                    do {
                      puVar26 = puVar19 + -1;
                      uVar33 = puVar19[-2];
                      uVar35 = puVar19[1];
                      uVar34 = *puVar19;
                      uVar18 = uVar18 - 4;
                      puVar19 = puVar19 + 4;
                      puVar23[-1] = *puVar26;
                      puVar23[-2] = uVar33;
                      puVar23[1] = uVar35;
                      *puVar23 = uVar34;
                      puVar23 = puVar23 + 4;
                    } while (uVar18 != 0);
                    if (local_b0 == uVar32) goto LAB_00453f30;
                  }
                  lVar15 = local_b0 - uVar32;
                  puVar23 = (undefined8 *)(lVar21 + ((lVar17 + uVar32 * 8) - lVar16));
                  puVar19 = (undefined8 *)(lVar14 + uVar32 * 8);
                  do {
                    lVar15 = lVar15 + -1;
                    *puVar19 = *puVar23;
                    puVar23 = puVar23 + 1;
                    puVar19 = puVar19 + 1;
                  } while (lVar15 != 0);
                }
LAB_00453f30:
                    /* try { // try from 00453f30 to 00453f5b has its CatchHandler @ 004542a0 */
                uVar9 = FUN_0043849c(uVar9,0x20);
                FUN_0043c234(uVar9,(ulong)local_c4 | local_e0 << 0x20,lVar14,local_b0);
                    /* try { // try from 00453f60 to 00453f6b has its CatchHandler @ 00454290 */
                local_90 = lVar24;
                puVar23 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&local_90);
LAB_00453fb0:
                *puVar23 = uVar9;
                lVar11 = *(long *)(param_1 + 0x450) + lVar11;
                if (lVar11 != *(long *)(param_1 + 0x458)) goto LAB_00453d24;
              }
              lVar11 = *(long *)(param_1 + 0x360) + __n;
              if (lVar11 != *(long *)(param_1 + 0x368)) {
                *(long *)(param_1 + 0x368) = lVar11;
              }
              if (*(long *)(lVar7 + 0x28) == local_70) {
                return lVar24;
              }
              goto LAB_00454370;
            }
            uStack_88 = *(ulong *)(param_1 + 0x9c);
            local_90 = *(long *)(param_1 + 0x94);
                    /* try { // try from 004535e8 to 004535ef has its CatchHandler @ 004542e4 */
            FUN_00443ca4(param_1);
            uStack_98 = uStack_88;
            local_a0 = local_90;
                    /* try { // try from 004535fc to 0045366f has its CatchHandler @ 004542f0 */
            uVar9 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x20);
            FUN_0043ac78(uVar9,&local_a0);
            puVar23 = *(undefined8 **)(param_1 + 0x368);
            if (puVar23 < *(undefined8 **)(param_1 + 0x370)) {
              puVar19 = puVar23 + 1;
              *puVar23 = uVar9;
            }
            else {
              pvVar20 = (void *)*plVar2;
              lVar24 = (long)puVar23 - (long)pvVar20 >> 3;
              uVar32 = lVar24 + 1;
              if (uVar32 >> 0x3d != 0) goto LAB_00454128;
              uVar12 = (long)*(undefined8 **)(param_1 + 0x370) - (long)pvVar20;
              uVar18 = (long)uVar12 >> 2;
              if (uVar18 <= uVar32) {
                uVar18 = uVar32;
              }
              if (0x7ffffffffffffff7 < uVar12) {
                uVar18 = 0x1fffffffffffffff;
              }
              if (uVar18 == 0) {
                pvVar10 = (void *)0x0;
              }
              else {
                if (uVar18 >> 0x3d != 0) goto LAB_00454160;
                pvVar10 = (void *)FUN_00860984(uVar18 << 3);
              }
              puVar26 = (undefined8 *)((long)pvVar10 + lVar24 * 8);
              puVar19 = puVar26 + 1;
              *puVar26 = uVar9;
              memcpy(pvVar10,pvVar20,(long)puVar23 - (long)pvVar20);
              *(void **)(param_1 + 0x360) = pvVar10;
              *(undefined8 **)(param_1 + 0x368) = puVar19;
              *(void **)(param_1 + 0x370) = (void *)((long)pvVar10 + uVar18 * 8);
              if (pvVar20 != (void *)0x0) {
                free(pvVar20);
              }
            }
            *(undefined8 **)(param_1 + 0x368) = puVar19;
            iVar30 = iVar30 + 1;
            bVar29 = true;
            local_a8 = local_a8 + 1;
          }
        }
        else if (iVar5 == 0x106) {
                    /* try { // try from 004536f0 to 0045370b has its CatchHandler @ 004542f8 */
          FUN_0044c204(param_1,param_1 + 0x94,"Unexpected \'...\' after type annotation");
          FUN_00443ca4(param_1);
        }
        else {
          if (iVar5 != 0x7c) goto LAB_00453b0c;
                    /* try { // try from 00453688 to 0045368f has its CatchHandler @ 004542f8 */
          FUN_00443ca4(param_1);
          uVar6 = *(undefined4 *)(param_1 + 0x124);
                    /* try { // try from 00453694 to 004536a3 has its CatchHandler @ 004542e8 */
          uVar9 = FUN_00455e8c(param_1,0,0);
          puVar23 = *(undefined8 **)(param_1 + 0x368);
          if (puVar23 < *(undefined8 **)(param_1 + 0x370)) {
            puVar26 = puVar23 + 1;
            *puVar23 = uVar9;
          }
          else {
            pvVar20 = (void *)*plVar2;
            lVar24 = (long)puVar23 - (long)pvVar20 >> 3;
            uVar18 = lVar24 + 1;
            if (uVar18 >> 0x3d != 0) goto LAB_00454144;
            uVar13 = (long)*(undefined8 **)(param_1 + 0x370) - (long)pvVar20;
            uVar12 = (long)uVar13 >> 2;
            if (uVar12 <= uVar18) {
              uVar12 = uVar18;
            }
            if (0x7ffffffffffffff7 < uVar13) {
              uVar12 = 0x1fffffffffffffff;
            }
            if (uVar12 == 0) {
              pvVar10 = (void *)0x0;
            }
            else {
              if (uVar12 >> 0x3d != 0) goto LAB_00454190;
                    /* try { // try from 004537f8 to 00453803 has its CatchHandler @ 004542e8 */
              pvVar10 = (void *)FUN_00860984(uVar12 << 3);
            }
            puVar19 = (undefined8 *)((long)pvVar10 + lVar24 * 8);
            puVar26 = puVar19 + 1;
            *puVar19 = uVar9;
            memcpy(pvVar10,pvVar20,(long)puVar23 - (long)pvVar20);
            *(void **)(param_1 + 0x360) = pvVar10;
            *(undefined8 **)(param_1 + 0x368) = puVar26;
            *(void **)(param_1 + 0x370) = (void *)((long)pvVar10 + uVar12 * 8);
            if (pvVar20 != (void *)0x0) {
              free(pvVar20);
            }
          }
          *(undefined8 **)(param_1 + 0x368) = puVar26;
          *(undefined4 *)(param_1 + 0x124) = uVar6;
          local_a8 = local_a8 + 1;
          if (*(char *)(param_1 + 0x68) == '\0') {
            bVar29 = true;
          }
          else if (((param_2 == 0) && (local_c4 == 0xffffffff)) && ((int)local_e0 == -1)) {
            local_e0 = uVar32 >> 0x20;
            bVar29 = true;
            local_c4 = (uint)uVar32;
          }
          else {
            puVar25 = *(ulong **)(param_1 + 0x458);
            if (puVar25 < *(ulong **)(param_1 + 0x460)) {
              puVar27 = puVar25 + 1;
              *puVar25 = uVar32;
            }
            else {
              pvVar20 = (void *)*plVar22;
              lVar24 = (long)puVar25 - (long)pvVar20 >> 3;
              uVar18 = lVar24 + 1;
              if (uVar18 >> 0x3d != 0) goto LAB_004541a8;
              uVar13 = (long)*(ulong **)(param_1 + 0x460) - (long)pvVar20;
              uVar12 = (long)uVar13 >> 2;
              if (uVar12 <= uVar18) {
                uVar12 = uVar18;
              }
              if (0x7ffffffffffffff7 < uVar13) {
                uVar12 = 0x1fffffffffffffff;
              }
              if (uVar12 == 0) {
                pvVar10 = (void *)0x0;
              }
              else {
                if (uVar12 >> 0x3d != 0) goto LAB_004541e0;
                    /* try { // try from 004539f0 to 004539f3 has its CatchHandler @ 004542b8 */
                pvVar10 = (void *)FUN_00860984(uVar12 << 3);
              }
              puVar4 = (ulong *)((long)pvVar10 + lVar24 * 8);
              puVar27 = puVar4 + 1;
              *puVar4 = uVar32;
              memcpy(pvVar10,pvVar20,(long)puVar25 - (long)pvVar20);
              *(void **)(param_1 + 0x450) = pvVar10;
              *(ulong **)(param_1 + 0x458) = puVar27;
              *(void **)(param_1 + 0x460) = (void *)((long)pvVar10 + uVar12 * 8);
              if (pvVar20 != (void *)0x0) {
                free(pvVar20);
              }
            }
            *(ulong **)(param_1 + 0x458) = puVar27;
            bVar29 = true;
            local_b0 = local_b0 + 1;
          }
        }
      } while (local_a8 <= (uint)(DAT_00882d80 + iVar30));
      if (*(long *)(lVar7 + 0x28) != local_70) goto LAB_00454370;
                    /* try { // try from 004540fc to 0045410b has its CatchHandler @ 004542f4 */
      FUN_00442904(*(long *)(*(long *)(param_1 + 0x368) + -8) + 0xc,
                   "Exceeded allowed type length; simplify your type annotation to make the code compile"
                  );
LAB_0045410c:
      if (*(long *)(lVar7 + 0x28) != local_70) goto LAB_00454370;
                    /* try { // try from 00454120 to 00454127 has its CatchHandler @ 004542d4 */
      FUN_0045de88(plVar2);
LAB_00454128:
      if (*(long *)(lVar7 + 0x28) != local_70) goto LAB_00454370;
                    /* try { // try from 0045413c to 00454143 has its CatchHandler @ 004542dc */
      FUN_0045de88(plVar2);
LAB_00454144:
      if (*(long *)(lVar7 + 0x28) != local_70) goto LAB_00454370;
                    /* try { // try from 00454158 to 0045415f has its CatchHandler @ 004542cc */
      FUN_0045de88(plVar2);
LAB_00454160:
      if (*(long *)(lVar7 + 0x28) != local_70) goto LAB_00454370;
                    /* try { // try from 00454174 to 00454177 has its CatchHandler @ 004542dc */
      FUN_00266a44();
LAB_00454178:
      if (*(long *)(lVar7 + 0x28) != local_70) goto LAB_00454370;
                    /* try { // try from 0045418c to 0045418f has its CatchHandler @ 004542d4 */
      FUN_00266a44();
LAB_00454190:
      if (*(long *)(lVar7 + 0x28) != local_70) goto LAB_00454370;
                    /* try { // try from 004541a4 to 004541a7 has its CatchHandler @ 004542cc */
      FUN_00266a44();
LAB_004541a8:
      if (*(long *)(lVar7 + 0x28) != local_70) goto LAB_00454370;
                    /* try { // try from 004541bc to 004541c3 has its CatchHandler @ 004542c4 */
      FUN_0045d868(plVar22);
LAB_004541c4:
      if (*(long *)(lVar7 + 0x28) != local_70) goto LAB_00454370;
                    /* try { // try from 004541d8 to 004541df has its CatchHandler @ 004542bc */
      FUN_0045d868(plVar22);
LAB_004541e0:
      if (*(long *)(lVar7 + 0x28) != local_70) goto LAB_00454370;
                    /* try { // try from 004541f4 to 004541f7 has its CatchHandler @ 004542c4 */
      FUN_00266a44();
LAB_004541f8:
      if (*(long *)(lVar7 + 0x28) != local_70) goto LAB_00454370;
                    /* try { // try from 0045420c to 0045420f has its CatchHandler @ 004542bc */
      FUN_00266a44();
    }
    if (*(long *)(lVar7 + 0x28) != local_70) goto LAB_00454370;
                    /* try { // try from 00454224 to 00454267 has its CatchHandler @ 004542b0 */
    FUN_00442904(param_1 + 0x94,
                 "Exceeded allowed recursion depth; simplify your %s to make the code compile",
                 "type annotation");
LAB_0045423c:
    if (*(long *)(lVar7 + 0x28) != local_70) goto LAB_00454370;
    FUN_0045de88(plVar2);
  }
  else {
    if (plVar31 < *(long **)(param_1 + 0x370)) {
      plVar22 = plVar31 + 1;
      *plVar31 = param_2;
LAB_0045350c:
      *(long **)(param_1 + 0x368) = plVar22;
      local_a8 = 1;
      goto LAB_00453518;
    }
    uVar32 = ((long)__n >> 3) + 1;
    if (uVar32 >> 0x3d != 0) goto LAB_0045423c;
    uVar12 = (long)*(long **)(param_1 + 0x370) - (long)__src;
    uVar18 = (long)uVar12 >> 2;
    if (uVar18 <= uVar32) {
      uVar18 = uVar32;
    }
    if (0x7ffffffffffffff7 < uVar12) {
      uVar18 = 0x1fffffffffffffff;
    }
    if (uVar18 == 0) {
      pvVar20 = (void *)0x0;
LAB_004534d4:
      plVar3 = (long *)((long)pvVar20 + ((long)__n >> 3) * 8);
      plVar22 = plVar3 + 1;
      *plVar3 = param_2;
      memcpy(pvVar20,__src,__n);
      *(void **)(param_1 + 0x360) = pvVar20;
      *(long **)(param_1 + 0x368) = plVar22;
      *(void **)(param_1 + 0x370) = (void *)((long)pvVar20 + uVar18 * 8);
      if (__src != (void *)0x0) {
        free(__src);
      }
      goto LAB_0045350c;
    }
    if (uVar18 >> 0x3d == 0) {
                    /* try { // try from 004534c4 to 004534c7 has its CatchHandler @ 004542b0 */
      pvVar20 = (void *)FUN_00860984(uVar18 << 3);
      goto LAB_004534d4;
    }
  }
  if (*(long *)(lVar7 + 0x28) == local_70) {
    FUN_00266a44();
LAB_00454268:
    if (*(long *)(lVar7 + 0x28) == local_70) {
                    /* try { // try from 0045427c to 0045428b has its CatchHandler @ 00454294 */
      FUN_00442904(param_3,"Composite type was not an intersection or union.");
                    /* catch() { ... } // from try @ 00453fa4 with catch @ 0045428c */
      lVar11 = *(long *)(param_1 + 0x450) + lVar11;
      if (lVar11 != *(long *)(param_1 + 0x458)) goto LAB_00454340;
      lVar11 = *(long *)(param_1 + 0x360) + __n;
      if (lVar11 != *(long *)(param_1 + 0x368)) goto LAB_0045435c;
      while (*(long *)(lVar7 + 0x28) == local_70) {
        while( true ) {
          FUN_0085cbfc();
          lVar11 = extraout_x8;
LAB_00454340:
          *(long *)(param_1 + 0x458) = lVar11;
          lVar11 = *(long *)(param_1 + 0x360) + __n;
          if (lVar11 == *(long *)(param_1 + 0x368)) break;
LAB_0045435c:
          *(long *)(param_1 + 0x368) = lVar11;
          if (*(long *)(lVar7 + 0x28) != local_70) goto LAB_00454370;
        }
      }
    }
  }
LAB_00454370:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

