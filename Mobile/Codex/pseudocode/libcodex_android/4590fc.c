// function: FUN_004590fc
// address: 0x4590fc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x004599c0) */

char * FUN_004590fc(char *param_1)

{
  uint uVar1;
  ulong uVar2;
  long **pplVar3;
  int iVar4;
  byte bVar5;
  char cVar6;
  undefined8 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  bool bVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  void *pvVar16;
  undefined8 *puVar17;
  char *pcVar18;
  char *pcVar19;
  size_t sVar20;
  size_t sVar21;
  int *piVar22;
  long *plVar23;
  undefined8 uVar24;
  long lVar25;
  undefined8 *puVar26;
  undefined8 uVar27;
  long lVar28;
  undefined8 *puVar29;
  long lVar30;
  long lVar31;
  ulong uVar32;
  char *pcVar33;
  ulong uVar34;
  char *pcVar35;
  undefined4 unaff_w20;
  uint unaff_w21;
  char *pcVar36;
  undefined8 uVar37;
  void *pvVar38;
  ulong uVar39;
  ulong uVar40;
  char *pcVar41;
  ulong uVar42;
  undefined8 uVar43;
  double dVar44;
  long lStack_2a0;
  ulong uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  char *pcStack_280;
  char *pcStack_278;
  undefined8 uStack_270;
  long lStack_178;
  long lStack_170;
  long lStack_168;
  long lStack_160;
  char *pcStack_158;
  long lStack_150;
  long lStack_148;
  long lStack_140;
  long *plStack_138;
  char *pcStack_130;
  undefined8 *puStack_128;
  ulong uStack_120;
  undefined8 uStack_118;
  ulong uStack_110;
  void *pvStack_108;
  char *pcStack_100;
  undefined8 uStack_f8;
  long lStack_f0;
  ulong uStack_e8;
  char *pcStack_e0;
  ulong uStack_d8;
  uint uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  ulong uStack_a8;
  long *plStack_a0;
  long lStack_98;
  char *pcStack_90;
  long *plStack_88;
  long *plStack_80;
  undefined8 uStack_78;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  lVar28 = tpidr_el0;
  lVar31 = *(long *)(lVar28 + 0x28);
  uVar27 = *(undefined8 *)(param_1 + 0x94);
  switch(*(int *)(param_1 + 0x90)) {
  case 0x106:
    cVar6 = *(char *)(*(long *)(param_1 + 0x160) + -8);
    FUN_00443ca4();
    if (cVar6 == '\0') {
      pcVar18 = "Cannot use \'...\' outside of a vararg function";
      goto code_r0x00459368;
    }
    param_1 = (char *)FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x20);
    func_0x00438968(param_1,(long)register0x00000008 + -0x50);
    break;
  case 0x107:
  case 0x108:
  case 0x109:
  case 0x10b:
  case 0x10c:
  case 0x10e:
  case 0x10f:
  case 0x110:
  case 0x111:
  case 0x112:
  case 0x113:
  case 0x114:
  case 0x115:
  case 0x119:
  case 0x11a:
  case 0x11b:
  case 0x11f:
  case 0x120:
  case 0x122:
  case 0x123:
  case 0x124:
  case 0x125:
  case 0x126:
  case 0x127:
  case 0x128:
  case 0x12a:
  case 0x12d:
  case 0x12e:
  case 0x130:
  case 0x131:
  case 0x132:
  case 0x133:
  case 0x134:
    goto LAB_004591ac;
  case 0x10a:
    if (*(long *)(lVar28 + 0x28) == lVar31) {
      lStack_150 = tpidr_el0;
      pcStack_130 = param_1 + 0x450;
      plStack_88 = (long *)(param_1 + 0x270);
      plStack_a0 = (long *)(param_1 + 0x288);
      plVar23 = (long *)(param_1 + 0x2a0);
      lVar28 = *(long *)(lStack_150 + 0x28);
      uVar39 = 0;
      lStack_178 = *(long *)(param_1 + 0x458);
      lStack_170 = *(long *)(param_1 + 0x450);
      pcStack_90 = (char *)0x0;
      plStack_80 = (long *)(*(long *)(param_1 + 0x278) - *(long *)(param_1 + 0x270) >> 4);
      lStack_160 = *(long *)(param_1 + 0x2a8);
      lStack_168 = *(long *)(param_1 + 0x2a0);
      lStack_98 = *(long *)(param_1 + 0x290) - *(long *)(param_1 + 0x288) >> 4;
      uStack_78 = 0;
      lStack_148 = lStack_178 - lStack_170;
      lStack_140 = lStack_160 - lStack_168;
      pcStack_158 = *(char **)(param_1 + 0x94);
      puStack_128 = (undefined8 *)((ulong)&uStack_d0 | 4);
      uStack_120 = 1;
      uVar42 = 0;
      plStack_138 = plVar23;
      do {
        uVar27 = *(undefined8 *)(param_1 + 0xa8);
        uStack_c0 = *(undefined8 *)(param_1 + 0xa0);
        uStack_c8 = (undefined4)*(undefined8 *)(param_1 + 0x98);
        uStack_c4 = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x98) >> 0x20);
        uStack_d0 = (uint)*(undefined8 *)(param_1 + 0x90);
        uStack_cc = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x90) >> 0x20);
        uStack_a8 = puStack_128[1];
        uStack_b0 = *puStack_128;
        uStack_b8 = uVar27;
        uVar13 = FUN_0043c360(&uStack_d0);
        FUN_002446d0(param_1 + 0x498,uVar27,uVar13);
        if (param_1[0x68] != '\0') {
          bVar5 = param_1[0x498];
          uVar32 = *(ulong *)(param_1 + 0x4a0);
          uVar34 = (ulong)(bVar5 >> 1);
          uVar40 = uVar34;
          pcVar18 = param_1 + 0x499;
          if ((bVar5 & 1) != 0) {
            uVar40 = uVar32;
            pcVar18 = *(char **)(param_1 + 0x4a8);
          }
          uVar2 = uVar40 + 1;
          if (uVar40 == 0xffffffffffffffff) {
            uStack_118 = (char *)0x0;
          }
          else {
            uStack_118 = (char *)FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),uVar2);
            uVar32 = 0;
            if ((uVar2 < 8) || ((ulong)((long)uStack_118 - (long)pcVar18) < 0x20)) {
LAB_00456928:
              lVar31 = (uVar40 - uVar32) + 1;
              pcVar36 = uStack_118 + uVar32;
              pcVar18 = pcVar18 + uVar32;
              do {
                lVar31 = lVar31 + -1;
                *pcVar36 = *pcVar18;
                pcVar36 = pcVar36 + 1;
                pcVar18 = pcVar18 + 1;
              } while (lVar31 != 0);
            }
            else if (uVar2 < 0x20) {
              uVar34 = 0;
LAB_004568fc:
              uVar32 = uVar2 & 0xfffffffffffffff8;
              lVar31 = uVar34 - uVar32;
              pcVar36 = uStack_118 + uVar34;
              pcVar41 = pcVar18 + uVar34;
              do {
                lVar31 = lVar31 + 8;
                *(undefined8 *)pcVar36 = *(undefined8 *)pcVar41;
                pcVar36 = pcVar36 + 8;
                pcVar41 = pcVar41 + 8;
              } while (lVar31 != 0);
              if (uVar2 != uVar32) goto LAB_00456928;
            }
            else {
              uVar32 = uVar2 & 0xffffffffffffffe0;
              pcVar36 = uStack_118 + 0x10;
              pcVar41 = pcVar18 + 0x10;
              uVar34 = uVar32;
              do {
                pcVar19 = pcVar41 + -8;
                uVar27 = *(undefined8 *)(pcVar41 + -0x10);
                uVar37 = *(undefined8 *)(pcVar41 + 8);
                uVar24 = *(undefined8 *)pcVar41;
                uVar34 = uVar34 - 0x20;
                pcVar41 = pcVar41 + 0x20;
                *(undefined8 *)(pcVar36 + -8) = *(undefined8 *)pcVar19;
                *(undefined8 *)(pcVar36 + -0x10) = uVar27;
                *(undefined8 *)(pcVar36 + 8) = uVar37;
                *(undefined8 *)pcVar36 = uVar24;
                pcVar36 = pcVar36 + 0x20;
              } while (uVar34 != 0);
              if (uVar2 != uVar32) {
                uVar34 = uVar32;
                if ((uVar2 & 0x18) == 0) goto LAB_00456928;
                goto LAB_004568fc;
              }
            }
            bVar5 = param_1[0x498];
            uVar32 = *(ulong *)(param_1 + 0x4a0);
            uVar34 = (ulong)(bVar5 >> 1);
          }
          uStack_110 = uVar34;
          if ((bVar5 & 1) != 0) {
            uStack_110 = uVar32;
          }
          FUN_0045af50(&plStack_a0,&uStack_118);
          puVar26 = *(undefined8 **)(param_1 + 0x458);
          if (puVar26 < *(undefined8 **)(param_1 + 0x460)) {
            puVar29 = puVar26 + 1;
            *puVar26 = CONCAT44(uStack_c8,uStack_cc);
LAB_00456a20:
            uVar39 = uVar39 + 1;
            *(undefined8 **)(param_1 + 0x458) = puVar29;
            goto LAB_00456a28;
          }
          pvVar38 = *(void **)pcStack_130;
          lVar31 = (long)puVar26 - (long)pvVar38 >> 3;
          uVar40 = lVar31 + 1;
          if (uVar40 >> 0x3d == 0) {
            uVar34 = (long)*(undefined8 **)(param_1 + 0x460) - (long)pvVar38;
            uVar32 = (long)uVar34 >> 2;
            if (uVar32 <= uVar40) {
              uVar32 = uVar40;
            }
            if (0x7ffffffffffffff7 < uVar34) {
              uVar32 = 0x1fffffffffffffff;
            }
            if (uVar32 == 0) {
              pvVar16 = (void *)0x0;
LAB_004569e8:
              puVar17 = (undefined8 *)((long)pvVar16 + lVar31 * 8);
              puVar29 = puVar17 + 1;
              *puVar17 = CONCAT44(uStack_c8,uStack_cc);
              memcpy(pvVar16,pvVar38,(long)puVar26 - (long)pvVar38);
              *(void **)(param_1 + 0x450) = pvVar16;
              *(undefined8 **)(param_1 + 0x458) = puVar29;
              *(void **)(param_1 + 0x460) = (void *)((long)pvVar16 + uVar32 * 8);
              if (pvVar38 != (void *)0x0) {
                free(pvVar38);
              }
              goto LAB_00456a20;
            }
            if (uVar32 >> 0x3d == 0) {
              pvVar16 = (void *)FUN_00860984(uVar32 << 3);
              goto LAB_004569e8;
            }
          }
          else {
LAB_0045744c:
            if (*(long *)(lStack_150 + 0x28) != lVar28) goto LAB_00457684;
            FUN_0045d868(pcStack_130);
LAB_00457468:
            if (*(long *)(lStack_150 + 0x28) != lVar28) goto LAB_00457684;
            FUN_00266a44();
          }
          if (*(long *)(lStack_150 + 0x28) == lVar28) {
            FUN_00266a44();
LAB_00457498:
            if (*(long *)(lStack_150 + 0x28) == lVar28) {
              FUN_0045c5d0(plStack_138);
LAB_004574b4:
              if (*(long *)(lStack_150 + 0x28) == lVar28) {
                FUN_00266a44();
LAB_004574cc:
                if (*(long *)(lStack_150 + 0x28) == lVar28) {
                  FUN_0045c5d0(plStack_138);
LAB_004574e8:
                  if (*(long *)(lStack_150 + 0x28) == lVar28) {
                    uVar27 = FUN_00266a44();
                    lVar31 = *(long *)(param_1 + 0x2a0) + lStack_140;
                    if (lVar31 == *(long *)(param_1 + 0x2a8)) goto LAB_00457528;
LAB_00457620:
                    *(long *)(param_1 + 0x2a8) = lVar31;
                    lVar31 = *(long *)(param_1 + 0x450) + lStack_148;
                    if (lVar31 == *(long *)(param_1 + 0x458)) goto LAB_00457540;
LAB_0045763c:
                    *(long *)(param_1 + 0x458) = lVar31;
                    lVar31 = *plStack_a0 + lStack_98 * 0x10;
                    if (lVar31 == plStack_a0[1]) goto LAB_00457554;
LAB_00457654:
                    plStack_a0[1] = lVar31;
                    lVar31 = *plStack_88 + (long)plStack_80 * 0x10;
                    if (lVar31 == plStack_88[1]) goto LAB_00457568;
                    while (plStack_88[1] = lVar31, *(long *)(lStack_150 + 0x28) == lVar28) {
                      while( true ) {
                        FUN_0085cbfc(uVar27);
                        free(pvStack_108);
                        lVar31 = *(long *)(param_1 + 0x2a0) + lStack_140;
                        if (lVar31 != *(long *)(param_1 + 0x2a8)) goto LAB_00457620;
LAB_00457528:
                        lVar31 = *(long *)(param_1 + 0x450) + lStack_148;
                        if (lVar31 != *(long *)(param_1 + 0x458)) goto LAB_0045763c;
LAB_00457540:
                        lVar31 = *plStack_a0 + lStack_98 * 0x10;
                        if (lVar31 != plStack_a0[1]) goto LAB_00457654;
LAB_00457554:
                        lVar31 = *plStack_88 + (long)plStack_80 * 0x10;
                        if (lVar31 != plStack_88[1]) break;
LAB_00457568:
                        if (*(long *)(lStack_150 + 0x28) != lVar28) goto LAB_00457684;
                      }
                    }
                  }
                }
              }
            }
          }
          goto LAB_00457684;
        }
