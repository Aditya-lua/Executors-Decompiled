// function: FUN_007822dc
// address: 0x7822dc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

void FUN_007822dc(undefined4 *param_1,long *param_2,uint param_3,uint param_4,uint param_5,
                 long *param_6,byte param_7)

{
  uint *puVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined8 *puVar4;
  long lVar5;
  uint uVar6;
  char cVar7;
  long lVar8;
  byte *pbVar9;
  long *plVar10;
  bool bVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 **ppuVar15;
  long *******ppppppplVar16;
  ulong uVar17;
  long lVar18;
  byte *__dest;
  void *pvVar19;
  char *pcVar20;
  byte bVar21;
  undefined4 uVar22;
  long *plVar23;
  long *******ppppppplVar24;
  long *plVar25;
  char *pcVar26;
  uint uVar27;
  long *plVar28;
  long *plVar29;
  ulong uVar30;
  ulong uVar31;
  long ******pppppplVar32;
  long *plVar33;
  ulong uVar34;
  long ******pppppplVar35;
  long *******ppppppplVar36;
  long *****ppppplVar37;
  long ******pppppplVar38;
  long *******ppppppplVar39;
  ulong uVar40;
  ulong uVar41;
  undefined1 uVar42;
  byte *pbVar43;
  undefined4 **ppuVar44;
  uint *puVar45;
  void *pvVar46;
  undefined4 *puVar47;
  void *pvVar48;
  int *piVar49;
  undefined4 *puVar50;
  size_t __n;
  uint *puVar51;
  undefined4 **__dest_00;
  undefined4 **ppuVar52;
  ulong uVar53;
  undefined8 uVar54;
  undefined8 uVar55;
  undefined8 uVar56;
  long lVar57;
  long lVar58;
  long lVar59;
  undefined1 auStack_2fc [4];
  byte local_2f8 [8];
  undefined4 **local_2f0;
  char *local_2e8;
  undefined4 *local_2e0;
  undefined4 *local_2d8;
  ulong *puStack_2d0;
  byte *local_2c8;
  long lStack_2c0;
  undefined4 *local_2b8;
  undefined4 *local_2b0;
  undefined4 *local_2a8;
  char local_2a0 [4];
  char local_29c [4];
  byte local_298 [4];
  byte local_294 [4];
  byte *local_290;
  byte *local_288;
  byte *local_280;
  byte local_278 [4];
  uint local_274;
  undefined4 *local_270;
  undefined8 uStack_268;
  long *local_260;
  undefined8 uStack_258;
  undefined4 local_250;
  undefined4 **local_248;
  undefined4 *local_240;
  undefined4 *puStack_238;
  undefined8 local_230;
  undefined8 local_228;
  undefined4 **local_220;
  undefined4 **ppuStack_218;
  undefined4 **local_210;
  ulong local_208;
  undefined4 local_200;
  long *******local_1f8;
  long *******local_1f0;
  long local_1e8;
  byte local_110;
  undefined4 **local_108;
  undefined4 **local_100;
  undefined4 **local_f8;
  undefined4 ***local_f0;
  undefined4 **local_e8;
  byte *local_e0;
  undefined4 **local_d8;
  byte *pbStack_d0;
  byte *local_c8;
  char *local_c0;
  char *pcStack_b8;
  long *******local_b0;
  long lStack_a8;
  ulong local_a0 [5];
  long local_78;
  
  lVar8 = tpidr_el0;
  uVar53 = 0;
  uVar54 = 0;
  uVar41 = (ulong)param_3;
  uVar40 = (ulong)param_4;
  local_78 = *(long *)(lVar8 + 0x28);
  plVar33 = (long *)*param_2;
  lVar5 = param_2[1];
  local_a0[1] = 0;
  local_a0[0] = 0;
  local_a0[3] = 0;
  local_a0[2] = 0;
  plVar25 = plVar33 + 1;
  plVar23 = (long *)*plVar33;
  if (plVar23 != plVar25) {
    uVar55 = 0;
    uVar56 = 0;
    plVar29 = plVar23;
    do {
      if (uVar41 <= *(uint *)(plVar29 + 4)) {
        if (uVar40 <= *(uint *)(plVar29 + 4)) break;
        lVar57 = plVar29[10];
        lVar18 = plVar29[9];
        lVar59 = plVar29[0xc];
        lVar58 = plVar29[0xb];
        uVar53 = CONCAT17((byte)(uVar53 >> 0x38) | (byte)((ulong)lVar18 >> 0x38),
                          CONCAT16((byte)(uVar53 >> 0x30) | (byte)((ulong)lVar18 >> 0x30),
                                   CONCAT15((byte)(uVar53 >> 0x28) | (byte)((ulong)lVar18 >> 0x28),
                                            CONCAT14((byte)(uVar53 >> 0x20) |
                                                     (byte)((ulong)lVar18 >> 0x20),
                                                     CONCAT13((byte)(uVar53 >> 0x18) |
                                                              (byte)((ulong)lVar18 >> 0x18),
                                                              CONCAT12((byte)(uVar53 >> 0x10) |
                                                                       (byte)((ulong)lVar18 >> 0x10)
                                                                       ,CONCAT11((byte)(uVar53 >> 8)
                                                                                 | (byte)((ulong)
                                                  lVar18 >> 8),(byte)uVar53 | (byte)lVar18)))))));
        uVar54 = CONCAT17((byte)((ulong)uVar54 >> 0x38) | (byte)((ulong)lVar57 >> 0x38),
                          CONCAT16((byte)((ulong)uVar54 >> 0x30) | (byte)((ulong)lVar57 >> 0x30),
                                   CONCAT15((byte)((ulong)uVar54 >> 0x28) |
                                            (byte)((ulong)lVar57 >> 0x28),
                                            CONCAT14((byte)((ulong)uVar54 >> 0x20) |
                                                     (byte)((ulong)lVar57 >> 0x20),
                                                     CONCAT13((byte)((ulong)uVar54 >> 0x18) |
                                                              (byte)((ulong)lVar57 >> 0x18),
                                                              CONCAT12((byte)((ulong)uVar54 >> 0x10)
                                                                       | (byte)((ulong)lVar57 >>
                                                                               0x10),
                                                                       CONCAT11((byte)((ulong)uVar54
                                                                                      >> 8) |
                                                                                (byte)((ulong)lVar57
                                                                                      >> 8),
                                                                                (byte)uVar54 |
                                                                                (byte)lVar57)))))));
        uVar55 = CONCAT17((byte)((ulong)uVar55 >> 0x38) | (byte)((ulong)lVar58 >> 0x38),
                          CONCAT16((byte)((ulong)uVar55 >> 0x30) | (byte)((ulong)lVar58 >> 0x30),
                                   CONCAT15((byte)((ulong)uVar55 >> 0x28) |
                                            (byte)((ulong)lVar58 >> 0x28),
                                            CONCAT14((byte)((ulong)uVar55 >> 0x20) |
                                                     (byte)((ulong)lVar58 >> 0x20),
                                                     CONCAT13((byte)((ulong)uVar55 >> 0x18) |
                                                              (byte)((ulong)lVar58 >> 0x18),
                                                              CONCAT12((byte)((ulong)uVar55 >> 0x10)
                                                                       | (byte)((ulong)lVar58 >>
                                                                               0x10),
                                                                       CONCAT11((byte)((ulong)uVar55
                                                                                      >> 8) |
                                                                                (byte)((ulong)lVar58
                                                                                      >> 8),
                                                                                (byte)uVar55 |
                                                                                (byte)lVar58)))))));
        uVar56 = CONCAT17((byte)((ulong)uVar56 >> 0x38) | (byte)((ulong)lVar59 >> 0x38),
                          CONCAT16((byte)((ulong)uVar56 >> 0x30) | (byte)((ulong)lVar59 >> 0x30),
                                   CONCAT15((byte)((ulong)uVar56 >> 0x28) |
                                            (byte)((ulong)lVar59 >> 0x28),
                                            CONCAT14((byte)((ulong)uVar56 >> 0x20) |
                                                     (byte)((ulong)lVar59 >> 0x20),
                                                     CONCAT13((byte)((ulong)uVar56 >> 0x18) |
                                                              (byte)((ulong)lVar59 >> 0x18),
                                                              CONCAT12((byte)((ulong)uVar56 >> 0x10)
                                                                       | (byte)((ulong)lVar59 >>
                                                                               0x10),
                                                                       CONCAT11((byte)((ulong)uVar56
                                                                                      >> 8) |
                                                                                (byte)((ulong)lVar59
                                                                                      >> 8),
                                                                                (byte)uVar56 |
                                                                                (byte)lVar59)))))));
        local_a0[1] = uVar54;
        local_a0[0] = uVar53;
        local_a0[3] = uVar56;
        local_a0[2] = uVar55;
      }
      plVar28 = plVar29;
      plVar10 = (long *)plVar29[1];
      if ((long *)plVar29[1] == (long *)0x0) {
        do {
          plVar29 = (long *)plVar28[2];
          bVar11 = plVar28 != (long *)*plVar29;
          plVar28 = plVar29;
        } while (bVar11);
      }
      else {
        do {
          plVar29 = plVar10;
          plVar10 = (long *)*plVar29;
        } while ((long *)*plVar29 != (long *)0x0);
      }
    } while (plVar29 != plVar25);
  }
  local_290 = (byte *)0x0;
  local_288 = (byte *)0x0;
  local_280 = (byte *)0x0;
  puVar4 = (undefined8 *)param_2[2];
  uVar27 = 0;
  local_278[0] = param_7;
  local_274 = param_5;
  if (*(int *)param_2[3] != 0) {
    uVar53 = 0;
    do {
      uVar12 = (uint)uVar53;
      uVar30 = (ulong)(uVar12 >> 6 & 3);
      uVar31 = 1L << (uVar53 & 0x3f);
      if ((local_a0[uVar30] & uVar31) != 0) {
        local_100 = (undefined4 **)0x0;
        local_1f0 = (long *******)0x0;
        local_1e8 = 0;
        local_1f8 = (long *******)&local_1f0;
                    /* try { // try from 00782448 to 0078244f has its CatchHandler @ 007839b8 */
        ppuVar15 = (undefined4 **)FUN_00860984(4);
        ppuVar44 = (undefined4 **)((long)ppuVar15 + 4);
        *(uint *)ppuVar15 = param_4;
        ppuVar52 = ppuVar44;
        local_108 = ppuVar15;
        local_f8 = ppuVar44;
        do {
          ppuVar52 = (undefined4 **)((long)ppuVar52 + -4);
          uVar27 = *(uint *)ppuVar52;
          local_100 = ppuVar52;
          ppppppplVar24 = (long *******)&local_1f0;
          ppppppplVar16 = local_1f0;
          if (uVar27 < local_274) {
            while( true ) {
              ppppppplVar36 = ppppppplVar24;
              if (ppppppplVar16 == (long *******)0x0) break;
              while( true ) {
                ppppppplVar24 = ppppppplVar16;
                if (uVar27 < *(uint *)((long)ppppppplVar24 + 0x1c)) break;
                if (uVar27 <= *(uint *)((long)ppppppplVar24 + 0x1c)) goto LAB_00782860;
                ppppppplVar16 = (long *******)ppppppplVar24[1];
                if ((long *******)ppppppplVar24[1] == (long *******)0x0) {
                  ppppppplVar36 = ppppppplVar24 + 1;
                  goto LAB_007824dc;
                }
              }
              ppppppplVar16 = (long *******)*ppppppplVar24;
            }
LAB_007824dc:
                    /* try { // try from 007824dc to 007824e3 has its CatchHandler @ 007839c4 */
            ppppppplVar16 = (long *******)FUN_00860984(0x20);
            *(uint *)((long)ppppppplVar16 + 0x1c) = uVar27;
            *ppppppplVar16 = (long ******)0x0;
            ppppppplVar16[1] = (long ******)0x0;
            ppppppplVar16[2] = (long ******)ppppppplVar24;
            *ppppppplVar36 = (long ******)ppppppplVar16;
            if ((long *******)*local_1f8 != (long *******)0x0) {
              local_1f8 = (long *******)*local_1f8;
            }
            *(bool *)(ppppppplVar16 + 3) = ppppppplVar16 == local_1f0;
            if (ppppppplVar16 != local_1f0) {
              do {
                while( true ) {
                  pppppplVar32 = ppppppplVar16[2];
                  if (((ulong)pppppplVar32[3] & 1) != 0) goto LAB_007826cc;
                  ppppppplVar24 = (long *******)pppppplVar32[2];
                  pppppplVar35 = *ppppppplVar24;
                  if (pppppplVar32 == pppppplVar35) break;
                  if ((pppppplVar35 == (long ******)0x0) || (((ulong)pppppplVar35[3] & 1) != 0)) {
                    ppppppplVar36 = (long *******)*pppppplVar32;
                    if (ppppppplVar16 == ppppppplVar36) {
                      pppppplVar35 = ppppppplVar36[1];
                      *pppppplVar32 = (long *****)pppppplVar35;
                      if (pppppplVar35 != (long ******)0x0) {
                        pppppplVar35[2] = (long *****)pppppplVar32;
                        ppppppplVar24 = (long *******)pppppplVar32[2];
                      }
                      ppppppplVar36[2] = (long ******)ppppppplVar24;
                      if (pppppplVar32 == *ppppppplVar24) {
                        *ppppppplVar24 = (long ******)ppppppplVar36;
                      }
                      else {
                        ppppppplVar24[1] = (long ******)ppppppplVar36;
                      }
                      ppppppplVar36[1] = pppppplVar32;
                      pppppplVar32[2] = (long *****)ppppppplVar36;
                      ppppppplVar24 = (long *******)ppppppplVar36[2];
                      *(undefined1 *)(ppppppplVar36 + 3) = 1;
                      pppppplVar32 = ppppppplVar24[1];
                      *(undefined1 *)(ppppppplVar24 + 3) = 0;
                      pppppplVar35 = (long ******)*pppppplVar32;
                      ppppppplVar24[1] = pppppplVar35;
                    }
                    else {
                      *(undefined1 *)(pppppplVar32 + 3) = 1;
                      pppppplVar32 = ppppppplVar24[1];
                      *(undefined1 *)(ppppppplVar24 + 3) = 0;
                      pppppplVar35 = (long ******)*pppppplVar32;
                      ppppppplVar24[1] = pppppplVar35;
                    }
                    if (pppppplVar35 != (long ******)0x0) {
                      pppppplVar35[2] = (long *****)ppppppplVar24;
                    }
                    pppppplVar35 = ppppppplVar24[2];
                    pppppplVar32[2] = (long *****)pppppplVar35;
                    if (ppppppplVar24 == (long *******)*pppppplVar35) {
                      *pppppplVar35 = (long *****)pppppplVar32;
                    }
                    else {
                      pppppplVar35[1] = (long *****)pppppplVar32;
                    }
                    *pppppplVar32 = (long *****)ppppppplVar24;
                    ppppppplVar24[2] = pppppplVar32;
                    goto LAB_007826cc;
                  }
                  *(undefined1 *)(pppppplVar32 + 3) = 1;
                  *(bool *)(ppppppplVar24 + 3) = ppppppplVar24 == local_1f0;
                  *(undefined1 *)(pppppplVar35 + 3) = 1;
                  ppppppplVar16 = ppppppplVar24;
                  if (ppppppplVar24 == local_1f0) goto LAB_007826cc;
                }
                pppppplVar38 = ppppppplVar24[1];
                if ((pppppplVar38 == (long ******)0x0) || (((ulong)pppppplVar38[3] & 1) != 0)) {
                  if (ppppppplVar16 == (long *******)*pppppplVar32) {
                    *(undefined1 *)(pppppplVar32 + 3) = 1;
                    *(undefined1 *)(ppppppplVar24 + 3) = 0;
                    pppppplVar32 = (long ******)pppppplVar35[1];
                    *ppppppplVar24 = pppppplVar32;
                  }
                  else {
                    pppppplVar38 = (long ******)pppppplVar32[1];
                    ppppplVar37 = *pppppplVar38;
                    pppppplVar32[1] = ppppplVar37;
                    if (ppppplVar37 == (long *****)0x0) {
                      pppppplVar38[2] = (long *****)ppppppplVar24;
LAB_00782678:
                      *ppppppplVar24 = pppppplVar38;
                    }
                    else {
                      ppppplVar37[2] = (long ****)pppppplVar32;
                      ppppppplVar24 = (long *******)pppppplVar32[2];
                      pppppplVar35 = *ppppppplVar24;
                      pppppplVar38[2] = (long *****)ppppppplVar24;
                      if (pppppplVar32 == pppppplVar35) goto LAB_00782678;
                      ppppppplVar24[1] = pppppplVar38;
                    }
                    *pppppplVar38 = (long *****)pppppplVar32;
                    pppppplVar32[2] = (long *****)pppppplVar38;
                    ppppppplVar24 = (long *******)pppppplVar38[2];
                    pppppplVar35 = *ppppppplVar24;
                    *(undefined1 *)(pppppplVar38 + 3) = 1;
                    *(undefined1 *)(ppppppplVar24 + 3) = 0;
                    pppppplVar32 = (long ******)pppppplVar35[1];
                    *ppppppplVar24 = pppppplVar32;
                  }
                  if (pppppplVar32 != (long ******)0x0) {
                    pppppplVar32[2] = (long *****)ppppppplVar24;
                  }
                  pppppplVar32 = ppppppplVar24[2];
                  pppppplVar35[2] = (long *****)pppppplVar32;
                  if (ppppppplVar24 == (long *******)*pppppplVar32) {
                    *pppppplVar32 = (long *****)pppppplVar35;
                  }
                  else {
                    pppppplVar32[1] = (long *****)pppppplVar35;
                  }
                  pppppplVar35[1] = (long *****)ppppppplVar24;
                  ppppppplVar24[2] = pppppplVar35;
                  break;
                }
                *(undefined1 *)(pppppplVar32 + 3) = 1;
                *(bool *)(ppppppplVar24 + 3) = ppppppplVar24 == local_1f0;
                *(undefined1 *)(pppppplVar38 + 3) = 1;
                ppppppplVar16 = ppppppplVar24;
              } while (ppppppplVar24 != local_1f0);
            }
LAB_007826cc:
            local_1e8 = local_1e8 + 1;
            if ((((ulong)(*(long *)(lVar5 + 0xb0) - *(long *)(lVar5 + 0xa8) >> 2) <= (ulong)uVar27)
                || (uVar6 = *(uint *)(*(long *)(lVar5 + 0xa8) + (ulong)uVar27 * 4),
                   uVar6 == 0xffffffff)) || (*(long *)(lVar5 + 0x90) == 0)) {
LAB_0078296c:
              uVar42 = true;
              ppuVar44 = local_100;
              goto joined_r0x007829fc;
            }
            uVar54 = *puVar4;
            puVar50 = (undefined4 *)(*(long *)(lVar5 + 0x90) + (ulong)uVar6 * 0x18);
                    /* try { // try from 0078270c to 00782797 has its CatchHandler @ 007839d8 */
            uVar17 = FUN_005fb648(uVar54,puVar50,uVar53);
            if ((uVar17 & 1) != 0) goto LAB_007829f8;
            iVar14 = puVar50[2];
            if (iVar14 < 0x4a) {
              if (iVar14 == 0x3c) {
                if ((uint)*(byte *)((long)puVar50 + 0xe) != (uVar12 & 0xff)) {
                  if (((uVar12 & 0xff) != (puVar50[4] & 0xff)) &&
                     ((uVar12 & 0xff) != ((uint)puVar50[4] >> 8 & 0xff))) goto LAB_00782800;
                }
LAB_007829f8:
                uVar42 = true;
                ppuVar44 = local_100;
                goto joined_r0x007829fc;
              }
              if (iVar14 == 0x44) {
LAB_00782760:
                iVar14 = FUN_005780d4(puVar50[3],*puVar50);
                if ((iVar14 < 0) || (lVar18 = FUN_005cb1d8(uVar54), lVar18 == 0)) goto LAB_0078296c;
                uVar17 = FUN_005fb648(uVar54,lVar18,uVar53);
                if ((uVar17 & 1) != 0) goto LAB_007829f8;
              }
              else if (iVar14 == 0x49) goto LAB_007827a0;
            }
            else if (iVar14 == 0x4a) {
              if (((uint)*(byte *)((long)puVar50 + 0xe) == (uVar12 & 0xff)) ||
                 ((uVar12 & 0xff) == (puVar50[4] & 0xff))) goto LAB_007829f8;
            }
            else if (iVar14 == 0x4b) {
LAB_007827a0:
              if ((uint)*(byte *)((long)puVar50 + 0xe) == (uVar12 & 0xff)) goto LAB_007829f8;
            }
            else if (iVar14 == 0x59) goto LAB_00782760;
LAB_00782800:
            plVar33 = (long *)*plVar25;
            if (plVar33 != (long *)0x0) {
              plVar23 = plVar25;
              do {
                lVar18 = 8;
                if (uVar27 <= *(uint *)(plVar33 + 4)) {
                  lVar18 = 0;
                  plVar23 = plVar33;
                }
                plVar33 = *(long **)((long)plVar33 + lVar18);
              } while (plVar33 != (long *)0x0);
              if (plVar23 != plVar25) {
                if (*(uint *)(plVar23 + 4) <= uVar27) {
                  if ((plVar23[uVar30 + 9] & uVar31) == 0) {
                    puVar45 = (uint *)plVar23[6];
                    puVar51 = (uint *)plVar23[7];
                    if (puVar45 == puVar51) {
LAB_00782860:
                    }
                    else {
                      do {
                        while (uVar27 = *puVar45, ppuVar52 < ppuVar44) {
                          local_100 = (undefined4 **)((long)ppuVar52 + 4);
                          *(uint *)ppuVar52 = uVar27;
                          puVar45 = puVar45 + 1;
                          ppuVar52 = local_100;
                          if (puVar45 == puVar51) goto LAB_0078292c;
                        }
                        __n = (long)ppuVar52 - (long)ppuVar15;
                        uVar17 = ((long)__n >> 2) + 1;
                        if (uVar17 >> 0x3e != 0) {
LAB_0078382c:
                          if (*(long *)(lVar8 + 0x28) != local_78) goto LAB_00783a30;
                          FUN_00306218(&local_108);
                          goto LAB_00783848;
                        }
                        uVar34 = (long)ppuVar44 - (long)ppuVar15 >> 1;
                        if (uVar34 <= uVar17) {
                          uVar34 = uVar17;
                        }
                        if (0x7ffffffffffffffb < (ulong)((long)ppuVar44 - (long)ppuVar15)) {
                          uVar34 = 0x3fffffffffffffff;
                        }
                        if (uVar34 >> 0x3e != 0) {
                          if (*(long *)(lVar8 + 0x28) == local_78) {
                    /* try { // try from 00783828 to 00783847 has its CatchHandler @ 007839c8 */
                            FUN_00266a44();
                            goto LAB_0078382c;
                          }
                          goto LAB_00783a30;
                        }
                    /* try { // try from 007828d4 to 007828d7 has its CatchHandler @ 007839c0 */
                        lVar18 = FUN_00860984(uVar34 << 2);
                        puVar1 = (uint *)(lVar18 + __n);
                        ppuVar44 = (undefined4 **)(lVar18 + uVar34 * 4);
                        __dest_00 = (undefined4 **)(puVar1 + -((long)__n >> 2));
                        ppuVar52 = (undefined4 **)(puVar1 + 1);
                        *puVar1 = uVar27;
                        memcpy(__dest_00,ppuVar15,__n);
                        local_108 = __dest_00;
                        local_f8 = ppuVar44;
                        if (ppuVar15 != (undefined4 **)0x0) {
                          local_100 = ppuVar52;
                          free(ppuVar15);
                        }
                        puVar45 = puVar45 + 1;
                        ppuVar15 = __dest_00;
                        local_100 = ppuVar52;
                      } while (puVar45 != puVar51);
LAB_0078292c:
                      ppuVar15 = local_108;
                      ppuVar52 = local_100;
                    }
                  }
                }
              }
            }
          }
        } while (ppuVar15 != ppuVar52);
        uVar42 = false;
        ppuVar44 = local_100;
joined_r0x007829fc:
        local_100 = ppuVar15;
        if (local_100 != (undefined4 **)0x0) {
          free(local_100);
          ppuVar44 = local_100;
        }
        local_100 = ppuVar44;
        FUN_006bea3c(&local_1f8,local_1f0);
        pbVar9 = local_290;
        if ((bool)uVar42) {
          if (local_288 < local_280) {
            *local_288 = (byte)uVar53;
            pbVar43 = local_288;
          }
          else {
            __n = (long)local_288 - (long)local_290;
            uVar30 = __n + 1;
            if ((long)uVar30 < 0) {
LAB_00783848:
              if (*(long *)(lVar8 + 0x28) == local_78) {
                    /* try { // try from 0078385c to 00783863 has its CatchHandler @ 00783938 */
                uVar54 = FUN_0024ab84(&local_290);
                    /* catch() { ... } // from try @ 007835c4 with catch @ 00783864 */
                    /* catch() { ... } // from try @ 00783690 with catch @ 00783914 */
                FUN_0077dc10(&local_1f8,*(undefined8 *)(__n + 0x80));
                if (local_290 == (byte *)0x0) goto LAB_0078399c;
                while( true ) {
                  local_288 = local_290;
                  free(local_290);
                  if (*(long *)(lVar8 + 0x28) != local_78) break;
                  while( true ) {
                    uVar54 = FUN_0085cbfc(uVar54);
                    /* catch() { ... } // from try @ 00782448 with catch @ 007839b8 */
                    FUN_006bea3c(&local_1f8,*(undefined8 *)(__n + 0x80));
                    if (local_290 != (byte *)0x0) break;
LAB_0078399c:
                    if (*(long *)(lVar8 + 0x28) != local_78) goto LAB_00783a30;
                  }
                }
              }
              goto LAB_00783a30;
            }
            uVar31 = ((long)local_280 - (long)local_290) * 2;
            if (uVar31 <= uVar30) {
              uVar31 = uVar30;
            }
            if (0x3ffffffffffffffe < (ulong)((long)local_280 - (long)local_290)) {
              uVar31 = 0x7fffffffffffffff;
            }
            if (uVar31 == 0) {
              __dest = (byte *)0x0;
            }
            else {
                    /* try { // try from 007829e4 to 007829eb has its CatchHandler @ 00783910 */
              __dest = (byte *)FUN_00860984(uVar31);
            }
            pbVar43 = __dest + __n;
            *pbVar43 = (byte)uVar53;
            memcpy(__dest,pbVar9,__n);
            local_290 = __dest;
            local_280 = __dest + uVar31;
            if (pbVar9 != (byte *)0x0) {
              free(pbVar9);
            }
          }
          local_288 = pbVar43 + 1;
        }
      }
      uVar53 = (ulong)(uVar12 + 1);
      uVar27 = *(uint *)param_2[3];
    } while (uVar12 + 1 < uVar27);
    plVar33 = (long *)*param_2;
    plVar23 = (long *)*plVar33;
  }
  pbVar9 = local_290;
  while (plVar23 != plVar33 + 1) {
    if ((uVar41 <= *(uint *)(plVar23 + 4)) && (*(uint *)(plVar23 + 4) < uVar40)) {
      puVar45 = (uint *)plVar23[6];
      while (puVar45 != (uint *)plVar23[7]) {
        uVar12 = *puVar45;
        puVar45 = puVar45 + 1;
        if (uVar12 == local_274) {
          bVar21 = 0;
          goto joined_r0x00782aec;
        }
      }
    }
    plVar25 = plVar23;
    plVar29 = (long *)plVar23[1];
    if ((long *)plVar23[1] == (long *)0x0) {
      do {
        plVar23 = (long *)plVar25[2];
        bVar11 = plVar25 != (long *)*plVar23;
        plVar25 = plVar23;
      } while (bVar11);
    }
    else {
      do {
        plVar23 = plVar29;
        plVar29 = (long *)*plVar23;
      } while ((long *)*plVar23 != (long *)0x0);
    }
  }
  bVar21 = 1;
joined_r0x00782aec:
  if (local_290 == local_288) {
    local_294[0] = 0;
    local_298[0] = 1;
    local_29c[0] = '\x01';
    local_2a0[0] = '\x01';
    local_1f8 = (long *******)((ulong)local_1f8 & 0xffffffffffffff00);
    local_110 = 0;
    local_108 = (undefined4 **)CONCAT44(local_108._4_4_,param_3);
    local_100 = (undefined4 **)0x0;
    local_f8 = (undefined4 **)0x0;
    local_f0 = (undefined4 ***)0x0;
                    /* try { // try from 00782bc0 to 00782bc7 has its CatchHandler @ 007838fc */
    FUN_00654dd0(&local_100,*param_6,param_6[1],(param_6[1] - *param_6 >> 3) * 0x34f72c234f72c235);
    local_e8 = (undefined4 **)param_6[3];
    local_248 = &local_2b8;
    local_2b8 = (undefined4 *)0x0;
    local_2b0 = (undefined4 *)0x0;
    local_2a8 = (undefined4 *)0x0;
    local_240 = (undefined4 *)((ulong)local_240 & 0xffffffffffffff00);
                    /* try { // try from 00782be4 to 00782beb has its CatchHandler @ 007838e4 */
    puVar50 = (undefined4 *)FUN_00860984(0x28);
    local_2a8 = puVar50 + 10;
    local_220 = &local_2a8;
    ppuStack_218 = &local_2d8;
    local_208 = local_208 & 0xffffffffffffff00;
    *puVar50 = local_108._0_4_;
    *(undefined8 *)(puVar50 + 4) = 0;
    *(undefined8 *)(puVar50 + 6) = 0;
    *(undefined8 *)(puVar50 + 2) = 0;
    local_2d8 = puVar50;
    local_2b8 = puVar50;
    local_2b0 = puVar50;
    local_270 = puVar50;
    local_210 = &local_270;
                    /* try { // try from 00782c38 to 00782c3b has its CatchHandler @ 007838d0 */
    FUN_00654dd0();
    ppuVar15 = local_100;
    *(undefined4 ***)(puVar50 + 8) = local_e8;
    local_2b0 = local_270 + 10;
    ppuVar44 = local_f8;
    if (local_100 != (undefined4 **)0x0) {
      for (; ppuVar15 != ppuVar44; ppuVar44 = ppuVar44 + -0x1d) {
        FUN_00526810(ppuVar44 + -0x1d);
      }
      local_f8 = ppuVar15;
      free(local_100);
    }
    puStack_2d0 = local_a0;
    uVar27 = 0;
    local_2d8 = (undefined4 *)param_2[3];
    local_200 = 0x3f800000;
    ppuStack_218 = (undefined4 **)0x0;
    local_220 = (undefined4 **)0x0;
    local_208 = 0;
    local_210 = (undefined4 **)0x0;
    local_2c8 = local_278;
    lStack_2c0 = lVar5;
LAB_00782d00:
    puVar50 = local_2b0;
    if (local_2b8 != local_2b0) {
      if (uVar27 == 0x40) {
        uVar22 = 0;
        goto LAB_00783398;
      }
      local_248 = (undefined4 **)CONCAT44(local_248._4_4_,local_2b0[-10]);
      puStack_238 = *(undefined4 **)(local_2b0 + -6);
      local_240 = *(undefined4 **)(local_2b0 + -8);
      local_230 = *(undefined8 *)(local_2b0 + -4);
      *(undefined8 *)(local_2b0 + -6) = 0;
      *(undefined8 *)(local_2b0 + -4) = 0;
      *(undefined8 *)(local_2b0 + -8) = 0;
      local_228 = *(undefined8 *)(local_2b0 + -2);
      pvVar46 = *(void **)(local_2b0 + -8);
      if (pvVar46 != (void *)0x0) {
        pvVar48 = *(void **)(local_2b0 + -6);
        pvVar19 = pvVar46;
        if (pvVar46 != pvVar48) {
          do {
            pvVar48 = (void *)((long)pvVar48 + -0xe8);
            FUN_00526810(pvVar48);
          } while (pvVar48 != pvVar46);
          pvVar19 = *(void **)(puVar50 + -8);
        }
        *(void **)(puVar50 + -6) = pvVar46;
        free(pvVar19);
      }
      local_2b0 = puVar50 + -10;
      uVar41 = (ulong)local_248 & 0xffffffff;
      local_250 = 0x3f800000;
      uStack_268 = 0;
      local_270 = (undefined4 *)0x0;
      uStack_258 = 0;
      local_260 = (long *)0x0;
      if (uVar41 < uVar40) {
        do {
          if ((((ulong)(*(long *)(lVar5 + 0xb0) - *(long *)(lVar5 + 0xa8) >> 2) <= uVar41) ||
              (uVar12 = *(uint *)(*(long *)(lVar5 + 0xa8) + uVar41 * 4), uVar12 == 0xffffffff)) ||
             (local_2e0 = (undefined4 *)(*(long *)(lVar5 + 0x90) + (ulong)uVar12 * 0x18),
             *(long *)(lVar5 + 0x90) == 0)) {
            uVar42 = false;
            *param_1 = 0;
            *(undefined1 *)(param_1 + 2) = 0;
            *(undefined1 *)(param_1 + 0x3c) = 0;
            *(undefined1 *)(param_1 + 0x3e) = 0;
            plVar33 = local_260;
            goto joined_r0x00783298;
          }
          iVar14 = local_2e0[2];
          if (iVar14 == 3) {
            if (*(char *)((long)local_2e0 + 0xf) == '\0') goto LAB_00782e40;
                    /* try { // try from 00782f18 to 00782f27 has its CatchHandler @ 0078390c */
            uVar41 = FUN_007840f0(param_2[5],local_2e0,&local_240,&local_270,auStack_2fc);
            if ((uVar41 & 1) == 0) goto LAB_0078302c;
                    /* try { // try from 00782f38 to 00782f3b has its CatchHandler @ 00783904 */
            uVar12 = FUN_005780d4(local_2e0[3],*local_2e0);
            if (uVar12 == local_274) {
              local_294[0] = 1;
              piVar49 = local_240 + (ulong)local_278[0] * 0x3a;
              local_298[0] = 0;
              local_29c[0] = '\0';
              if (1 < *piVar49 - 1U) goto LAB_007830dc;
              if ((local_110 & 1) == 0) {
                    /* try { // try from 00783060 to 0078306b has its CatchHandler @ 007838c0 */
                FUN_005dad10(&local_1f8,piVar49);
                local_110 = 1;
                iVar14 = 0x18;
                goto LAB_00783044;
              }
              if ((int)local_1f8 == *piVar49) {
                    /* try { // try from 00782f90 to 00782fa3 has its CatchHandler @ 007838b8 */
                FUN_0060a64c(&local_108,lVar5,&local_1f8,0);
                    /* try { // try from 00782fa4 to 00782fb7 has its CatchHandler @ 00783894 */
                FUN_0060a64c(local_2f8,lVar5,piVar49,0);
                bVar2 = local_2f8[0];
                bVar21 = (byte)local_108;
                ppuVar15 = (undefined4 **)(ulong)((byte)local_108 >> 1);
                ppuVar44 = ppuVar15;
                if (((ulong)local_108 & 1) != 0) {
                  ppuVar44 = local_100;
                }
                ppuVar52 = (undefined4 **)(ulong)(local_2f8[0] >> 1);
                if ((local_2f8[0] & 1) != 0) {
                  ppuVar52 = local_2f0;
                }
                if (ppuVar44 == ppuVar52) {
                  pcVar20 = (char *)((ulong)local_2f8 | 1);
                  if ((local_2f8[0] & 1) != 0) {
                    pcVar20 = local_2e8;
                  }
                  if (((ulong)local_108 & 1) == 0) {
                    if ((byte)local_108 >> 1 == 0) {
                      bVar11 = false;
                    }
                    else {
                      pcVar26 = (char *)((ulong)&local_108 | 1);
                      do {
                        ppuVar15 = (undefined4 **)((long)ppuVar15 + -1);
                        bVar11 = *pcVar26 != *pcVar20;
                        if (bVar11) break;
                        pcVar20 = pcVar20 + 1;
                        pcVar26 = pcVar26 + 1;
                      } while (ppuVar15 != (undefined4 **)0x0);
                    }
                  }
                  else {
                    iVar14 = memcmp(local_f8,pcVar20,(size_t)local_100);
                    bVar11 = iVar14 != 0;
                  }
                }
                else {
                  bVar11 = true;
                }
                if ((bVar2 & 1) != 0) {
                  free(local_2e8);
                  bVar21 = (byte)local_108;
                }
                if ((bVar21 & 1) != 0) {
                  free(local_f8);
                }
                if (!bVar11) goto LAB_007830e0;
              }
LAB_007830dc:
              local_2a0[0] = '\0';
              goto LAB_007830e0;
            }
            local_248 = (undefined4 **)CONCAT44(local_248._4_4_,uVar12);
            iVar14 = 0x17;
            goto LAB_00783044;
          }
          if ((iVar14 == 0x43) || (iVar14 == 0x17)) {
                    /* try { // try from 00782e20 to 00782e23 has its CatchHandler @ 00783950 */
            uVar12 = FUN_005780d4(local_2e0[3],*local_2e0);
            if (uVar12 == local_274) {
              local_294[0] = 1;
              piVar49 = local_240 + (ulong)local_278[0] * 0x3a;
              local_298[0] = 0;
              local_29c[0] = '\0';
              if (3 < *piVar49 - 1U) goto LAB_007832fc;
              if ((local_110 & 1) == 0) {
                    /* try { // try from 0078327c to 00783287 has its CatchHandler @ 007838bc */
                FUN_005dad10(&local_1f8,piVar49);
                uVar42 = true;
                local_110 = 1;
                plVar33 = local_260;
                goto joined_r0x00783298;
              }
              if ((int)local_1f8 != *piVar49) goto LAB_007832fc;
                    /* try { // try from 007831c8 to 007831db has its CatchHandler @ 00783870 */
              FUN_0060a64c(&local_108,lVar5,&local_1f8,0);
                    /* try { // try from 007831dc to 007831ef has its CatchHandler @ 0078386c */
              FUN_0060a64c(local_2f8,lVar5,piVar49,0);
              bVar2 = local_2f8[0];
              bVar21 = (byte)local_108;
              ppuVar15 = (undefined4 **)(ulong)((byte)local_108 >> 1);
              ppuVar44 = ppuVar15;
              if (((ulong)local_108 & 1) != 0) {
                ppuVar44 = local_100;
              }
              ppuVar52 = (undefined4 **)(ulong)(local_2f8[0] >> 1);
              if ((local_2f8[0] & 1) != 0) {
                ppuVar52 = local_2f0;
              }
              if (ppuVar44 != ppuVar52) {
                bVar11 = true;
                goto LAB_007832c0;
              }
              pcVar20 = (char *)((ulong)local_2f8 | 1);
              if ((local_2f8[0] & 1) != 0) {
                pcVar20 = local_2e8;
              }
              if (((ulong)local_108 & 1) != 0) {
                iVar14 = memcmp(local_f8,pcVar20,(size_t)local_100);
                bVar11 = iVar14 != 0;
                goto LAB_007832c0;
              }
              if ((byte)local_108 >> 1 == 0) {
                bVar11 = false;
                goto LAB_007832c0;
              }
              pcVar26 = (char *)((ulong)&local_108 | 1);
              goto LAB_00783240;
            }
            local_248 = (undefined4 **)CONCAT44(local_248._4_4_,uVar12);
          }
          else {
LAB_00782e40:
                    /* try { // try from 00782e40 to 00782e43 has its CatchHandler @ 0078394c */
            uVar41 = FUN_007e21dc();
            if ((uVar41 & 1) == 0) {
              local_108 = (undefined4 **)((ulong)local_108 & 0xffffffff00000000);
                    /* try { // try from 00782eec to 00782efb has its CatchHandler @ 00783934 */
              uVar41 = FUN_007840f0(param_2[5],local_2e0,&local_240,&local_270,&local_108);
              if ((uVar41 & 1) == 0) goto LAB_0078302c;
              iVar14 = 0;
              local_248 = (undefined4 **)CONCAT44(local_248._4_4_,local_108._0_4_);
            }
            else {
                    /* try { // try from 00782e54 to 00782e5b has its CatchHandler @ 00783930 */
              uVar13 = FUN_005780d4(local_2e0[3],*local_2e0);
              local_108 = (undefined4 **)&local_274;
              uVar22 = local_2e0[1];
              local_100 = &local_2d8;
              local_f0 = &local_220;
              local_e8 = &local_2b8;
              local_e0 = local_294;
              local_d8 = &local_2e0;
              local_c8 = local_298;
              local_c0 = local_29c;
              local_b0 = (long *******)&local_1f8;
                    /* try { // try from 00782eb4 to 00782ed3 has its CatchHandler @ 00783948 */
              local_f8 = &local_240;
              pbStack_d0 = local_278;
              pcStack_b8 = local_2a0;
              lStack_a8 = lVar5;
              uVar41 = FUN_0078b03c(&local_108,uVar13,1);
              if (((uVar41 & 1) == 0) ||
                 (uVar41 = FUN_0078b03c(&local_108,uVar22,0), (uVar41 & 1) == 0)) {
LAB_0078302c:
                iVar14 = 1;
                *param_1 = 0;
                *(undefined1 *)(param_1 + 2) = 0;
                *(undefined1 *)(param_1 + 0x3c) = 0;
                *(undefined1 *)(param_1 + 0x3e) = 0;
              }
              else {
LAB_007830e0:
                iVar14 = 0x18;
              }
            }
LAB_00783044:
            if ((iVar14 != 0) && (iVar14 != 0x17)) {
              if (iVar14 != 0x18) {
                uVar42 = false;
                plVar33 = local_260;
                goto joined_r0x00783298;
              }
              break;
            }
          }
          uVar41 = (ulong)local_248 & 0xffffffff;
        } while (uVar41 < uVar40);
        goto LAB_00783300;
      }
      uVar42 = true;
      goto LAB_00783108;
    }
    uVar22 = 0;
    if ((uVar27 < 0x40) && ((local_294[0] & 1) != 0)) {
      if ((local_2a0[0] != '\x01') || ((local_110 & 1) == 0)) {
        if ((local_298[0] & 1) == 0) {
          uVar22 = 3;
          if (local_29c[0] == '\0') {
            uVar22 = 0;
          }
        }
        else {
          uVar22 = 2;
        }
        goto LAB_00783398;
      }
      uVar42 = 1;
      *(undefined1 *)(param_1 + 2) = 0;
      *param_1 = 1;
      *(undefined1 *)(param_1 + 0x3c) = 0;
                    /* try { // try from 00783380 to 0078338b has its CatchHandler @ 00783874 */
      FUN_005dad10(param_1 + 2,&local_1f8);
    }
    else {
LAB_00783398:
      uVar42 = 0;
      *param_1 = uVar22;
      *(undefined1 *)(param_1 + 2) = 0;
    }
    *(undefined1 *)(param_1 + 0x3c) = uVar42;
    *(undefined1 *)(param_1 + 0x3e) = 0;
    goto LAB_007833ac;
  }
  bVar11 = (bool)(bVar21 ^ 1);
  if ((long)local_288 - (long)local_290 != 1) {
    bVar11 = true;
  }
  if (!bVar11) {
    bVar21 = *local_290;
    uVar53 = (ulong)bVar21;
    if (uVar27 != 0) {
      uVar30 = 0;
      do {
        uVar12 = (uint)uVar30;
        if (((uint)bVar21 != (uVar12 & 0xff)) &&
           ((local_a0[uVar12 >> 6 & 3] >> (uVar30 & 0x3f) & 1) != 0)) {
                    /* try { // try from 00782b54 to 00782b5b has its CatchHandler @ 00783908 */
          uVar30 = FUN_00776834(param_2[4],uVar30,local_274);
          if ((uVar30 & 1) != 0) goto LAB_007837b8;
          uVar27 = *(uint *)param_2[3];
        }
        uVar30 = (ulong)(uVar12 + 1);
      } while (uVar12 + 1 < uVar27);
    }
    if (*(int *)(*param_6 + uVar53 * 0xe8) != 0) {
LAB_00783324:
      *(undefined1 *)(param_1 + 2) = 0;
      *param_1 = 4;
      *(undefined1 *)(param_1 + 0x3c) = 0;
      *(byte *)(param_1 + 0x3e) = bVar21;
      goto joined_r0x0078333c;
    }
    local_1f0 = (long *******)0x0;
    local_1e8 = 0;
    local_1f8 = (long *******)&local_1f0;
                    /* try { // try from 00783464 to 0078346b has its CatchHandler @ 007838c4 */
    ppppppplVar24 = (long *******)FUN_00860984(0x28);
    *(undefined1 *)(ppppppplVar24 + 4) = 0;
    *(uint *)((long)ppppppplVar24 + 0x1c) = param_3;
    *ppppppplVar24 = (long ******)0x0;
    ppppppplVar24[1] = (long ******)0x0;
    ppppppplVar24[2] = (long ******)&local_1f0;
    local_1f8 = ppppppplVar24;
    local_1f0 = ppppppplVar24;
    FUN_006bea84(ppppppplVar24,ppppppplVar24);
    *(undefined1 *)(ppppppplVar24 + 4) = 0;
    local_1e8 = local_1e8 + 1;
    plVar23 = (undefined8 *)*param_2 + 1;
    plVar33 = *(long **)*param_2;
    if (plVar33 != plVar23) {
      do {
        uVar30 = (ulong)*(uint *)(plVar33 + 4);
        if (uVar41 <= uVar30) {
          if (uVar40 <= uVar30) break;
          if (local_1f0 != (long *******)0x0) {
            ppppppplVar24 = (long *******)&local_1f0;
            ppppppplVar16 = local_1f0;
            do {
              ppppppplVar39 = ppppppplVar16;
              ppppppplVar36 = ppppppplVar24;
              lVar18 = 8;
              ppppppplVar24 = ppppppplVar36;
              if (uVar30 <= *(uint *)((long)ppppppplVar39 + 0x1c)) {
                lVar18 = 0;
                ppppppplVar24 = ppppppplVar39;
              }
              ppppppplVar16 = *(long ********)((long)ppppppplVar39 + lVar18);
            } while (*(long ********)((long)ppppppplVar39 + lVar18) != (long *******)0x0);
            if ((long ********)ppppppplVar24 != &local_1f0) {
              if (uVar30 <= *(uint *)((long)ppppppplVar39 + 0x1c)) {
                ppppppplVar36 = ppppppplVar39;
              }
              if (*(uint *)((long)ppppppplVar36 + 0x1c) <= uVar30) {
                if ((((uVar30 < (ulong)(*(long *)(lVar5 + 0xb0) - *(long *)(lVar5 + 0xa8) >> 2)) &&
                     (uVar27 = *(uint *)(*(long *)(lVar5 + 0xa8) + uVar30 * 4), uVar27 != 0xffffffff
                     )) && (*(char *)(ppppppplVar24 + 4) == '\0')) && (*(long *)(lVar5 + 0x90) != 0)
                   ) {
                    /* try { // try from 007835c4 to 007835cb has its CatchHandler @ 00783864 */
                  uVar30 = FUN_00777098(*(undefined8 *)param_2[2],
                                        *(long *)(lVar5 + 0x90) + (ulong)uVar27 * 0x18,uVar53);
                  if ((uVar30 & 1) != 0) {
                    uVar42 = false;
                    goto joined_r0x007837ac;
                  }
LAB_007835f0:
                  bVar11 = (plVar33[(ulong)(bVar21 >> 6) + 9] & 1L << (uVar53 & 0x3f)) != 0;
                  puVar45 = (uint *)plVar33[6];
                  puVar51 = (uint *)plVar33[7];
                  if (puVar45 == puVar51) goto LAB_00783548;
                }
                else {
                  if (*(char *)(ppppppplVar24 + 4) == '\0') goto LAB_007835f0;
                  bVar11 = true;
                  puVar45 = (uint *)plVar33[6];
                  puVar51 = (uint *)plVar33[7];
                  if (puVar45 == puVar51) goto LAB_00783548;
                }
                do {
                  uVar27 = *puVar45;
                  ppppppplVar24 = (long *******)&local_1f0;
                  ppppppplVar16 = (long *******)&local_1f0;
                  if (local_1f0 != (long *******)0x0) {
                    ppppppplVar36 = local_1f0;
                    do {
                      while( true ) {
                        ppppppplVar24 = ppppppplVar36;
                        if (*(uint *)((long)ppppppplVar24 + 0x1c) <= uVar27) break;
                        ppppppplVar36 = (long *******)*ppppppplVar24;
                        ppppppplVar16 = ppppppplVar24;
                        if ((long *******)*ppppppplVar24 == (long *******)0x0) goto LAB_00783690;
                      }
                      if (uVar27 <= *(uint *)((long)ppppppplVar24 + 0x1c)) {
                        bVar2 = *(byte *)(ppppppplVar24 + 4);
                        if (bVar11 <= *(byte *)(ppppppplVar24 + 4)) {
                          bVar2 = bVar11;
                        }
                        *(byte *)(ppppppplVar24 + 4) = bVar2;
                        goto joined_r0x007836e4;
                      }
                      ppppppplVar36 = (long *******)ppppppplVar24[1];
                    } while ((long *******)ppppppplVar24[1] != (long *******)0x0);
                    ppppppplVar16 = ppppppplVar24 + 1;
                  }
LAB_00783690:
                    /* try { // try from 00783690 to 0078369b has its CatchHandler @ 00783914 */
                  pppppplVar32 = (long ******)FUN_00860984(0x28);
                  *(uint *)((long)pppppplVar32 + 0x1c) = uVar27;
                  *(bool *)(pppppplVar32 + 4) = bVar11;
                  *pppppplVar32 = (long *****)0x0;
                  pppppplVar32[1] = (long *****)0x0;
                  pppppplVar32[2] = (long *****)ppppppplVar24;
                  *ppppppplVar16 = pppppplVar32;
                  if ((long *******)*local_1f8 != (long *******)0x0) {
                    local_1f8 = (long *******)*local_1f8;
                  }
                  FUN_006bea84(local_1f0);
                  local_1e8 = local_1e8 + 1;
joined_r0x007836e4:
                  puVar45 = puVar45 + 1;
                } while (puVar45 != puVar51);
              }
            }
          }
        }
LAB_00783548:
        plVar25 = (long *)plVar33[1];
        plVar29 = plVar33;
        if ((long *)plVar33[1] == (long *)0x0) {
          do {
            plVar33 = (long *)plVar29[2];
            bVar11 = plVar29 != (long *)*plVar33;
            plVar29 = plVar33;
          } while (bVar11);
        }
        else {
          do {
            plVar33 = plVar25;
            plVar25 = (long *)*plVar33;
          } while ((long *)*plVar33 != (long *)0x0);
        }
      } while (plVar33 != plVar23);
    }
    uVar42 = true;
joined_r0x007837ac:
    if (local_1f0 != (long *******)0x0) {
      ppppppplVar24 = (long *******)&local_1f0;
      ppppppplVar16 = local_1f0;
      do {
        ppppppplVar39 = ppppppplVar16;
        ppppppplVar36 = ppppppplVar24;
        uVar41 = (ulong)*(uint *)((long)ppppppplVar39 + 0x1c);
        lVar5 = 8;
        if (uVar40 <= uVar41) {
          lVar5 = 0;
        }
        ppppppplVar24 = ppppppplVar36;
        if (uVar40 <= uVar41) {
          ppppppplVar24 = ppppppplVar39;
        }
        ppppppplVar16 = *(long ********)((long)ppppppplVar39 + lVar5);
      } while (*(long ********)((long)ppppppplVar39 + lVar5) != (long *******)0x0);
      if ((long ********)ppppppplVar24 != &local_1f0) {
        if (uVar40 <= uVar41) {
          ppppppplVar36 = ppppppplVar39;
        }
        uVar3 = false;
        if (*(uint *)((long)ppppppplVar36 + 0x1c) <= uVar40) {
          uVar3 = uVar42;
        }
        if ((bool)uVar3) {
          cVar7 = *(char *)(ppppppplVar24 + 4);
          FUN_0077dc10(&local_1f8);
          if (cVar7 == '\0') goto LAB_007837b8;
          goto LAB_00783324;
        }
      }
    }
    FUN_0077dc10(&local_1f8);
  }
LAB_007837b8:
  *param_1 = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  *(undefined1 *)(param_1 + 0x3e) = 0;
joined_r0x0078333c:
  if (pbVar9 != (byte *)0x0) {
    free(pbVar9);
  }
  if (*(long *)(lVar8 + 0x28) == local_78) {
    return;
  }
LAB_00783a30:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
  while( true ) {
    pcVar20 = pcVar20 + 1;
    pcVar26 = pcVar26 + 1;
    if (ppuVar15 == (undefined4 **)0x0) break;
LAB_00783240:
    ppuVar15 = (undefined4 **)((long)ppuVar15 + -1);
    bVar11 = *pcVar26 != *pcVar20;
    if (bVar11) break;
  }
LAB_007832c0:
  if ((bVar2 & 1) != 0) {
    free(local_2e8);
    bVar21 = (byte)local_108;
  }
  if ((bVar21 & 1) != 0) {
    free(local_f8);
  }
  if (bVar11) {
LAB_007832fc:
    local_2a0[0] = '\0';
  }
LAB_00783300:
  uVar42 = true;
  plVar33 = local_260;
joined_r0x00783298:
  while (plVar33 != (long *)0x0) {
    plVar23 = (long *)*plVar33;
    free(plVar33);
    plVar33 = plVar23;
  }
LAB_00783108:
  puVar50 = local_270;
  local_270 = (undefined4 *)0x0;
  if (puVar50 != (undefined4 *)0x0) {
    free(puVar50);
  }
  puVar47 = local_240;
  puVar50 = puStack_238;
  if (local_240 != (undefined4 *)0x0) {
    for (; puVar47 != puVar50; puVar50 = puVar50 + -0x3a) {
      FUN_00526810(puVar50 + -0x3a);
    }
    puStack_238 = puVar47;
    free(local_240);
  }
  uVar27 = uVar27 + 1;
  if (!(bool)uVar42) goto LAB_007833ac;
  goto LAB_00782d00;
LAB_007833ac:
  FUN_0078cf3c(&local_220);
  puVar47 = local_2b8;
  puVar50 = local_2b0;
  if (local_2b8 != (undefined4 *)0x0) {
    for (; puVar47 != puVar50; puVar50 = puVar50 + -10) {
      pvVar46 = *(void **)(puVar50 + -8);
      if (pvVar46 != (void *)0x0) {
        pvVar48 = *(void **)(puVar50 + -6);
        pvVar19 = pvVar46;
        if (pvVar46 != pvVar48) {
          do {
            pvVar48 = (void *)((long)pvVar48 + -0xe8);
            FUN_00526810(pvVar48);
          } while (pvVar48 != pvVar46);
          pvVar19 = *(void **)(puVar50 + -8);
        }
        *(void **)(puVar50 + -6) = pvVar46;
        free(pvVar19);
      }
    }
    local_2b0 = puVar47;
    free(local_2b8);
  }
  pbVar9 = local_290;
  if (local_110 == 1) {
    FUN_00526810(&local_1f8);
    pbVar9 = local_290;
  }
  goto joined_r0x0078333c;
}

