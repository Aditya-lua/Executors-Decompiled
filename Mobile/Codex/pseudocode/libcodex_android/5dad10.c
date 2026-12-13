// function: FUN_005dad10
// address: 0x5dad10
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005dad10(undefined4 *param_1,undefined4 *param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined4 uVar3;
  byte bVar4;
  char cVar5;
  undefined2 uVar6;
  bool bVar7;
  void *pvVar8;
  undefined8 *puVar9;
  void *pvVar10;
  long lVar11;
  undefined8 uVar12;
  ulong *puVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  byte *pbVar18;
  undefined8 *puVar19;
  ulong uVar20;
  byte *pbVar22;
  byte *pbVar21;
  ulong uVar23;
  undefined8 *puVar24;
  size_t sVar25;
  undefined8 *puVar26;
  undefined8 *puVar27;
  ulong uVar28;
  undefined8 *puVar29;
  ulong uVar30;
  undefined8 *puVar31;
  ulong *puVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined1 auVar35 [16];
  long lStack_f0;
  ulong uStack_e0;
  ulong uStack_d8;
  void *pvStack_d0;
  long lStack_c8;
  undefined1 *puStack_c0;
  code *pcStack_b8;
  void *pvStack_b0;
  undefined8 *puStack_a8;
  undefined8 *puStack_a0;
  undefined8 *puStack_98;
  undefined8 *puStack_90;
  undefined8 *puStack_88;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  byte *pbStack_70;
  undefined8 uStack_68;
  
  pbVar18 = (byte *)(param_1 + 2);
  *param_1 = *param_2;
  if ((*(byte *)(param_2 + 2) & 1) == 0) {
    uVar33 = *(undefined8 *)(param_2 + 4);
    uVar12 = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)(param_1 + 4) = uVar33;
    *(undefined8 *)pbVar18 = uVar12;
    if ((*(byte *)(param_2 + 8) & 1) == 0) goto LAB_005dad90;
LAB_005dad68:
                    /* try { // try from 005dad6c to 005dad73 has its CatchHandler @ 005daf0c */
    FUN_0024a7cc(param_1 + 8,*(undefined8 *)(param_2 + 0xc),*(undefined8 *)(param_2 + 10));
  }
  else {
    FUN_0024a7cc(pbVar18,*(undefined8 *)(param_2 + 6),*(undefined8 *)(param_2 + 4));
    if ((*(byte *)(param_2 + 8) & 1) != 0) goto LAB_005dad68;
LAB_005dad90:
    uVar33 = *(undefined8 *)(param_2 + 10);
    uVar12 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_2 + 0xc);
    *(undefined8 *)(param_1 + 10) = uVar33;
    *(undefined8 *)(param_1 + 8) = uVar12;
  }
  uVar6 = *(undefined2 *)(param_2 + 0xf);
  uVar3 = param_2[0xe];
  puVar19 = (undefined8 *)(param_1 + 0x10);
  *puVar19 = 0;
  *(undefined2 *)(param_1 + 0xf) = uVar6;
  param_1[0xe] = uVar3;
  *(undefined8 *)(param_1 + 0x12) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
                    /* try { // try from 005dadd4 to 005daddb has its CatchHandler @ 005daf1c */
  FUN_003db968(puVar19,*(long *)(param_2 + 0x10),*(long *)(param_2 + 0x12),
               (*(long *)(param_2 + 0x12) - *(long *)(param_2 + 0x10) >> 3) * -0x5555555555555555);
  if ((*(byte *)(param_2 + 0x16) & 1) == 0) {
    uVar33 = *(undefined8 *)(param_2 + 0x18);
    uVar12 = *(undefined8 *)(param_2 + 0x16);
    *(undefined8 *)(param_1 + 0x1a) = *(undefined8 *)(param_2 + 0x1a);
    *(undefined8 *)(param_1 + 0x18) = uVar33;
    *(undefined8 *)(param_1 + 0x16) = uVar12;
  }
  else {
                    /* try { // try from 005dae00 to 005dae07 has its CatchHandler @ 005daf04 */
    FUN_0024a7cc(param_1 + 0x16,*(undefined8 *)(param_2 + 0x1a),*(undefined8 *)(param_2 + 0x18));
  }
  *(undefined2 *)(param_1 + 0x1c) = *(undefined2 *)(param_2 + 0x1c);
  lVar11 = *(long *)(param_2 + 0x20);
  uVar12 = *(undefined8 *)(param_2 + 0x1e);
  puVar24 = (undefined8 *)(param_1 + 0x1e);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
  *puVar24 = uVar12;
  if (lVar11 != 0) {
    FUN_0085c940(1,lVar11 + 8);
  }
  lVar11 = *(long *)(param_2 + 0x24);
  uVar12 = *(undefined8 *)(param_2 + 0x22);
  puVar26 = (undefined8 *)(param_1 + 0x22);
  *(undefined8 *)(param_1 + 0x24) = *(undefined8 *)(param_2 + 0x24);
  *puVar26 = uVar12;
  if (lVar11 != 0) {
    FUN_0085c940(1,lVar11 + 8);
  }
  lVar11 = *(long *)(param_2 + 0x28);
  uVar12 = *(undefined8 *)(param_2 + 0x26);
  puVar27 = (undefined8 *)(param_1 + 0x26);
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
  *puVar27 = uVar12;
  if (lVar11 != 0) {
    FUN_0085c940(1,lVar11 + 8);
  }
  lVar11 = *(long *)(param_2 + 0x2c);
  uVar12 = *(undefined8 *)(param_2 + 0x2a);
  puVar29 = (undefined8 *)(param_1 + 0x2a);
  *(undefined8 *)(param_1 + 0x2c) = *(undefined8 *)(param_2 + 0x2c);
  *puVar29 = uVar12;
  if (lVar11 != 0) {
    FUN_0085c940(1,lVar11 + 8);
  }
  uVar12 = *(undefined8 *)((long)param_2 + 0xc6);
  uVar34 = *(undefined8 *)(param_2 + 0x30);
  uVar33 = *(undefined8 *)(param_2 + 0x2e);
  puVar31 = (undefined8 *)(param_1 + 0x34);
  *puVar31 = 0;
  *(undefined8 *)((long)param_1 + 0xc6) = uVar12;
  *(undefined8 *)(param_1 + 0x30) = uVar34;
  *(undefined8 *)(param_1 + 0x2e) = uVar33;
  *(undefined8 *)(param_1 + 0x36) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  pvVar10 = *(void **)(param_2 + 0x34);
  sVar25 = *(long *)(param_2 + 0x36) - (long)pvVar10;
  if (sVar25 == 0) {
    return;
  }
  if (-1 < (long)sVar25) {
                    /* try { // try from 005daebc to 005daec3 has its CatchHandler @ 005daf24 */
    pvVar8 = (void *)FUN_00860984(sVar25);
    *(void **)(param_1 + 0x34) = pvVar8;
    *(void **)(param_1 + 0x36) = pvVar8;
    *(size_t *)(param_1 + 0x38) = (long)pvVar8 + sVar25;
    memcpy(pvVar8,pvVar10,sVar25);
    *(size_t *)(param_1 + 0x36) = (long)pvVar8 + sVar25;
    return;
  }
                    /* try { // try from 005daefc to 005daf03 has its CatchHandler @ 005daf24 */
  uVar12 = FUN_002f8cb8(puVar31);
                    /* catch() { ... } // from try @ 005dae00 with catch @ 005daf04 */
  FUN_002aa7cc(puVar19);
  if ((*(byte *)(param_1 + 8) & 1) != 0) goto LAB_005daf9c;
  bVar4 = *pbVar18;
  while ((bVar4 & 1) == 0) {
    FUN_0085cbfc(uVar12);
LAB_005daf9c:
    free(*(void **)(param_1 + 0xc));
    bVar4 = *pbVar18;
  }
  free(*(void **)(param_1 + 6));
  auVar35 = FUN_0085cbfc(uVar12);
  pbVar22 = auVar35._8_8_;
  puVar9 = auVar35._0_8_;
  pcStack_b8 = FUN_005dafcc;
  lVar11 = tpidr_el0;
  lStack_c8 = *(long *)(lVar11 + 0x28);
  puVar13 = (ulong *)puVar9[5];
  puStack_c0 = (undefined1 *)((long)register0x00000008 + -0x60);
  pvStack_b0 = pvVar10;
  puStack_a8 = puVar31;
  puStack_a0 = puVar29;
  puStack_98 = puVar27;
  puStack_90 = puVar26;
  puStack_88 = puVar24;
  uStack_80 = uVar12;
  puStack_78 = puVar19;
  pbStack_70 = pbVar18;
  uStack_68 = param_1;
  if ((puVar13[2] & 1) == 0) {
    uVar30 = (ulong)(*pbVar22 >> 1);
    if ((*pbVar22 & 1) != 0) {
      uVar30 = *(ulong *)(pbVar22 + 8);
    }
    if (uVar30 == 0) {
      pbVar18 = (byte *)*puVar9;
      pbVar22 = (byte *)puVar9[1];
      puStack_c0 = (undefined1 *)((long)register0x00000008 + -0x60);
      if (pbVar18 != pbVar22) {
        uVar30 = (ulong)(pbVar22[-0x18] >> 1);
        if ((pbVar22[-0x18] & 1) != 0) {
          uVar30 = *(ulong *)(pbVar22 + -0x10);
        }
        puStack_c0 = (undefined1 *)((long)register0x00000008 + -0x60);
        if (uVar30 != 0) {
          if (puVar13[1] < *puVar13) {
            pbVar21 = (byte *)puVar9[2];
            puVar13[1] = puVar13[1] + 1;
            if (pbVar21 <= pbVar22) {
              sVar25 = (long)pbVar22 - (long)pbVar18;
              uVar30 = ((long)sVar25 >> 3) * -0x5555555555555555 + 1;
              puStack_c0 = (undefined1 *)((long)register0x00000008 + -0x60);
              if (uVar30 < 0xaaaaaaaaaaaaaab) {
                lVar14 = (long)pbVar21 - (long)pbVar18 >> 3;
                uVar23 = lVar14 * 0x5555555555555556;
                if (uVar23 <= uVar30) {
                  uVar23 = uVar30;
                }
                if (0x555555555555554 < (ulong)(lVar14 * -0x5555555555555555)) {
                  uVar23 = 0xaaaaaaaaaaaaaaa;
                }
                puStack_c0 = (undefined1 *)((long)register0x00000008 + -0x60);
                if (uVar23 < 0xaaaaaaaaaaaaaab) {
                  puStack_c0 = (undefined1 *)((long)register0x00000008 + -0x60);
                  pvVar10 = (void *)FUN_00860984(uVar23 * 0x18);
                  puVar19 = (undefined8 *)((long)pvVar10 + sVar25);
                  *puVar19 = 0;
                  puVar19[1] = 0;
                  puVar19[2] = 0;
                  memcpy(pvVar10,pbVar18,sVar25);
                  *puVar9 = pvVar10;
                  puVar9[1] = puVar19 + 3;
                  puVar9[2] = (void *)((long)pvVar10 + uVar23 * 0x18);
                  if (pbVar18 != (byte *)0x0) {
                    free(pbVar18);
                  }
                  puVar9[1] = puVar19 + 3;
                  goto LAB_005db004;
                }
              }
              else {
LAB_005db4e8:
                if (*(long *)(lVar11 + 0x28) != lStack_c8) goto LAB_005db550;
                FUN_002ede20(puVar9);
              }
              if (*(long *)(lVar11 + 0x28) == lStack_c8) {
                uVar12 = FUN_00266a44();
                if ((uStack_e0 & 1) != 0) {
                  free(pvStack_d0);
                }
                if (*(long *)(lStack_f0 + 0x28) == lStack_c8) {
                  FUN_0085cbfc(uVar12);
                }
              }
              goto LAB_005db550;
            }
            pbVar22[0] = 0;
            pbVar22[1] = 0;
            pbVar22[2] = 0;
            pbVar22[3] = 0;
            pbVar22[4] = 0;
            pbVar22[5] = 0;
            pbVar22[6] = 0;
            pbVar22[7] = 0;
            pbVar22[8] = 0;
            pbVar22[9] = 0;
            pbVar22[10] = 0;
            pbVar22[0xb] = 0;
            pbVar22[0xc] = 0;
            pbVar22[0xd] = 0;
            pbVar22[0xe] = 0;
            pbVar22[0xf] = 0;
            pbVar22[0x10] = 0;
            pbVar22[0x11] = 0;
            pbVar22[0x12] = 0;
            pbVar22[0x13] = 0;
            pbVar22[0x14] = 0;
            pbVar22[0x15] = 0;
            pbVar22[0x16] = 0;
            pbVar22[0x17] = 0;
            puVar9[1] = pbVar22 + 0x18;
            puStack_c0 = (undefined1 *)((long)register0x00000008 + -0x60);
          }
          else {
            *(undefined1 *)(puVar13 + 2) = 1;
            puStack_c0 = (undefined1 *)((long)register0x00000008 + -0x60);
            do {
              pbVar21 = pbVar22 + -0x18;
              if ((*pbVar21 & 1) != 0) {
                free(*(void **)(pbVar22 + -8));
              }
              pbVar22 = pbVar21;
            } while (pbVar21 != pbVar18);
LAB_005db3ec:
            puVar9[1] = pbVar18;
LAB_005db3f0:
            *(undefined1 *)(puVar9 + 4) = 0;
          }
        }
      }
    }
    else {
      cVar5 = *(char *)(puVar9 + 4);
      uVar30 = 0;
      puStack_c0 = (undefined1 *)((long)register0x00000008 + -0x60);
      do {
        bVar4 = *pbVar22;
        uVar23 = (ulong)(bVar4 >> 1);
        if ((bVar4 & 1) != 0) {
          uVar23 = *(ulong *)(pbVar22 + 8);
        }
        if (uVar23 < uVar30) break;
        if (uVar23 < uVar30 || uVar23 - uVar30 == 0) {
LAB_005db0f4:
          uVar28 = 0xffffffffffffffff;
LAB_005db0f8:
          bVar7 = true;
        }
        else {
          pbVar18 = pbVar22 + 1;
          if ((bVar4 & 1) != 0) {
            pbVar18 = *(byte **)(pbVar22 + 0x10);
          }
          pvVar10 = memchr(pbVar18 + uVar30,10,uVar23 - uVar30);
          if (pvVar10 == (void *)0x0) goto LAB_005db0f4;
          uVar28 = (long)pvVar10 - (long)pbVar18;
          if (uVar28 == 0xffffffffffffffff) goto LAB_005db0f8;
          bVar7 = false;
          uVar23 = uVar28;
        }
        uVar16 = 0;
        if (((uVar30 == 0) && (uVar16 = 0, uVar23 != 0)) && (cVar5 != '\0')) {
          pbVar18 = pbVar22 + 1;
          if ((bVar4 & 1) != 0) {
            pbVar18 = *(byte **)(pbVar22 + 0x10);
          }
          uVar16 = (ulong)(*pbVar18 == 0x28);
        }
        puVar13 = (ulong *)puVar9[5];
        uVar20 = (ulong)*(uint *)(puVar9 + 3) * (ulong)*(uint *)((long)puVar9 + 0x1c);
        uVar15 = *puVar13;
        if (uVar15 <= uVar20) break;
        if (uVar15 - uVar20 <= uVar16) break;
        uVar23 = uVar23 - uVar30;
        if (uVar15 - (uVar20 + uVar16) <= uVar23) break;
        uVar17 = puVar13[1];
        uVar1 = uVar20 + uVar16 + uVar23 + 1;
        uVar2 = 0;
        if (uVar17 <= uVar15) {
          uVar2 = uVar15 - uVar17;
        }
        if (uVar2 < uVar1) {
          pbVar18 = (byte *)*puVar9;
          pbVar22 = (byte *)puVar9[1];
          *(undefined1 *)(puVar13 + 2) = 1;
          if (pbVar18 != pbVar22) {
            do {
              pbVar21 = pbVar22 + -0x18;
              if ((*pbVar21 & 1) != 0) {
                free(*(void **)(pbVar22 + -8));
              }
              pbVar22 = pbVar21;
            } while (pbVar21 != pbVar18);
            goto LAB_005db3ec;
          }
          goto LAB_005db3f0;
        }
        puVar13[1] = uVar17 + uVar1;
        uStack_e0 = 0;
        uStack_d8 = 0;
        pvStack_d0 = (void *)0x0;
        FUN_0081c07c(&uStack_e0);
        FUN_0081c478(&uStack_e0,uVar20,0x20);
        if (uVar16 != 0) {
          FUN_0081c344(&uStack_e0,0x3b);
        }
        bVar4 = *pbVar22;
        uVar16 = (ulong)(bVar4 >> 1);
        if ((bVar4 & 1) != 0) {
          uVar16 = *(ulong *)(pbVar22 + 8);
        }
        if (uVar16 < uVar30) {
          if (*(long *)(lVar11 + 0x28) != lStack_c8) goto LAB_005db550;
          FUN_00267f60(&uStack_e0);
LAB_005db4bc:
          if (*(long *)(lVar11 + 0x28) != lStack_c8) goto LAB_005db550;
          FUN_00266a44();
LAB_005db4d0:
          if (*(long *)(lVar11 + 0x28) != lStack_c8) goto LAB_005db550;
          FUN_002ede20(puVar9);
          lStack_f0 = lVar11;
          goto LAB_005db4e8;
        }
        pbVar18 = pbVar22 + 1;
        if ((bVar4 & 1) != 0) {
          pbVar18 = *(byte **)(pbVar22 + 0x10);
        }
        uVar15 = uVar16 - uVar30;
        if (uVar23 <= uVar16 - uVar30) {
          uVar15 = uVar23;
        }
        FUN_0081c200(&uStack_e0,pbVar18 + uVar30,uVar15);
        uVar23 = uStack_e0 >> 1 & 0x7f;
        if ((uStack_e0 & 1) != 0) {
          uVar23 = uStack_d8;
        }
        if (uVar23 != 0) {
          *(undefined1 *)(puVar9 + 4) = 1;
        }
        puVar13 = (ulong *)puVar9[1];
        if (puVar13 < (ulong *)puVar9[2]) {
          puVar32 = puVar13 + 3;
          puVar13[2] = (ulong)pvStack_d0;
          puVar13[1] = uStack_d8;
          *puVar13 = uStack_e0;
LAB_005db07c:
          puVar9[1] = puVar32;
          if (!bVar7) {
            uVar30 = uVar28 + 1;
          }
        }
        else {
          pvVar10 = (void *)*puVar9;
          sVar25 = (long)puVar13 - (long)pvVar10;
          uVar23 = ((long)sVar25 >> 3) * -0x5555555555555555 + 1;
          if (0xaaaaaaaaaaaaaaa < uVar23) goto LAB_005db4d0;
          lVar14 = (long)puVar9[2] - (long)pvVar10 >> 3;
          uVar16 = lVar14 * 0x5555555555555556;
          if (uVar16 <= uVar23) {
            uVar16 = uVar23;
          }
          if (0x555555555555554 < (ulong)(lVar14 * -0x5555555555555555)) {
            uVar16 = 0xaaaaaaaaaaaaaaa;
          }
          if (0xaaaaaaaaaaaaaaa < uVar16) goto LAB_005db4bc;
          pvVar8 = (void *)FUN_00860984(uVar16 * 0x18);
          puVar32 = (ulong *)((long)pvVar8 + sVar25);
          puVar32[1] = uStack_d8;
          *puVar32 = uStack_e0;
          puVar32[2] = (ulong)pvStack_d0;
          puVar32 = puVar32 + 3;
          uStack_e0 = 0;
          uStack_d8 = 0;
          pvStack_d0 = (void *)0x0;
          memcpy(pvVar8,pvVar10,sVar25);
          *puVar9 = pvVar8;
          puVar9[1] = puVar32;
          puVar9[2] = (void *)((long)pvVar8 + uVar16 * 0x18);
          if (pvVar10 == (void *)0x0) goto LAB_005db07c;
          free(pvVar10);
          puVar9[1] = puVar32;
          if (!bVar7) {
            uVar30 = uVar28 + 1;
          }
          if ((uStack_e0 & 1) != 0) {
            free(pvStack_d0);
          }
        }
      } while (!bVar7);
    }
  }
LAB_005db004:
  if (*(long *)(lVar11 + 0x28) == lStack_c8) {
    return;
  }
LAB_005db550:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

