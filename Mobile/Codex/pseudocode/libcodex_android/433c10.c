// function: FUN_00433c10
// address: 0x433c10
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

void FUN_00433c10(byte *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  int iVar3;
  char *pcVar4;
  byte bVar5;
  uint uVar6;
  long lVar7;
  undefined1 auVar8 [16];
  double dVar9;
  unkbyte9 Var10;
  byte bVar11;
  int iVar12;
  size_t sVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  long lVar16;
  byte *pbVar17;
  int *piVar18;
  undefined8 *puVar19;
  void *pvVar20;
  long lVar21;
  double *pdVar22;
  long lVar23;
  undefined8 uVar24;
  ulong uVar25;
  ulong uVar26;
  char cVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  long lVar31;
  undefined4 *puVar32;
  byte *pbVar33;
  uint uVar34;
  uint uVar35;
  byte *pbVar36;
  byte *pbVar37;
  uint uVar38;
  byte *pbVar39;
  uint uVar40;
  byte *pbVar41;
  byte bVar42;
  undefined4 uVar43;
  ulong uVar44;
  int *piVar45;
  ulong uVar46;
  uint *puVar47;
  ulong uVar48;
  long lVar49;
  long lVar50;
  long lVar51;
  undefined1 uVar52;
  undefined1 uVar53;
  undefined1 uVar54;
  undefined1 uVar55;
  undefined1 uVar56;
  undefined1 uVar57;
  undefined1 uVar58;
  undefined1 uVar59;
  float fVar60;
  uint local_234;
  byte *local_188;
  int *local_180;
  ulong uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  long local_70;
  
  lVar7 = tpidr_el0;
  local_70 = *(long *)(lVar7 + 0x28);
  pcVar4 = (char *)param_2[6];
  pbVar37 = (byte *)param_2[7];
  bVar5 = *pbVar37;
  if (bVar5 == 0) {
    iVar12 = *(int *)(param_2 + 8);
    sVar13 = strlen(pcVar4);
    uVar14 = FUN_00422a24(&local_170,0x100,pcVar4,sVar13);
    FUN_004140e0(param_1,"%s%.*s",uVar14,iVar12 + -1,pbVar37 + 1);
    uVar43 = 1;
    goto LAB_00435334;
  }
  if ((bVar5 != 100) && (bVar5 - 0xf < 0xfffffff4)) {
    sVar13 = strlen(pcVar4);
    uVar14 = FUN_00422a24(&local_170,0x100,pcVar4,sVar13);
    FUN_004140e0(param_1,"%s: bytecode version mismatch (expected [%d..%d], got %d)",uVar14,3,0xe,
                 bVar5);
    uVar43 = 1;
    goto LAB_00435334;
  }
  if (bVar5 < 4) {
    local_234 = 0;
    lVar50 = 1;
    if (*(int *)(param_2 + 9) == 0) goto LAB_00433d74;
LAB_00433d5c:
    pbVar17 = (byte *)FUN_0041217c(param_1);
  }
  else {
    bVar42 = pbVar37[1];
    local_234 = (uint)bVar42;
    if (local_234 - 4 < 0xfffffffd) {
      sVar13 = strlen(pcVar4);
      uVar14 = FUN_00422a24(&local_170,0x100,pcVar4,sVar13);
      uVar43 = 1;
      FUN_004140e0(param_1,"%s: bytecode type version mismatch (expected [%d..%d], got %d)",uVar14,1
                   ,3,bVar42);
      goto LAB_00435334;
    }
    lVar50 = 2;
    if (*(int *)(param_2 + 9) != 0) goto LAB_00433d5c;
LAB_00433d74:
    pbVar17 = param_1 + 0x78;
  }
  uVar24 = *(undefined8 *)pbVar17;
  sVar13 = strlen(pcVar4);
  uVar14 = FUN_00423320(param_1,pcVar4,sVar13);
  uVar34 = 0;
  uVar44 = 0;
  do {
    pbVar17 = pbVar37 + lVar50;
    lVar50 = lVar50 + 1;
    uVar38 = uVar34 & 0x1f;
    uVar34 = uVar34 + 7;
    uVar38 = (*pbVar17 & 0x7f) << (ulong)uVar38 | (uint)uVar44;
    uVar44 = (ulong)uVar38;
  } while ((char)*pbVar17 < '\0');
  *param_2 = param_1;
  uVar15 = FUN_004205ac(param_1,uVar44 << 3,0);
  param_2[1] = uVar15;
  param_2[2] = uVar44;
  if (uVar38 != 0) {
    uVar46 = 0;
    do {
      lVar49 = lVar50;
      uVar34 = 0;
      uVar48 = 0;
      do {
        pbVar17 = pbVar37 + lVar49;
        lVar49 = lVar49 + 1;
        uVar38 = uVar34 & 0x1f;
        uVar34 = uVar34 + 7;
        uVar48 = (ulong)((*pbVar17 & 0x7f) << (ulong)uVar38 | (uint)uVar48);
      } while ((char)*pbVar17 < '\0');
      uVar15 = FUN_00423320(param_1,pbVar37 + lVar49,uVar48);
      *(undefined8 *)(param_2[1] + uVar46 * 8) = uVar15;
      uVar46 = uVar46 + 1;
      lVar50 = uVar48 + lVar49;
    } while (uVar46 != uVar44);
    lVar50 = lVar49 + uVar48;
  }
  if (local_234 == 3) {
    uStack_168 = 0x707070707070707;
    local_170 = 0x707070707070707;
    uStack_158 = 0x707070707070707;
    uStack_160 = 0x707070707070707;
    bVar42 = pbVar37[lVar50];
    lVar50 = lVar50 + 1;
    if (bVar42 != 0) {
      do {
        uVar34 = 0;
        uVar38 = 0;
        do {
          lVar49 = lVar50;
          uVar28 = uVar34 & 0x1f;
          uVar34 = uVar34 + 7;
          uVar38 = (pbVar37[lVar49] & 0x7f) << (ulong)uVar28 | uVar38;
          lVar50 = lVar49 + 1;
        } while ((char)pbVar37[lVar49] < '\0');
        if (uVar38 == 0) {
          lVar50 = 0;
        }
        else {
          lVar50 = *(long *)(param_2[1] + (ulong)(uVar38 - 1) * 8);
        }
        if ((bVar42 < 0x21) && (*(code **)(*(long *)(param_1 + 0x48) + 0x700) != (code *)0x0)) {
          bVar11 = (**(code **)(*(long *)(param_1 + 0x48) + 0x700))
                             (param_1,lVar50 + 0x18,*(undefined4 *)(lVar50 + 0x14));
          *(byte *)((long)&local_170 + ((ulong)bVar42 + 0xffffffff & 0xffffffff)) = bVar11;
        }
        bVar42 = pbVar37[lVar49 + 1];
        lVar50 = lVar49 + 2;
      } while (bVar42 != 0);
    }
  }
  uVar34 = 0;
  uVar44 = 0;
  do {
    pbVar17 = pbVar37 + lVar50;
    lVar50 = lVar50 + 1;
    uVar38 = uVar34 & 0x1f;
    uVar34 = uVar34 + 7;
    uVar38 = (*pbVar17 & 0x7f) << (ulong)uVar38 | (uint)uVar44;
    uVar44 = (ulong)uVar38;
  } while ((char)*pbVar17 < '\0');
  param_2[3] = param_1;
  uVar15 = FUN_004205ac(param_1,uVar44 << 3,0);
  param_2[4] = uVar15;
  param_2[5] = uVar44;
  if (uVar38 != 0) {
    uVar46 = 0;
    do {
      if (bVar5 < 0xc) {
        uVar34 = 0;
        lVar49 = lVar50;
      }
      else {
        uVar38 = 0;
        uVar34 = 0;
        do {
          pbVar17 = pbVar37 + lVar50;
          lVar50 = lVar50 + 1;
          uVar28 = uVar38 & 0x1f;
          uVar38 = uVar38 + 7;
          uVar34 = (*pbVar17 & 0x7f) << (ulong)uVar28 | uVar34;
          lVar49 = lVar50;
        } while ((char)*pbVar17 < '\0');
      }
      lVar16 = FUN_0041d58c(param_1);
      *(int *)(lVar16 + 0x9c) = (int)uVar46;
      *(undefined8 *)(lVar16 + 8) = uVar14;
      iVar12 = *(int *)(*(long *)(param_1 + 0x48) + 0x5588);
      if (iVar12 != 0) {
        *(int *)(*(long *)(param_1 + 0x48) + 0x5588) = iVar12 + 1;
      }
      *(int *)(lVar16 + 0xcc) = iVar12;
      lVar23 = lVar49 + 4;
      *(byte *)(lVar16 + 7) = pbVar37[lVar49];
      *(byte *)(lVar16 + 5) = pbVar37[lVar49 + 1];
      *(byte *)(lVar16 + 6) = pbVar37[lVar49 + 2];
      *(byte *)(lVar16 + 4) = pbVar37[lVar49 + 3];
      if (3 < bVar5) {
        pbVar17 = pbVar37 + lVar23;
        lVar23 = lVar49 + 5;
        *(byte *)(lVar16 + 3) = *pbVar17;
        if (local_234 == 1) {
          uVar38 = 0;
          uVar48 = 0;
          do {
            pbVar17 = pbVar37 + lVar23;
            lVar23 = lVar23 + 1;
            uVar28 = uVar38 & 0x1f;
            uVar38 = uVar38 + 7;
            uVar28 = (*pbVar17 & 0x7f) << (ulong)uVar28 | (uint)uVar48;
            uVar48 = (ulong)uVar28;
          } while ((char)*pbVar17 < '\0');
          if (uVar28 != 0) {
            uVar38 = 3;
            if (0x7f < uVar28) {
              uVar38 = 4;
            }
            pbVar17 = (byte *)FUN_004205ac(param_1,uVar38 + uVar28,*(undefined1 *)(lVar16 + 2));
            *(byte **)(lVar16 + 0x10) = pbVar17;
            *(uint *)(lVar16 + 0xbc) = uVar38 + uVar28;
            if (uVar28 < 0x80) {
              lVar50 = 1;
              lVar31 = 2;
              *pbVar17 = (byte)uVar28;
            }
            else {
              *pbVar17 = (byte)uVar28 | 0x80;
              *(char *)(*(long *)(lVar16 + 0x10) + 1) = (char)(uVar28 >> 7);
              lVar50 = 2;
              lVar31 = 3;
            }
            *(undefined1 *)(*(long *)(lVar16 + 0x10) + lVar50) = 0;
            *(undefined1 *)(*(long *)(lVar16 + 0x10) + lVar31) = 0;
            memcpy((void *)(*(long *)(lVar16 + 0x10) + (ulong)uVar38),pbVar37 + lVar23,uVar48);
            lVar23 = uVar48 + lVar23;
          }
        }
        else if ((local_234 & 0xfe) == 2) {
          uVar38 = 0;
          uVar48 = 0;
          do {
            pbVar17 = pbVar37 + lVar23;
            lVar23 = lVar23 + 1;
            uVar28 = uVar38 & 0x1f;
            uVar38 = uVar38 + 7;
            uVar28 = (*pbVar17 & 0x7f) << (ulong)uVar28 | (uint)uVar48;
            uVar48 = (ulong)uVar28;
          } while ((char)*pbVar17 < '\0');
          if (uVar28 != 0) {
            pvVar20 = (void *)FUN_004205ac(param_1,uVar48,*(undefined1 *)(lVar16 + 2));
            *(uint *)(lVar16 + 0xbc) = uVar28;
            *(void **)(lVar16 + 0x10) = pvVar20;
            memcpy(pvVar20,pbVar37 + lVar23,uVar48);
            lVar23 = uVar48 + lVar23;
            if (local_234 == 3) {
              lVar50 = 0;
              uVar38 = 0;
              uVar48 = 0;
              lVar21 = *(long *)(lVar16 + 0x10);
              pbVar17 = (byte *)(lVar21 + 5);
              lVar31 = lVar21 + 3;
              do {
                lVar51 = lVar31;
                pbVar33 = pbVar17;
                pbVar39 = (byte *)(lVar21 + lVar50);
                lVar50 = lVar50 + 1;
                uVar28 = uVar38 & 0x1f;
                uVar38 = uVar38 + 7;
                uVar28 = (*pbVar39 & 0x7f) << (ulong)uVar28 | (uint)uVar48;
                uVar48 = (ulong)uVar28;
                pbVar17 = pbVar33 + 1;
                lVar31 = lVar51 + 1;
              } while ((char)*pbVar39 < '\0');
              uVar38 = 0;
              uVar26 = 0;
              pbVar17 = (byte *)(lVar51 + uVar48);
              do {
                pbVar41 = pbVar17;
                pbVar36 = pbVar33;
                pbVar39 = (byte *)(lVar21 + lVar50);
                lVar50 = lVar50 + 1;
                uVar29 = uVar38 & 0x1f;
                uVar38 = uVar38 + 7;
                uVar29 = (*pbVar39 & 0x7f) << (ulong)uVar29 | (uint)uVar26;
                uVar26 = (ulong)uVar29;
                pbVar33 = pbVar36 + 1;
                pbVar17 = pbVar41 + 1;
              } while ((char)*pbVar39 < '\0');
              uVar38 = 0;
              uVar35 = 0;
              do {
                pbVar39 = pbVar41;
                pbVar33 = pbVar36;
                pbVar17 = (byte *)(lVar21 + lVar50);
                lVar50 = lVar50 + 1;
                uVar40 = uVar38 & 0x1f;
                uVar38 = uVar38 + 7;
                uVar35 = (*pbVar17 & 0x7f) << (ulong)uVar40 | uVar35;
                pbVar36 = pbVar33 + 1;
                pbVar41 = pbVar39 + 1;
              } while ((char)*pbVar17 < '\0');
              if (uVar28 != 0) {
                if (2 < uVar28) {
                  lVar31 = uVar48 - 2;
                  do {
                    bVar42 = *pbVar33;
                    uVar38 = (bVar42 & 0x7f) - 0x40;
                    if (uVar38 < 0x20) {
                      bVar42 = *(byte *)((long)&local_170 + (ulong)uVar38) | bVar42 & 0x80;
                    }
                    lVar31 = lVar31 + -1;
                    *pbVar33 = bVar42;
                    pbVar33 = pbVar33 + 1;
                  } while (lVar31 != 0);
                }
                lVar50 = lVar50 + uVar48;
              }
              if (uVar29 != 0) {
                uVar48 = uVar26;
                do {
                  bVar42 = *pbVar39;
                  uVar38 = (bVar42 & 0x7f) - 0x40;
                  if (uVar38 < 0x20) {
                    bVar42 = *(byte *)((long)&local_170 + (ulong)uVar38) | bVar42 & 0x80;
                  }
                  uVar48 = uVar48 - 1;
                  *pbVar39 = bVar42;
                  pbVar39 = pbVar39 + 1;
                } while (uVar48 != 0);
                lVar50 = lVar50 + uVar26;
              }
              if (uVar35 != 0) {
                uVar38 = 0;
                do {
                  bVar42 = *(byte *)(lVar21 + lVar50);
                  uVar28 = (bVar42 & 0x7f) - 0x40;
                  if (uVar28 < 0x20) {
                    bVar42 = *(byte *)((long)&local_170 + (ulong)uVar28) | bVar42 & 0x80;
                  }
                  *(byte *)(lVar21 + lVar50) = bVar42;
                  lVar50 = lVar50 + 2;
                  do {
                    pcVar4 = (char *)(lVar21 + lVar50);
                    lVar50 = lVar50 + 1;
                  } while (*pcVar4 < '\0');
                  do {
                    pcVar4 = (char *)(lVar21 + lVar50);
                    lVar50 = lVar50 + 1;
                  } while (*pcVar4 < '\0');
                  uVar38 = uVar38 + 1;
                } while (uVar38 != uVar35);
              }
            }
          }
        }
      }
      uVar38 = 0;
      uVar48 = 0;
      do {
        pbVar17 = pbVar37 + lVar23;
        lVar23 = lVar23 + 1;
        uVar28 = uVar38 & 0x1f;
        uVar38 = uVar38 + 7;
        uVar28 = (*pbVar17 & 0x7f) << (ulong)uVar28 | (uint)uVar48;
        uVar48 = (ulong)uVar28;
      } while ((char)*pbVar17 < '\0');
      if ((int)uVar28 < 0) {
LAB_0043536c:
        if (*(long *)(lVar7 + 0x28) == local_70) {
          FUN_00420598(param_1);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00434e70 with catch @ 00435388
                        */
          uVar14 = FUN_002446c0();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004347ec with catch @ 0043538c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00434958 with catch @ 00435398
                        */
          FUN_00435420(&local_188);
          if (*(long *)(lVar7 + 0x28) == local_70) {
            FUN_0085cbfc(uVar14);
          }
        }
        goto LAB_004353c0;
      }
      lVar50 = FUN_004205ac(param_1,uVar48 << 2,*(undefined1 *)(lVar16 + 2));
      *(uint *)(lVar16 + 0xac) = uVar28;
      *(long *)(lVar16 + 0x78) = lVar50;
      if (uVar28 != 0) {
        lVar31 = 0;
        do {
          pbVar17 = pbVar37 + lVar23;
          lVar23 = lVar23 + 4;
          *(undefined4 *)(lVar50 + lVar31 * 4) = *(undefined4 *)pbVar17;
          lVar31 = lVar31 + 1;
        } while (lVar31 < *(int *)(lVar16 + 0xac));
      }
      uVar38 = 0;
      uVar48 = 0;
      *(long *)(lVar16 + 0x88) = lVar50;
      do {
        pbVar17 = pbVar37 + lVar23;
        lVar23 = lVar23 + 1;
        uVar28 = uVar38 & 0x1f;
        uVar38 = uVar38 + 7;
        uVar28 = (*pbVar17 & 0x7f) << (ulong)uVar28 | (uint)uVar48;
        uVar48 = (ulong)uVar28;
      } while ((char)*pbVar17 < '\0');
      if ((int)uVar28 < 0) goto LAB_0043536c;
      lVar50 = FUN_004205ac(param_1,uVar48 << 4,*(undefined1 *)(lVar16 + 2));
      *(uint *)(lVar16 + 0xa8) = uVar28;
      *(long *)(lVar16 + 0x70) = lVar50;
      if (uVar28 != 0) {
        if (uVar28 == 1) {
          uVar25 = 0;
LAB_00434724:
          lVar31 = uVar48 - uVar25;
          puVar32 = (undefined4 *)(lVar50 + uVar25 * 0x10 + 0xc);
          do {
            lVar31 = lVar31 + -1;
            *puVar32 = 0;
            puVar32 = puVar32 + 4;
          } while (lVar31 != 0);
        }
        else {
          uVar25 = uVar48 & 0x7ffffffe;
          puVar32 = (undefined4 *)(lVar50 + 0x1c);
          uVar26 = uVar25;
          do {
            uVar26 = uVar26 - 2;
            puVar32[-4] = 0;
            *puVar32 = 0;
            puVar32 = puVar32 + 8;
          } while (uVar26 != 0);
          if (uVar25 != uVar48) goto LAB_00434724;
        }
        lVar50 = 0;
        lVar31 = lVar23;
        do {
          bVar42 = pbVar37[lVar31];
          lVar23 = lVar31 + 1;
          if (bVar42 < 6) {
            if (bVar42 < 3) {
              if (bVar42 == 1) {
                pbVar17 = pbVar37 + lVar23;
                lVar23 = lVar31 + 2;
                puVar47 = (uint *)(*(long *)(lVar16 + 0x70) + lVar50 * 0x10);
                *puVar47 = (uint)*pbVar17;
                uVar38 = 1;
                goto LAB_0043475c;
              }
              if (bVar42 == 2) {
                uVar15 = *(undefined8 *)(pbVar37 + lVar23);
                uVar52 = (undefined1)uVar15;
                uVar53 = (undefined1)((ulong)uVar15 >> 8);
                uVar54 = (undefined1)((ulong)uVar15 >> 0x10);
                uVar55 = (undefined1)((ulong)uVar15 >> 0x18);
                uVar56 = (undefined1)((ulong)uVar15 >> 0x20);
                uVar57 = (undefined1)((ulong)uVar15 >> 0x28);
                uVar58 = (undefined1)((ulong)uVar15 >> 0x30);
                uVar59 = (undefined1)((ulong)uVar15 >> 0x38);
                lVar23 = lVar31 + 9;
                puVar47 = (uint *)(*(long *)(lVar16 + 0x70) + lVar50 * 0x10);
                goto LAB_00434d70;
              }
            }
            else if (bVar42 == 3) {
              uVar38 = 0;
              uVar28 = 0;
              do {
                pbVar17 = pbVar37 + lVar23;
                lVar23 = lVar23 + 1;
                uVar29 = uVar38 & 0x1f;
                uVar38 = uVar38 + 7;
                uVar28 = (*pbVar17 & 0x7f) << (ulong)uVar29 | uVar28;
              } while ((char)*pbVar17 < '\0');
              if (uVar28 == 0) {
                uVar15 = 0;
              }
              else {
                uVar15 = *(undefined8 *)(param_2[1] + (ulong)(uVar28 - 1) * 8);
              }
              puVar19 = (undefined8 *)(*(long *)(lVar16 + 0x70) + lVar50 * 0x10);
              *puVar19 = uVar15;
              *(undefined4 *)((long)puVar19 + 0xc) = 5;
            }
            else if (bVar42 == 4) {
              local_188 = *(byte **)(lVar16 + 0x70);
              local_180 = (int *)CONCAT44(local_180._4_4_,*(undefined4 *)(pbVar37 + lVar23));
              if (*(char *)(*(long *)(param_1 + 0x78) + 3) == '\0') {
                lVar21 = *(long *)(param_1 + 0x60);
                *(undefined4 *)(lVar21 + 0xc) = 0;
                lVar21 = lVar21 + 0x10;
                *(long *)(param_1 + 0x60) = lVar21;
              }
              else {
                FUN_004127cc(param_1);
                iVar12 = FUN_0041ca90(param_1,&LAB_00435450,&local_188,
                                      *(long *)(param_1 + 0x60) - *(long *)(param_1 + 0x50),0);
                lVar21 = *(long *)(param_1 + 0x60);
                if (iVar12 != 0) {
                  *(undefined4 *)(lVar21 + -4) = 0;
                }
              }
              uVar15 = *(undefined8 *)(lVar21 + -0x10);
              lVar23 = lVar31 + 5;
              puVar19 = (undefined8 *)(*(long *)(lVar16 + 0x70) + lVar50 * 0x10);
              puVar19[1] = *(undefined8 *)(lVar21 + -8);
              *puVar19 = uVar15;
              *(long *)(param_1 + 0x60) = *(long *)(param_1 + 0x60) + -0x10;
            }
            else if (bVar42 == 5) {
              uVar38 = 0;
              uVar28 = 0;
              do {
                pbVar17 = pbVar37 + lVar23;
                lVar23 = lVar23 + 1;
                uVar29 = uVar38 & 0x1f;
                uVar38 = uVar38 + 7;
                uVar28 = (*pbVar17 & 0x7f) << (ulong)uVar29 | uVar28;
              } while ((char)*pbVar17 < '\0');
              uVar15 = FUN_00424024(param_1,0,uVar28);
              if (0 < (int)uVar28) {
                uVar38 = 0;
                do {
                  uVar29 = 0;
                  uVar35 = 0;
                  do {
                    pbVar17 = pbVar37 + lVar23;
                    lVar23 = lVar23 + 1;
                    uVar40 = uVar29 & 0x1f;
                    uVar29 = uVar29 + 7;
                    uVar35 = (*pbVar17 & 0x7f) << (ulong)uVar40 | uVar35;
                  } while ((char)*pbVar17 < '\0');
                  puVar19 = (undefined8 *)
                            FUN_004247e4(param_1,uVar15,
                                         *(long *)(lVar16 + 0x70) + (long)(int)uVar35 * 0x10);
                  uVar38 = uVar38 + 1;
                  *puVar19 = 0;
                  *(undefined4 *)((long)puVar19 + 0xc) = 3;
                } while (uVar38 != uVar28);
              }
              puVar19 = (undefined8 *)(*(long *)(lVar16 + 0x70) + lVar50 * 0x10);
              *puVar19 = uVar15;
              *(undefined4 *)((long)puVar19 + 0xc) = 6;
            }
          }
          else if (bVar42 < 9) {
            if (bVar42 == 6) {
              uVar38 = 0;
              uVar48 = 0;
              do {
                pbVar17 = pbVar37 + lVar23;
                lVar23 = lVar23 + 1;
                uVar28 = uVar38 & 0x1f;
                uVar38 = uVar38 + 7;
                uVar48 = (ulong)((*pbVar17 & 0x7f) << (ulong)uVar28 | (uint)uVar48);
              } while ((char)*pbVar17 < '\0');
              lVar31 = FUN_0041d9a4(param_1,*(undefined1 *)(*(long *)(param_2[4] + uVar48 * 8) + 6),
                                    uVar24);
              *(bool *)(lVar31 + 4) = *(char *)(lVar31 + 6) != '\0';
              plVar2 = (long *)(*(long *)(lVar16 + 0x70) + lVar50 * 0x10);
              *plVar2 = lVar31;
              *(undefined4 *)((long)plVar2 + 0xc) = 7;
            }
            else {
              if (bVar42 == 7) {
                uVar15 = *(undefined8 *)(pbVar37 + lVar23);
                uVar52 = (undefined1)uVar15;
                uVar53 = (undefined1)((ulong)uVar15 >> 8);
                uVar54 = (undefined1)((ulong)uVar15 >> 0x10);
                uVar55 = (undefined1)((ulong)uVar15 >> 0x18);
                uVar56 = (undefined1)((ulong)uVar15 >> 0x20);
                uVar57 = (undefined1)((ulong)uVar15 >> 0x28);
                uVar58 = (undefined1)((ulong)uVar15 >> 0x30);
                uVar59 = (undefined1)((ulong)uVar15 >> 0x38);
                lVar23 = lVar31 + 0x11;
                puVar19 = (undefined8 *)(*(long *)(lVar16 + 0x70) + lVar50 * 0x10);
                fVar60 = *(float *)(pbVar37 + lVar31 + 9);
                goto LAB_00434c04;
              }
              if (bVar42 == 8) {
                uVar38 = 0;
                uVar48 = 0;
                do {
                  pbVar17 = pbVar37 + lVar23;
                  lVar23 = lVar23 + 1;
                  uVar28 = uVar38 & 0x1f;
                  uVar38 = uVar38 + 7;
                  uVar28 = (*pbVar17 & 0x7f) << (ulong)uVar28 | (uint)uVar48;
                  uVar48 = (ulong)uVar28;
                } while ((char)*pbVar17 < '\0');
                pbVar17 = (byte *)FUN_00424024(param_1,0,uVar48);
                local_180 = (int *)0x0;
                uStack_178 = 0;
                local_188 = param_1;
                    /* try { // try from 004347ec to 004347fb has its CatchHandler @ 0043538c */
                piVar18 = (int *)FUN_004205ac(param_1,uVar48 << 2,0);
                local_180 = piVar18;
                uStack_178 = uVar48;
                if (uVar28 == 0) {
                  puVar19 = (undefined8 *)(*(long *)(lVar16 + 0x70) + lVar50 * 0x10);
                  *puVar19 = pbVar17;
                  *(undefined4 *)((long)puVar19 + 0xc) = 6;
                  if (piVar18 == (int *)0x0) goto LAB_00434760;
                }
                else {
                  uVar38 = 0;
                  lVar31 = 0;
                  do {
                    uVar29 = 0;
                    uVar35 = 0;
                    do {
                      lVar21 = lVar23;
                      uVar40 = uVar29 & 0x1f;
                      uVar29 = uVar29 + 7;
                      uVar35 = (pbVar37[lVar21] & 0x7f) << (ulong)uVar40 | uVar35;
                      lVar23 = lVar21 + 1;
                    } while ((char)pbVar37[lVar21] < '\0');
                    /* try { // try from 00434958 to 00434963 has its CatchHandler @ 00435398 */
                    puVar19 = (undefined8 *)
                              FUN_004247e4(param_1,pbVar17,
                                           *(long *)(lVar16 + 0x70) + (long)(int)uVar35 * 0x10);
                    lVar51 = lVar31;
                    if ((int)*(uint *)(pbVar37 + lVar21 + 1) < 0) {
LAB_00434908:
                      *puVar19 = 0;
                      *(undefined4 *)((long)puVar19 + 0xc) = 3;
                    }
                    else {
                      puVar1 = (undefined8 *)
                               (*(long *)(lVar16 + 0x70) +
                               (ulong)*(uint *)(pbVar37 + lVar21 + 1) * 0x10);
                      if (*(int *)((long)puVar1 + 0xc) == 0) {
                        lVar51 = lVar31 + 1;
                        piVar18[lVar31] = uVar35;
                        goto LAB_00434908;
                      }
                      uVar15 = *puVar1;
                      puVar19[1] = puVar1[1];
                      *puVar19 = uVar15;
                      if ((((4 < *(int *)((long)puVar1 + 0xc)) &&
                           (*(int *)((long)puVar1 + 0xc) != 0x7f)) && ((*pbVar17 >> 2 & 1) != 0)) &&
                         ((*(byte *)*puVar1 & 3) != 0)) {
                    /* try { // try from 004349b4 to 004349bf has its CatchHandler @ 00435390 */
                        FUN_0041f084(param_1,pbVar17);
                      }
                    }
                    uVar38 = uVar38 + 1;
                    lVar23 = lVar21 + 5;
                    lVar31 = lVar51;
                  } while (uVar38 != uVar28);
                  lVar23 = lVar21 + 5;
                  piVar45 = piVar18;
                  if (lVar51 == 0) {
                    puVar19 = (undefined8 *)(*(long *)(lVar16 + 0x70) + lVar50 * 0x10);
                    *puVar19 = pbVar17;
                    *(undefined4 *)((long)puVar19 + 0xc) = 6;
                    if (piVar18 == (int *)0x0) goto LAB_00434760;
                  }
                  else {
                    do {
                    /* try { // try from 00434da4 to 00434daf has its CatchHandler @ 00435394 */
                      lVar31 = FUN_004247e4(param_1,pbVar17,
                                            *(long *)(lVar16 + 0x70) + (long)*piVar45 * 0x10);
                      lVar51 = lVar51 + -1;
                      *(undefined4 *)(lVar31 + 0xc) = 0;
                      piVar45 = piVar45 + 1;
                    } while (lVar51 != 0);
                    puVar19 = (undefined8 *)(*(long *)(lVar16 + 0x70) + lVar50 * 0x10);
                    *puVar19 = pbVar17;
                    *(undefined4 *)((long)puVar19 + 0xc) = 6;
                  }
                }
                    /* try { // try from 00434e70 to 00434e83 has its CatchHandler @ 00435388 */
                FUN_00420a5c(param_1,piVar18,uVar48 << 2,0);
              }
            }
          }
          else if (bVar42 == 9) {
            pbVar17 = pbVar37 + lVar23;
            uVar26 = 0;
            uVar48 = 0;
            lVar23 = lVar31 + 2;
            do {
              pbVar39 = pbVar37 + lVar23;
              lVar23 = lVar23 + 1;
              uVar25 = uVar26 & 0x3f;
              uVar26 = (ulong)((int)uVar26 + 7);
              uVar48 = ((ulong)*pbVar39 & 0x7f) << uVar25 | uVar48;
            } while ((char)*pbVar39 < '\0');
            uVar26 = -uVar48;
            if (*pbVar17 == 0) {
              uVar26 = uVar48;
            }
            dVar9 = (double)(long)uVar26;
            uVar52 = SUB81(dVar9,0);
            uVar53 = (undefined1)((ulong)dVar9 >> 8);
            uVar54 = (undefined1)((ulong)dVar9 >> 0x10);
            uVar55 = (undefined1)((ulong)dVar9 >> 0x18);
            uVar56 = (undefined1)((ulong)dVar9 >> 0x20);
            uVar57 = (undefined1)((ulong)dVar9 >> 0x28);
            uVar58 = (undefined1)((ulong)dVar9 >> 0x30);
            uVar59 = (undefined1)((ulong)dVar9 >> 0x38);
            puVar47 = (uint *)(*(long *)(lVar16 + 0x70) + lVar50 * 0x10);
LAB_00434d70:
            *(ulong *)puVar47 =
                 CONCAT17(uVar59,CONCAT16(uVar58,CONCAT15(uVar57,CONCAT14(uVar56,CONCAT13(uVar55,
                                                  CONCAT12(uVar54,CONCAT11(uVar53,uVar52)))))));
            uVar38 = 3;
LAB_0043475c:
            puVar47[3] = uVar38;
          }
          else if (bVar42 == 0xb) {
            uVar15 = *(undefined8 *)(pbVar37 + lVar23 + 8);
            Var10 = *(unkbyte9 *)(pbVar37 + lVar23);
            lVar23 = lVar31 + 0x21;
            auVar8[9] = (char)((ulong)uVar15 >> 8);
            auVar8._0_9_ = Var10;
            auVar8[10] = (char)((ulong)uVar15 >> 0x10);
            auVar8[0xb] = (char)((ulong)uVar15 >> 0x18);
            auVar8[0xc] = (char)((ulong)uVar15 >> 0x20);
            auVar8[0xd] = (char)((ulong)uVar15 >> 0x28);
            auVar8[0xe] = (char)((ulong)uVar15 >> 0x30);
            auVar8[0xf] = (char)((ulong)uVar15 >> 0x38);
            fVar60 = (float)(double)Var10;
            uVar52 = SUB41(fVar60,0);
            uVar53 = (undefined1)((uint)fVar60 >> 8);
            uVar54 = (undefined1)((uint)fVar60 >> 0x10);
            uVar55 = (undefined1)((uint)fVar60 >> 0x18);
            fVar60 = (float)auVar8._8_8_;
            uVar56 = SUB41(fVar60,0);
            uVar57 = (undefined1)((uint)fVar60 >> 8);
            uVar58 = (undefined1)((uint)fVar60 >> 0x10);
            uVar59 = (undefined1)((uint)fVar60 >> 0x18);
            puVar19 = (undefined8 *)(*(long *)(lVar16 + 0x70) + lVar50 * 0x10);
            fVar60 = (float)*(double *)(pbVar37 + lVar31 + 0x11);
LAB_00434c04:
            *puVar19 = CONCAT17(uVar59,CONCAT16(uVar58,CONCAT15(uVar57,CONCAT14(uVar56,CONCAT13(
                                                  uVar55,CONCAT12(uVar54,CONCAT11(uVar53,uVar52)))))
                                               ));
            *(float *)(puVar19 + 1) = fVar60;
            *(undefined4 *)((long)puVar19 + 0xc) = 4;
          }
          else if (bVar42 == 10) {
            uVar38 = 0;
            uVar28 = 0;
            pbVar17 = pbVar37 + lVar31 + 5;
            do {
              lVar21 = lVar31;
              pbVar39 = pbVar17;
              uVar29 = uVar38 & 0x1f;
              uVar38 = uVar38 + 7;
              uVar28 = (pbVar37[lVar21 + 1] & 0x7f) << (ulong)uVar29 | uVar28;
              pbVar17 = pbVar39 + 1;
              lVar31 = lVar21 + 1;
            } while ((char)pbVar37[lVar21 + 1] < '\0');
            lVar31 = *(long *)(lVar16 + 0x70);
            uVar38 = 0;
            bVar42 = pbVar37[lVar21 + 3];
            uVar48 = 0;
            lVar23 = lVar21 + 4;
            do {
              pbVar33 = pbVar39;
              pbVar17 = pbVar37 + lVar23;
              lVar23 = lVar23 + 1;
              uVar29 = uVar38 & 0x1f;
              uVar38 = uVar38 + 7;
              uVar29 = (*pbVar17 & 0x7f) << (ulong)uVar29 | (uint)uVar48;
              uVar48 = (ulong)uVar29;
              pbVar39 = pbVar33 + 1;
            } while ((char)*pbVar17 < '\0');
            uVar38 = 0;
            uVar35 = 0;
            uVar40 = (uint)pbVar37[lVar21 + 2];
            do {
              bVar11 = *pbVar33;
              lVar23 = lVar23 + 1;
              uVar30 = uVar38 & 0x1f;
              uVar38 = uVar38 + 7;
              uVar35 = (bVar11 & 0x7f) << (ulong)uVar30 | uVar35;
              pbVar33 = pbVar33 + 1;
            } while ((char)bVar11 < '\0');
            uVar38 = uVar35 + (uVar29 - bVar42);
            sVar13 = (ulong)uVar38 << 3;
            pvVar20 = (void *)FUN_004205ac(param_1,sVar13,param_1[4]);
            memset(pvVar20,0,sVar13);
            lVar21 = FUN_00424024(param_1,0,uVar38 - uVar40);
            if (uVar38 != 0) {
              uVar26 = 0;
              do {
                if ((uVar26 < uVar29 - uVar40) || (uVar48 <= uVar26)) {
                  uVar30 = 0;
                  uVar25 = 0;
                  do {
                    pbVar17 = pbVar37 + lVar23;
                    lVar23 = lVar23 + 1;
                    uVar6 = uVar30 & 0x1f;
                    uVar30 = uVar30 + 7;
                    uVar25 = (ulong)((*pbVar17 & 0x7f) << (ulong)uVar6 | (uint)uVar25);
                  } while ((char)*pbVar17 < '\0');
                  *(undefined8 *)((long)pvVar20 + uVar26 * 8) =
                       *(undefined8 *)(*(long *)(lVar16 + 0x70) + uVar25 * 0x10);
                  pdVar22 = (double *)FUN_00425638(param_1,lVar21);
                  *(undefined4 *)((long)pdVar22 + 0xc) = 3;
                  *pdVar22 = (double)(uVar26 & 0xffffffff);
                }
                uVar26 = uVar26 + 1;
              } while (uVar26 != uVar38);
            }
            *(undefined1 *)(lVar21 + 4) = 1;
            uVar15 = FUN_00419aec(param_1,*(undefined8 *)(lVar31 + (ulong)uVar28 * 0x10),lVar21,
                                  pvVar20,uVar48,uVar35,uVar40,(uint)bVar42,uVar24);
            puVar19 = (undefined8 *)(*(long *)(lVar16 + 0x70) + lVar50 * 0x10);
            *puVar19 = uVar15;
            *(undefined4 *)((long)puVar19 + 0xc) = 0xb;
          }
LAB_00434760:
          lVar50 = lVar50 + 1;
          lVar31 = lVar23;
        } while (lVar50 < *(int *)(lVar16 + 0xa8));
      }
      if (0 < *(int *)(lVar16 + 0xac)) {
        puVar47 = *(uint **)(lVar16 + 0x78);
        lVar50 = 0;
LAB_00434364:
        do {
          bVar42 = (&DAT_00881532)[(byte)puVar47[lVar50]];
          *(byte *)(puVar47 + lVar50) = bVar42;
          switch((&DAT_00881431)[bVar42]) {
          case 7:
          case 8:
          case 0xc:
          case 0xf:
          case 0x10:
          case 0x14:
          case 0x1b:
          case 0x1c:
          case 0x1d:
          case 0x1e:
          case 0x1f:
          case 0x20:
          case 0x35:
          case 0x37:
          case 0x3a:
          case 0x3c:
          case 0x42:
          case 0x4a:
          case 0x4b:
          case 0x4d:
          case 0x4e:
          case 0x4f:
          case 0x50:
          case 0x53:
          case 0x54:
          case 0x55:
          case 0x56:
          case 0x57:
          case 0x58:
          case 0x5a:
          case 0x5b:
          case 0x5d:
          case 0x5e:
            iVar12 = *(int *)(lVar16 + 0xac);
            lVar50 = lVar50 + 2;
            if (iVar12 <= (int)lVar50) goto code_r0x004343c0;
            goto LAB_00434364;
          }
          iVar12 = *(int *)(lVar16 + 0xac);
          lVar50 = lVar50 + 1;
        } while ((int)lVar50 < iVar12);
code_r0x004343c0:
        if (0 < iVar12) {
LAB_004343c8:
          do {
            uVar48 = (ulong)*puVar47;
            cVar27 = (&DAT_00881431)[uVar48 & 0xff];
            if (cVar27 == '\x0f') {
              lVar50 = 0x53;
              uVar38 = puVar47[1];
joined_r0x0043440c:
              if (uVar38 >> 0x10 == 0) {
                lVar31 = *(long *)(*(long *)(lVar16 + 0x70) + (ulong)uVar38 * 0x10);
                uVar38 = (uint)*(ushort *)(lVar31 + 6);
                if (*(ushort *)(lVar31 + 6) == 0x8000) {
                  if (*(code **)(*(long *)(param_1 + 0x48) + 0x678) == (code *)0x0) {
                    uVar38 = 0xffff;
                  }
                  else {
                    uVar38 = (**(code **)(*(long *)(param_1 + 0x48) + 0x678))
                                       (param_1,lVar31 + 0x18,*(undefined4 *)(lVar31 + 0x14));
                    uVar48 = (ulong)*puVar47;
                  }
                  *(short *)(lVar31 + 6) = (short)uVar38;
                }
                if ((uVar38 >> 0xf & 1) == 0) {
                  uVar38 = (uint)uVar48 & 0xffffff00 | (uint)(byte)(&DAT_00881fb0)[lVar50];
                  uVar48 = (ulong)uVar38;
                  *puVar47 = uVar38;
                }
              }
            }
            else {
              if (cVar27 == '\x14') {
                lVar50 = 0x55;
                uVar38 = puVar47[1];
                goto joined_r0x0043440c;
              }
              if (cVar27 == '\x10') {
                lVar50 = 0x54;
                uVar38 = puVar47[1];
                goto joined_r0x0043440c;
              }
            }
            switch((&DAT_00881431)[uVar48 & 0xff]) {
            case 7:
            case 8:
            case 0xc:
            case 0xf:
            case 0x10:
            case 0x14:
            case 0x1b:
            case 0x1c:
            case 0x1d:
            case 0x1e:
            case 0x1f:
            case 0x20:
            case 0x35:
            case 0x37:
            case 0x3a:
            case 0x3c:
            case 0x42:
            case 0x4a:
            case 0x4b:
            case 0x4d:
            case 0x4e:
            case 0x4f:
            case 0x50:
            case 0x53:
            case 0x54:
            case 0x55:
            case 0x56:
            case 0x57:
            case 0x58:
            case 0x5a:
            case 0x5b:
            case 0x5d:
            case 0x5e:
              puVar47 = puVar47 + 2;
              if ((uint *)(*(long *)(lVar16 + 0x78) + (long)*(int *)(lVar16 + 0xac) * 4) <= puVar47)
              goto LAB_004344f0;
              goto LAB_004343c8;
            }
            puVar47 = puVar47 + 1;
          } while (puVar47 < (uint *)(*(long *)(lVar16 + 0x78) + (long)*(int *)(lVar16 + 0xac) * 4))
          ;
        }
      }
LAB_004344f0:
      uVar38 = 0;
      uVar48 = 0;
      do {
        pbVar17 = pbVar37 + lVar23;
        lVar23 = lVar23 + 1;
        uVar28 = uVar38 & 0x1f;
        uVar38 = uVar38 + 7;
        uVar28 = (*pbVar17 & 0x7f) << (ulong)uVar28 | (uint)uVar48;
        uVar48 = (ulong)uVar28;
      } while ((char)*pbVar17 < '\0');
      if ((int)uVar28 < 0) goto LAB_0043536c;
      uVar15 = FUN_004205ac(param_1,uVar48 << 3,*(undefined1 *)(lVar16 + 2));
      *(uint *)(lVar16 + 0xa4) = uVar28;
      *(undefined8 *)(lVar16 + 0x48) = uVar15;
      if (uVar28 != 0) {
        uVar26 = 0;
        do {
          uVar38 = 0;
          uVar28 = 0;
          do {
            pbVar17 = pbVar37 + lVar23;
            lVar23 = lVar23 + 1;
            uVar29 = uVar38 & 0x1f;
            uVar38 = uVar38 + 7;
            uVar28 = (*pbVar17 & 0x7f) << (ulong)uVar29 | uVar28;
          } while ((char)*pbVar17 < '\0');
          *(undefined8 *)(*(long *)(lVar16 + 0x48) + uVar26 * 8) =
               *(undefined8 *)(param_2[4] + (ulong)uVar28 * 8);
          uVar26 = uVar26 + 1;
        } while (uVar26 != uVar48);
      }
      uVar38 = 0;
      uVar28 = 0;
      pbVar17 = pbVar37 + lVar23 + 4;
      do {
        pbVar33 = pbVar17;
        pbVar39 = pbVar37 + lVar23;
        lVar23 = lVar23 + 1;
        uVar29 = uVar38 & 0x1f;
        uVar38 = uVar38 + 7;
        uVar28 = (*pbVar39 & 0x7f) << (ulong)uVar29 | uVar28;
        pbVar17 = pbVar33 + 1;
      } while ((char)*pbVar39 < '\0');
      *(uint *)(lVar16 + 0xb4) = uVar28;
      uVar38 = 0;
      uVar28 = 0;
      do {
        lVar50 = lVar23;
        pbVar17 = pbVar33;
        lVar23 = lVar50 + 1;
        uVar29 = uVar38 & 0x1f;
        uVar38 = uVar38 + 7;
        uVar28 = (pbVar37[lVar50] & 0x7f) << (ulong)uVar29 | uVar28;
        pbVar33 = pbVar17 + 1;
      } while ((char)pbVar37[lVar50] < '\0');
      if (uVar28 == 0) {
        *(undefined8 *)(lVar16 + 0x40) = 0;
        if (pbVar37[lVar23] != 0) goto LAB_00434604;
LAB_004346e8:
        bVar42 = pbVar37[lVar50 + 2];
        lVar50 = lVar50 + 3;
      }
      else {
        *(undefined8 *)(lVar16 + 0x40) = *(undefined8 *)(param_2[1] + (ulong)(uVar28 - 1) * 8);
        if (pbVar37[lVar23] == 0) goto LAB_004346e8;
LAB_00434604:
        lVar23 = lVar50 + 3;
        iVar3 = *(int *)(lVar16 + 0xac) + -1 >> (pbVar37[lVar50 + 2] & 0x1f);
        uVar48 = (long)*(int *)(lVar16 + 0xac) + 3U & 0xfffffffffffffffc;
        *(uint *)(lVar16 + 0xa0) = (uint)pbVar37[lVar50 + 2];
        iVar12 = (int)uVar48 + iVar3 * 4 + 4;
        lVar50 = FUN_004205ac(param_1,(long)iVar12,*(undefined1 *)(lVar16 + 2));
        *(long *)(lVar16 + 0x60) = lVar50;
        *(int *)(lVar16 + 0x98) = iVar12;
        *(ulong *)(lVar16 + 0x38) = lVar50 + uVar48;
        if (0 < *(int *)(lVar16 + 0xac)) {
          lVar50 = 0;
          cVar27 = '\0';
          do {
            lVar23 = lVar23 + 1;
            cVar27 = cVar27 + *pbVar17;
            *(char *)(*(long *)(lVar16 + 0x60) + lVar50) = cVar27;
            lVar50 = lVar50 + 1;
            pbVar17 = pbVar17 + 1;
          } while (lVar50 < *(int *)(lVar16 + 0xac));
        }
        if (iVar3 < 0) {
          bVar42 = pbVar37[lVar23];
          lVar50 = lVar23 + 1;
        }
        else {
          uVar48 = (ulong)(iVar3 + 1);
          iVar12 = 0;
          piVar18 = *(int **)(lVar16 + 0x38);
          do {
            lVar50 = lVar23;
            uVar48 = uVar48 - 1;
            iVar12 = *(int *)(pbVar37 + lVar50) + iVar12;
            *piVar18 = iVar12;
            piVar18 = piVar18 + 1;
            lVar23 = lVar50 + 4;
          } while (uVar48 != 0);
          bVar42 = pbVar37[lVar50 + 4];
          lVar50 = lVar50 + 5;
        }
      }
      if (bVar42 != 0) {
        uVar38 = 0;
        uVar48 = 0;
        do {
          pbVar17 = pbVar37 + lVar50;
          lVar50 = lVar50 + 1;
          uVar28 = uVar38 & 0x1f;
          uVar38 = uVar38 + 7;
          uVar28 = (*pbVar17 & 0x7f) << (ulong)uVar28 | (uint)uVar48;
          uVar48 = (ulong)uVar28;
        } while ((char)*pbVar17 < '\0');
        if (-1 < (int)uVar28) {
          lVar23 = FUN_004205ac(param_1,(uVar48 + (ulong)uVar28 * 2) * 8,*(undefined1 *)(lVar16 + 2)
                               );
          *(uint *)(lVar16 + 0xb8) = uVar28;
          *(long *)(lVar16 + 0x58) = lVar23;
          if (uVar28 != 0) {
            uVar26 = 0;
            lVar31 = lVar50;
            do {
              uVar38 = 0;
              uVar28 = 0;
              lVar50 = lVar31 + 3;
              pbVar17 = pbVar37 + lVar31 + 2;
              do {
                pbVar33 = pbVar17;
                lVar21 = lVar50;
                pbVar39 = pbVar37 + lVar31;
                lVar31 = lVar31 + 1;
                uVar29 = uVar38 & 0x1f;
                uVar38 = uVar38 + 7;
                uVar28 = (*pbVar39 & 0x7f) << (ulong)uVar29 | uVar28;
                lVar50 = lVar21 + 1;
                pbVar17 = pbVar33 + 1;
              } while ((char)*pbVar39 < '\0');
              if (uVar28 == 0) {
                uVar15 = 0;
              }
              else {
                uVar15 = *(undefined8 *)(param_2[1] + (ulong)(uVar28 - 1) * 8);
              }
              uVar38 = 0;
              uVar28 = 0;
              *(undefined8 *)(lVar23 + uVar26 * 0x18) = uVar15;
              do {
                pbVar39 = pbVar33;
                lVar50 = lVar21;
                pbVar17 = pbVar37 + lVar31;
                lVar31 = lVar31 + 1;
                uVar29 = uVar38 & 0x1f;
                uVar38 = uVar38 + 7;
                uVar28 = (*pbVar17 & 0x7f) << (ulong)uVar29 | uVar28;
                lVar21 = lVar50 + 1;
                pbVar33 = pbVar39 + 1;
              } while ((char)*pbVar17 < '\0');
              uVar38 = 0;
              uVar29 = 0;
              *(uint *)(lVar23 + uVar26 * 0x18 + 8) = uVar28;
              do {
                pbVar17 = pbVar39 + 1;
                bVar42 = *pbVar39;
                lVar50 = lVar50 + 1;
                uVar28 = uVar38 & 0x1f;
                uVar38 = uVar38 + 7;
                uVar29 = (bVar42 & 0x7f) << (ulong)uVar28 | uVar29;
                pbVar39 = pbVar17;
              } while ((char)bVar42 < '\0');
              lVar31 = lVar23 + uVar26 * 0x18;
              uVar26 = uVar26 + 1;
              *(uint *)(lVar31 + 0xc) = uVar29;
              *(byte *)(lVar31 + 0x10) = *pbVar17;
              lVar31 = lVar50;
            } while (uVar26 != uVar48);
          }
          uVar38 = 0;
          uVar48 = 0;
          do {
            pbVar17 = pbVar37 + lVar50;
            lVar50 = lVar50 + 1;
            uVar28 = uVar38 & 0x1f;
            uVar38 = uVar38 + 7;
            uVar28 = (*pbVar17 & 0x7f) << (ulong)uVar28 | (uint)uVar48;
            uVar48 = (ulong)uVar28;
          } while ((char)*pbVar17 < '\0');
          if (-1 < (int)uVar28) {
            uVar15 = FUN_004205ac(param_1,uVar48 << 3,*(undefined1 *)(lVar16 + 2));
            *(uint *)(lVar16 + 0xb0) = uVar28;
            *(undefined8 *)(lVar16 + 0x68) = uVar15;
            if (uVar28 != 0) {
              uVar26 = 0;
              do {
                while( true ) {
                  uVar38 = 0;
                  uVar28 = 0;
                  do {
                    pbVar17 = pbVar37 + lVar50;
                    lVar50 = lVar50 + 1;
                    uVar29 = uVar38 & 0x1f;
                    uVar38 = uVar38 + 7;
                    uVar28 = (*pbVar17 & 0x7f) << (ulong)uVar29 | uVar28;
                  } while ((char)*pbVar17 < '\0');
                  if (uVar28 == 0) break;
                  *(undefined8 *)(*(long *)(lVar16 + 0x68) + uVar26 * 8) =
                       *(undefined8 *)(param_2[1] + (ulong)(uVar28 - 1) * 8);
                  uVar26 = uVar26 + 1;
                  if (uVar26 == uVar48) goto LAB_0043508c;
                }
                *(undefined8 *)(*(long *)(lVar16 + 0x68) + uVar26 * 8) = 0;
                uVar26 = uVar26 + 1;
              } while (uVar26 != uVar48);
            }
            goto LAB_0043508c;
          }
        }
        goto LAB_0043536c;
      }
LAB_0043508c:
      if (10 < bVar5) {
        uVar38 = 0;
        uVar48 = 0;
        do {
          pbVar17 = pbVar37 + lVar50;
          lVar50 = lVar50 + 1;
          uVar28 = uVar38 & 0x1f;
          uVar38 = uVar38 + 7;
          uVar28 = (*pbVar17 & 0x7f) << (ulong)uVar28 | (uint)uVar48;
          uVar48 = (ulong)uVar28;
        } while ((char)*pbVar17 < '\0');
        *(uint *)(lVar16 + 200) = uVar28;
        if (uVar28 != 0) {
          uVar15 = FUN_004205ac(param_1,uVar48 << 4,*(undefined1 *)(lVar16 + 2));
          uVar48 = (ulong)*(uint *)(lVar16 + 200);
          *(undefined8 *)(lVar16 + 0xc0) = uVar15;
          if (*(uint *)(lVar16 + 200) != 0) {
            uVar26 = 0;
            do {
              bVar42 = pbVar37[lVar50];
              uVar38 = (uint)bVar42;
              lVar50 = lVar50 + 1;
              puVar47 = (uint *)(*(long *)(lVar16 + 0xc0) + uVar26 * 0x10);
              *puVar47 = (uint)bVar42;
              if (bVar42 == 0) {
                uVar28 = 0;
                do {
                  pbVar17 = pbVar37 + lVar50;
                  lVar50 = lVar50 + 1;
                  uVar29 = uVar38 & 0x1f;
                  uVar38 = uVar38 + 7;
                  uVar28 = (*pbVar17 & 0x7f) << (ulong)uVar29 | uVar28;
                } while ((char)*pbVar17 < '\0');
LAB_004350e4:
                puVar47[2] = 0;
                puVar47[3] = 0;
                puVar47[1] = uVar28;
                uVar48 = (ulong)*(uint *)(lVar16 + 200);
              }
              else if (bVar42 == 1) {
                uVar38 = 0;
                uVar28 = 0;
                do {
                  pbVar17 = pbVar37 + lVar50;
                  lVar50 = lVar50 + 1;
                  uVar29 = uVar38 & 0x1f;
                  uVar38 = uVar38 + 7;
                  uVar28 = (*pbVar17 & 0x7f) << (ulong)uVar29 | uVar28;
                } while ((char)*pbVar17 < '\0');
                goto LAB_004350e4;
              }
              uVar26 = uVar26 + 1;
            } while (uVar26 < uVar48);
          }
        }
        if (0xb < bVar5) {
          if ((*(byte *)(lVar16 + 3) >> 3 & 1) != 0) {
            uVar26 = 0;
            uVar48 = 0;
            pbVar17 = pbVar37 + lVar50;
            do {
              bVar42 = *pbVar17;
              uVar25 = uVar26 & 0x3f;
              uVar26 = (ulong)((int)uVar26 + 7);
              uVar48 = ((ulong)bVar42 & 0x7f) << uVar25 | uVar48;
              pbVar17 = pbVar17 + 1;
            } while ((char)bVar42 < '\0');
            *(ulong *)(lVar16 + 0xe0) = uVar48;
          }
          lVar50 = lVar49 + (ulong)uVar34;
        }
      }
      *(long *)(param_2[4] + uVar46 * 8) = lVar16;
      uVar46 = uVar46 + 1;
    } while (uVar46 != uVar44);
  }
  uVar34 = 0;
  uVar44 = 0;
  pbVar37 = pbVar37 + lVar50;
  do {
    bVar5 = *pbVar37;
    uVar38 = uVar34 & 0x1f;
    uVar34 = uVar34 + 7;
    uVar44 = (ulong)((bVar5 & 0x7f) << (ulong)uVar38 | (uint)uVar44);
    pbVar37 = pbVar37 + 1;
  } while ((char)bVar5 < '\0');
  uVar14 = *(undefined8 *)(param_2[4] + uVar44 * 8);
  if ((*param_1 >> 2 & 1) != 0) {
    FUN_0041f0b8(param_1,param_1,param_1 + 8);
  }
  uVar14 = FUN_0041d9a4(param_1,0,uVar24,uVar14);
  puVar19 = *(undefined8 **)(param_1 + 0x60);
  *puVar19 = uVar14;
  *(undefined4 *)((long)puVar19 + 0xc) = 7;
  lVar50 = *(long *)(param_1 + 0x60);
  if (*(long *)(param_1 + 0x40) - lVar50 < 0x11) {
    FUN_0041bc00(param_1,1);
    lVar50 = *(long *)(param_1 + 0x60);
  }
  uVar43 = 0;
  *(long *)(param_1 + 0x60) = lVar50 + 0x10;
LAB_00435334:
  *(undefined4 *)((long)param_2 + 0x4c) = uVar43;
  if (*(long *)(lVar7 + 0x28) == local_70) {
    return;
  }
LAB_004353c0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