LAB_00456a28:
        uVar40 = FUN_0043f6b8(param_1 + 0x498);
        if ((uVar40 & 1) == 0) {
          FUN_00443ca4(param_1);
          pcStack_e0 = (char *)0x0;
          uStack_d8 = 0;
          uStack_118 = pcStack_158;
          uStack_110 = uStack_a8;
          pcVar18 = (char *)FUN_004518e8(param_1,&uStack_118,&pcStack_e0,
                                         "Interpolated string literal contains malformed escape sequence"
                                        );
          goto LAB_00457028;
        }
        bVar5 = param_1[0x498];
        uVar32 = *(ulong *)(param_1 + 0x4a0);
        uVar34 = (ulong)(bVar5 >> 1);
        uVar40 = uVar34;
        pcVar18 = param_1 + 0x499;
        if ((bVar5 & 1) != 0) {
          uVar40 = uVar32;
          pcVar18 = *(char **)(param_1 + 0x4a8);
        }
        uVar2 = uVar40 + 1;
        if (uVar40 == 0xffffffffffffffff) {
          pcStack_e0 = (char *)0x0;
        }
        else {
          pcStack_e0 = (char *)FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),uVar2);
          uVar32 = 0;
          if ((uVar2 < 8) || ((ulong)((long)pcStack_e0 - (long)pcVar18) < 0x20)) {
LAB_00456af8:
            lVar31 = (uVar40 - uVar32) + 1;
            pcVar36 = pcStack_e0 + uVar32;
            pcVar18 = pcVar18 + uVar32;
            do {
              lVar31 = lVar31 + -1;
              *pcVar36 = *pcVar18;
              pcVar36 = pcVar36 + 1;
              pcVar18 = pcVar18 + 1;
            } while (lVar31 != 0);
          }
          else if (uVar2 < 0x20) {
            uVar34 = 0;
LAB_00456acc:
            uVar32 = uVar2 & 0xfffffffffffffff8;
            lVar31 = uVar34 - uVar32;
            pcVar36 = pcStack_e0 + uVar34;
            pcVar41 = pcVar18 + uVar34;
            do {
              lVar31 = lVar31 + 8;
              *(undefined8 *)pcVar36 = *(undefined8 *)pcVar41;
              pcVar36 = pcVar36 + 8;
              pcVar41 = pcVar41 + 8;
            } while (lVar31 != 0);
            if (uVar2 != uVar32) goto LAB_00456af8;
          }
          else {
            uVar32 = uVar2 & 0xffffffffffffffe0;
            pcVar36 = pcStack_e0 + 0x10;
            pcVar41 = pcVar18 + 0x10;
            uVar34 = uVar32;
            do {
              pcVar19 = pcVar41 + -8;
              uVar27 = *(undefined8 *)(pcVar41 + -0x10);
              uVar37 = *(undefined8 *)(pcVar41 + 8);
              uVar24 = *(undefined8 *)pcVar41;
              uVar34 = uVar34 - 0x20;
              pcVar41 = pcVar41 + 0x20;
              *(undefined8 *)(pcVar36 + -8) = *(undefined8 *)pcVar19;
              *(undefined8 *)(pcVar36 + -0x10) = uVar27;
              *(undefined8 *)(pcVar36 + 8) = uVar37;
              *(undefined8 *)pcVar36 = uVar24;
              pcVar36 = pcVar36 + 0x20;
            } while (uVar34 != 0);
            if (uVar2 != uVar32) {
              uVar34 = uVar32;
              if ((uVar2 & 0x18) == 0) goto LAB_00456af8;
              goto LAB_00456acc;
            }
          }
          bVar5 = param_1[0x498];
          uVar32 = *(ulong *)(param_1 + 0x4a0);
          uVar34 = (ulong)(bVar5 >> 1);
        }
        uStack_d8 = uVar34;
        if ((bVar5 & 1) != 0) {
          uStack_d8 = uVar32;
        }
        FUN_00443ca4(param_1);
        FUN_0045af50(&plStack_88,&pcStack_e0);
        if ((uStack_d0 & 0xfffffffe) == 0x10c) {
LAB_00456e44:
          uVar40 = uStack_78;
          plVar23 = plStack_80;
          uVar10 = uStack_c4;
          uVar13 = uStack_c8;
          uStack_c8 = (undefined4)uStack_78;
          uVar9 = uStack_c8;
          uStack_c4 = (undefined4)(uStack_78 >> 0x20);
          uVar11 = uStack_c4;
          if (uStack_78 == 0) {
            uStack_d0 = 0;
            uStack_cc = 0;
          }
          else {
            lVar31 = *plStack_88;
            uStack_c8 = uVar13;
            uStack_c4 = uVar10;
            puVar17 = (undefined8 *)FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),uStack_78 << 4);
            puVar26 = (undefined8 *)(lVar31 + (long)plVar23 * 0x10);
            puVar29 = puVar17;
            do {
              uVar27 = *puVar26;
              uVar40 = uVar40 - 1;
              puVar29[1] = puVar26[1];
              *puVar29 = uVar27;
              puVar26 = puVar26 + 2;
              puVar29 = puVar29 + 2;
            } while (uVar40 != 0);
            uStack_d0 = (uint)puVar17;
            uStack_cc = (undefined4)((ulong)puVar17 >> 0x20);
          }
          uStack_c8 = uVar9;
          uStack_c4 = uVar11;
          if (uVar42 == 0) {
            uStack_118 = (char *)0x0;
          }
          else {
            lVar31 = *(long *)(param_1 + 0x2a0);
            uStack_118 = (char *)FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),uVar42 << 3);
            if ((uVar42 < 8) || (uStack_118 + (lStack_168 - (lVar31 + lStack_160)) < (char *)0x20))
            {
              uVar40 = 0;
            }
            else {
              uVar40 = uVar42 & 0xfffffffffffffffc;
              pcVar18 = uStack_118 + 0x10;
              puVar26 = (undefined8 *)(lStack_140 + lVar31 + 0x10);
              uVar32 = uVar40;
              do {
                puVar29 = puVar26 + -1;
                uVar27 = puVar26[-2];
                uVar37 = puVar26[1];
                uVar24 = *puVar26;
                uVar32 = uVar32 - 4;
                puVar26 = puVar26 + 4;
                *(undefined8 *)(pcVar18 + -8) = *puVar29;
                *(undefined8 *)(pcVar18 + -0x10) = uVar27;
                *(undefined8 *)(pcVar18 + 8) = uVar37;
                *(undefined8 *)pcVar18 = uVar24;
                pcVar18 = pcVar18 + 0x20;
              } while (uVar32 != 0);
              if (uVar42 == uVar40) goto LAB_00456ef4;
            }
            lVar25 = uVar42 - uVar40;
            puVar26 = (undefined8 *)(lVar31 + ((lStack_160 + uVar40 * 8) - lStack_168));
            pcVar18 = uStack_118 + uVar40 * 8;
            do {
              lVar25 = lVar25 + -1;
              *(undefined8 *)pcVar18 = *puVar26;
              puVar26 = puVar26 + 1;
              pcVar18 = pcVar18 + 8;
            } while (lVar25 != 0);
          }
