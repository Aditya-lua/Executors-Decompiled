// function: FUN_005f5488
// address: 0x5f5488
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005f5488(undefined8 *param_1,ulong param_2,ulong param_3,undefined8 *param_4,long param_5)

{
  byte *pbVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  byte bVar12;
  long lVar13;
  ulong *puVar14;
  bool bVar15;
  void *pvVar16;
  byte *pbVar17;
  void *__ptr;
  long *plVar18;
  undefined8 uVar19;
  ulong uVar20;
  byte *pbVar21;
  undefined8 uVar22;
  ulong uVar23;
  undefined8 uVar24;
  long *plVar25;
  ulong uVar26;
  long lVar27;
  undefined8 *puVar28;
  long lVar29;
  byte *pbVar30;
  undefined8 *puVar31;
  byte *pbVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined1 auVar36 [16];
  ulong uStack_b8;
  undefined8 *puStack_b0;
  undefined6 uStack_a8;
  undefined2 uStack_a2;
  undefined6 uStack_a0;
  long lStack_98;
  undefined1 *puStack_90;
  code *pcStack_88;
  
  if (param_2 == 0) {
    pvVar16 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar16 != (void *)0x0) {
      free(pvVar16);
    }
    param_1[1] = 0;
    return;
  }
  if (param_2 >> 0x3d == 0) {
    pvVar16 = (void *)FUN_00860984(param_2 << 3);
    __ptr = (void *)*param_1;
    *param_1 = pvVar16;
    if (__ptr != (void *)0x0) {
      free(__ptr);
      pvVar16 = (void *)*param_1;
    }
    param_1[1] = param_2;
    memset(pvVar16,0,param_2 << 3);
    param_1 = param_1 + 2;
    plVar18 = (long *)*param_1;
    if (plVar18 != (long *)0x0) {
      uVar23 = param_2 - 1;
      uVar20 = plVar18[1];
      if ((param_2 & uVar23) == 0) {
        *(undefined8 **)((long)pvVar16 + (uVar20 & uVar23) * 8) = param_1;
        uVar20 = uVar20 & uVar23;
        while (plVar25 = (long *)*plVar18, plVar25 != (long *)0x0) {
          uVar26 = plVar25[1] & uVar23;
          if (uVar26 == uVar20) {
            plVar18 = plVar25;
          }
          else if (*(long *)((long)pvVar16 + uVar26 * 8) == 0) {
            *(long **)((long)pvVar16 + uVar26 * 8) = plVar18;
            plVar18 = plVar25;
            uVar20 = uVar26;
          }
          else {
            *plVar18 = *plVar25;
            *plVar25 = **(long **)((long)pvVar16 + uVar26 * 8);
            **(undefined8 **)((long)pvVar16 + uVar26 * 8) = plVar25;
          }
        }
      }
      else {
        if (param_2 <= uVar20) {
          uVar23 = 0;
          if (param_2 != 0) {
            uVar23 = uVar20 / param_2;
          }
          uVar20 = uVar20 - uVar23 * param_2;
        }
        *(undefined8 **)((long)pvVar16 + uVar20 * 8) = param_1;
        for (plVar25 = (long *)*plVar18; plVar25 != (long *)0x0; plVar25 = (long *)*plVar25) {
          uVar23 = plVar25[1];
          if (param_2 <= uVar23) {
            uVar26 = 0;
            if (param_2 != 0) {
              uVar26 = uVar23 / param_2;
            }
            uVar23 = uVar23 - uVar26 * param_2;
          }
          if (uVar23 != uVar20) {
            if (*(long *)((long)pvVar16 + uVar23 * 8) == 0) {
              *(long **)((long)pvVar16 + uVar23 * 8) = plVar18;
              uVar20 = uVar23;
            }
            else {
              *plVar18 = *plVar25;
              *plVar25 = **(undefined8 **)((long)pvVar16 + uVar23 * 8);
              **(long **)((long)pvVar16 + uVar23 * 8) = (long)plVar25;
              plVar25 = plVar18;
            }
          }
          plVar18 = plVar25;
        }
      }
    }
    return;
  }
  auVar36 = FUN_00266a44();
  pbVar17 = auVar36._8_8_;
  pbVar32 = auVar36._0_8_;
  pcStack_88 = FUN_005f5630;
  lVar13 = tpidr_el0;
  lStack_98 = *(long *)(lVar13 + 0x28);
  puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
  if (1 < param_3) {
    if (param_3 == 2) {
      if (*(uint *)(pbVar17 + -0x30) == *(uint *)(pbVar32 + 0x18)) {
        if (pbVar17[-8] == pbVar32[0x40]) {
          puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
          if (pbVar17[-0x28] < pbVar32[0x20]) goto LAB_005f5bf4;
        }
        else {
          puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
          if (pbVar17[-8] != 0) {
LAB_005f5bf4:
            puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
            if (*(long *)(lVar13 + 0x28) == lStack_98) {
              puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
              FUN_005f6f68(pbVar32,pbVar17 + -0x48);
              return;
            }
            goto LAB_005f5d5c;
          }
        }
      }
      else {
        puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
        if (*(uint *)(pbVar17 + -0x30) < *(uint *)(pbVar32 + 0x18)) goto LAB_005f5bf4;
      }
    }
    else {
      if (0 < (long)param_3) {
        uVar20 = param_3 >> 1;
        lVar27 = uVar20 * 0x48;
        if (param_5 < (long)param_3) {
          puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
          FUN_005f5630(pbVar32,pbVar32 + lVar27,uVar20,param_4);
          FUN_005f5630(pbVar32 + lVar27,pbVar17,param_3 - uVar20,param_4,param_5);
          if (*(long *)(lVar13 + 0x28) == lStack_98) {
            FUN_005f657c(pbVar32,pbVar32 + lVar27,pbVar17,uVar20,param_3 - uVar20,param_4,param_5);
            return;
          }
          goto LAB_005f5d5c;
        }
        uStack_b8 = 0;
        uStack_a8 = SUB86(&uStack_b8,0);
        uStack_a2 = (undefined2)((ulong)&uStack_b8 >> 0x30);
        puStack_b0 = param_4;
        puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
        FUN_005f5d60(pbVar32,pbVar32 + lVar27,uVar20,param_4);
        puVar2 = param_4 + uVar20 * 9;
        uStack_b8 = uVar20;
        FUN_005f5d60(pbVar32 + lVar27,pbVar17,param_3 - uVar20,puVar2);
        puVar28 = param_4 + param_3 * 9;
        pbVar32 = pbVar32 + 0x28;
        puVar31 = puVar2;
        uStack_b8 = param_3;
        do {
          while( true ) {
            pbVar17 = pbVar32;
            if (puVar31 == puVar28) goto joined_r0x005f5c30;
            pbVar32 = pbVar17 + -0x28;
            uVar4 = *(uint *)(puVar31 + 3);
            uVar5 = *(uint *)(param_4 + 3);
            bVar15 = uVar5 <= uVar4;
            if (uVar4 != uVar5) break;
            if (*(char *)(puVar31 + 8) == *(char *)(param_4 + 8)) {
              bVar15 = *(byte *)(param_4 + 4) <= *(byte *)(puVar31 + 4);
              break;
            }
            if (*(char *)(puVar31 + 8) == '\0') goto LAB_005f5acc;
LAB_005f5a70:
            if ((*pbVar32 & 1) != 0) {
              free(*(void **)(pbVar17 + -0x18));
            }
            uVar35 = puVar31[1];
            uVar22 = *puVar31;
            *(undefined8 *)(pbVar17 + -0x18) = puVar31[2];
            *(undefined8 *)(pbVar17 + -0x20) = uVar35;
            *(undefined8 *)pbVar32 = uVar22;
            *(undefined2 *)puVar31 = 0;
            uVar22 = puVar31[3];
            pbVar17[-8] = *(byte *)(puVar31 + 4);
            *(undefined8 *)(pbVar17 + -0x10) = uVar22;
            if ((*pbVar17 & 1) != 0) {
              free(*(void **)(pbVar17 + 0x10));
            }
            uVar35 = puVar31[6];
            uVar22 = puVar31[5];
            *(undefined8 *)(pbVar17 + 0x10) = puVar31[7];
            *(undefined8 *)(pbVar17 + 8) = uVar35;
            *(undefined8 *)pbVar17 = uVar22;
            pbVar32 = (byte *)((long)puVar31 + 0x42);
            uVar11 = *(undefined2 *)(puVar31 + 8);
            *(undefined2 *)(puVar31 + 5) = 0;
            puVar31 = puVar31 + 9;
            pbVar17[0x1a] = *pbVar32;
            *(undefined2 *)(pbVar17 + 0x18) = uVar11;
            pbVar32 = pbVar17 + 0x48;
            if (param_4 == puVar2) goto joined_r0x005f5b58;
          }
          if (!bVar15) goto LAB_005f5a70;
LAB_005f5acc:
          if ((*pbVar32 & 1) != 0) {
            free(*(void **)(pbVar17 + -0x18));
          }
          uVar35 = param_4[1];
          uVar22 = *param_4;
          *(undefined8 *)(pbVar17 + -0x18) = param_4[2];
          *(undefined8 *)(pbVar17 + -0x20) = uVar35;
          *(undefined8 *)pbVar32 = uVar22;
          *(undefined2 *)param_4 = 0;
          uVar22 = param_4[3];
          pbVar17[-8] = *(byte *)(param_4 + 4);
          *(undefined8 *)(pbVar17 + -0x10) = uVar22;
          if ((*pbVar17 & 1) != 0) {
            free(*(void **)(pbVar17 + 0x10));
          }
          uVar35 = param_4[6];
          uVar22 = param_4[5];
          *(undefined8 *)(pbVar17 + 0x10) = param_4[7];
          *(undefined8 *)(pbVar17 + 8) = uVar35;
          *(undefined8 *)pbVar17 = uVar22;
          pbVar32 = (byte *)((long)param_4 + 0x42);
          uVar11 = *(undefined2 *)(param_4 + 8);
          *(undefined2 *)(param_4 + 5) = 0;
          param_4 = param_4 + 9;
          pbVar17[0x1a] = *pbVar32;
          *(undefined2 *)(pbVar17 + 0x18) = uVar11;
          pbVar32 = pbVar17 + 0x48;
        } while (param_4 != puVar2);
joined_r0x005f5b58:
        for (; puVar31 != puVar28; puVar31 = puVar31 + 9) {
          pbVar32 = pbVar17 + 0x48;
          if ((pbVar17[0x20] & 1) != 0) {
            free(*(void **)(pbVar17 + 0x30));
          }
          uVar35 = puVar31[1];
          uVar22 = *puVar31;
          *(undefined8 *)(pbVar17 + 0x30) = puVar31[2];
          *(undefined8 *)(pbVar17 + 0x28) = uVar35;
          *(undefined8 *)(pbVar17 + 0x20) = uVar22;
          *(undefined2 *)puVar31 = 0;
          uVar22 = puVar31[3];
          pbVar17[0x40] = *(byte *)(puVar31 + 4);
          *(undefined8 *)(pbVar17 + 0x38) = uVar22;
          if ((*pbVar32 & 1) != 0) {
            free(*(void **)(pbVar17 + 0x58));
          }
          uVar35 = puVar31[6];
          uVar22 = puVar31[5];
          *(undefined8 *)(pbVar17 + 0x58) = puVar31[7];
          *(undefined8 *)(pbVar17 + 0x50) = uVar35;
          *(undefined8 *)pbVar32 = uVar22;
          uVar11 = *(undefined2 *)(puVar31 + 8);
          *(undefined2 *)(puVar31 + 5) = 0;
          pbVar17[0x62] = *(byte *)((long)puVar31 + 0x42);
          *(undefined2 *)(pbVar17 + 0x60) = uVar11;
          pbVar17 = pbVar32;
        }
        goto LAB_005f5c34;
      }
      puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
      if (pbVar32 != pbVar17) {
        puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
        if (pbVar32 + 0x48 != pbVar17) {
          lVar27 = 0;
          pbVar1 = pbVar32 + 0x48;
          pbVar30 = pbVar32;
          puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
LAB_005f57e8:
          pbVar21 = pbVar1;
          bVar15 = *(uint *)(pbVar30 + 0x18) <= *(uint *)(pbVar30 + 0x60);
          if (*(uint *)(pbVar30 + 0x60) == *(uint *)(pbVar30 + 0x18)) {
            if (pbVar30[0x88] == pbVar30[0x40]) {
              bVar15 = pbVar30[0x20] <= pbVar30[0x68];
              goto LAB_005f581c;
            }
            if (pbVar30[0x88] != 0) goto LAB_005f5828;
          }
          else {
LAB_005f581c:
            if (!bVar15) {
LAB_005f5828:
              uVar22 = *(undefined8 *)pbVar21;
              uVar35 = *(undefined8 *)(pbVar21 + 8);
              uVar24 = *(undefined8 *)(pbVar21 + 0x10);
              pbVar21[0] = 0;
              pbVar21[1] = 0;
              pbVar21[2] = 0;
              pbVar21[3] = 0;
              pbVar21[4] = 0;
              pbVar21[5] = 0;
              pbVar21[6] = 0;
              pbVar21[7] = 0;
              pbVar21[8] = 0;
              pbVar21[9] = 0;
              pbVar21[10] = 0;
              pbVar21[0xb] = 0;
              pbVar21[0xc] = 0;
              pbVar21[0xd] = 0;
              pbVar21[0xe] = 0;
              pbVar21[0xf] = 0;
              pbVar21[0x10] = 0;
              pbVar21[0x11] = 0;
              pbVar21[0x12] = 0;
              pbVar21[0x13] = 0;
              pbVar21[0x14] = 0;
              pbVar21[0x15] = 0;
              pbVar21[0x16] = 0;
              pbVar21[0x17] = 0;
              puStack_b0 = *(undefined8 **)(pbVar30 + 0x72);
              uVar4 = *(uint *)(pbVar30 + 0x60);
              uVar3 = *(undefined4 *)(pbVar30 + 100);
              uStack_a8 = (undefined6)*(undefined8 *)(pbVar30 + 0x7a);
              bVar12 = pbVar30[0x68];
              bVar7 = pbVar30[0x88];
              uStack_a2 = (undefined2)*(undefined8 *)(pbVar30 + 0x80);
              uStack_a0 = (undefined6)((ulong)*(undefined8 *)(pbVar30 + 0x80) >> 0x10);
              bVar8 = pbVar30[0x71];
              bVar9 = pbVar30[0x70];
              uVar11 = *(undefined2 *)(pbVar30 + 0x89);
              pbVar30[0x78] = 0;
              pbVar30[0x79] = 0;
              pbVar30[0x7a] = 0;
              pbVar30[0x7b] = 0;
              pbVar30[0x7c] = 0;
              pbVar30[0x7d] = 0;
              pbVar30[0x7e] = 0;
              pbVar30[0x7f] = 0;
              pbVar30[0x80] = 0;
              pbVar30[0x81] = 0;
              pbVar30[0x82] = 0;
              pbVar30[0x83] = 0;
              pbVar30[0x84] = 0;
              pbVar30[0x85] = 0;
              pbVar30[0x86] = 0;
              pbVar30[0x87] = 0;
              pbVar30[0x70] = 0;
              pbVar30[0x71] = 0;
              pbVar30[0x72] = 0;
              pbVar30[0x73] = 0;
              pbVar30[0x74] = 0;
              pbVar30[0x75] = 0;
              pbVar30[0x76] = 0;
              pbVar30[0x77] = 0;
              lVar29 = lVar27;
              do {
                pbVar1 = pbVar32 + lVar29;
                if ((pbVar32[lVar29 + 0x48] & 1) != 0) {
                  free(*(void **)(pbVar1 + 0x58));
                }
                uVar19 = *(undefined8 *)(pbVar1 + 0x10);
                pbVar1[0] = 0;
                pbVar1[1] = 0;
                pbVar1[0x68] = pbVar1[0x20];
                *(undefined8 *)(pbVar1 + 0x60) = *(undefined8 *)(pbVar1 + 0x18);
                bVar6 = pbVar1[0x70];
                *(undefined8 *)(pbVar32 + lVar29 + 0x50) = *(undefined8 *)(pbVar1 + 8);
                *(undefined8 *)(pbVar32 + lVar29 + 0x48) = *(undefined8 *)pbVar1;
                *(undefined8 *)(pbVar32 + lVar29 + 0x58) = uVar19;
                if ((bVar6 & 1) != 0) {
                  free(*(void **)(pbVar32 + lVar29 + 0x80));
                }
                uVar34 = *(undefined8 *)(pbVar32 + lVar29 + 0x30);
                uVar33 = *(undefined8 *)(pbVar32 + lVar29 + 0x28);
                uVar19 = *(undefined8 *)(pbVar32 + lVar29 + 0x38);
                uVar10 = *(undefined2 *)(pbVar32 + lVar29 + 0x40);
                bVar6 = pbVar32[lVar29 + 0x42];
                (pbVar32 + lVar29 + 0x28)[0] = 0;
                (pbVar32 + lVar29 + 0x28)[1] = 0;
                *(undefined8 *)(pbVar1 + 0x78) = uVar34;
                *(undefined8 *)(pbVar1 + 0x70) = uVar33;
                *(undefined8 *)(pbVar1 + 0x80) = uVar19;
                *(undefined2 *)(pbVar32 + lVar29 + 0x88) = uVar10;
                pbVar32[lVar29 + 0x8a] = bVar6;
                if (lVar29 == 0) {
                  bVar6 = *pbVar32;
                  pbVar1 = pbVar32;
                  goto joined_r0x005f5958;
                }
                if (uVar4 == *(uint *)(pbVar32 + lVar29 + -0x30)) {
                  if (bVar7 == pbVar32[lVar29 + -8]) {
                    if (pbVar32[lVar29 + -0x28] <= bVar12) goto LAB_005f5940;
                  }
                  else if ((bVar7 & 1) == 0) goto LAB_005f5940;
                }
                else if (*(uint *)(pbVar32 + lVar29 + -0x30) <= uVar4) goto LAB_005f5940;
                lVar29 = lVar29 + -0x48;
              } while( true );
            }
          }
          goto LAB_005f57d8;
        }
      }
    }
  }
