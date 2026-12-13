// function: FUN_004792e8
// address: 0x4792e8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_004792e8(undefined8 *param_1,long param_2)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  byte bVar6;
  short sVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  long lVar12;
  void *__dest;
  undefined8 uVar13;
  undefined1 *puVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong *puVar18;
  long lVar19;
  ulong *puVar20;
  undefined1 *puVar21;
  ulong uVar22;
  undefined8 *puVar23;
  ulong *puVar24;
  undefined1 *extraout_x13;
  ulong *puVar25;
  undefined4 *puVar26;
  ulong *puVar27;
  undefined4 *puVar28;
  undefined1 *puVar29;
  ulong *unaff_x23;
  ulong *puVar30;
  void *pvVar31;
  void *pvVar32;
  size_t sVar33;
  long *plVar34;
  ulong *puVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  ulong uStack_158;
  long lStack_148;
  undefined1 *puStack_140;
  code *pcStack_138;
  void *pvStack_130;
  ulong *puStack_128;
  undefined1 *puStack_120;
  undefined8 *puStack_118;
  long lStack_110;
  undefined8 *puStack_108;
  undefined1 **ppuStack_100;
  code *pcStack_f8;
  ulong *puStack_f0;
  ulong *puStack_e0;
  undefined8 *puStack_d8;
  ulong uStack_c8;
  undefined4 uStack_bc;
  uint uStack_b8;
  undefined4 uStack_b4;
  ulong *puStack_b0;
  undefined1 *puStack_a8;
  ulong *puStack_a0;
  undefined8 *puStack_98;
  undefined1 *puStack_90;
  code *pcStack_88;
  
  puVar11 = param_1 + 0x186;
  *(undefined1 *)((long)param_1 + 0xcfc) = 1;
  if (param_1[0x19] != 0) {
    uVar15 = (((((ulong)puVar11 & 0xffffffff) >> 3 & 0x3ffffff) << 6 | 8) ^ (ulong)puVar11 >> 0x20)
             * -0x622015f714c7d297;
    uVar15 = ((ulong)puVar11 >> 0x20 ^ uVar15 >> 0x2f ^ uVar15) * -0x622015f714c7d297;
    uVar15 = (uVar15 ^ uVar15 >> 0x2f) * -0x6b622cb0470b6a63 >>
             ((ulong)*(byte *)(param_1 + 0x1a) & 0x3f);
    if ((*(ulong *)(param_1[0x17] + (uVar15 >> 3 & 0x1ffffffffffffff8)) >> (uVar15 & 0x3f) & 1) != 0
       ) {
      do {
        if (*(undefined8 **)(param_1[0x14] + uVar15 * 0x18) == puVar11) {
          return param_1;
        }
        uVar15 = uVar15 + 1 & param_1[0x18] - 1;
      } while ((*(ulong *)(param_1[0x17] + (uVar15 >> 3 & 0x1ffffffffffffff8)) >> (uVar15 & 0x3f) &
               1) != 0);
    }
  }
  iVar3 = *(int *)((long)param_1 + 0x64c);
  uVar8 = iVar3 + 1;
  if (uVar8 < 0x100) {
    *(uint *)((long)param_1 + 0x64c) = uVar8;
    cVar4 = DAT_00883278;
    uVar9 = *(uint *)(param_1 + 0xca);
    if (*(uint *)(param_1 + 0xca) <= uVar8) {
      uVar9 = uVar8;
    }
    *(uint *)(param_1 + 0xca) = uVar9;
    if (((cVar4 == '\0') || (*(int *)(param_1 + 0x19f) == -1)) ||
       (0x7fff < *(int *)(param_1 + 0x19f))) {
      FUN_004624a4(*param_1,0x35,iVar3,0,0);
      FUN_004627e4(*param_1,0);
    }
    else {
      FUN_00462648(*param_1,0x36,iVar3);
    }
    puVar11 = (undefined8 *)FUN_004720f0(param_1,puVar11,iVar3,0xffffffff);
    return puVar11;
  }
  uVar15 = 1;
  uVar8 = 0xff;
  auVar36 = FUN_0046d2c8(param_2 + 0xc,
                         "Out of registers when trying to allocate %d registers: exceeded limit %d")
  ;
  puVar29 = auVar36._8_8_;
  puVar11 = auVar36._0_8_;
  pcStack_88 = FUN_00479488;
  puVar25 = (ulong *)((ulong)puVar29 >> 0x20);
  puVar27 = (ulong *)(uVar15 & 0xffffffff);
  pvVar31 = (void *)0x949dd34fb8f4959d;
  if (puVar11[0x12] != 0) {
    uVar16 = ((ulong)(uint)(auVar36._8_4_ << 3) + 8 ^ (ulong)puVar25) * -0x622015f714c7d297;
    uVar16 = ((ulong)puVar25 ^ uVar16 >> 0x2f ^ uVar16) * -0x622015f714c7d297;
    uVar16 = (uVar16 ^ uVar16 >> 0x2f) * -0x6b622cb0470b6a63 >>
             ((ulong)*(byte *)(puVar11 + 0x13) & 0x3f);
    if ((*(ulong *)(puVar11[0x10] + (uVar16 >> 3 & 0x1ffffffffffffff8)) >> (uVar16 & 0x3f) & 1) != 0
       ) {
      do {
        puVar23 = (undefined8 *)(puVar11[0xd] + uVar16 * 0x50);
        if ((undefined1 *)*puVar23 == puVar29) goto LAB_00479568;
        uVar16 = uVar16 + 1 & puVar11[0x11] - 1;
      } while ((*(ulong *)(puVar11[0x10] + (uVar16 >> 3 & 0x1ffffffffffffff8)) >> (uVar16 & 0x3f) &
               1) != 0);
    }
  }
  puVar23 = (undefined8 *)0x0;