LAB_00456ef4:
          pcStack_e0 = pcStack_158;
          uStack_d8 = uStack_a8;
          uStack_110 = uVar42;
          pcVar18 = (char *)FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x40);
          FUN_00439288(pcVar18,&pcStack_e0,&uStack_d0,&uStack_118);
          pcVar36 = pcStack_90;
          lVar31 = lStack_98;
          if (param_1[0x68] != '\0') {
            uVar27 = *(undefined8 *)(param_1 + 0xe8);
            if (pcStack_90 == (char *)0x0) {
              puVar26 = (undefined8 *)0x0;
              if (uVar39 != 0) goto LAB_00456f74;
LAB_00456fe8:
              lVar31 = 0;
            }
            else {
              lVar25 = *plStack_a0;
              puVar26 = (undefined8 *)FUN_0043849c(uVar27,(long)pcStack_90 << 4);
              puVar29 = (undefined8 *)(lVar25 + lVar31 * 0x10);
              puVar17 = puVar26;
              pcVar41 = pcVar36;
              do {
                uVar24 = *puVar29;
                pcVar41 = pcVar41 + -1;
                puVar17[1] = puVar29[1];
                *puVar17 = uVar24;
                puVar29 = puVar29 + 2;
                puVar17 = puVar17 + 2;
              } while (pcVar41 != (char *)0x0);
              if (uVar39 == 0) goto LAB_00456fe8;
LAB_00456f74:
              lVar25 = *(long *)(param_1 + 0x450);
              lVar31 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),uVar39 << 3);
              if ((uVar39 < 8) || ((ulong)((lStack_170 + lVar31) - (lVar25 + lStack_178)) < 0x20)) {
                uVar42 = 0;
LAB_00456fb0:
                lVar30 = uVar39 - uVar42;
                puVar29 = (undefined8 *)(lVar25 + ((lStack_178 + uVar42 * 8) - lStack_170));
                puVar17 = (undefined8 *)(lVar31 + uVar42 * 8);
                do {
                  lVar30 = lVar30 + -1;
                  *puVar17 = *puVar29;
                  puVar29 = puVar29 + 1;
                  puVar17 = puVar17 + 1;
                } while (lVar30 != 0);
              }
              else {
                uVar42 = uVar39 & 0xfffffffffffffffc;
                puVar29 = (undefined8 *)(lVar31 + 0x10);
                puVar17 = (undefined8 *)(lStack_148 + lVar25 + 0x10);
                uVar40 = uVar42;
                do {
                  puVar7 = puVar17 + -1;
                  uVar24 = puVar17[-2];
                  uVar43 = puVar17[1];
                  uVar37 = *puVar17;
                  uVar40 = uVar40 - 4;
                  puVar17 = puVar17 + 4;
                  puVar29[-1] = *puVar7;
                  puVar29[-2] = uVar24;
                  puVar29[1] = uVar43;
                  *puVar29 = uVar37;
                  puVar29 = puVar29 + 4;
                } while (uVar40 != 0);
                if (uVar39 != uVar42) goto LAB_00456fb0;
              }
            }
            uVar27 = FUN_0043849c(uVar27,0x28);
            FUN_0043bf5c(uVar27,puVar26,pcVar36,lVar31,uVar39);
            pcStack_e0 = pcVar18;
            puVar26 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&pcStack_e0);
            *puVar26 = uVar27;
          }
          goto LAB_00457028;
        }
        if (*(int *)(param_1 + 0x90) - 0x10bU < 2) {
          FUN_00443ca4(param_1);
          uStack_118 = (char *)0x0;
          uStack_110 = 0;
          uVar27 = FUN_004518e8(param_1,&uStack_b0,&uStack_118,
                                "Malformed interpolated string, expected expression inside \'{}\'");
          puVar26 = *(undefined8 **)(param_1 + 0x2a8);
          if (puVar26 < *(undefined8 **)(param_1 + 0x2b0)) goto LAB_00456da0;
          pvVar38 = (void *)*plVar23;
          sVar20 = (long)puVar26 - (long)pvVar38;
          lVar31 = (long)sVar20 >> 3;
          uVar40 = lVar31 + 1;
          if (uVar40 >> 0x3d != 0) goto LAB_00457498;
          uVar34 = (long)*(undefined8 **)(param_1 + 0x2b0) - (long)pvVar38;
          uVar32 = (long)uVar34 >> 2;
          if (uVar32 <= uVar40) {
            uVar32 = uVar40;
          }
          if (0x7ffffffffffffff7 < uVar34) {
            uVar32 = 0x1fffffffffffffff;
          }
          if (uVar32 == 0) {
LAB_00456e04:
            pvVar16 = (void *)0x0;
          }
          else {
            if (uVar32 >> 0x3d != 0) goto LAB_004574b4;
            pvVar16 = (void *)FUN_00860984(uVar32 << 3);
          }
LAB_00456e08:
          puVar26 = (undefined8 *)((long)pvVar16 + lVar31 * 8);
          puVar29 = puVar26 + 1;
          *puVar26 = uVar27;
          memcpy(pvVar16,pvVar38,sVar20);
          *(void **)(param_1 + 0x2a0) = pvVar16;
          *(undefined8 **)(param_1 + 0x2a8) = puVar29;
          *(void **)(param_1 + 0x2b0) = (void *)((long)pvVar16 + uVar32 * 8);
          if (pvVar38 != (void *)0x0) {
            free(pvVar38);
          }
LAB_00456e3c:
          uVar42 = uVar42 + 1;
          *(undefined8 **)(param_1 + 0x2a8) = puVar29;
          goto LAB_00456e44;
        }
        if (*(int *)(param_1 + 0x90) == 0x11e) {
          FUN_00443ca4(param_1);
          uStack_118 = (char *)0x0;
          uStack_110 = 0;
          uVar27 = FUN_004518e8(param_1,&uStack_b0,&uStack_118,
                                "Malformed interpolated string; did you forget to add a \'`\'?");
          puVar26 = *(undefined8 **)(param_1 + 0x2a8);
          if (*(undefined8 **)(param_1 + 0x2b0) <= puVar26) {
            pvVar38 = (void *)*plVar23;
            sVar20 = (long)puVar26 - (long)pvVar38;
            lVar31 = (long)sVar20 >> 3;
            uVar40 = lVar31 + 1;
            if (uVar40 >> 0x3d != 0) goto LAB_004574cc;
            uVar34 = (long)*(undefined8 **)(param_1 + 0x2b0) - (long)pvVar38;
            uVar32 = (long)uVar34 >> 2;
            if (uVar32 <= uVar40) {
              uVar32 = uVar40;
            }
            if (0x7ffffffffffffff7 < uVar34) {
              uVar32 = 0x1fffffffffffffff;
            }
            if (uVar32 == 0) goto LAB_00456e04;
            if (uVar32 >> 0x3d == 0) {
              pvVar16 = (void *)FUN_00860984(uVar32 << 3);
              goto LAB_00456e08;
            }
            goto LAB_004574e8;
          }
LAB_00456da0:
          puVar29 = puVar26 + 1;
          *puVar26 = uVar27;
          goto LAB_00456e3c;
        }
        uVar27 = FUN_0044b900(param_1,0);
        puVar26 = *(undefined8 **)(param_1 + 0x2a8);
        if (puVar26 < *(undefined8 **)(param_1 + 0x2b0)) {
          puVar17 = puVar26 + 1;
          *puVar26 = uVar27;
        }
        else {
          pvVar38 = (void *)*plVar23;
          lVar31 = (long)puVar26 - (long)pvVar38 >> 3;
          uVar40 = lVar31 + 1;
          if (uVar40 >> 0x3d != 0) {
            if (*(long *)(lStack_150 + 0x28) == lVar28) {
              FUN_0045c5d0(plStack_138);
              goto LAB_0045744c;
            }
            goto LAB_00457684;
          }
          uVar34 = (long)*(undefined8 **)(param_1 + 0x2b0) - (long)pvVar38;
          uVar32 = (long)uVar34 >> 2;
          if (uVar32 <= uVar40) {
            uVar32 = uVar40;
          }
          if (0x7ffffffffffffff7 < uVar34) {
            uVar32 = 0x1fffffffffffffff;
          }
          if (uVar32 == 0) {
            pvVar16 = (void *)0x0;
          }
          else {
            if (uVar32 >> 0x3d != 0) goto LAB_00457468;
            pvVar16 = (void *)FUN_00860984(uVar32 << 3);
            plVar23 = plStack_138;
          }
          puVar29 = (undefined8 *)((long)pvVar16 + lVar31 * 8);
          puVar17 = puVar29 + 1;
          *puVar29 = uVar27;
          memcpy(pvVar16,pvVar38,(long)puVar26 - (long)pvVar38);
          *(void **)(param_1 + 0x2a0) = pvVar16;
          *(undefined8 **)(param_1 + 0x2a8) = puVar17;
          *(void **)(param_1 + 0x2b0) = (void *)((long)pvVar16 + uVar32 * 8);
          if (pvVar38 != (void *)0x0) {
            free(pvVar38);
          }
        }
        iVar15 = *(int *)(param_1 + 0x90);
        uVar40 = uVar42 + 1;
        *(undefined8 **)(param_1 + 0x2a8) = puVar17;
        if (2 < iVar15 - 0x10aU) goto LAB_00456cf8;
        uStack_120 = uStack_120 + 1;
        uVar42 = uVar40;
      } while( true );
    }
    goto LAB_0045939c;
  case 0x10d:
  case 0x116:
  case 0x117:
    if (*(long *)(lVar28 + 0x28) == lVar31) {
      lVar28 = tpidr_el0;
      lVar31 = *(long *)(lVar28 + 0x28);
      iVar15 = *(int *)(param_1 + 0x90);
      if (param_1[0x68] == '\0') {
        plStack_80 = (long *)0x0;
        uStack_78 = 0;
        FUN_0045141c(&uStack_60,param_1,0);
      }
      else {
        if (iVar15 == 0x116) {
          unaff_w20 = FUN_0043da14();
          unaff_w21 = 2;
        }
        else if (iVar15 == 0x117) {
          iVar14 = FUN_0043da40();
          unaff_w20 = 0;
          unaff_w21 = (uint)(iVar14 == 1);
        }
        else {
          unaff_w20 = 0;
          unaff_w21 = 3;
        }
        pplVar3 = (long **)0x0;
        if (param_1[0x68] != '\0') {
          pplVar3 = &plStack_80;
        }
        plStack_80 = (long *)0x0;
        uStack_78 = 0;
        FUN_0045141c(&uStack_60,param_1,pplVar3);
      }
      if ((char)uVar27 == '\0') {
        pcStack_90 = (char *)0x0;
        plStack_88 = (long *)0x0;
        pcVar18 = (char *)FUN_004518e8(param_1,(long)register0x00000008 + -0x70,&pcStack_90,
                                       "String literal contains malformed escape sequence");
      }
      else {
        pcVar18 = (char *)FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x38);
        FUN_00438850(pcVar18,(long)register0x00000008 + -0x70,&uStack_60,
                     (ulong)(iVar15 == 0x116) << 1);
        if (param_1[0x68] != '\0') {
          uVar27 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x20);
          FUN_0043be5c(uVar27,plStack_80,uStack_78,unaff_w21,unaff_w20);
          pcStack_90 = pcVar18;
          puVar26 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&pcStack_90);
          *puVar26 = uVar27;
        }
      }
      if (*(long *)(lVar28 + 0x28) != lVar31) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return pcVar18;
    }
    goto LAB_0045939c;
  case 0x118:
    if (*(long *)(lVar28 + 0x28) != lVar31) goto LAB_0045939c;
    lVar28 = tpidr_el0;
    uStack_78 = *(long *)(lVar28 + 0x28);
    uStack_288 = *(undefined8 *)(param_1 + 0x9c);
    uStack_290 = *(undefined8 *)(param_1 + 0x94);
    uVar27 = *(undefined8 *)(param_1 + 0xa8);
    uVar13 = FUN_0043c360(param_1 + 0x90);
    FUN_002446d0(param_1 + 0x498,uVar27,uVar13);
    bVar5 = param_1[0x498];
    uVar39 = (ulong)bVar5;
    lStack_2a0 = 0;
    uStack_298 = 0;
    if ((param_1[0x68] & 1U) == 0) {
      uVar40 = *(ulong *)(param_1 + 0x4a0);
      uVar42 = (ulong)(bVar5 >> 1);
      sVar20 = uVar42;
      if ((bVar5 & 1) != 0) {
        sVar20 = uVar40;
      }
    }
    else {
      uVar40 = *(ulong *)(param_1 + 0x4a0);
      uVar32 = (ulong)(bVar5 >> 1);
      pcVar18 = param_1 + 0x499;
      uVar42 = uVar32;
      if ((bVar5 & 1) != 0) {
        pcVar18 = *(char **)(param_1 + 0x4a8);
        uVar42 = uVar40;
      }
      uVar34 = uVar42 + 1;
      if (uVar42 == 0xffffffffffffffff) {
        lStack_2a0 = 0;
      }
      else {
        lStack_2a0 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),uVar34);
        uVar39 = 0;
        if ((uVar34 < 8) || ((ulong)(lStack_2a0 - (long)pcVar18) < 0x20)) {
LAB_004596ac:
          lVar31 = (uVar42 - uVar39) + 1;
          pcVar36 = (char *)(lStack_2a0 + uVar39);
          pcVar18 = pcVar18 + uVar39;
          do {
            lVar31 = lVar31 + -1;
            *pcVar36 = *pcVar18;
            pcVar36 = pcVar36 + 1;
            pcVar18 = pcVar18 + 1;
          } while (lVar31 != 0);
        }
        else if (uVar34 < 0x20) {
          uVar40 = 0;
LAB_00459680:
          uVar39 = uVar34 & 0xfffffffffffffff8;
          lVar31 = uVar40 - uVar39;
          puVar26 = (undefined8 *)(lStack_2a0 + uVar40);
          pcVar36 = pcVar18 + uVar40;
          do {
            lVar31 = lVar31 + 8;
            *puVar26 = *(undefined8 *)pcVar36;
            puVar26 = puVar26 + 1;
            pcVar36 = pcVar36 + 8;
          } while (lVar31 != 0);
          if (uVar34 != uVar39) goto LAB_004596ac;
        }
        else {
          uVar39 = uVar34 & 0xffffffffffffffe0;
          puVar26 = (undefined8 *)(lStack_2a0 + 0x10);
          pcVar36 = pcVar18 + 0x10;
          uVar40 = uVar39;
          do {
            pcVar41 = pcVar36 + -8;
            uVar27 = *(undefined8 *)(pcVar36 + -0x10);
            uVar37 = *(undefined8 *)(pcVar36 + 8);
            uVar24 = *(undefined8 *)pcVar36;
            uVar40 = uVar40 - 0x20;
            pcVar36 = pcVar36 + 0x20;
            puVar26[-1] = *(undefined8 *)pcVar41;
            puVar26[-2] = uVar27;
            puVar26[1] = uVar37;
            *puVar26 = uVar24;
            puVar26 = puVar26 + 4;
          } while (uVar40 != 0);
          if (uVar34 != uVar39) {
            uVar40 = uVar39;
            if ((uVar34 & 0x18) == 0) goto LAB_004596ac;
            goto LAB_00459680;
          }
        }
        bVar5 = param_1[0x498];
        uVar39 = (ulong)bVar5;
        uVar40 = *(ulong *)(param_1 + 0x4a0);
        uVar32 = (ulong)(bVar5 >> 1);
      }
      uStack_298 = uVar32;
      if ((bVar5 & 1) != 0) {
        uStack_298 = uVar40;
      }
      uVar42 = uVar39 >> 1;
      sVar20 = uVar42;
      if ((uVar39 & 1) != 0) {
        sVar20 = uVar40;
      }
    }
    if (sVar20 != 0) {
      pcVar41 = *(char **)(param_1 + 0x4a8);
      pcVar18 = param_1 + 0x499;
      pcVar36 = pcVar18;
      if ((uVar39 & 1) != 0) {
        pcVar36 = pcVar41;
      }
      pcVar19 = memchr(pcVar36,0x5f,sVar20);
      if ((pcVar19 != (char *)0x0) && ((long)pcVar19 - (long)pcVar36 != -1)) {
        pcVar33 = pcVar36 + ((long)pcVar19 - (long)pcVar36);
        if ((pcVar19 != pcVar36 + sVar20) && (pcVar35 = pcVar33 + 1, pcVar35 != pcVar36 + sVar20)) {
          pcVar36 = pcVar36 + ~(ulong)pcVar19 + sVar20;
          pcVar41 = pcVar33;
          do {
            pcVar33 = pcVar41;
            if (*pcVar35 != '_') {
              pcVar33 = pcVar41 + 1;
              *pcVar41 = *pcVar35;
            }
            pcVar36 = pcVar36 + -1;
            pcVar35 = pcVar35 + 1;
            pcVar41 = pcVar33;
          } while (pcVar36 != (char *)0x0);
          uVar39 = (ulong)(byte)param_1[0x498];
          pcVar41 = *(char **)(param_1 + 0x4a8);
          uVar40 = *(ulong *)(param_1 + 0x4a0);
          uVar42 = (ulong)((byte)param_1[0x498] >> 1);
        }
        pcVar36 = pcVar18;
        if ((uVar39 & 1) != 0) {
          uVar42 = uVar40;
          pcVar36 = pcVar41;
        }
        uVar40 = (long)pcVar33 - (long)pcVar36;
        if (uVar42 < uVar40) {
          if (*(long *)(lVar28 + 0x28) == uStack_78) {
            FUN_00267f60(param_1 + 0x498);
          }
          goto LAB_00459b10;
        }
        if (pcVar36 + (uVar42 - (long)pcVar33) == (char *)0xffffffffffffffff) {
          if ((uVar39 & 1) == 0) {
            param_1[0x498] = (char)((int)uVar40 << 1);
            pcVar18[uVar40] = '\0';
          }
          else {
            *(ulong *)(param_1 + 0x4a0) = uVar40;
            pcVar41[uVar40] = '\0';
          }
        }
        else {
          FUN_0045cf34(param_1 + 0x498);
        }
      }
    }
    pcVar18 = param_1 + 0x499;
    if ((param_1[0x498] & 1U) != 0) {
      pcVar18 = *(char **)(param_1 + 0x4a8);
    }
    if (*pcVar18 == '0') {
      bVar5 = pcVar18[1];
      if (0x61 < bVar5) {
        if (bVar5 != 0x78) {
          if (bVar5 == 0x62) goto LAB_00459820;
          goto LAB_004598d8;
        }
LAB_00459858:
        if (pcVar18[2] == '\0') goto LAB_004598d8;
        pcStack_278 = (char *)0x0;
        uVar39 = strtoull(pcVar18,&pcStack_278,0x10);
        if (*pcStack_278 == '\0') {
          dVar44 = (double)uVar39;
          if (uVar39 == 0xffffffffffffffff) {
            piVar22 = (int *)__errno();
            if (*piVar22 != 0x22) {
LAB_00459ad0:
              if ((long)dVar44 != -1) goto LAB_00459ae0;
              goto LAB_004599e4;
            }
            *piVar22 = 0;
            uVar39 = strtoull(pcVar18,&pcStack_278,0x10);
            if (*piVar22 != 0x22) goto LAB_004599d0;
            uVar27 = 4;
            FUN_00443ca4(param_1);
            goto LAB_004599f8;
          }
LAB_004599d0:
          if ((uVar39 >> 0x35 != 0) && (uVar39 != (long)dVar44)) goto LAB_00459ae0;
          goto LAB_004599e4;
        }
        goto LAB_004598f4;
      }
      if (bVar5 != 0x42) {
LAB_00459850:
        if (bVar5 != 0x58) goto LAB_004598d8;
        goto LAB_00459858;
      }
LAB_00459820:
      pcVar36 = pcVar18 + 2;
      if (*pcVar36 == '\0') goto LAB_00459850;
      if ((*pcVar36 != '0') || ((byte)(pcVar18[3] | 0x20U) != 0x62)) {
        pcStack_278 = (char *)0x0;
        uVar39 = strtoull(pcVar36,&pcStack_278,2);
        if (*pcStack_278 != '\0') {
          FUN_00443ca4(param_1);
          goto LAB_0045990c;
        }
        dVar44 = (double)uVar39;
        if (uVar39 == 0xffffffffffffffff) {
          piVar22 = (int *)__errno();
          if (*piVar22 == 0x22) {
            *piVar22 = 0;
            uVar39 = strtoull(pcVar36,&pcStack_278,2);
            if (*piVar22 != 0x22) goto LAB_004599d0;
            uVar27 = 3;
            FUN_00443ca4(param_1);
            goto LAB_004599f8;
          }
          goto LAB_00459ad0;
        }
        goto LAB_004599d0;
      }
      FUN_00443ca4(param_1);
LAB_0045990c:
      pcStack_278 = (char *)0x0;
      uStack_270 = 0;
      pcVar18 = (char *)FUN_004518e8(param_1,&uStack_290,&pcStack_278,"Malformed number");
    }
    else {
LAB_004598d8:
      pcStack_280 = (char *)0x0;
      dVar44 = strtod(pcVar18,&pcStack_280);
      if (*pcStack_280 != '\0') {
LAB_004598f4:
        FUN_00443ca4(param_1);
        goto LAB_0045990c;
      }
      if (9007199254740992.0 <= dVar44) {
        sVar20 = strspn(pcVar18,"0123456789");
        sVar21 = strlen(pcVar18);
        if (sVar20 != sVar21) goto LAB_004599e4;
        FUN_0045cfbc(dVar44,&pcStack_278);
        iVar15 = strcmp((char *)&pcStack_278,pcVar18);
        if (iVar15 == 0) goto LAB_004599e4;
LAB_00459ae0:
        uVar27 = 1;
        FUN_00443ca4(param_1);
      }
      else {
LAB_004599e4:
        uVar27 = 0;
        FUN_00443ca4(param_1);
      }
LAB_004599f8:
      pcVar18 = (char *)FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x30);
      FUN_004387f4(dVar44,pcVar18,&uStack_290,uVar27);
      if (param_1[0x68] != '\0') {
        uVar27 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x18);
        FUN_0043be40(uVar27,&lStack_2a0);
        pcStack_278 = pcVar18;
        puVar26 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&pcStack_278);
        *puVar26 = uVar27;
      }
    }
    if (*(long *)(lVar28 + 0x28) == uStack_78) {
      return pcVar18;
    }