LAB_005f5664:
  if (*(long *)(lVar13 + 0x28) == lStack_98) {
    return;
  }
LAB_005f5d5c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
joined_r0x005f5c30:
  for (; param_4 != puVar2; param_4 = param_4 + 9) {
    if ((pbVar17[-0x28] & 1) != 0) {
      free(*(void **)(pbVar17 + -0x18));
    }
    uVar35 = param_4[1];
    uVar22 = *param_4;
    *(undefined8 *)(pbVar17 + -0x18) = param_4[2];
    *(undefined8 *)(pbVar17 + -0x20) = uVar35;
    *(undefined8 *)(pbVar17 + -0x28) = uVar22;
    *(undefined2 *)param_4 = 0;
    uVar22 = param_4[3];
    pbVar17[-8] = *(byte *)(param_4 + 4);
    *(undefined8 *)(pbVar17 + -0x10) = uVar22;
    if ((*pbVar17 & 1) != 0) {
      free(*(void **)(pbVar17 + 0x10));
    }
    uVar35 = param_4[6];
    uVar22 = param_4[5];
    *(undefined8 *)(pbVar17 + 0x10) = param_4[7];
    *(undefined8 *)(pbVar17 + 8) = uVar35;
    *(undefined8 *)pbVar17 = uVar22;
    uVar11 = *(undefined2 *)(param_4 + 8);
    *(undefined2 *)(param_4 + 5) = 0;
    pbVar17[0x1a] = *(byte *)((long)param_4 + 0x42);
    *(undefined2 *)(pbVar17 + 0x18) = uVar11;
    pbVar17 = pbVar17 + 0x48;
  }