LAB_00479568:
  puStack_98 = (undefined8 *)0x0;
  if (puVar23 != (undefined8 *)0x0) {
    puStack_98 = puVar23 + 1;
  }
  uStack_b4 = *(undefined4 *)((long)puVar11 + 0x64c);
  puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
  sVar7 = FUN_00461f70(*puVar11,*(undefined4 *)puStack_98);
  uStack_b8 = (uint)sVar7;
  if ((int)uStack_b8 < 0) {
LAB_0047a308:
    FUN_0046d2c8(puVar29 + 0xc,"Exceeded closure limit; simplify the code to compile");
LAB_0047a318:
    FUN_00489668(puStack_a0);
    puVar14 = extraout_x13;
LAB_0047a320:
    FUN_0046d2c8(puVar14 + 0xc,
                 "Out of registers when trying to allocate %d registers: exceeded limit %d",1,0xff);
    goto LAB_0047a338;
  }
  pvVar32 = (void *)puVar11[0x100];
  lVar12 = puStack_98[1];
  lVar19 = puStack_98[2];
  puVar11[0x101] = pvVar32;
  uVar16 = lVar19 - lVar12;
  puStack_a0 = puVar11 + 0x100;
  if (uVar16 <= (ulong)(puVar11[0x102] - (long)pvVar32)) {
LAB_004795ec:
    uStack_bc = (undefined4)uVar15;
    puStack_a8 = puVar29;
    if (DAT_00882e40 == '\0') {
      puVar25 = (ulong *)puStack_98[1];
      puVar18 = (ulong *)puStack_98[2];
      if (puVar25 != puVar18) {
        puVar27 = (ulong *)0x30;
        puStack_b0 = puVar18;
LAB_00479b74:
        do {
          uVar15 = *puVar25;
          uVar16 = uVar15 >> 0x20;
          if (puVar11[0x19] != 0) {
            uVar17 = ((ulong)(uint)((int)uVar15 << 3) + 8 ^ uVar16) * -0x622015f714c7d297;
            uVar17 = (uVar16 ^ uVar17 >> 0x2f ^ uVar17) * -0x622015f714c7d297;
            uVar17 = (uVar17 ^ uVar17 >> 0x2f) * -0x6b622cb0470b6a63;
            uVar22 = uVar17 >> ((ulong)*(byte *)(puVar11 + 0x1a) & 0x3f);
            if ((*(ulong *)(puVar11[0x17] + (uVar22 >> 3 & 0x1ffffffffffffff8)) >> (uVar22 & 0x3f) &
                1) != 0) {
              do {
                puVar30 = (ulong *)(puVar11[0x14] + uVar22 * 0x18);
                if (*puVar30 == uVar15) {
                  if (*(char *)((long)puVar30 + 9) != '\0') {
                    if (puVar11[0x27] == 0) goto LAB_00479c70;
                    uVar17 = uVar17 >> ((ulong)*(byte *)(puVar11 + 0x28) & 0x3f);
                    if ((*(ulong *)(puVar11[0x25] + (uVar17 >> 3 & 0x1ffffffffffffff8)) >>
                         (uVar17 & 0x3f) & 1) == 0) goto LAB_00479c70;
                    goto LAB_00479c40;
                  }
                  break;
                }
                uVar22 = uVar22 + 1 & puVar11[0x18] - 1;
              } while ((*(ulong *)(puVar11[0x17] + (uVar22 >> 3 & 0x1ffffffffffffff8)) >>
                        (uVar22 & 0x3f) & 1) != 0);
            }
          }
          if (puVar11[0x35] != 0) {
            uVar17 = ((ulong)(uint)((int)uVar15 << 3) + 8 ^ uVar16) * -0x622015f714c7d297;
            uVar16 = (uVar16 ^ uVar17 >> 0x2f ^ uVar17) * -0x622015f714c7d297;
            uVar16 = (uVar16 ^ uVar16 >> 0x2f) * -0x6b622cb0470b6a63 >>
                     ((ulong)*(byte *)(puVar11 + 0x36) & 0x3f);
            if ((*(ulong *)(puVar11[0x33] + (uVar16 >> 3 & 0x1ffffffffffffff8)) >> (uVar16 & 0x3f) &
                1) != 0) {
              do {
                puVar30 = (ulong *)(puVar11[0x30] + uVar16 * 0x30);
                if (*puVar30 == uVar15) {
                  puVar30 = puVar30 + 1;
                  if ((int)*puVar30 != 0) {
                    uVar9 = *(uint *)((long)puVar11 + 0x64c);
                    pvVar31 = (void *)(ulong)uVar9;
                    uVar8 = uVar9 + 1;
                    puVar14 = puStack_a8;
                    if (0xff < uVar8) goto LAB_0047a320;
                    *(uint *)((long)puVar11 + 0x64c) = uVar8;
                    uVar2 = *(uint *)(puVar11 + 0xca);
                    if (*(uint *)(puVar11 + 0xca) <= uVar8) {
                      uVar2 = uVar8;
                    }
                    *(uint *)(puVar11 + 0xca) = uVar2;
                    FUN_0047bf10(puVar11,puStack_a8,puVar30,uVar9);
                    unaff_x23 = (ulong *)puVar11[0x101];
                    if (unaff_x23 < (ulong *)puVar11[0x102]) {
                      *unaff_x23 = (ulong)(uVar9 & 0xff) << 0x20;
                      puVar11[0x101] = unaff_x23 + 1;
                      unaff_x23 = unaff_x23 + 1;
                      goto joined_r0x00479ca0;
                    }
                    pvVar32 = (void *)*puStack_a0;
                    sVar33 = (long)unaff_x23 - (long)pvVar32;
                    puVar29 = (undefined1 *)((long)sVar33 >> 3);
                    puVar14 = puVar29 + 1;
                    if ((ulong)puVar14 >> 0x3d != 0) goto LAB_0047a378;
                    uVar15 = (long)puVar11[0x102] - (long)pvVar32;
                    puVar21 = (undefined1 *)((long)uVar15 >> 2);
                    if (puVar21 <= puVar14) {
                      puVar21 = puVar14;
                    }
                    if (0x7ffffffffffffff7 < uVar15) {
                      puVar21 = (undefined1 *)0x1fffffffffffffff;
                    }
                    if (puVar21 == (undefined1 *)0x0) {
                      pvVar31 = (void *)0x0;
                    }
                    else {
                      if ((ulong)puVar21 >> 0x3d != 0) goto LAB_0047a38c;
                      pvVar31 = (void *)FUN_00860984((long)puVar21 << 3);
                    }
                    plVar34 = (long *)((long)pvVar31 + (long)puVar29 * 8);
                    puVar29 = (undefined1 *)((long)pvVar31 + (long)puVar21 * 8);
                    unaff_x23 = (ulong *)(plVar34 + 1);
                    *plVar34 = (ulong)(uVar9 & 0xff) << 0x20;
                    memcpy(pvVar31,pvVar32,sVar33);
                    puVar11[0x100] = pvVar31;
                    puVar11[0x101] = unaff_x23;
                    puVar11[0x102] = puVar29;
                    if (pvVar32 != (void *)0x0) {
                      free(pvVar32);
                    }
                    goto LAB_00479b40;
                  }
                  break;
                }
                uVar16 = uVar16 + 1 & puVar11[0x34] - 1;
              } while ((*(ulong *)(puVar11[0x33] + (uVar16 >> 3 & 0x1ffffffffffffff8)) >>
                        (uVar16 & 0x3f) & 1) != 0);
            }
          }
          uVar8 = FUN_0047c264(puVar11);
          puVar30 = (ulong *)puVar11[0x101];
          if ((ulong *)puVar11[0x102] <= puVar30) {
            pvVar31 = (void *)*puStack_a0;
            sVar33 = (long)puVar30 - (long)pvVar31;
            puVar29 = (undefined1 *)((long)sVar33 >> 3);
            puVar14 = puVar29 + 1;
            if ((ulong)puVar14 >> 0x3d == 0) {
              uVar15 = (long)puVar11[0x102] - (long)pvVar31;
              puVar21 = (undefined1 *)((long)uVar15 >> 2);
              if (puVar21 <= puVar14) {
                puVar21 = puVar14;
              }
              if (0x7ffffffffffffff7 < uVar15) {
                puVar21 = (undefined1 *)0x1fffffffffffffff;
              }
              if (puVar21 == (undefined1 *)0x0) {
                pvVar32 = (void *)0x0;
              }
              else {
                if ((ulong)puVar21 >> 0x3d != 0) goto LAB_0047a2e8;
                pvVar32 = (void *)FUN_00860984((long)puVar21 << 3);
              }
              puVar18 = (ulong *)((long)pvVar32 + (long)puVar29 * 8);
              uVar15 = (ulong)(uVar8 & 0xff) << 0x20 | 2;
              goto LAB_00479e3c;
            }
            goto LAB_0047a2dc;
          }
          unaff_x23 = puVar30 + 1;
          *puVar30 = (ulong)(uVar8 & 0xff) << 0x20 | 2;
          puVar25 = puVar25 + 1;
          puVar11[0x101] = unaff_x23;
        } while (puVar25 != puVar18);
      }
      goto LAB_0047a1ec;
    }
    if (puVar11[0x1a5] != 0) {
      uVar15 = ((ulong)(uint)(auVar36._8_4_ << 3) + 8 ^ (ulong)puVar25) * -0x622015f714c7d297;
      uVar15 = ((ulong)puVar25 ^ uVar15 >> 0x2f ^ uVar15) * -0x622015f714c7d297;
      uVar15 = (uVar15 ^ uVar15 >> 0x2f) * -0x6b622cb0470b6a63 >>
               ((ulong)*(byte *)(puVar11 + 0x1a6) & 0x3f);
      if ((*(ulong *)(puVar11[0x1a3] + (uVar15 >> 3 & 0x1ffffffffffffff8)) >> (uVar15 & 0x3f) & 1)
          != 0) {
        do {
          if (*(undefined1 **)(puVar11[0x1a0] + uVar15 * 0x20) == puVar29) {
            unaff_x23 = (ulong *)(puVar11[0x1a0] + uVar15 * 0x20);
            puVar18 = (ulong *)puVar11[0x101];
            puStack_b0 = (ulong *)(unaff_x23[2] - unaff_x23[1]);
            if (puStack_b0 != (ulong *)&DAT_00000008) {
              uStack_c8 = CONCAT44(uStack_c8._4_4_,uVar8);
              uVar15 = 0;
              puVar25 = (ulong *)0x0;
              pvVar31 = (void *)0x100000000;
              puVar30 = puVar18;
              goto LAB_0047a00c;
            }
            lVar12 = 1;
            goto LAB_0047a0d8;
          }
          uVar15 = uVar15 + 1 & puVar11[0x1a4] - 1;
        } while ((*(ulong *)(puVar11[0x1a3] + (uVar15 >> 3 & 0x1ffffffffffffff8)) >> (uVar15 & 0x3f)
                 & 1) != 0);
      }
    }
    puVar25 = (ulong *)0x0;
    lVar12 = puStack_98[1];
    if (puStack_98[2] - lVar12 >> 3 != 0) {
LAB_004796a0:
      puVar30 = (ulong *)0x30;
      puVar27 = (ulong *)&DAT_00000018;
LAB_004796d8:
      uVar15 = *(ulong *)(lVar12 + (long)puVar25 * 8);
      uVar16 = uVar15 >> 0x20;
      unaff_x23 = puVar30;
      if (puVar11[0x19] != 0) {
        uVar17 = ((ulong)(uint)((int)uVar15 << 3) + 8 ^ uVar16) * -0x622015f714c7d297;
        uVar17 = (uVar16 ^ uVar17 >> 0x2f ^ uVar17) * -0x622015f714c7d297;
        uVar17 = (uVar17 ^ uVar17 >> 0x2f) * -0x6b622cb0470b6a63;
        uVar22 = uVar17 >> ((ulong)*(byte *)(puVar11 + 0x1a) & 0x3f);
        if ((*(ulong *)(puVar11[0x17] + (uVar22 >> 3 & 0x1ffffffffffffff8)) >> (uVar22 & 0x3f) & 1)
            != 0) {
          do {
            puVar18 = (ulong *)(puVar11[0x14] + uVar22 * 0x18);
            if (*puVar18 == uVar15) {
              if (*(char *)((long)puVar18 + 9) != '\0') {
                if (puVar11[0x27] == 0) goto LAB_004797d4;
                uVar17 = uVar17 >> ((ulong)*(byte *)(puVar11 + 0x28) & 0x3f);
                if ((*(ulong *)(puVar11[0x25] + (uVar17 >> 3 & 0x1ffffffffffffff8)) >>
                     (uVar17 & 0x3f) & 1) == 0) goto LAB_004797d4;
                goto LAB_004797a8;
              }
              break;
            }
            uVar22 = uVar22 + 1 & puVar11[0x18] - 1;
          } while ((*(ulong *)(puVar11[0x17] + (uVar22 >> 3 & 0x1ffffffffffffff8)) >>
                    (uVar22 & 0x3f) & 1) != 0);
        }
      }
      if (puVar11[0x35] != 0) {
        uVar17 = ((ulong)(uint)((int)uVar15 << 3) + 8 ^ uVar16) * -0x622015f714c7d297;
        uVar16 = (uVar16 ^ uVar17 >> 0x2f ^ uVar17) * -0x622015f714c7d297;
        uVar16 = (uVar16 ^ uVar16 >> 0x2f) * -0x6b622cb0470b6a63 >>
                 ((ulong)*(byte *)(puVar11 + 0x36) & 0x3f);
        if ((*(ulong *)(puVar11[0x33] + (uVar16 >> 3 & 0x1ffffffffffffff8)) >> (uVar16 & 0x3f) & 1)
            != 0) {
          do {
            puVar18 = (ulong *)(puVar11[0x30] + uVar16 * 0x30);
            if (*puVar18 == uVar15) {
              puVar18 = puVar18 + 1;
              if ((int)*puVar18 != 0) {
                uVar9 = *(uint *)((long)puVar11 + 0x64c);
                pvVar31 = (void *)(ulong)uVar9;
                uVar8 = uVar9 + 1;
                if (0xff < uVar8) goto LAB_0047a2ec;
                *(uint *)((long)puVar11 + 0x64c) = uVar8;
                uVar2 = *(uint *)(puVar11 + 0xca);
                if (*(uint *)(puVar11 + 0xca) <= uVar8) {
                  uVar2 = uVar8;
                }
                *(uint *)(puVar11 + 0xca) = uVar2;
                FUN_0047bf10(puVar11,puStack_a8,puVar18,uVar9);
                plVar34 = (long *)puVar11[0x101];
                if (plVar34 < (long *)puVar11[0x102]) {
                  puVar24 = (ulong *)(plVar34 + 1);
                  *plVar34 = (ulong)(uVar9 & 0xff) << 0x20;
                  goto LAB_004796bc;
                }
                pvVar32 = (void *)*puStack_a0;
                puVar29 = (undefined1 *)((long)plVar34 - (long)pvVar32 >> 3);
                puVar14 = puVar29 + 1;
                if ((ulong)puVar14 >> 0x3d != 0) goto LAB_0047a360;
                uVar15 = (long)puVar11[0x102] - (long)pvVar32;
                puVar21 = (undefined1 *)((long)uVar15 >> 2);
                if (puVar21 <= puVar14) {
                  puVar21 = puVar14;
                }
                if (0x7ffffffffffffff7 < uVar15) {
                  puVar21 = (undefined1 *)0x1fffffffffffffff;
                }
                if (puVar21 == (undefined1 *)0x0) {
                  pvVar31 = (void *)0x0;
                }
                else {
                  if ((ulong)puVar21 >> 0x3d != 0) goto LAB_0047a384;
                  pvVar31 = (void *)FUN_00860984((long)puVar21 << 3);
                }
                plVar1 = (long *)((long)pvVar31 + (long)puVar29 * 8);
                puVar29 = (undefined1 *)((long)pvVar31 + (long)puVar21 * 8);
                puVar24 = (ulong *)(plVar1 + 1);
                *plVar1 = (ulong)(uVar9 & 0xff) << 0x20;
                memcpy(pvVar31,pvVar32,(long)plVar34 - (long)pvVar32);
                puVar11[0x100] = pvVar31;
                puVar11[0x101] = puVar24;
                puVar11[0x102] = puVar29;
                if (pvVar32 != (void *)0x0) {
                  free(pvVar32);
                }
                goto LAB_004796bc;
              }
              break;
            }
            uVar16 = uVar16 + 1 & puVar11[0x34] - 1;
          } while ((*(ulong *)(puVar11[0x33] + (uVar16 >> 3 & 0x1ffffffffffffff8)) >>
                    (uVar16 & 0x3f) & 1) != 0);
        }
      }
      uVar8 = FUN_0047c264(puVar11);
      puVar35 = (ulong *)puVar11[0x101];
      if (puVar35 < (ulong *)puVar11[0x102]) {
        uVar15 = (ulong)(uVar8 & 0xff) << 0x20 | 2;
        goto LAB_004796b8;
      }
      pvVar31 = (void *)*puStack_a0;
      sVar33 = (long)puVar35 - (long)pvVar31;
      puVar29 = (undefined1 *)((long)sVar33 >> 3);
      puVar14 = puVar29 + 1;
      if ((ulong)puVar14 >> 0x3d != 0) {
        FUN_00489668(puStack_a0);
LAB_0047a2dc:
        FUN_00489668(puStack_a0);
LAB_0047a2e4:
        FUN_00266a44();
LAB_0047a2e8:
        FUN_00266a44();
LAB_0047a2ec:
        FUN_0046d2c8(puStack_a8 + 0xc,
                     "Out of registers when trying to allocate %d registers: exceeded limit %d",1,
                     0xff);
        unaff_x23 = puVar30;
        goto LAB_0047a308;
      }
      uVar15 = (long)puVar11[0x102] - (long)pvVar31;
      puVar21 = (undefined1 *)((long)uVar15 >> 2);
      if (puVar21 <= puVar14) {
        puVar21 = puVar14;
      }
      if (0x7ffffffffffffff7 < uVar15) {
        puVar21 = (undefined1 *)0x1fffffffffffffff;
      }
      if (puVar21 == (undefined1 *)0x0) {
        pvVar32 = (void *)0x0;
      }
      else {
        if ((ulong)puVar21 >> 0x3d != 0) goto LAB_0047a2e4;
        pvVar32 = (void *)FUN_00860984((long)puVar21 << 3);
      }
      puVar18 = (ulong *)((long)pvVar32 + (long)puVar29 * 8);
      uVar15 = (ulong)(uVar8 & 0xff) << 0x20 | 2;
      goto LAB_00479974;
    }
    goto LAB_0047a1d4;
  }
  if (-1 < (long)uVar16) {
    lVar12 = FUN_00860984(uVar16);
    puVar11[0x100] = lVar12;
    puVar11[0x101] = lVar12;
    puVar11[0x102] = lVar12 + uVar16;
    if (pvVar32 != (void *)0x0) {
      free(pvVar32);
    }
    goto LAB_004795ec;
  }