LAB_00459b10:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  case 0x11c:
  case 0x11d:
    param_1 = (char *)func_0x004593a0(param_1,(long)register0x00000008 + -0x50);
    break;
  case 0x11e:
    FUN_00443ca4();
    pcVar18 = "Malformed string; did you forget to finish it?";
    goto code_r0x00459368;
  case 0x121:
    FUN_00443ca4();
    pcVar18 = "Double braces are not permitted within interpolated strings; did you mean \'\\{\'?";
code_r0x00459368:
    param_1 = (char *)FUN_004518e8(param_1,(long)register0x00000008 + -0x50,
                                   (long)register0x00000008 + -0x70,pcVar18);
    break;
  case 0x129:
    FUN_00443ca4();
    param_1 = (char *)FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x20);
    uVar27 = 0;
    goto code_r0x004592a0;
  case 299:
    uStack_58 = *(undefined8 *)(param_1 + 0xa8);
    uStack_60 = *(undefined8 *)(param_1 + 0xa0);
    FUN_00443ca4();
    plStack_80 = (long *)0x0;
    uStack_78 = 0;
    plStack_88 = (long *)0x0;
    param_1 = (char *)FUN_0044ebf4(param_1,0,(long)register0x00000008 + -0x70,&uStack_78,0,
                                   &plStack_88,0,0);
    break;
  case 300:
    if (*(long *)(lVar28 + 0x28) != lVar31) goto LAB_0045939c;
    lVar28 = tpidr_el0;
    lVar31 = *(long *)(lVar28 + 0x28);
    uStack_78 = *(ulong *)(param_1 + 0x9c);
    plStack_80 = *(long **)(param_1 + 0x94);
    FUN_00443ca4();
    if (DAT_00882ea0 == '\0') {
LAB_0045a400:
      uVar27 = FUN_0044b900(param_1,0);
      iVar15 = *(int *)(param_1 + 0x90);
      if (iVar15 == 0x134) {
        FUN_00443ca4(param_1);
        uStack_a8 = *(ulong *)(param_1 + 0xb0);
      }
      else {
        FUN_0045b1a8(param_1,0x134,"if then else expression");
        uStack_a8 = 0xffffffffffffffff;
      }
      uVar24 = FUN_0044b900(param_1,0);
      uVar8 = DAT_00882d60;
      iVar14 = *(int *)(param_1 + 0x90);
      uVar37 = *(undefined8 *)(param_1 + 0x94);
      if (iVar14 == 0x127) {
        iVar4 = *(int *)(param_1 + 0x124);
        uVar1 = iVar4 + 1;
        *(uint *)(param_1 + 0x124) = uVar1;
        if (uVar8 < uVar1) {
          if (*(long *)(lVar28 + 0x28) == lVar31) {
            FUN_00442904(param_1 + 0x94,
                         "Exceeded allowed recursion depth; simplify your %s to make the code compile"
                         ,"expression");
          }
          goto LAB_0045a5c0;
        }
        lVar25 = FUN_0045a35c(param_1);
        *(int *)(param_1 + 0x124) = iVar4;
        bVar12 = true;
      }
      else {
        bVar12 = iVar14 == 0x126;
        if (bVar12) {
          FUN_00443ca4(param_1);
        }
        else {
          FUN_0045b1a8(param_1,0x126,"if then else expression");
        }
        lVar25 = FUN_0044b900(param_1,0);
      }
      lStack_98 = *(undefined8 *)(lVar25 + 0x14);
      plStack_a0 = plStack_80;
      plVar23 = (long *)FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x80);
      FUN_004390b0(plVar23,&plStack_a0,uVar27,iVar15 == 0x134,uVar24,bVar12,lVar25);
      if (param_1[0x68] != '\0') {
        uVar27 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x20);
        FUN_0043bf38(uVar27,uStack_a8,uVar37,iVar14 == 0x127,0xffffffffffffffff);
        plStack_a0 = plVar23;
        puVar26 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&plStack_a0);
        *puVar26 = uVar27;
      }
    }
    else {
      if (*(int *)(param_1 + 0x90) != 0x12e) {
        if (((*(int *)(param_1 + 0x90) == 0x119) && (*(char **)(param_1 + 0xa8) != (char *)0x0)) &&
           (iVar15 = strcmp(*(char **)(param_1 + 0xa8),"const"), iVar15 == 0)) {
          FUN_0043e5e8(&plStack_a0,param_1 + 0x70);
          if ((int)plStack_a0 == 0x119) goto LAB_0045a3b4;
        }
        goto LAB_0045a400;
      }
LAB_0045a3b4:
      plVar23 = (long *)FUN_0045a9a4(param_1,&plStack_80);
    }
    if (*(long *)(lVar28 + 0x28) == lVar31) {
      return (char *)plVar23;
    }
