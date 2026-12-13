// function: FUN_00479488
// address: 0x479488
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_00479488(undefined8 *param_1,undefined1 *param_2,uint param_3,uint param_4)

{
  long *plVar1;
  bool bVar2;
  byte bVar3;
  short sVar4;
  uint uVar5;
  undefined4 uVar7;
  uint uVar6;
  long lVar8;
  void *__dest;
  undefined8 uVar9;
  undefined1 *puVar10;
  ulong uVar11;
  ulong uVar12;
  ulong *puVar13;
  ulong uVar14;
  long lVar15;
  ulong *puVar16;
  undefined1 *puVar17;
  ulong uVar18;
  undefined8 *puVar19;
  ulong *puVar20;
  undefined1 *extraout_x13;
  ulong *puVar21;
  undefined4 *puVar22;
  uint uVar23;
  ulong *puVar24;
  undefined4 *puVar25;
  ulong *unaff_x23;
  ulong *puVar26;
  void *pvVar27;
  void *pvVar28;
  size_t sVar29;
  long *plVar30;
  ulong *puVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  ulong uStack_128;
  long lStack_118;
  undefined1 *puStack_110;
  code *pcStack_108;
  void *pvStack_100;
  ulong *puStack_f8;
  undefined1 *puStack_f0;
  ulong uStack_e8;
  long lStack_e0;
  undefined8 *puStack_d8;
  long *plStack_d0;
  code *pcStack_c8;
  ulong *puStack_c0;
  ulong *puStack_b0;
  undefined8 *puStack_a8;
  ulong local_98;
  uint local_8c;
  uint local_88;
  undefined4 local_84;
  ulong *local_80;
  undefined1 *local_78;
  ulong *local_70;
  undefined8 *local_68;
  
  puVar21 = (ulong *)((ulong)param_2 >> 0x20);
  puVar24 = (ulong *)(ulong)param_3;
  pvVar27 = (void *)0x949dd34fb8f4959d;
  if (param_1[0x12] != 0) {
    uVar11 = ((ulong)(uint)((int)param_2 << 3) + 8 ^ (ulong)puVar21) * -0x622015f714c7d297;
    uVar11 = ((ulong)puVar21 ^ uVar11 >> 0x2f ^ uVar11) * -0x622015f714c7d297;
    uVar11 = (uVar11 ^ uVar11 >> 0x2f) * -0x6b622cb0470b6a63 >>
             ((ulong)*(byte *)(param_1 + 0x13) & 0x3f);
    if ((*(ulong *)(param_1[0x10] + (uVar11 >> 3 & 0x1ffffffffffffff8)) >> (uVar11 & 0x3f) & 1) != 0
       ) {
      do {
        puVar19 = (undefined8 *)(param_1[0xd] + uVar11 * 0x50);
        if ((undefined1 *)*puVar19 == param_2) goto LAB_00479568;
        uVar11 = uVar11 + 1 & param_1[0x11] - 1;
      } while ((*(ulong *)(param_1[0x10] + (uVar11 >> 3 & 0x1ffffffffffffff8)) >> (uVar11 & 0x3f) &
               1) != 0);
    }
  }
  puVar19 = (undefined8 *)0x0;
LAB_00479568:
  local_68 = (undefined8 *)0x0;
  if (puVar19 != (undefined8 *)0x0) {
    local_68 = puVar19 + 1;
  }
  local_84 = *(undefined4 *)((long)param_1 + 0x64c);
                    /* try { // try from 00479588 to 004795cf has its CatchHandler @ 0047a48c */
  sVar4 = FUN_00461f70(*param_1,*(undefined4 *)local_68);
  local_88 = (uint)sVar4;
  if ((int)local_88 < 0) {
LAB_0047a308:
                    /* try { // try from 0047a308 to 0047a317 has its CatchHandler @ 0047a48c */
    FUN_0046d2c8(param_2 + 0xc,"Exceeded closure limit; simplify the code to compile");
LAB_0047a318:
                    /* try { // try from 0047a318 to 0047a31f has its CatchHandler @ 0047a45c */
    FUN_00489668(local_70);
    puVar10 = extraout_x13;
LAB_0047a320:
                    /* try { // try from 0047a320 to 0047a337 has its CatchHandler @ 0047a414 */
    FUN_0046d2c8(puVar10 + 0xc,
                 "Out of registers when trying to allocate %d registers: exceeded limit %d",1,0xff);
    goto LAB_0047a338;
  }
  pvVar28 = (void *)param_1[0x100];
  lVar8 = local_68[1];
  lVar15 = local_68[2];
  param_1[0x101] = pvVar28;
  uVar11 = lVar15 - lVar8;
  local_70 = param_1 + 0x100;
  if (uVar11 <= (ulong)(param_1[0x102] - (long)pvVar28)) {
LAB_004795ec:
    local_8c = param_3;
    local_78 = param_2;
    if (DAT_00882e40 == '\0') {
      puVar21 = (ulong *)local_68[1];
      puVar13 = (ulong *)local_68[2];
      if (puVar21 != puVar13) {
        puVar24 = (ulong *)0x30;
        local_80 = puVar13;
LAB_00479b74:
        do {
          uVar11 = *puVar21;
          uVar14 = uVar11 >> 0x20;
          if (param_1[0x19] != 0) {
            uVar12 = ((ulong)(uint)((int)uVar11 << 3) + 8 ^ uVar14) * -0x622015f714c7d297;
            uVar12 = (uVar14 ^ uVar12 >> 0x2f ^ uVar12) * -0x622015f714c7d297;
            uVar12 = (uVar12 ^ uVar12 >> 0x2f) * -0x6b622cb0470b6a63;
            uVar18 = uVar12 >> ((ulong)*(byte *)(param_1 + 0x1a) & 0x3f);
            if ((*(ulong *)(param_1[0x17] + (uVar18 >> 3 & 0x1ffffffffffffff8)) >> (uVar18 & 0x3f) &
                1) != 0) {
              do {
                puVar26 = (ulong *)(param_1[0x14] + uVar18 * 0x18);
                if (*puVar26 == uVar11) {
                  if (*(char *)((long)puVar26 + 9) != '\0') {
                    if (param_1[0x27] == 0) goto LAB_00479c70;
                    uVar12 = uVar12 >> ((ulong)*(byte *)(param_1 + 0x28) & 0x3f);
                    if ((*(ulong *)(param_1[0x25] + (uVar12 >> 3 & 0x1ffffffffffffff8)) >>
                         (uVar12 & 0x3f) & 1) == 0) goto LAB_00479c70;
                    goto LAB_00479c40;
                  }
                  break;
                }
                uVar18 = uVar18 + 1 & param_1[0x18] - 1;
              } while ((*(ulong *)(param_1[0x17] + (uVar18 >> 3 & 0x1ffffffffffffff8)) >>
                        (uVar18 & 0x3f) & 1) != 0);
            }
          }
          if (param_1[0x35] != 0) {
            uVar12 = ((ulong)(uint)((int)uVar11 << 3) + 8 ^ uVar14) * -0x622015f714c7d297;
            uVar14 = (uVar14 ^ uVar12 >> 0x2f ^ uVar12) * -0x622015f714c7d297;
            uVar14 = (uVar14 ^ uVar14 >> 0x2f) * -0x6b622cb0470b6a63 >>
                     ((ulong)*(byte *)(param_1 + 0x36) & 0x3f);
            if ((*(ulong *)(param_1[0x33] + (uVar14 >> 3 & 0x1ffffffffffffff8)) >> (uVar14 & 0x3f) &
                1) != 0) {
              do {
                puVar26 = (ulong *)(param_1[0x30] + uVar14 * 0x30);
                if (*puVar26 == uVar11) {
                  puVar26 = puVar26 + 1;
                  if ((int)*puVar26 != 0) {
                    uVar23 = *(uint *)((long)param_1 + 0x64c);
                    pvVar27 = (void *)(ulong)uVar23;
                    uVar5 = uVar23 + 1;
                    puVar10 = local_78;
                    if (0xff < uVar5) goto LAB_0047a320;
                    *(uint *)((long)param_1 + 0x64c) = uVar5;
                    uVar6 = *(uint *)(param_1 + 0xca);
                    if (*(uint *)(param_1 + 0xca) <= uVar5) {
                      uVar6 = uVar5;
                    }
                    *(uint *)(param_1 + 0xca) = uVar6;
                    /* try { // try from 00479d60 to 00479d6f has its CatchHandler @ 0047a420 */
                    FUN_0047bf10(param_1,local_78,puVar26,uVar23);
                    unaff_x23 = (ulong *)param_1[0x101];
                    if (unaff_x23 < (ulong *)param_1[0x102]) {
                      *unaff_x23 = (ulong)(uVar23 & 0xff) << 0x20;
                      param_1[0x101] = unaff_x23 + 1;
                      unaff_x23 = unaff_x23 + 1;
                      goto joined_r0x00479ca0;
                    }
                    pvVar28 = (void *)*local_70;
                    sVar29 = (long)unaff_x23 - (long)pvVar28;
                    param_2 = (undefined1 *)((long)sVar29 >> 3);
                    puVar10 = param_2 + 1;
                    if ((ulong)puVar10 >> 0x3d != 0) goto LAB_0047a378;
                    uVar11 = (long)param_1[0x102] - (long)pvVar28;
                    puVar17 = (undefined1 *)((long)uVar11 >> 2);
                    if (puVar17 <= puVar10) {
                      puVar17 = puVar10;
                    }
                    if (0x7ffffffffffffff7 < uVar11) {
                      puVar17 = (undefined1 *)0x1fffffffffffffff;
                    }
                    if (puVar17 == (undefined1 *)0x0) {
                      pvVar27 = (void *)0x0;
                    }
                    else {
                      if ((ulong)puVar17 >> 0x3d != 0) goto LAB_0047a38c;
                    /* try { // try from 00479ec0 to 00479ec3 has its CatchHandler @ 0047a3a8 */
                      pvVar27 = (void *)FUN_00860984((long)puVar17 << 3);
                    }
                    plVar30 = (long *)((long)pvVar27 + (long)param_2 * 8);
                    param_2 = (undefined1 *)((long)pvVar27 + (long)puVar17 * 8);
                    unaff_x23 = (ulong *)(plVar30 + 1);
                    *plVar30 = (ulong)(uVar23 & 0xff) << 0x20;
                    memcpy(pvVar27,pvVar28,sVar29);
                    param_1[0x100] = pvVar27;
                    param_1[0x101] = unaff_x23;
                    param_1[0x102] = param_2;
                    if (pvVar28 != (void *)0x0) {
                      free(pvVar28);
                    }
                    goto LAB_00479b40;
                  }
                  break;
                }
                uVar14 = uVar14 + 1 & param_1[0x34] - 1;
              } while ((*(ulong *)(param_1[0x33] + (uVar14 >> 3 & 0x1ffffffffffffff8)) >>
                        (uVar14 & 0x3f) & 1) != 0);
            }
          }
                    /* try { // try from 00479db0 to 00479db7 has its CatchHandler @ 0047a4a4 */
          uVar5 = FUN_0047c264(param_1);
          puVar26 = (ulong *)param_1[0x101];
          if ((ulong *)param_1[0x102] <= puVar26) {
            pvVar27 = (void *)*local_70;
            sVar29 = (long)puVar26 - (long)pvVar27;
            param_2 = (undefined1 *)((long)sVar29 >> 3);
            puVar10 = param_2 + 1;
            if ((ulong)puVar10 >> 0x3d == 0) {
              uVar11 = (long)param_1[0x102] - (long)pvVar27;
              puVar17 = (undefined1 *)((long)uVar11 >> 2);
              if (puVar17 <= puVar10) {
                puVar17 = puVar10;
              }
              if (0x7ffffffffffffff7 < uVar11) {
                puVar17 = (undefined1 *)0x1fffffffffffffff;
              }
              if (puVar17 == (undefined1 *)0x0) {
                pvVar28 = (void *)0x0;
              }
              else {
                if ((ulong)puVar17 >> 0x3d != 0) goto LAB_0047a2e8;
                    /* try { // try from 00479e18 to 00479e1b has its CatchHandler @ 0047a468 */
                pvVar28 = (void *)FUN_00860984((long)puVar17 << 3);
              }
              puVar13 = (ulong *)((long)pvVar28 + (long)param_2 * 8);
              uVar11 = (ulong)(uVar5 & 0xff) << 0x20 | 2;
              goto LAB_00479e3c;
            }
            goto LAB_0047a2dc;
          }
          unaff_x23 = puVar26 + 1;
          *puVar26 = (ulong)(uVar5 & 0xff) << 0x20 | 2;
          puVar21 = puVar21 + 1;
          param_1[0x101] = unaff_x23;
        } while (puVar21 != puVar13);
      }
      goto LAB_0047a1ec;
    }
    if (param_1[0x1a5] != 0) {
      uVar11 = ((ulong)(uint)((int)param_2 << 3) + 8 ^ (ulong)puVar21) * -0x622015f714c7d297;
      uVar11 = ((ulong)puVar21 ^ uVar11 >> 0x2f ^ uVar11) * -0x622015f714c7d297;
      uVar11 = (uVar11 ^ uVar11 >> 0x2f) * -0x6b622cb0470b6a63 >>
               ((ulong)*(byte *)(param_1 + 0x1a6) & 0x3f);
      if ((*(ulong *)(param_1[0x1a3] + (uVar11 >> 3 & 0x1ffffffffffffff8)) >> (uVar11 & 0x3f) & 1)
          != 0) {
        do {
          if (*(undefined1 **)(param_1[0x1a0] + uVar11 * 0x20) == param_2) {
            unaff_x23 = (ulong *)(param_1[0x1a0] + uVar11 * 0x20);
            puVar13 = (ulong *)param_1[0x101];
            local_80 = (ulong *)(unaff_x23[2] - unaff_x23[1]);
            if (local_80 != (ulong *)&DAT_00000008) {
              local_98 = CONCAT44(local_98._4_4_,param_4);
              uVar11 = 0;
              puVar21 = (ulong *)0x0;
              pvVar27 = (void *)0x100000000;
              puVar26 = puVar13;
              goto LAB_0047a00c;
            }
            lVar8 = 1;
            goto LAB_0047a0d8;
          }
          uVar11 = uVar11 + 1 & param_1[0x1a4] - 1;
        } while ((*(ulong *)(param_1[0x1a3] + (uVar11 >> 3 & 0x1ffffffffffffff8)) >> (uVar11 & 0x3f)
                 & 1) != 0);
      }
    }
    puVar21 = (ulong *)0x0;
    lVar8 = local_68[1];
    if (local_68[2] - lVar8 >> 3 != 0) {
LAB_004796a0:
      puVar26 = (ulong *)0x30;
      puVar24 = (ulong *)&DAT_00000018;
LAB_004796d8:
      uVar11 = *(ulong *)(lVar8 + (long)puVar21 * 8);
      uVar14 = uVar11 >> 0x20;
      unaff_x23 = puVar26;
      if (param_1[0x19] != 0) {
        uVar12 = ((ulong)(uint)((int)uVar11 << 3) + 8 ^ uVar14) * -0x622015f714c7d297;
        uVar12 = (uVar14 ^ uVar12 >> 0x2f ^ uVar12) * -0x622015f714c7d297;
        uVar12 = (uVar12 ^ uVar12 >> 0x2f) * -0x6b622cb0470b6a63;
        uVar18 = uVar12 >> ((ulong)*(byte *)(param_1 + 0x1a) & 0x3f);
        if ((*(ulong *)(param_1[0x17] + (uVar18 >> 3 & 0x1ffffffffffffff8)) >> (uVar18 & 0x3f) & 1)
            != 0) {
          do {
            puVar13 = (ulong *)(param_1[0x14] + uVar18 * 0x18);
            if (*puVar13 == uVar11) {
              if (*(char *)((long)puVar13 + 9) != '\0') {
                if (param_1[0x27] == 0) goto LAB_004797d4;
                uVar12 = uVar12 >> ((ulong)*(byte *)(param_1 + 0x28) & 0x3f);
                if ((*(ulong *)(param_1[0x25] + (uVar12 >> 3 & 0x1ffffffffffffff8)) >>
                     (uVar12 & 0x3f) & 1) == 0) goto LAB_004797d4;
                goto LAB_004797a8;
              }
              break;
            }
            uVar18 = uVar18 + 1 & param_1[0x18] - 1;
          } while ((*(ulong *)(param_1[0x17] + (uVar18 >> 3 & 0x1ffffffffffffff8)) >>
                    (uVar18 & 0x3f) & 1) != 0);
        }
      }
      if (param_1[0x35] != 0) {
        uVar12 = ((ulong)(uint)((int)uVar11 << 3) + 8 ^ uVar14) * -0x622015f714c7d297;
        uVar14 = (uVar14 ^ uVar12 >> 0x2f ^ uVar12) * -0x622015f714c7d297;
        uVar14 = (uVar14 ^ uVar14 >> 0x2f) * -0x6b622cb0470b6a63 >>
                 ((ulong)*(byte *)(param_1 + 0x36) & 0x3f);
        if ((*(ulong *)(param_1[0x33] + (uVar14 >> 3 & 0x1ffffffffffffff8)) >> (uVar14 & 0x3f) & 1)
            != 0) {
          do {
            puVar13 = (ulong *)(param_1[0x30] + uVar14 * 0x30);
            if (*puVar13 == uVar11) {
              puVar13 = puVar13 + 1;
              if ((int)*puVar13 != 0) {
                uVar23 = *(uint *)((long)param_1 + 0x64c);
                pvVar27 = (void *)(ulong)uVar23;
                uVar5 = uVar23 + 1;
                if (0xff < uVar5) goto LAB_0047a2ec;
                *(uint *)((long)param_1 + 0x64c) = uVar5;
                uVar6 = *(uint *)(param_1 + 0xca);
                if (*(uint *)(param_1 + 0xca) <= uVar5) {
                  uVar6 = uVar5;
                }
                *(uint *)(param_1 + 0xca) = uVar6;
                    /* try { // try from 004798ac to 004798bb has its CatchHandler @ 0047a450 */
                FUN_0047bf10(param_1,local_78,puVar13,uVar23);
                plVar30 = (long *)param_1[0x101];
                if (plVar30 < (long *)param_1[0x102]) {
                  puVar20 = (ulong *)(plVar30 + 1);
                  *plVar30 = (ulong)(uVar23 & 0xff) << 0x20;
                  goto LAB_004796bc;
                }
                pvVar28 = (void *)*local_70;
                param_2 = (undefined1 *)((long)plVar30 - (long)pvVar28 >> 3);
                puVar10 = param_2 + 1;
                if ((ulong)puVar10 >> 0x3d != 0) goto LAB_0047a360;
                uVar11 = (long)param_1[0x102] - (long)pvVar28;
                puVar17 = (undefined1 *)((long)uVar11 >> 2);
                if (puVar17 <= puVar10) {
                  puVar17 = puVar10;
                }
                if (0x7ffffffffffffff7 < uVar11) {
                  puVar17 = (undefined1 *)0x1fffffffffffffff;
                }
                if (puVar17 == (undefined1 *)0x0) {
                  pvVar27 = (void *)0x0;
                }
                else {
                  if ((ulong)puVar17 >> 0x3d != 0) goto LAB_0047a384;
                    /* try { // try from 00479a18 to 00479a1b has its CatchHandler @ 0047a3cc */
                  pvVar27 = (void *)FUN_00860984((long)puVar17 << 3);
                }
                plVar1 = (long *)((long)pvVar27 + (long)param_2 * 8);
                param_2 = (undefined1 *)((long)pvVar27 + (long)puVar17 * 8);
                puVar20 = (ulong *)(plVar1 + 1);
                *plVar1 = (ulong)(uVar23 & 0xff) << 0x20;
                memcpy(pvVar27,pvVar28,(long)plVar30 - (long)pvVar28);
                param_1[0x100] = pvVar27;
                param_1[0x101] = puVar20;
                param_1[0x102] = param_2;
                if (pvVar28 != (void *)0x0) {
                  free(pvVar28);
                }
                goto LAB_004796bc;
              }
              break;
            }
            uVar14 = uVar14 + 1 & param_1[0x34] - 1;
          } while ((*(ulong *)(param_1[0x33] + (uVar14 >> 3 & 0x1ffffffffffffff8)) >>
                    (uVar14 & 0x3f) & 1) != 0);
        }
      }
                    /* try { // try from 004798e8 to 004798ef has its CatchHandler @ 0047a4bc */
      uVar5 = FUN_0047c264(param_1);
      puVar31 = (ulong *)param_1[0x101];
      if (puVar31 < (ulong *)param_1[0x102]) {
        uVar11 = (ulong)(uVar5 & 0xff) << 0x20 | 2;
        goto LAB_004796b8;
      }
      pvVar27 = (void *)*local_70;
      sVar29 = (long)puVar31 - (long)pvVar27;
      param_2 = (undefined1 *)((long)sVar29 >> 3);
      puVar10 = param_2 + 1;
      if ((ulong)puVar10 >> 0x3d != 0) {
                    /* try { // try from 0047a2d4 to 0047a2db has its CatchHandler @ 0047a4b0 */
        FUN_00489668(local_70);
LAB_0047a2dc:
                    /* try { // try from 0047a2dc to 0047a2e3 has its CatchHandler @ 0047a498 */
        FUN_00489668(local_70);
LAB_0047a2e4:
                    /* try { // try from 0047a2e4 to 0047a2e7 has its CatchHandler @ 0047a4b0 */
        FUN_00266a44();
LAB_0047a2e8:
                    /* try { // try from 0047a2e8 to 0047a2eb has its CatchHandler @ 0047a498 */
        FUN_00266a44();
LAB_0047a2ec:
                    /* try { // try from 0047a2ec to 0047a307 has its CatchHandler @ 0047a444 */
        FUN_0046d2c8(local_78 + 0xc,
                     "Out of registers when trying to allocate %d registers: exceeded limit %d",1,
                     0xff);
        unaff_x23 = puVar26;
        goto LAB_0047a308;
      }
      uVar11 = (long)param_1[0x102] - (long)pvVar27;
      puVar17 = (undefined1 *)((long)uVar11 >> 2);
      if (puVar17 <= puVar10) {
        puVar17 = puVar10;
      }
      if (0x7ffffffffffffff7 < uVar11) {
        puVar17 = (undefined1 *)0x1fffffffffffffff;
      }
      if (puVar17 == (undefined1 *)0x0) {
        pvVar28 = (void *)0x0;
      }
      else {
        if ((ulong)puVar17 >> 0x3d != 0) goto LAB_0047a2e4;
                    /* try { // try from 00479950 to 00479953 has its CatchHandler @ 0047a474 */
        pvVar28 = (void *)FUN_00860984((long)puVar17 << 3);
      }
      puVar13 = (ulong *)((long)pvVar28 + (long)param_2 * 8);
      uVar11 = (ulong)(uVar5 & 0xff) << 0x20 | 2;
      goto LAB_00479974;
    }
    goto LAB_0047a1d4;
  }
  if (-1 < (long)uVar11) {
    lVar8 = FUN_00860984(uVar11);
    param_1[0x100] = lVar8;
    param_1[0x101] = lVar8;
    param_1[0x102] = lVar8 + uVar11;
    if (pvVar28 != (void *)0x0) {
      free(pvVar28);
    }
    goto LAB_004795ec;
  }
LAB_0047a368:
                    /* try { // try from 0047a368 to 0047a36f has its CatchHandler @ 0047a48c */
  FUN_00489668(local_70);
LAB_0047a370:
                    /* try { // try from 0047a370 to 0047a377 has its CatchHandler @ 0047a408 */
  FUN_00489668(local_70);
LAB_0047a378:
                    /* try { // try from 0047a378 to 0047a37f has its CatchHandler @ 0047a3fc */
  FUN_00489668(local_70);
  puVar26 = unaff_x23;
LAB_0047a380:
                    /* try { // try from 0047a380 to 0047a383 has its CatchHandler @ 0047a438 */
  FUN_00266a44();
  unaff_x23 = puVar26;
LAB_0047a384:
                    /* try { // try from 0047a384 to 0047a387 has its CatchHandler @ 0047a42c */
  FUN_00266a44();
LAB_0047a388:
                    /* try { // try from 0047a388 to 0047a38b has its CatchHandler @ 0047a408 */
  FUN_00266a44();
LAB_0047a38c:
                    /* try { // try from 0047a38c to 0047a38f has its CatchHandler @ 0047a3fc */
  FUN_00266a44();
LAB_0047a390:
                    /* try { // try from 0047a390 to 0047a39b has its CatchHandler @ 0047a39c */
  FUN_00489668(local_70);
  goto LAB_0047a398;
  while (uVar12 = uVar12 + 1 & param_1[0x26] - 1,
        (*(ulong *)(param_1[0x25] + (uVar12 >> 3 & 0x1ffffffffffffff8)) >> (uVar12 & 0x3f) & 1) != 0
        ) {
LAB_00479c40:
    puVar20 = (ulong *)(param_1[0x22] + uVar12 * 0x28);
    if (*puVar20 == uVar11) {
      puVar31 = (ulong *)param_1[0x101];
      puVar16 = (ulong *)param_1[0x102];
      uVar11 = (ulong)((char)puVar20[4] == '\0' ^ 1);
      param_2 = (undefined1 *)(ulong)(byte)puVar26[1];
      if (puVar31 < puVar16) goto LAB_00479c8c;
      goto LAB_00479ef4;
    }
  }
LAB_00479c70:
  puVar31 = (ulong *)param_1[0x101];
  puVar16 = (ulong *)param_1[0x102];
  uVar11 = 0;
  param_2 = (undefined1 *)(ulong)(byte)puVar26[1];
  if (puVar16 <= puVar31) {
LAB_00479ef4:
    pvVar27 = (void *)*local_70;
    sVar29 = (long)puVar31 - (long)pvVar27;
    unaff_x23 = (ulong *)((long)sVar29 >> 3);
    puVar10 = (undefined1 *)((long)unaff_x23 + 1);
    if ((ulong)puVar10 >> 0x3d != 0) goto LAB_0047a370;
    puVar17 = (undefined1 *)((long)puVar16 - (long)pvVar27 >> 2);
    if (puVar17 <= puVar10) {
      puVar17 = puVar10;
    }
    if (0x7ffffffffffffff7 < (ulong)((long)puVar16 - (long)pvVar27)) {
      puVar17 = (undefined1 *)0x1fffffffffffffff;
    }
    if (puVar17 == (undefined1 *)0x0) {
      pvVar28 = (void *)0x0;
    }
    else {
      local_98 = uVar11;
      if ((ulong)puVar17 >> 0x3d != 0) goto LAB_0047a388;
                    /* try { // try from 00479f44 to 00479f47 has its CatchHandler @ 0047a3b4 */
      pvVar28 = (void *)FUN_00860984((long)puVar17 << 3);
      uVar11 = local_98;
    }
    puVar13 = (ulong *)((long)pvVar28 + (long)unaff_x23 * 8);
    uVar11 = uVar11 | (long)param_2 << 0x20;
LAB_00479e3c:
    param_2 = (undefined1 *)((long)pvVar28 + (long)puVar17 * 8);
    unaff_x23 = puVar13 + 1;
    *puVar13 = uVar11;
    memcpy(pvVar28,pvVar27,sVar29);
    param_1[0x100] = pvVar28;
    param_1[0x101] = unaff_x23;
    param_1[0x102] = param_2;
    if (pvVar27 != (void *)0x0) {
      free(pvVar27);
    }
LAB_00479b40:
    puVar21 = puVar21 + 1;
    param_1[0x101] = unaff_x23;
    puVar13 = local_80;
    if (puVar21 == local_80) goto LAB_0047a1ec;
    goto LAB_00479b74;
  }
LAB_00479c8c:
  *puVar31 = uVar11 | (long)param_2 << 0x20;
  param_1[0x101] = puVar31 + 1;
  unaff_x23 = puVar31 + 1;
joined_r0x00479ca0:
  puVar21 = puVar21 + 1;
  if (puVar21 == puVar13) goto LAB_0047a1ec;
  goto LAB_00479b74;
  while (uVar12 = uVar12 + 1 & param_1[0x26] - 1,
        (*(ulong *)(param_1[0x25] + (uVar12 >> 3 & 0x1ffffffffffffff8)) >> (uVar12 & 0x3f) & 1) != 0
        ) {
LAB_004797a8:
    puVar20 = (ulong *)(param_1[0x22] + uVar12 * 0x28);
    if (*puVar20 == uVar11) {
      puVar31 = (ulong *)param_1[0x101];
      puVar16 = (ulong *)param_1[0x102];
      puVar20 = (ulong *)(ulong)((char)puVar20[4] == '\0' ^ 1);
      param_2 = (undefined1 *)(ulong)(byte)puVar13[1];
      if (puVar31 < puVar16) goto LAB_004797f0;
      goto LAB_00479a4c;
    }
  }
LAB_004797d4:
  puVar31 = (ulong *)param_1[0x101];
  puVar16 = (ulong *)param_1[0x102];
  puVar20 = (ulong *)0x0;
  param_2 = (undefined1 *)(ulong)(byte)puVar13[1];
  if (puVar31 < puVar16) {
LAB_004797f0:
    uVar11 = (ulong)puVar20 | (long)param_2 << 0x20;
LAB_004796b8:
    puVar20 = puVar31 + 1;
    *puVar31 = uVar11;
  }
  else {
LAB_00479a4c:
    pvVar27 = (void *)*local_70;
    sVar29 = (long)puVar31 - (long)pvVar27;
    puVar10 = (undefined1 *)(((long)sVar29 >> 3) + 1);
    if ((ulong)puVar10 >> 0x3d != 0) goto LAB_0047a354;
    puVar17 = (undefined1 *)((long)puVar16 - (long)pvVar27 >> 2);
    if (puVar17 <= puVar10) {
      puVar17 = puVar10;
    }
    if (0x7ffffffffffffff7 < (ulong)((long)puVar16 - (long)pvVar27)) {
      puVar17 = (undefined1 *)0x1fffffffffffffff;
    }
    if (puVar17 == (undefined1 *)0x0) {
      pvVar28 = (void *)0x0;
    }
    else {
      local_80 = puVar20;
      if ((ulong)puVar17 >> 0x3d != 0) goto LAB_0047a380;
                    /* try { // try from 00479a9c to 00479a9f has its CatchHandler @ 0047a3d8 */
      pvVar28 = (void *)FUN_00860984((long)puVar17 << 3);
      puVar20 = local_80;
    }
    puVar13 = (ulong *)((long)pvVar28 + ((long)sVar29 >> 3) * 8);
    uVar11 = (ulong)puVar20 | (long)param_2 << 0x20;
LAB_00479974:
    param_2 = (undefined1 *)((long)pvVar28 + (long)puVar17 * 8);
    puVar20 = puVar13 + 1;
    *puVar13 = uVar11;
    memcpy(pvVar28,pvVar27,sVar29);
    param_1[0x100] = pvVar28;
    param_1[0x101] = puVar20;
    param_1[0x102] = param_2;
    if (pvVar27 != (void *)0x0) {
      free(pvVar27);
    }
  }
LAB_004796bc:
  puVar21 = (ulong *)((long)puVar21 + 1);
  param_1[0x101] = puVar20;
  lVar8 = local_68[1];
  if ((ulong *)(local_68[2] - lVar8 >> 3) <= puVar21) goto LAB_0047a1d8;
  goto LAB_004796d8;
  while (uVar11 = uVar11 + 1 & puVar19[0x18] - 1,
        (*(ulong *)(puVar19[0x17] + (uVar11 >> 3 & 0x1ffffffffffffff8)) >> (uVar11 & 0x3f) & 1) != 0
        ) {
LAB_0047a790:
    puVar21 = (ulong *)(puVar19[0x14] + uVar11 * 0x18);
    if (*puVar21 == uVar14) {
      if ((*(byte *)((long)puVar21 + 10) & 1) != 0) goto LAB_0047a664;
      break;
    }
  }
LAB_0047a7c8:
  uStack_138 = *(undefined8 *)(lVar15 + -0x18);
  uStack_140 = *(undefined8 *)(lVar15 + -0x20);
  uStack_128 = *(ulong *)(lVar15 + -8);
  uVar9 = *(undefined8 *)(lVar15 + -0x10);
  puVar19[0x184] = (undefined8 *)(lVar15 + -0x20);
  uVar11 = uStack_128 & 0xff;
  uStack_130 = uVar9;
  puStack_110 = (undefined1 *)&plStack_d0;
  lStack_e0 = auVar32._8_8_;
  uVar7 = FUN_0046337c(*puVar19);
  FUN_004746e4(puVar19,uVar9,(ulong)&uStack_140 | 4,uVar11,uVar7);
  auVar32._8_8_ = lStack_e0;
  auVar32._0_8_ = puStack_d8;
  *puVar10 = (undefined1)uStack_140;
  uVar11 = 1;
  goto LAB_0047a668;
LAB_0047a00c:
  do {
    if (puVar26 < (ulong *)param_1[0x102]) {
      puVar13 = puVar26 + 1;
      *puVar26 = uVar11 & 0xff00000000 | 2;
    }
    else {
      pvVar28 = (void *)*local_70;
      puVar24 = (ulong *)((long)puVar26 - (long)pvVar28 >> 3);
      puVar10 = (undefined1 *)((long)puVar24 + 1);
      if ((ulong)puVar10 >> 0x3d != 0) goto LAB_0047a318;
      uVar14 = (long)param_1[0x102] - (long)pvVar28;
      param_2 = (undefined1 *)((long)uVar14 >> 2);
      if (param_2 <= puVar10) {
        param_2 = puVar10;
      }
      if (0x7ffffffffffffff7 < uVar14) {
        param_2 = (undefined1 *)0x1fffffffffffffff;
      }
      if (param_2 == (undefined1 *)0x0) {
        __dest = (void *)0x0;
      }
      else {
        if ((ulong)param_2 >> 0x3d != 0) goto LAB_0047a35c;
                    /* try { // try from 0047a064 to 0047a067 has its CatchHandler @ 0047a3e4 */
        __dest = (void *)FUN_00860984((long)param_2 << 3);
      }
      puVar24 = (ulong *)((long)__dest + (long)puVar24 * 8);
      param_2 = (undefined1 *)((long)__dest + (long)param_2 * 8);
      puVar13 = puVar24 + 1;
      *puVar24 = uVar11 & 0xff00000000 | 2;
      memcpy(__dest,pvVar28,(long)puVar26 - (long)pvVar28);
      param_1[0x100] = __dest;
      param_1[0x101] = puVar13;
      param_1[0x102] = param_2;
      if (pvVar28 != (void *)0x0) {
        free(pvVar28);
      }
    }
    uVar14 = unaff_x23[1];
    uVar12 = unaff_x23[2];
    puVar21 = (ulong *)((long)puVar21 + 1);
    uVar11 = uVar11 + 0x100000000;
    param_1[0x101] = puVar13;
    lVar8 = (long)(uVar12 - uVar14) >> 3;
    puVar26 = puVar13;
  } while (puVar21 < (ulong *)(lVar8 + -1));
  param_4 = (uint)local_98;
LAB_0047a0d8:
  bVar2 = (param_4 & 0xff) == 0xff;
  uVar5 = (int)lVar8 - 1;
  if (!bVar2) {
    uVar5 = param_4;
  }
  unaff_x23 = (ulong *)(ulong)uVar5;
  puVar21 = (ulong *)((ulong)bVar2 << 1);
  if (puVar13 < (ulong *)param_1[0x102]) {
    puVar24 = puVar13 + 1;
    *puVar13 = CONCAT44(uVar5,(uint)bVar2 << 1) & 0xffffffffff;
LAB_0047a1b4:
    param_1[0x101] = puVar24;
    puVar21 = (ulong *)((long)local_80 >> 3);
    lVar8 = local_68[1];
    if (puVar21 < (ulong *)(local_68[2] - lVar8 >> 3)) goto LAB_004796a0;
LAB_0047a1d4:
    puVar20 = (ulong *)param_1[0x101];
LAB_0047a1d8:
    pvVar27 = (void *)0x949dd34fb8f4959d;
    if ((long)puVar20 - *local_70 < 0x639) {
LAB_0047a1ec:
      uVar23 = local_88;
      uVar5 = local_8c;
                    /* try { // try from 0047a1fc to 0047a207 has its CatchHandler @ 0047a480 */
                    /* try { // try from 0047a22c to 0047a22f has its CatchHandler @ 0047a3c0 */
      if (((*(int *)(param_1 + 1) < 1) ||
          (bVar3 = FUN_004893f8(param_1,local_78),
          (bVar3 & *(char *)((long)param_1 + 0x679) == '\0') != 1)) ||
         (uVar6 = FUN_00461d00(*param_1,*(undefined4 *)local_68), 0x7fff < uVar6)) {
                    /* try { // try from 0047a258 to 0047a277 has its CatchHandler @ 0047a480 */
        FUN_0046338c(*param_1,"allocation: closure with %d upvalues",
                     (ulong)(param_1[0x101] - param_1[0x100]) >> 3);
        uVar9 = 0x13;
      }
      else {
        uVar9 = 0x40;
        uVar23 = uVar6;
      }
      uVar11 = FUN_00462648(*param_1,uVar9,uVar5,uVar23);
      puVar25 = (undefined4 *)param_1[0x101];
      for (puVar22 = (undefined4 *)param_1[0x100]; puVar22 != puVar25; puVar22 = puVar22 + 2) {
                    /* try { // try from 0047a294 to 0047a29f has its CatchHandler @ 0047a4c8 */
        uVar11 = FUN_004624a4(*param_1,0x46,*puVar22,*(undefined1 *)(puVar22 + 1),0);
      }
      *(undefined4 *)((long)param_1 + 0x64c) = local_84;
      return uVar11;
    }
LAB_0047a338:
                    /* try { // try from 0047a340 to 0047a353 has its CatchHandler @ 0047a3f0 */
    FUN_0046d2c8(local_78 + 0xc,
                 "Out of upvalue registers when trying to allocate %s: exceeded limit %d",
                 *(undefined8 *)(local_78 + 0xa0),200);
LAB_0047a354:
                    /* try { // try from 0047a354 to 0047a35b has its CatchHandler @ 0047a438 */
    FUN_00489668(local_70);
LAB_0047a35c:
                    /* try { // try from 0047a35c to 0047a35f has its CatchHandler @ 0047a45c */
    FUN_00266a44();
    puVar26 = unaff_x23;
LAB_0047a360:
                    /* try { // try from 0047a360 to 0047a367 has its CatchHandler @ 0047a42c */
    FUN_00489668(local_70);
    unaff_x23 = puVar26;
    goto LAB_0047a368;
  }
  pvVar27 = (void *)*local_70;
  puVar24 = (ulong *)((long)puVar13 - (long)pvVar27 >> 3);
  puVar10 = (undefined1 *)((long)puVar24 + 1);
  if ((ulong)puVar10 >> 0x3d != 0) goto LAB_0047a390;
  uVar11 = (long)param_1[0x102] - (long)pvVar27;
  param_2 = (undefined1 *)((long)uVar11 >> 2);
  if (param_2 <= puVar10) {
    param_2 = puVar10;
  }
  if (0x7ffffffffffffff7 < uVar11) {
    param_2 = (undefined1 *)0x1fffffffffffffff;
  }
  if (param_2 == (undefined1 *)0x0) {
    pvVar28 = (void *)0x0;
LAB_0047a168:
    puVar21 = (ulong *)((long)pvVar28 + (long)puVar24 * 8);
    puVar24 = puVar21 + 1;
    *puVar21 = CONCAT44(uVar5,(uint)bVar2 << 1) & 0xffffffffff;
    memcpy(pvVar28,pvVar27,(long)puVar13 - (long)pvVar27);
    param_1[0x100] = pvVar28;
    param_1[0x101] = puVar24;
    param_1[0x102] = (void *)((long)pvVar28 + (long)param_2 * 8);
    if (pvVar27 != (void *)0x0) {
      free(pvVar27);
    }
    goto LAB_0047a1b4;
  }
  if ((ulong)param_2 >> 0x3d == 0) {
                    /* try { // try from 0047a158 to 0047a15b has its CatchHandler @ 0047a39c */
    pvVar28 = (void *)FUN_00860984((long)param_2 << 3);
    goto LAB_0047a168;
  }
LAB_0047a398:
  FUN_00266a44();
                    /* catch() { ... } // from try @ 0047a158 with catch @ 0047a39c
                       catch() { ... } // from try @ 0047a390 with catch @ 0047a39c */
  *(undefined4 *)((long)param_1 + 0x64c) = local_84;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00479ec0 with catch @ 0047a3a8 */
  *(undefined4 *)((long)param_1 + 0x64c) = local_84;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00479f44 with catch @ 0047a3b4 */
  *(undefined4 *)((long)param_1 + 0x64c) = local_84;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 0047a22c with catch @ 0047a3c0 */
  *(undefined4 *)((long)param_1 + 0x64c) = local_84;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00479a18 with catch @ 0047a3cc */
  *(undefined4 *)((long)param_1 + 0x64c) = local_84;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00479a9c with catch @ 0047a3d8 */
  *(undefined4 *)((long)param_1 + 0x64c) = local_84;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 0047a064 with catch @ 0047a3e4 */
  *(undefined4 *)((long)param_1 + 0x64c) = local_84;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 0047a340 with catch @ 0047a3f0 */
  *(undefined4 *)((long)param_1 + 0x64c) = local_84;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 0047a378 with catch @ 0047a3fc
                       catch() { ... } // from try @ 0047a38c with catch @ 0047a3fc */
  *(undefined4 *)((long)param_1 + 0x64c) = local_84;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 0047a370 with catch @ 0047a408
                       catch() { ... } // from try @ 0047a388 with catch @ 0047a408 */
  *(undefined4 *)((long)param_1 + 0x64c) = local_84;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 0047a320 with catch @ 0047a414 */
  *(undefined4 *)((long)param_1 + 0x64c) = local_84;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00479d60 with catch @ 0047a420 */
  *(undefined4 *)((long)param_1 + 0x64c) = local_84;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 0047a360 with catch @ 0047a42c
                       catch() { ... } // from try @ 0047a384 with catch @ 0047a42c */
  *(undefined4 *)((long)param_1 + 0x64c) = local_84;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 0047a354 with catch @ 0047a438
                       catch() { ... } // from try @ 0047a380 with catch @ 0047a438 */
  *(undefined4 *)((long)param_1 + 0x64c) = local_84;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 0047a2ec with catch @ 0047a444 */
  *(undefined4 *)((long)param_1 + 0x64c) = local_84;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 004798ac with catch @ 0047a450 */
  *(undefined4 *)((long)param_1 + 0x64c) = local_84;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 0047a318 with catch @ 0047a45c
                       catch() { ... } // from try @ 0047a35c with catch @ 0047a45c */
  *(undefined4 *)((long)param_1 + 0x64c) = local_84;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00479e18 with catch @ 0047a468 */
  *(undefined4 *)((long)param_1 + 0x64c) = local_84;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00479950 with catch @ 0047a474 */
  *(undefined4 *)((long)param_1 + 0x64c) = local_84;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 0047a1fc with catch @ 0047a480
                       catch() { ... } // from try @ 0047a258 with catch @ 0047a480 */
  *(undefined4 *)((long)param_1 + 0x64c) = local_84;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00479588 with catch @ 0047a48c
                       catch() { ... } // from try @ 0047a308 with catch @ 0047a48c
                       catch() { ... } // from try @ 0047a368 with catch @ 0047a48c */
  *(undefined4 *)((long)param_1 + 0x64c) = local_84;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 0047a2dc with catch @ 0047a498
                       catch() { ... } // from try @ 0047a2e8 with catch @ 0047a498 */
  *(undefined4 *)((long)param_1 + 0x64c) = local_84;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 00479db0 with catch @ 0047a4a4 */
  *(undefined4 *)((long)param_1 + 0x64c) = local_84;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 0047a2d4 with catch @ 0047a4b0
                       catch() { ... } // from try @ 0047a2e4 with catch @ 0047a4b0 */
  *(undefined4 *)((long)param_1 + 0x64c) = local_84;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 004798e8 with catch @ 0047a4bc */
  *(undefined4 *)((long)param_1 + 0x64c) = local_84;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 0047a294 with catch @ 0047a4c8 */
  *(undefined4 *)((long)param_1 + 0x64c) = local_84;
  auVar32 = FUN_0085cbfc();
  puStack_d8 = auVar32._0_8_;
  pcStack_c8 = FUN_0047a4d4;
  puVar19 = puStack_d8 + 0x186;
  if (puStack_d8[0x19] != 0) {
    uVar11 = (((((ulong)puVar19 & 0xffffffff) >> 3 & 0x3ffffff) << 6 | 8) ^ (ulong)puVar19 >> 0x20)
             * -0x622015f714c7d297;
    uVar11 = ((ulong)puVar19 >> 0x20 ^ uVar11 >> 0x2f ^ uVar11) * -0x622015f714c7d297;
    uVar11 = (uVar11 ^ uVar11 >> 0x2f) * -0x6b622cb0470b6a63 >>
             ((ulong)*(byte *)(puStack_d8 + 0x1a) & 0x3f);
    if ((*(ulong *)(puStack_d8[0x17] + (uVar11 >> 3 & 0x1ffffffffffffff8)) >> (uVar11 & 0x3f) & 1)
        != 0) {
      do {
        puVar13 = (ulong *)(puStack_d8[0x14] + uVar11 * 0x18);
        if ((undefined8 *)*puVar13 == puVar19) {
          if (*(char *)((long)puVar13 + 9) != '\0') {
            return (ulong)(byte)puVar13[1];
          }
          break;
        }
        uVar11 = uVar11 + 1 & puStack_d8[0x18] - 1;
      } while ((*(ulong *)(puStack_d8[0x17] + (uVar11 >> 3 & 0x1ffffffffffffff8)) >> (uVar11 & 0x3f)
               & 1) != 0);
    }
  }
  plStack_d0 = (long *)((long)register0x00000008 + -0x60);
  puStack_c0 = puVar24;
  puStack_b0 = puVar21;
  puStack_a8 = param_1;
  uVar7 = FUN_0047c264(puStack_d8);
  uVar23 = *(uint *)((long)puStack_d8 + 0x64c);
  uVar11 = (ulong)uVar23;
  uVar5 = uVar23 + 1;
  if (uVar5 < 0x100) {
    *(uint *)((long)puStack_d8 + 0x64c) = uVar5;
    uVar6 = *(uint *)(puStack_d8 + 0xca);
    if (*(uint *)(puStack_d8 + 0xca) <= uVar5) {
      uVar6 = uVar5;
    }
    *(uint *)(puStack_d8 + 0xca) = uVar6;
    FUN_004624a4(*puStack_d8,9,uVar23,uVar7,0);
    return uVar11;
  }
  puVar10 = (undefined1 *)0x1;
  auVar33 = FUN_0046d2c8(auVar32._8_8_ + 0xc,
                         "Out of registers when trying to allocate %d registers: exceeded limit %d",
                         1,0xff);
  uVar14 = auVar33._8_8_;
  puVar19 = auVar33._0_8_;
  pcStack_108 = FUN_0047a638;
  lVar8 = tpidr_el0;
  lStack_118 = *(long *)(lVar8 + 0x28);
  pvStack_100 = pvVar27;
  puStack_f8 = unaff_x23;
  puStack_f0 = param_2;
  uStack_e8 = uVar11;
  if ((*(byte *)(uVar14 + 0x31) & 1) == 0) {
    lVar15 = puVar19[0x184];
    uVar11 = 0;
    puStack_110 = (undefined1 *)&plStack_d0;
    if ((puVar19[0x183] == lVar15) || (puStack_110 = (undefined1 *)&plStack_d0, puVar19[0x27] == 0))
    goto LAB_0047a668;
    uVar11 = ((ulong)(uint)(auVar33._8_4_ << 3) + 8 ^ uVar14 >> 0x20) * -0x622015f714c7d297;
    uVar11 = (uVar14 >> 0x20 ^ uVar11 >> 0x2f ^ uVar11) * -0x622015f714c7d297;
    uVar11 = (uVar11 ^ uVar11 >> 0x2f) * -0x6b622cb0470b6a63;
    uVar12 = uVar11 >> ((ulong)*(byte *)(puVar19 + 0x28) & 0x3f);
    if ((*(ulong *)(puVar19[0x25] + (uVar12 >> 3 & 0x1ffffffffffffff8)) >> (uVar12 & 0x3f) & 1) != 0
       ) {
      do {
        if (*(ulong *)(puVar19[0x22] + uVar12 * 0x28) == uVar14) {
          if (puVar19[0x19] == 0) goto LAB_0047a7c8;
          uVar11 = uVar11 >> ((ulong)*(byte *)(puVar19 + 0x1a) & 0x3f);
          if ((*(ulong *)(puVar19[0x17] + (uVar11 >> 3 & 0x1ffffffffffffff8)) >> (uVar11 & 0x3f) & 1
              ) == 0) goto LAB_0047a7c8;
          goto LAB_0047a790;
        }
        uVar12 = uVar12 + 1 & puVar19[0x26] - 1;
      } while ((*(ulong *)(puVar19[0x25] + (uVar12 >> 3 & 0x1ffffffffffffff8)) >> (uVar12 & 0x3f) &
               1) != 0);
    }
  }
LAB_0047a664:
  uVar11 = 0;
  puStack_110 = (undefined1 *)&plStack_d0;
LAB_0047a668:
  lStack_e0 = auVar32._8_8_;
  puStack_d8 = auVar32._0_8_;
  if (*(long *)(lVar8 + 0x28) != lStack_118) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar11;
}