LAB_0047a368:
  FUN_00489668(puStack_a0);
LAB_0047a370:
  FUN_00489668(puStack_a0);
LAB_0047a378:
  FUN_00489668(puStack_a0);
  puVar30 = unaff_x23;
LAB_0047a380:
  FUN_00266a44();
  unaff_x23 = puVar30;
LAB_0047a384:
  FUN_00266a44();
LAB_0047a388:
  FUN_00266a44();
LAB_0047a38c:
  FUN_00266a44();
LAB_0047a390:
  FUN_00489668(puStack_a0);
  goto LAB_0047a398;
  while (uVar17 = uVar17 + 1 & puVar11[0x26] - 1,
        (*(ulong *)(puVar11[0x25] + (uVar17 >> 3 & 0x1ffffffffffffff8)) >> (uVar17 & 0x3f) & 1) != 0
        ) {
LAB_00479c40:
    puVar24 = (ulong *)(puVar11[0x22] + uVar17 * 0x28);
    if (*puVar24 == uVar15) {
      puVar35 = (ulong *)puVar11[0x101];
      puVar20 = (ulong *)puVar11[0x102];
      uVar15 = (ulong)((char)puVar24[4] == '\0' ^ 1);
      puVar29 = (undefined1 *)(ulong)(byte)puVar30[1];
      if (puVar35 < puVar20) goto LAB_00479c8c;
      goto LAB_00479ef4;
    }
  }