LAB_005f5c34:
  if (puStack_b0 != (undefined8 *)0x0) {
    puVar14 = (ulong *)CONCAT26(uStack_a2,uStack_a8);
    if (*puVar14 != 0) {
      uVar20 = 0;
      pbVar32 = (byte *)(puStack_b0 + 5);
      do {
        if ((*pbVar32 & 1) == 0) {
          bVar12 = pbVar32[-0x28];
        }
        else {
          free(*(void **)(pbVar32 + 0x10));
          bVar12 = pbVar32[-0x28];
        }
        if ((bVar12 & 1) != 0) {
          free(*(void **)(pbVar32 + -0x18));
        }
        uVar20 = uVar20 + 1;
        pbVar32 = pbVar32 + 0x48;
      } while (uVar20 < *puVar14);
    }
  }
  goto LAB_005f5664;
LAB_005f5940:
  pbVar1 = pbVar32 + lVar29;
  bVar6 = *pbVar1;
joined_r0x005f5958:
  if ((bVar6 & 1) != 0) {
    free(*(void **)(pbVar1 + 0x10));
  }
  *(undefined8 *)pbVar1 = uVar22;
  *(undefined8 *)(pbVar1 + 8) = uVar35;
  *(undefined8 *)(pbVar1 + 0x10) = uVar24;
  *(uint *)(pbVar32 + lVar29 + 0x18) = uVar4;
  *(undefined4 *)(pbVar1 + 0x1c) = uVar3;
  pbVar1[0x20] = bVar12;
  if ((pbVar32[lVar29 + 0x28] & 1) != 0) {
    free(*(void **)(pbVar1 + 0x38));
  }
  pbVar32[lVar29 + 0x28] = bVar9;
  *(ulong *)(pbVar1 + 0x32) = CONCAT26(uStack_a2,uStack_a8);
  *(undefined8 **)(pbVar1 + 0x2a) = puStack_b0;
  pbVar1[0x29] = bVar8;
  *(ulong *)(pbVar1 + 0x38) = CONCAT62(uStack_a0,uStack_a2);
  pbVar32[lVar29 + 0x40] = bVar7;
  *(undefined2 *)(pbVar1 + 0x41) = uVar11;
LAB_005f57d8:
  lVar27 = lVar27 + 0x48;
  pbVar1 = pbVar21 + 0x48;
  pbVar30 = pbVar21;
  if (pbVar21 + 0x48 == pbVar17) goto LAB_005f5664;
  goto LAB_005f57e8;
}