LAB_0045a5c0:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  case 0x12f:
    FUN_00443ca4();
    param_1 = (char *)FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x20);
    FUN_00438748(param_1,(long)register0x00000008 + -0x50);
    break;
  case 0x135:
    FUN_00443ca4();
    param_1 = (char *)FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x20);
    uVar27 = 1;
code_r0x004592a0:
    FUN_0043879c(param_1,(long)register0x00000008 + -0x50,uVar27);
    break;
  default:
    if (*(int *)(param_1 + 0x90) == 0x7b) {
      if (*(long *)(lVar28 + 0x28) == lVar31) {
        pcVar18 = (char *)FUN_00459c8c();
        return pcVar18;
      }
      goto LAB_0045939c;
    }
    goto LAB_004591ac;
  }
  if (*(long *)(lVar28 + 0x28) == lVar31) {
    return param_1;
  }
LAB_0045939c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_1);
LAB_004591ac:
  if (*(long *)(lVar28 + 0x28) == lVar31) {
    pcVar18 = (char *)FUN_00447b0c(param_1,0);
    return pcVar18;
  }
  goto LAB_0045939c;
LAB_00456cf8:
  if (iVar15 != 0) {
    if (iVar15 != 0x11e) {
      if (iVar15 == 0x121) {
        FUN_00443ca4(param_1);
        uStack_118 = (char *)0x0;
        uStack_110 = 0;
        pcVar18 = (char *)FUN_004518e8(param_1,&uStack_b0,&uStack_118,
                                       "Double braces are not permitted within interpolated strings; did you mean \'\\{\'?"
                                      );
      }
      else {
        lStack_f0 = 0;
        uStack_e8 = 0;
        FUN_0043c368(&uStack_118,param_1 + 0x90);
        pvVar38 = pvStack_108;
        if (((ulong)uStack_118 & 1) == 0) {
          pvVar38 = (void *)((long)&uStack_118 + 1);
        }
        pcVar18 = (char *)FUN_004518e8(param_1,&uStack_b0,&lStack_f0,
                                       "Malformed interpolated string, got %s",pvVar38);
        if (((ulong)uStack_118 & 1) != 0) {
          free(pvStack_108);
        }
      }
      goto LAB_00457028;
    }
    FUN_00443ca4(param_1);
  }
  uVar32 = uStack_78;
  plVar23 = plStack_80;
  if (uStack_78 == 0) {
    uStack_118 = (char *)0x0;
    if (uVar40 != 0) goto LAB_00457188;
LAB_00457244:
    uStack_110 = uVar32;
    lStack_f0 = 0;
  }
  else {
    lVar31 = *plStack_88;
    uStack_118 = (char *)FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),uStack_78 << 4);
    puVar26 = (undefined8 *)(lVar31 + (long)plVar23 * 0x10);
    pcVar18 = uStack_118;
    uVar34 = uVar32;
    do {
      uVar27 = *puVar26;
      uVar34 = uVar34 - 1;
      *(undefined8 *)(pcVar18 + 8) = puVar26[1];
      *(undefined8 *)pcVar18 = uVar27;
      puVar26 = puVar26 + 2;
      pcVar18 = pcVar18 + 0x10;
    } while (uVar34 != 0);
    if (uVar40 == 0) goto LAB_00457244;