LAB_00479c70:
  puVar35 = (ulong *)puVar11[0x101];
  puVar20 = (ulong *)puVar11[0x102];
  uVar15 = 0;
  puVar29 = (undefined1 *)(ulong)(byte)puVar30[1];
  if (puVar20 <= puVar35) {
LAB_00479ef4:
    pvVar31 = (void *)*puStack_a0;
    sVar33 = (long)puVar35 - (long)pvVar31;
    unaff_x23 = (ulong *)((long)sVar33 >> 3);
    puVar14 = (undefined1 *)((long)unaff_x23 + 1);
    if ((ulong)puVar14 >> 0x3d != 0) goto LAB_0047a370;
    puVar21 = (undefined1 *)((long)puVar20 - (long)pvVar31 >> 2);
    if (puVar21 <= puVar14) {
      puVar21 = puVar14;
    }
    if (0x7ffffffffffffff7 < (ulong)((long)puVar20 - (long)pvVar31)) {
      puVar21 = (undefined1 *)0x1fffffffffffffff;
    }
    if (puVar21 == (undefined1 *)0x0) {
      pvVar32 = (void *)0x0;
    }
    else {
      uStack_c8 = uVar15;
      if ((ulong)puVar21 >> 0x3d != 0) goto LAB_0047a388;
      pvVar32 = (void *)FUN_00860984((long)puVar21 << 3);
      uVar15 = uStack_c8;
    }
    puVar18 = (ulong *)((long)pvVar32 + (long)unaff_x23 * 8);
    uVar15 = uVar15 | (long)puVar29 << 0x20;
LAB_00479e3c:
    puVar29 = (undefined1 *)((long)pvVar32 + (long)puVar21 * 8);
    unaff_x23 = puVar18 + 1;
    *puVar18 = uVar15;
    memcpy(pvVar32,pvVar31,sVar33);
    puVar11[0x100] = pvVar32;
    puVar11[0x101] = unaff_x23;
    puVar11[0x102] = puVar29;
    if (pvVar31 != (void *)0x0) {
      free(pvVar31);
    }
LAB_00479b40:
    puVar25 = puVar25 + 1;
    puVar11[0x101] = unaff_x23;
    puVar18 = puStack_b0;
    if (puVar25 == puStack_b0) goto LAB_0047a1ec;
    goto LAB_00479b74;
  }
LAB_00479c8c:
  *puVar35 = uVar15 | (long)puVar29 << 0x20;
  puVar11[0x101] = puVar35 + 1;
  unaff_x23 = puVar35 + 1;
joined_r0x00479ca0:
  puVar25 = puVar25 + 1;
  if (puVar25 == puVar18) goto LAB_0047a1ec;
  goto LAB_00479b74;
  while (uVar17 = uVar17 + 1 & puVar11[0x26] - 1,
        (*(ulong *)(puVar11[0x25] + (uVar17 >> 3 & 0x1ffffffffffffff8)) >> (uVar17 & 0x3f) & 1) != 0
        ) {
LAB_004797a8:
    puVar24 = (ulong *)(puVar11[0x22] + uVar17 * 0x28);
    if (*puVar24 == uVar15) {
      puVar35 = (ulong *)puVar11[0x101];
      puVar20 = (ulong *)puVar11[0x102];
      puVar24 = (ulong *)(ulong)((char)puVar24[4] == '\0' ^ 1);
      puVar29 = (undefined1 *)(ulong)(byte)puVar18[1];
      if (puVar35 < puVar20) goto LAB_004797f0;
      goto LAB_00479a4c;
    }
  }
LAB_004797d4:
  puVar35 = (ulong *)puVar11[0x101];
  puVar20 = (ulong *)puVar11[0x102];
  puVar24 = (ulong *)0x0;
  puVar29 = (undefined1 *)(ulong)(byte)puVar18[1];
  if (puVar35 < puVar20) {
LAB_004797f0:
    uVar15 = (ulong)puVar24 | (long)puVar29 << 0x20;
LAB_004796b8:
    puVar24 = puVar35 + 1;
    *puVar35 = uVar15;
  }
  else {
LAB_00479a4c:
    pvVar31 = (void *)*puStack_a0;
    sVar33 = (long)puVar35 - (long)pvVar31;
    puVar14 = (undefined1 *)(((long)sVar33 >> 3) + 1);
    if ((ulong)puVar14 >> 0x3d != 0) goto LAB_0047a354;
    puVar21 = (undefined1 *)((long)puVar20 - (long)pvVar31 >> 2);
    if (puVar21 <= puVar14) {
      puVar21 = puVar14;
    }
    if (0x7ffffffffffffff7 < (ulong)((long)puVar20 - (long)pvVar31)) {
      puVar21 = (undefined1 *)0x1fffffffffffffff;
    }
    if (puVar21 == (undefined1 *)0x0) {
      pvVar32 = (void *)0x0;
    }
    else {
      puStack_b0 = puVar24;
      if ((ulong)puVar21 >> 0x3d != 0) goto LAB_0047a380;
      pvVar32 = (void *)FUN_00860984((long)puVar21 << 3);
      puVar24 = puStack_b0;
    }
    puVar18 = (ulong *)((long)pvVar32 + ((long)sVar33 >> 3) * 8);
    uVar15 = (ulong)puVar24 | (long)puVar29 << 0x20;
LAB_00479974:
    puVar29 = (undefined1 *)((long)pvVar32 + (long)puVar21 * 8);
    puVar24 = puVar18 + 1;
    *puVar18 = uVar15;
    memcpy(pvVar32,pvVar31,sVar33);
    puVar11[0x100] = pvVar32;
    puVar11[0x101] = puVar24;
    puVar11[0x102] = puVar29;
    if (pvVar31 != (void *)0x0) {
      free(pvVar31);
    }
  }