LAB_00457188:
    uStack_110 = uVar32;
    lVar31 = *(long *)(param_1 + 0x2a0);
    lStack_f0 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),uVar40 * 8);
    uVar42 = uVar42 + 1;
    if ((uVar42 < 8) || ((ulong)((lStack_168 + lStack_f0) - (lVar31 + lStack_160)) < 0x20)) {
      uVar32 = 0;
LAB_004571c0:
      do {
        lVar25 = uVar32 * 8;
        uVar32 = uVar32 + 1;
        *(undefined8 *)(lStack_f0 + lVar25) = *(undefined8 *)(lVar31 + lStack_140 + lVar25);
      } while (uVar42 != uVar32);
    }
    else {
      uVar32 = uVar42 & 0xfffffffffffffffc;
      puVar26 = (undefined8 *)(lStack_f0 + 0x10);
      uVar34 = uStack_120 & 0xfffffffffffffffc;
      puVar29 = (undefined8 *)(lStack_140 + lVar31 + 0x10);
      do {
        puVar17 = puVar29 + -1;
        uVar27 = puVar29[-2];
        uVar37 = puVar29[1];
        uVar24 = *puVar29;
        uVar34 = uVar34 - 4;
        puVar29 = puVar29 + 4;
        puVar26[-1] = *puVar17;
        puVar26[-2] = uVar27;
        puVar26[1] = uVar37;
        *puVar26 = uVar24;
        puVar26 = puVar26 + 4;
      } while (uVar34 != 0);
      if (uVar42 != uVar32) goto LAB_004571c0;
    }
  }
  uStack_f8 = *(undefined8 *)(param_1 + 0xb8);
  pcStack_100 = pcStack_158;
  uStack_e8 = uVar40;
  pcVar18 = (char *)FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x40);
  FUN_00439288(pcVar18,&pcStack_100,&uStack_118,&lStack_f0);
  pcVar36 = pcStack_90;
  lVar31 = lStack_98;
  if (param_1[0x68] != '\0') {
    uVar27 = *(undefined8 *)(param_1 + 0xe8);
    if (pcStack_90 == (char *)0x0) {
      puVar26 = (undefined8 *)0x0;
      if (uVar39 != 0) goto LAB_004572c8;
LAB_0045733c:
      lVar31 = 0;
    }
    else {
      lVar25 = *plStack_a0;
      puVar26 = (undefined8 *)FUN_0043849c(uVar27,(long)pcStack_90 << 4);
      puVar29 = (undefined8 *)(lVar25 + lVar31 * 0x10);
      puVar17 = puVar26;
      pcVar41 = pcVar36;
      do {
        uVar24 = *puVar29;
        pcVar41 = pcVar41 + -1;
        puVar17[1] = puVar29[1];
        *puVar17 = uVar24;
        puVar29 = puVar29 + 2;
        puVar17 = puVar17 + 2;
      } while (pcVar41 != (char *)0x0);
      if (uVar39 == 0) goto LAB_0045733c;
LAB_004572c8:
      lVar25 = *(long *)(param_1 + 0x450);
      lVar31 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),uVar39 << 3);
      if ((uVar39 < 8) || ((ulong)((lStack_170 + lVar31) - (lVar25 + lStack_178)) < 0x20)) {
        uVar42 = 0;
LAB_00457304:
        lVar30 = uVar39 - uVar42;
        puVar29 = (undefined8 *)(lVar25 + ((lStack_178 + uVar42 * 8) - lStack_170));
        puVar17 = (undefined8 *)(lVar31 + uVar42 * 8);
        do {
          lVar30 = lVar30 + -1;
          *puVar17 = *puVar29;
          puVar29 = puVar29 + 1;
          puVar17 = puVar17 + 1;
        } while (lVar30 != 0);
      }
      else {
        uVar42 = uVar39 & 0xfffffffffffffffc;
        puVar29 = (undefined8 *)(lVar31 + 0x10);
        puVar17 = (undefined8 *)(lStack_148 + lVar25 + 0x10);
        uVar40 = uVar42;
        do {
          puVar7 = puVar17 + -1;
          uVar24 = puVar17[-2];
          uVar43 = puVar17[1];
          uVar37 = *puVar17;
          uVar40 = uVar40 - 4;
          puVar17 = puVar17 + 4;
          puVar29[-1] = *puVar7;
          puVar29[-2] = uVar24;
          puVar29[1] = uVar43;
          *puVar29 = uVar37;
          puVar29 = puVar29 + 4;
        } while (uVar40 != 0);
        if (uVar39 != uVar42) goto LAB_00457304;
      }
    }
    uVar27 = FUN_0043849c(uVar27,0x28);
    FUN_0043bf5c(uVar27,puVar26,pcVar36,lVar31,uVar39);
    pcStack_100 = pcVar18;
    puVar26 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&pcStack_100);
    *puVar26 = uVar27;
  }
  uVar39 = FUN_0043f698(param_1 + 0x70);
  if ((uVar39 & 0xff00000000) == 0) {
    pcVar36 = "Malformed interpolated string; did you forget to add a \'`\'?";
  }
  else {
    if ((int)uVar39 != 0) goto LAB_00457028;
    pcVar36 = "Malformed interpolated string; did you forget to add a \'}\'?";
  }
  FUN_0044c204(param_1,param_1 + 0xb0,pcVar36);
LAB_00457028:
  if (*(long *)(param_1 + 0x2a0) + lStack_140 != *(long *)(param_1 + 0x2a8)) {
    *(long *)(param_1 + 0x2a8) = *(long *)(param_1 + 0x2a0) + lStack_140;
  }
  if (*(long *)(param_1 + 0x450) + lStack_148 != *(long *)(param_1 + 0x458)) {
    *(long *)(param_1 + 0x458) = *(long *)(param_1 + 0x450) + lStack_148;
  }
  lVar31 = *plStack_a0 + lStack_98 * 0x10;
  if (lVar31 != plStack_a0[1]) {
    plStack_a0[1] = lVar31;
  }
  lVar31 = *plStack_88 + (long)plStack_80 * 0x10;
  if (lVar31 != plStack_88[1]) {
    plStack_88[1] = lVar31;
  }
  if (*(long *)(lStack_150 + 0x28) == lVar28) {
    return pcVar18;
  }
LAB_00457684:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