LAB_004796bc:
  puVar25 = (ulong *)((long)puVar25 + 1);
  puVar11[0x101] = puVar24;
  lVar12 = puStack_98[1];
  if ((ulong *)(puStack_98[2] - lVar12 >> 3) <= puVar25) goto LAB_0047a1d8;
  goto LAB_004796d8;
  while (uVar16 = uVar16 + 1 & puVar23[0x18] - 1,
        (*(ulong *)(puVar23[0x17] + (uVar16 >> 3 & 0x1ffffffffffffff8)) >> (uVar16 & 0x3f) & 1) != 0
        ) {
LAB_0047a790:
    puVar25 = (ulong *)(puVar23[0x14] + uVar16 * 0x18);
    if (*puVar25 == uVar15) {
      if ((*(byte *)((long)puVar25 + 10) & 1) != 0) goto LAB_0047a664;
      break;
    }
  }
LAB_0047a7c8:
  uStack_168 = *(undefined8 *)(lVar19 + -0x18);
  uStack_170 = *(undefined8 *)(lVar19 + -0x20);
  uStack_158 = *(ulong *)(lVar19 + -8);
  uVar13 = *(undefined8 *)(lVar19 + -0x10);
  puVar23[0x184] = (undefined8 *)(lVar19 + -0x20);
  uVar15 = uStack_158 & 0xff;
  uStack_160 = uVar13;
  puStack_140 = (undefined1 *)&ppuStack_100;
  lStack_110 = auVar36._8_8_;
  uVar10 = FUN_0046337c(*puVar23);
  FUN_004746e4(puVar23,uVar13,(ulong)&uStack_170 | 4,uVar15,uVar10);
  auVar36._8_8_ = lStack_110;
  auVar36._0_8_ = puStack_108;
  *puVar14 = (undefined1)uStack_170;
  puVar11 = (undefined8 *)0x1;
  goto LAB_0047a668;
LAB_0047a00c:
  do {
    if (puVar30 < (ulong *)puVar11[0x102]) {
      puVar18 = puVar30 + 1;
      *puVar30 = uVar15 & 0xff00000000 | 2;
    }
    else {
      pvVar32 = (void *)*puStack_a0;
      puVar27 = (ulong *)((long)puVar30 - (long)pvVar32 >> 3);
      puVar14 = (undefined1 *)((long)puVar27 + 1);
      if ((ulong)puVar14 >> 0x3d != 0) goto LAB_0047a318;
      uVar16 = (long)puVar11[0x102] - (long)pvVar32;
      puVar29 = (undefined1 *)((long)uVar16 >> 2);
      if (puVar29 <= puVar14) {
        puVar29 = puVar14;
      }
      if (0x7ffffffffffffff7 < uVar16) {
        puVar29 = (undefined1 *)0x1fffffffffffffff;
      }
      if (puVar29 == (undefined1 *)0x0) {
        __dest = (void *)0x0;
      }
      else {
        if ((ulong)puVar29 >> 0x3d != 0) goto LAB_0047a35c;
        __dest = (void *)FUN_00860984((long)puVar29 << 3);
      }
      puVar27 = (ulong *)((long)__dest + (long)puVar27 * 8);
      puVar29 = (undefined1 *)((long)__dest + (long)puVar29 * 8);
      puVar18 = puVar27 + 1;
      *puVar27 = uVar15 & 0xff00000000 | 2;
      memcpy(__dest,pvVar32,(long)puVar30 - (long)pvVar32);
      puVar11[0x100] = __dest;
      puVar11[0x101] = puVar18;
      puVar11[0x102] = puVar29;
      if (pvVar32 != (void *)0x0) {
        free(pvVar32);
      }
    }
    uVar16 = unaff_x23[1];
    uVar17 = unaff_x23[2];
    puVar25 = (ulong *)((long)puVar25 + 1);
    uVar15 = uVar15 + 0x100000000;
    puVar11[0x101] = puVar18;
    lVar12 = (long)(uVar17 - uVar16) >> 3;
    puVar30 = puVar18;
  } while (puVar25 < (ulong *)(lVar12 + -1));
  uVar8 = (uint)uStack_c8;
LAB_0047a0d8:
  bVar5 = (uVar8 & 0xff) == 0xff;
  uVar9 = (int)lVar12 - 1;
  if (!bVar5) {
    uVar9 = uVar8;
  }
  unaff_x23 = (ulong *)(ulong)uVar9;
  puVar25 = (ulong *)((ulong)bVar5 << 1);
  if (puVar18 < (ulong *)puVar11[0x102]) {
    puVar27 = puVar18 + 1;
    *puVar18 = CONCAT44(uVar9,(uint)bVar5 << 1) & 0xffffffffff;
LAB_0047a1b4:
    puVar11[0x101] = puVar27;
    puVar25 = (ulong *)((long)puStack_b0 >> 3);
    lVar12 = puStack_98[1];
    if (puVar25 < (ulong *)(puStack_98[2] - lVar12 >> 3)) goto LAB_004796a0;
LAB_0047a1d4:
    puVar24 = (ulong *)puVar11[0x101];
LAB_0047a1d8:
    pvVar31 = (void *)0x949dd34fb8f4959d;
    if ((long)puVar24 - *puStack_a0 < 0x639) {
LAB_0047a1ec:
      uVar8 = uStack_b8;
      uVar10 = uStack_bc;
      if (((*(int *)(puVar11 + 1) < 1) ||
          (bVar6 = FUN_004893f8(puVar11,puStack_a8),
          (bVar6 & *(char *)((long)puVar11 + 0x679) == '\0') != 1)) ||
         (uVar9 = FUN_00461d00(*puVar11,*(undefined4 *)puStack_98), 0x7fff < uVar9)) {
        FUN_0046338c(*puVar11,"allocation: closure with %d upvalues",
                     (ulong)(puVar11[0x101] - puVar11[0x100]) >> 3);
        uVar13 = 0x13;
      }
      else {
        uVar13 = 0x40;
        uVar8 = uVar9;
      }
      puVar23 = (undefined8 *)FUN_00462648(*puVar11,uVar13,uVar10,uVar8);
      puVar28 = (undefined4 *)puVar11[0x101];
      for (puVar26 = (undefined4 *)puVar11[0x100]; puVar26 != puVar28; puVar26 = puVar26 + 2) {
        puVar23 = (undefined8 *)FUN_004624a4(*puVar11,0x46,*puVar26,*(undefined1 *)(puVar26 + 1),0);
      }
      *(undefined4 *)((long)puVar11 + 0x64c) = uStack_b4;
      return puVar23;
    }
LAB_0047a338:
    FUN_0046d2c8(puStack_a8 + 0xc,
                 "Out of upvalue registers when trying to allocate %s: exceeded limit %d",
                 *(undefined8 *)(puStack_a8 + 0xa0),200);
LAB_0047a354:
    FUN_00489668(puStack_a0);
LAB_0047a35c:
    FUN_00266a44();
    puVar30 = unaff_x23;
LAB_0047a360:
    FUN_00489668(puStack_a0);
    unaff_x23 = puVar30;
    goto LAB_0047a368;
  }
  pvVar31 = (void *)*puStack_a0;
  puVar27 = (ulong *)((long)puVar18 - (long)pvVar31 >> 3);
  puVar14 = (undefined1 *)((long)puVar27 + 1);
  if ((ulong)puVar14 >> 0x3d != 0) goto LAB_0047a390;
  uVar15 = (long)puVar11[0x102] - (long)pvVar31;
  puVar29 = (undefined1 *)((long)uVar15 >> 2);
  if (puVar29 <= puVar14) {
    puVar29 = puVar14;
  }
  if (0x7ffffffffffffff7 < uVar15) {
    puVar29 = (undefined1 *)0x1fffffffffffffff;
  }
  if (puVar29 == (undefined1 *)0x0) {
    pvVar32 = (void *)0x0;
LAB_0047a168:
    puVar25 = (ulong *)((long)pvVar32 + (long)puVar27 * 8);
    puVar27 = puVar25 + 1;
    *puVar25 = CONCAT44(uVar9,(uint)bVar5 << 1) & 0xffffffffff;
    memcpy(pvVar32,pvVar31,(long)puVar18 - (long)pvVar31);
    puVar11[0x100] = pvVar32;
    puVar11[0x101] = puVar27;
    puVar11[0x102] = (void *)((long)pvVar32 + (long)puVar29 * 8);
    if (pvVar31 != (void *)0x0) {
      free(pvVar31);
    }
    goto LAB_0047a1b4;
  }
  if ((ulong)puVar29 >> 0x3d == 0) {
    pvVar32 = (void *)FUN_00860984((long)puVar29 << 3);
    goto LAB_0047a168;
  }
LAB_0047a398:
  FUN_00266a44();
  *(undefined4 *)((long)puVar11 + 0x64c) = uStack_b4;
  FUN_0085cbfc();
  *(undefined4 *)((long)puVar11 + 0x64c) = uStack_b4;
  FUN_0085cbfc();
  *(undefined4 *)((long)puVar11 + 0x64c) = uStack_b4;
  FUN_0085cbfc();
  *(undefined4 *)((long)puVar11 + 0x64c) = uStack_b4;
  FUN_0085cbfc();
  *(undefined4 *)((long)puVar11 + 0x64c) = uStack_b4;
  FUN_0085cbfc();
  *(undefined4 *)((long)puVar11 + 0x64c) = uStack_b4;
  FUN_0085cbfc();
  *(undefined4 *)((long)puVar11 + 0x64c) = uStack_b4;
  FUN_0085cbfc();
  *(undefined4 *)((long)puVar11 + 0x64c) = uStack_b4;
  FUN_0085cbfc();
  *(undefined4 *)((long)puVar11 + 0x64c) = uStack_b4;
  FUN_0085cbfc();
  *(undefined4 *)((long)puVar11 + 0x64c) = uStack_b4;
  FUN_0085cbfc();
  *(undefined4 *)((long)puVar11 + 0x64c) = uStack_b4;
  FUN_0085cbfc();
  *(undefined4 *)((long)puVar11 + 0x64c) = uStack_b4;
  FUN_0085cbfc();
  *(undefined4 *)((long)puVar11 + 0x64c) = uStack_b4;
  FUN_0085cbfc();
  *(undefined4 *)((long)puVar11 + 0x64c) = uStack_b4;
  FUN_0085cbfc();
  *(undefined4 *)((long)puVar11 + 0x64c) = uStack_b4;
  FUN_0085cbfc();
  *(undefined4 *)((long)puVar11 + 0x64c) = uStack_b4;
  FUN_0085cbfc();
  *(undefined4 *)((long)puVar11 + 0x64c) = uStack_b4;
  FUN_0085cbfc();
  *(undefined4 *)((long)puVar11 + 0x64c) = uStack_b4;
  FUN_0085cbfc();
  *(undefined4 *)((long)puVar11 + 0x64c) = uStack_b4;
  FUN_0085cbfc();
  *(undefined4 *)((long)puVar11 + 0x64c) = uStack_b4;
  FUN_0085cbfc();
  *(undefined4 *)((long)puVar11 + 0x64c) = uStack_b4;
  FUN_0085cbfc();
  *(undefined4 *)((long)puVar11 + 0x64c) = uStack_b4;
  FUN_0085cbfc();
  *(undefined4 *)((long)puVar11 + 0x64c) = uStack_b4;
  FUN_0085cbfc();
  *(undefined4 *)((long)puVar11 + 0x64c) = uStack_b4;
  FUN_0085cbfc();
  *(undefined4 *)((long)puVar11 + 0x64c) = uStack_b4;
  FUN_0085cbfc();
  *(undefined4 *)((long)puVar11 + 0x64c) = uStack_b4;
  auVar36 = FUN_0085cbfc();
  puStack_108 = auVar36._0_8_;
  pcStack_f8 = FUN_0047a4d4;
  puVar23 = puStack_108 + 0x186;
  if (puStack_108[0x19] != 0) {
    uVar15 = (((((ulong)puVar23 & 0xffffffff) >> 3 & 0x3ffffff) << 6 | 8) ^ (ulong)puVar23 >> 0x20)
             * -0x622015f714c7d297;
    uVar15 = ((ulong)puVar23 >> 0x20 ^ uVar15 >> 0x2f ^ uVar15) * -0x622015f714c7d297;
    uVar15 = (uVar15 ^ uVar15 >> 0x2f) * -0x6b622cb0470b6a63 >>
             ((ulong)*(byte *)(puStack_108 + 0x1a) & 0x3f);
    if ((*(ulong *)(puStack_108[0x17] + (uVar15 >> 3 & 0x1ffffffffffffff8)) >> (uVar15 & 0x3f) & 1)
        != 0) {
      do {
        puVar18 = (ulong *)(puStack_108[0x14] + uVar15 * 0x18);
        if ((undefined8 *)*puVar18 == puVar23) {
          if (*(char *)((long)puVar18 + 9) != '\0') {
            return (undefined8 *)(ulong)(byte)puVar18[1];
          }
          break;
        }
        uVar15 = uVar15 + 1 & puStack_108[0x18] - 1;
      } while ((*(ulong *)(puStack_108[0x17] + (uVar15 >> 3 & 0x1ffffffffffffff8)) >>
                (uVar15 & 0x3f) & 1) != 0);
    }
  }
  ppuStack_100 = &puStack_90;
  puStack_f0 = puVar27;
  puStack_e0 = puVar25;
  puStack_d8 = puVar11;
  uVar10 = FUN_0047c264(puStack_108);
  uVar9 = *(uint *)((long)puStack_108 + 0x64c);
  puVar11 = (undefined8 *)(ulong)uVar9;
  uVar8 = uVar9 + 1;
  if (uVar8 < 0x100) {
    *(uint *)((long)puStack_108 + 0x64c) = uVar8;
    uVar2 = *(uint *)(puStack_108 + 0xca);
    if (*(uint *)(puStack_108 + 0xca) <= uVar8) {
      uVar2 = uVar8;
    }
    *(uint *)(puStack_108 + 0xca) = uVar2;
    FUN_004624a4(*puStack_108,9,uVar9,uVar10,0);
    return puVar11;
  }
  puVar14 = (undefined1 *)0x1;
  auVar37 = FUN_0046d2c8(auVar36._8_8_ + 0xc,
                         "Out of registers when trying to allocate %d registers: exceeded limit %d",
                         1,0xff);
  uVar15 = auVar37._8_8_;
  puVar23 = auVar37._0_8_;
  pcStack_138 = FUN_0047a638;
  lVar12 = tpidr_el0;
  lStack_148 = *(long *)(lVar12 + 0x28);
  pvStack_130 = pvVar31;
  puStack_128 = unaff_x23;
  puStack_120 = puVar29;
  puStack_118 = puVar11;
  if ((*(byte *)(uVar15 + 0x31) & 1) == 0) {
    lVar19 = puVar23[0x184];
    puVar11 = (undefined8 *)0x0;
    puStack_140 = (undefined1 *)&ppuStack_100;
    if ((puVar23[0x183] == lVar19) ||
       (puStack_140 = (undefined1 *)&ppuStack_100, puVar23[0x27] == 0)) goto LAB_0047a668;
    uVar16 = ((ulong)(uint)(auVar37._8_4_ << 3) + 8 ^ uVar15 >> 0x20) * -0x622015f714c7d297;
    uVar16 = (uVar15 >> 0x20 ^ uVar16 >> 0x2f ^ uVar16) * -0x622015f714c7d297;
    uVar16 = (uVar16 ^ uVar16 >> 0x2f) * -0x6b622cb0470b6a63;
    uVar17 = uVar16 >> ((ulong)*(byte *)(puVar23 + 0x28) & 0x3f);
    if ((*(ulong *)(puVar23[0x25] + (uVar17 >> 3 & 0x1ffffffffffffff8)) >> (uVar17 & 0x3f) & 1) != 0
       ) {
      do {
        if (*(ulong *)(puVar23[0x22] + uVar17 * 0x28) == uVar15) {
          if (puVar23[0x19] == 0) goto LAB_0047a7c8;
          uVar16 = uVar16 >> ((ulong)*(byte *)(puVar23 + 0x1a) & 0x3f);
          if ((*(ulong *)(puVar23[0x17] + (uVar16 >> 3 & 0x1ffffffffffffff8)) >> (uVar16 & 0x3f) & 1
              ) == 0) goto LAB_0047a7c8;
          goto LAB_0047a790;
        }
        uVar17 = uVar17 + 1 & puVar23[0x26] - 1;
      } while ((*(ulong *)(puVar23[0x25] + (uVar17 >> 3 & 0x1ffffffffffffff8)) >> (uVar17 & 0x3f) &
               1) != 0);
    }
  }
LAB_0047a664:
  puVar11 = (undefined8 *)0x0;
  puStack_140 = (undefined1 *)&ppuStack_100;
LAB_0047a668:
  lStack_110 = auVar36._8_8_;
  puStack_108 = auVar36._0_8_;
  if (*(long *)(lVar12 + 0x28) != lStack_148) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar11;
}

