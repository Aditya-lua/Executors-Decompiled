// function: FUN_0045514c
// address: 0x45514c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_0045514c(long *param_1,undefined8 *param_2,undefined8 param_3)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  bool bVar14;
  long *plVar15;
  long *extraout_x0;
  long *plVar16;
  long *extraout_x0_00;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  long *extraout_x8;
  undefined8 *puVar24;
  long lVar25;
  long extraout_x9;
  ulong uVar26;
  ulong uVar27;
  undefined8 *puVar28;
  undefined8 *puVar29;
  undefined8 uVar30;
  void *pvVar31;
  size_t sVar32;
  undefined8 uVar33;
  long lVar34;
  long lVar35;
  undefined8 *puVar36;
  int *piVar37;
  undefined8 uVar38;
  int iVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined1 auVar43 [16];
  uint uStack_20c;
  long lStack_1f8;
  long *plStack_1f0;
  long lStack_1e8;
  ulong uStack_1e0;
  long *plStack_1d8;
  long lStack_1d0;
  ulong uStack_1c8;
  long *plStack_1c0;
  long lStack_1b8;
  long lStack_1b0;
  long *plStack_1a8;
  long lStack_1a0;
  ulong uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  int iStack_128;
  int iStack_124;
  int iStack_120;
  undefined4 uStack_11c;
  long lStack_118;
  long lStack_110;
  undefined1 *puStack_100;
  code *pcStack_f8;
  undefined1 *puStack_a0;
  code *pcStack_98;
  
  puVar28 = (undefined8 *)*param_1;
  puVar24 = (undefined8 *)puVar28[1];
  if (puVar24 < (undefined8 *)puVar28[2]) {
    uVar41 = param_2[3];
    uVar40 = param_2[2];
    uVar33 = param_2[5];
    uVar19 = param_2[4];
    puVar29 = puVar24 + 7;
    uVar38 = param_2[1];
    uVar30 = *param_2;
    puVar24[6] = param_2[6];
    puVar24[3] = uVar41;
    puVar24[2] = uVar40;
    puVar24[5] = uVar33;
    puVar24[4] = uVar19;
    puVar24[1] = uVar38;
    *puVar24 = uVar30;
    plVar15 = param_1;
    goto LAB_00455280;
  }
  pvVar31 = (void *)*puVar28;
  sVar32 = (long)puVar24 - (long)pvVar31;
  uVar2 = ((long)sVar32 >> 3) * 0x6db6db6db6db6db7 + 1;
  if (uVar2 < 0x492492492492493) {
    lVar20 = (long)puVar28[2] - (long)pvVar31 >> 3;
    uVar26 = lVar20 * -0x2492492492492492;
    if (uVar26 <= uVar2) {
      uVar26 = uVar2;
    }
    if (0x249249249249248 < (ulong)(lVar20 * 0x6db6db6db6db6db7)) {
      uVar26 = 0x492492492492492;
    }
    if (uVar26 == 0) {
      lVar20 = 0;
    }
    else {
      if (0x492492492492492 < uVar26) goto LAB_004552b0;
      lVar20 = FUN_00860984(uVar26 * 0x38);
    }
    uVar33 = *param_2;
    uVar38 = param_2[3];
    uVar30 = param_2[2];
    puVar24 = (undefined8 *)(lVar20 + ((long)sVar32 >> 3) * 8);
    uVar41 = param_2[5];
    uVar40 = param_2[4];
    uVar19 = param_2[6];
    puVar24[1] = param_2[1];
    *puVar24 = uVar33;
    puVar24[3] = uVar38;
    puVar24[2] = uVar30;
    puVar29 = puVar24 + 7;
    puVar24[5] = uVar41;
    puVar24[4] = uVar40;
    puVar24[6] = uVar19;
    plVar15 = memcpy((void *)((long)puVar24 - sVar32),pvVar31,sVar32);
    *puVar28 = (void *)((long)puVar24 - sVar32);
    puVar28[1] = puVar29;
    puVar28[2] = lVar20 + uVar26 * 0x38;
    if (pvVar31 != (void *)0x0) {
      free(pvVar31);
      plVar15 = extraout_x0;
    }
LAB_00455280:
    lVar20 = param_1[2];
    puVar28[1] = puVar29;
    param_1[2] = lVar20 + 1;
    return plVar15;
  }
  FUN_0045dec4(puVar28);
LAB_004552b0:
  auVar43 = FUN_00266a44();
  puVar28 = auVar43._8_8_;
  plVar15 = auVar43._0_8_;
  pcStack_98 = FUN_004552b4;
  puVar29 = (undefined8 *)*plVar15;
  puVar24 = (undefined8 *)puVar29[1];
  if (puVar24 < (undefined8 *)puVar29[2]) {
    uVar41 = puVar28[3];
    uVar40 = puVar28[2];
    uVar33 = puVar28[5];
    uVar19 = puVar28[4];
    puVar36 = puVar24 + 7;
    uVar38 = puVar28[1];
    uVar30 = *puVar28;
    puVar24[6] = puVar28[6];
    puVar24[3] = uVar41;
    puVar24[2] = uVar40;
    puVar24[5] = uVar33;
    puVar24[4] = uVar19;
    puVar24[1] = uVar38;
    *puVar24 = uVar30;
    plVar16 = plVar15;
    goto LAB_004553e8;
  }
  pvVar31 = (void *)*puVar29;
  sVar32 = (long)puVar24 - (long)pvVar31;
  uVar2 = ((long)sVar32 >> 3) * 0x6db6db6db6db6db7 + 1;
  if (uVar2 < 0x492492492492493) {
    lVar20 = (long)puVar29[2] - (long)pvVar31 >> 3;
    uVar26 = lVar20 * -0x2492492492492492;
    if (uVar26 <= uVar2) {
      uVar26 = uVar2;
    }
    if (0x249249249249248 < (ulong)(lVar20 * 0x6db6db6db6db6db7)) {
      uVar26 = 0x492492492492492;
    }
    if (uVar26 == 0) {
      lVar20 = 0;
      puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
    }
    else {
      puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
      if (0x492492492492492 < uVar26) goto LAB_00455418;
      puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
      lVar20 = FUN_00860984(uVar26 * 0x38);
    }
    uVar33 = *puVar28;
    uVar38 = puVar28[3];
    uVar30 = puVar28[2];
    puVar24 = (undefined8 *)(lVar20 + ((long)sVar32 >> 3) * 8);
    uVar41 = puVar28[5];
    uVar40 = puVar28[4];
    uVar19 = puVar28[6];
    puVar24[1] = puVar28[1];
    *puVar24 = uVar33;
    puVar24[3] = uVar38;
    puVar24[2] = uVar30;
    puVar36 = puVar24 + 7;
    puVar24[5] = uVar41;
    puVar24[4] = uVar40;
    puVar24[6] = uVar19;
    plVar16 = memcpy((void *)((long)puVar24 - sVar32),pvVar31,sVar32);
    *puVar29 = (void *)((long)puVar24 - sVar32);
    puVar29[1] = puVar36;
    puVar29[2] = lVar20 + uVar26 * 0x38;
    if (pvVar31 != (void *)0x0) {
      free(pvVar31);
      plVar16 = extraout_x0_00;
    }
LAB_004553e8:
    lVar20 = plVar15[2];
    puVar29[1] = puVar36;
    plVar15[2] = lVar20 + 1;
    return plVar16;
  }
  puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
  FUN_0045ded8(puVar29);
LAB_00455418:
  auVar43 = FUN_00266a44();
  uVar5 = DAT_00882d60;
  lVar25 = auVar43._0_8_;
  pcStack_f8 = FUN_0045541c;
  lVar20 = tpidr_el0;
  lStack_110 = *(long *)(lVar20 + 0x28);
  uVar1 = *(int *)(lVar25 + 0x124) + 1;
  *(uint *)(lVar25 + 0x124) = uVar1;
  if (uVar5 < uVar1) {
    puStack_100 = (undefined1 *)&puStack_a0;
    if (*(long *)(lVar20 + 0x28) == lStack_110) {
      puStack_100 = (undefined1 *)&puStack_a0;
      FUN_00442904(lVar25 + 0x94,
                   "Exceeded allowed recursion depth; simplify your %s to make the code compile",
                   "type annotation");
      lVar20 = *plStack_1f0 + lStack_1e8 * 8;
      plVar15 = plStack_1f0;
      if (lVar20 != plStack_1f0[1]) goto LAB_00455e28;
      lVar20 = *plStack_1d8 + lStack_1d0 * 8;
      if (lVar20 != plStack_1d8[1]) goto LAB_00455e40;
LAB_00455de8:
      lVar20 = *plStack_1c0 + lStack_1b8 * 0x20;
      if (lVar20 != plStack_1c0[1]) goto LAB_00455e58;
LAB_00455dfc:
      lVar20 = *plStack_1a8 + lStack_1a0 * 8;
      if (lVar20 != plStack_1a8[1]) goto LAB_00455e70;
      while (*(long *)(lStack_1f8 + 0x28) == lStack_110) {
        while( true ) {
          FUN_0085cbfc();
          plVar15 = extraout_x8;
          lVar20 = extraout_x9;
LAB_00455e28:
          plVar15[1] = lVar20;
          lVar20 = *plStack_1d8 + lStack_1d0 * 8;
          if (lVar20 == plStack_1d8[1]) goto LAB_00455de8;
LAB_00455e40:
          plStack_1d8[1] = lVar20;
          lVar20 = *plStack_1c0 + lStack_1b8 * 0x20;
          if (lVar20 == plStack_1c0[1]) goto LAB_00455dfc;
LAB_00455e58:
          plStack_1c0[1] = lVar20;
          lVar20 = *plStack_1a8 + lStack_1a0 * 8;
          if (lVar20 == plStack_1a8[1]) break;
LAB_00455e70:
          plStack_1a8[1] = lVar20;
          if (*(long *)(lStack_1f8 + 0x28) != lStack_110) goto LAB_00455e88;
        }
      }
    }
    goto LAB_00455e88;
  }
  piVar37 = (int *)(lVar25 + 0x90);
  iVar4 = *piVar37;
  uStack_148 = *(undefined8 *)(lVar25 + 0x98);
  uStack_150 = *(undefined8 *)piVar37;
  uStack_138 = *(undefined8 *)(lVar25 + 0xa8);
  uStack_140 = *(undefined8 *)(lVar25 + 0xa0);
  uStack_160 = 0;
  uStack_158 = 0xffffffffffffffff;
  uStack_170 = 0xffffffffffffffff;
  uStack_168 = 0;
  if (*(char *)(lVar25 + 0x68) == '\0') {
    puStack_100 = (undefined1 *)&puStack_a0;
    FUN_0044f55c(&uStack_190,lVar25,0,0,0,0);
    iVar39 = *(int *)(lVar25 + 0x90);
    uVar19 = *(undefined8 *)(lVar25 + 0x94);
    if (iVar39 == 0x28) goto LAB_004554c4;
LAB_004554f8:
    FUN_0045b1a8(lVar25,0x28,"function parameters");
  }
  else {
    puStack_100 = (undefined1 *)&puStack_a0;
    FUN_0044f55c(&uStack_190,lVar25,0,&uStack_158,&uStack_168,&uStack_170);
    iVar39 = *(int *)(lVar25 + 0x90);
    uVar19 = *(undefined8 *)(lVar25 + 0x94);
    if (iVar39 != 0x28) goto LAB_004554f8;
LAB_004554c4:
    FUN_00443ca4(lVar25);
  }
  plStack_1a8 = (long *)(lVar25 + 0x360);
  lVar35 = 0;
  lStack_1b0 = 0;
  uStack_1c8 = 0;
  uStack_1e0 = 0;
  *(int *)(*(long *)(lVar25 + 0x1e8) + 0x41c) = *(int *)(*(long *)(lVar25 + 0x1e8) + 0x41c) + 1;
  plStack_1c0 = (long *)(lVar25 + 0x438);
  lStack_1a0 = *(long *)(lVar25 + 0x368) - *(long *)(lVar25 + 0x360) >> 3;
  lStack_1b8 = *(long *)(lVar25 + 0x440) - *(long *)(lVar25 + 0x438) >> 5;
  uStack_198 = 0;
  lStack_1d0 = *(long *)(lVar25 + 0x458) - *(long *)(lVar25 + 0x450) >> 3;
  plStack_1d8 = (long *)(lVar25 + 0x450);
  plStack_1f0 = (long *)(lVar25 + 0x468);
  lStack_1e8 = *(long *)(lVar25 + 0x470) - *(long *)(lVar25 + 0x468) >> 3;
  if (*(int *)(lVar25 + 0x90) != 0x29) {
    if (*(char *)(lVar25 + 0x68) == '\0') {
      lVar35 = FUN_00452164(lVar25,&plStack_1a8,&plStack_1c0,0,0);
    }
    else {
      lVar35 = FUN_00452164(lVar25,&plStack_1a8,&plStack_1c0,&plStack_1f0,&plStack_1d8);
    }
  }
  uVar33 = *(undefined8 *)(lVar25 + 0x94);
  uVar30 = *(undefined8 *)(lVar25 + 0x9c);
  iStack_124 = (int)uVar19;
  iVar7 = iStack_124;
  iStack_120 = (int)((ulong)uVar19 >> 0x20);
  iVar10 = iStack_120;
  iStack_128 = iVar39;
  if (*(int *)(lVar25 + 0x90) == 0x29) {
    FUN_00443ca4(lVar25);
    uStack_20c = 1;
  }
  else {
    FUN_00458104(lVar25,0x29,&iStack_128,0);
    uStack_20c = FUN_0045b228(lVar25,0x29);
  }
  uVar2 = uStack_198;
  lVar18 = lStack_1a0;
  *(int *)(*(long *)(lVar25 + 0x1e8) + 0x41c) = *(int *)(*(long *)(lVar25 + 0x1e8) + 0x41c) + -1;
  if (uStack_198 == 0) {
    lVar17 = 0;
  }
  else {
    lVar34 = *plStack_1a8;
    lVar17 = FUN_0043849c(*(undefined8 *)(lVar25 + 0xe8),uStack_198 << 3);
    if ((uVar2 < 8) || (lVar21 = lVar18 * 8 + lVar34, (ulong)(lVar17 - lVar21) < 0x20)) {
      uVar26 = 0;
    }
    else {
      uVar26 = uVar2 & 0xfffffffffffffffc;
      puVar24 = (undefined8 *)(lVar17 + 0x10);
      puVar28 = (undefined8 *)(lVar21 + 0x10);
      uVar22 = uVar26;
      do {
        puVar29 = puVar28 + -1;
        uVar38 = puVar28[-2];
        uVar41 = puVar28[1];
        uVar40 = *puVar28;
        uVar22 = uVar22 - 4;
        puVar28 = puVar28 + 4;
        puVar24[-1] = *puVar29;
        puVar24[-2] = uVar38;
        puVar24[1] = uVar41;
        *puVar24 = uVar40;
        puVar24 = puVar24 + 4;
      } while (uVar22 != 0);
      if (uVar2 == uVar26) goto LAB_004556d0;
    }
    lVar21 = uVar2 - uVar26;
    puVar24 = (undefined8 *)(lVar34 + uVar26 * 8 + lVar18 * 8);
    puVar28 = (undefined8 *)(lVar17 + uVar26 * 8);
    do {
      lVar21 = lVar21 + -1;
      *puVar28 = *puVar24;
      puVar24 = puVar24 + 1;
      puVar28 = puVar28 + 1;
    } while (lVar21 != 0);
  }
LAB_004556d0:
  uVar13 = uStack_11c;
  iVar11 = iStack_120;
  iVar8 = iStack_124;
  iVar6 = iStack_128;
  lVar21 = lStack_1a0;
  lVar18 = lStack_1b0;
  lVar34 = lStack_1b8;
  iVar3 = *piVar37;
  bVar14 = lStack_1b0 != 0 || iVar4 == 0x3c;
  if (iVar3 == 0x107) {
LAB_004556f0:
    iStack_128 = iVar6;
    iStack_124 = iVar8;
    iStack_120 = iVar11;
    uStack_11c = uVar13;
    if (lStack_1b0 != 0) {
      lVar17 = *plStack_1c0;
      puVar28 = (undefined8 *)FUN_0043849c(*(undefined8 *)(lVar25 + 0xe8),lStack_1b0 << 5);
      puVar24 = (undefined8 *)(lVar17 + lVar34 * 0x20);
      do {
        uVar40 = *puVar24;
        uVar38 = puVar24[3];
        uVar30 = puVar24[2];
        lVar18 = lVar18 + -1;
        puVar28[1] = puVar24[1];
        *puVar28 = uVar40;
        puVar28[3] = uVar38;
        puVar28[2] = uVar30;
        puVar24 = puVar24 + 4;
        puVar28 = puVar28 + 4;
      } while (lVar18 != 0);
    }
    uVar30 = *(undefined8 *)(lVar25 + 0x94);
    plVar15 = (long *)FUN_00454374(lVar25,&uStack_150,param_3,uStack_190,uStack_188,uStack_180,
                                   uStack_178);
    uVar2 = uStack_1c8;
    lVar18 = lStack_1d0;
    if ((*(char *)(lVar25 + 0x68) == '\0') || ((int)plVar15[1] != DAT_00880fa8)) {
LAB_00455a4c:
      lVar25 = *plStack_1f0 + lStack_1e8 * 8;
      if (lVar25 != plStack_1f0[1]) goto LAB_00455a64;
    }
    else {
      uVar38 = *(undefined8 *)(lVar25 + 0xe8);
      if (iVar39 != 0x28) {
        uVar19 = 0xffffffffffffffff;
      }
      if (uStack_1c8 == 0) {
        lVar17 = 0;
      }
      else {
        lVar34 = *plStack_1d8;
        lVar17 = FUN_0043849c(uVar38,uStack_1c8 << 3);
        if ((uVar2 < 8) || (lVar21 = lVar18 * 8 + lVar34, (ulong)(lVar17 - lVar21) < 0x20)) {
          uVar26 = 0;
        }
        else {
          uVar26 = uVar2 & 0xfffffffffffffffc;
          puVar24 = (undefined8 *)(lVar17 + 0x10);
          puVar28 = (undefined8 *)(lVar21 + 0x10);
          uVar22 = uVar26;
          do {
            puVar29 = puVar28 + -1;
            uVar40 = puVar28[-2];
            uVar42 = puVar28[1];
            uVar41 = *puVar28;
            uVar22 = uVar22 - 4;
            puVar28 = puVar28 + 4;
            puVar24[-1] = *puVar29;
            puVar24[-2] = uVar40;
            puVar24[1] = uVar42;
            *puVar24 = uVar41;
            puVar24 = puVar24 + 4;
          } while (uVar22 != 0);
          if (uVar2 == uVar26) goto LAB_00455b0c;
        }
        lVar21 = uVar2 - uVar26;
        puVar24 = (undefined8 *)(lVar34 + uVar26 * 8 + lVar18 * 8);
        puVar28 = (undefined8 *)(lVar17 + uVar26 * 8);
        do {
          lVar21 = lVar21 + -1;
          *puVar28 = *puVar24;
          puVar24 = puVar24 + 1;
          puVar28 = puVar28 + 1;
        } while (lVar21 != 0);
      }
LAB_00455b0c:
      uVar26 = uStack_1e0;
      lVar18 = lStack_1e8;
      if (uStack_1e0 == 0) {
        lVar34 = 0;
      }
      else {
        lVar21 = *plStack_1f0;
        lVar34 = FUN_0043849c(*(undefined8 *)(lVar25 + 0xe8),uStack_1e0 << 3);
        if ((uVar26 < 8) || (lVar23 = lVar18 * 8 + lVar21, (ulong)(lVar34 - lVar23) < 0x20)) {
          uVar22 = 0;
        }
        else {
          uVar22 = uVar26 & 0xfffffffffffffffc;
          puVar24 = (undefined8 *)(lVar34 + 0x10);
          puVar28 = (undefined8 *)(lVar23 + 0x10);
          uVar27 = uVar22;
          do {
            puVar29 = puVar28 + -1;
            uVar40 = puVar28[-2];
            uVar42 = puVar28[1];
            uVar41 = *puVar28;
            uVar27 = uVar27 - 4;
            puVar28 = puVar28 + 4;
            puVar24[-1] = *puVar29;
            puVar24[-2] = uVar40;
            puVar24[1] = uVar42;
            *puVar24 = uVar41;
            puVar24 = puVar24 + 4;
          } while (uVar27 != 0);
          if (uVar26 == uVar22) goto LAB_00455b80;
        }
        lVar23 = uVar26 - uVar22;
        puVar24 = (undefined8 *)(lVar21 + uVar22 * 8 + lVar18 * 8);
        puVar28 = (undefined8 *)(lVar34 + uVar22 * 8);
        do {
          lVar23 = lVar23 + -1;
          *puVar28 = *puVar24;
          puVar24 = puVar24 + 1;
          puVar28 = puVar28 + 1;
        } while (lVar23 != 0);
      }
LAB_00455b80:
      uVar38 = FUN_0043849c(uVar38,0x60);
      if ((uStack_20c & 1) == 0) {
        uVar33 = 0xffffffffffffffff;
      }
      FUN_0043c1dc(uVar38,uStack_158,uStack_168,uStack_160,uStack_170,uVar19,lVar17,uVar2,lVar34,
                   uVar26,uVar33,uVar30,lVar35);
      iStack_128 = (int)plVar15;
      iStack_124 = (int)((ulong)plVar15 >> 0x20);
      puVar24 = (undefined8 *)FUN_0044c438(lVar25 + 0x4b0,&iStack_128);
      *puVar24 = uVar38;
      lVar25 = *plStack_1f0 + lStack_1e8 * 8;
      if (lVar25 != plStack_1f0[1]) goto LAB_00455a64;
    }
  }
  else {
    iStack_128 = (int)lVar17;
    iVar4 = iStack_128;
    iStack_124 = (int)((ulong)lVar17 >> 0x20);
    iVar9 = iStack_124;
    iStack_120 = (int)uVar2;
    iVar12 = iStack_120;
    uStack_11c = (undefined4)(uVar2 >> 0x20);
    if ((iVar3 == 0x3a) || ((lVar35 != 0 || uStack_198 != 1) || bVar14)) {
      if (bVar14 || (iVar3 == 0x3a || ((auVar43._8_4_ ^ 0xffffffff) & 1) != 0)) goto LAB_004556f0;
      iStack_128 = iVar6;
      iStack_124 = iVar8;
      iStack_120 = iVar11;
      uVar30 = FUN_0043849c(*(undefined8 *)(lVar25 + 0xe8),0x38);
      iStack_128 = iVar4;
      iStack_124 = iVar9;
      iStack_120 = iVar12;
      lStack_118 = lVar35;
      FUN_0043b02c(uVar30,(ulong)&uStack_150 | 4,&iStack_128);
      uVar2 = uStack_1e0;
      lVar35 = lStack_1e8;
      if (*(char *)(lVar25 + 0x68) == '\0') goto LAB_00455aec;
      if (iVar39 != 0x28) {
        uVar19 = 0xffffffffffffffff;
      }
      uVar38 = *(undefined8 *)(lVar25 + 0xe8);
      if ((uStack_20c & 1) == 0) {
        uVar33 = 0xffffffffffffffff;
      }
      if (uStack_1e0 == 0) {
        lVar18 = 0;
      }
      else {
        lVar17 = *plStack_1f0;
        lVar18 = FUN_0043849c(uVar38,uStack_1e0 << 3);
        if ((uVar2 < 8) || (lVar34 = lVar35 * 8 + lVar17, (ulong)(lVar18 - lVar34) < 0x20)) {
          uVar26 = 0;
        }
        else {
          uVar26 = uVar2 & 0xfffffffffffffffc;
          puVar24 = (undefined8 *)(lVar18 + 0x10);
          puVar28 = (undefined8 *)(lVar34 + 0x10);
          uVar22 = uVar26;
          do {
            puVar29 = puVar28 + -1;
            uVar40 = puVar28[-2];
            uVar42 = puVar28[1];
            uVar41 = *puVar28;
            uVar22 = uVar22 - 4;
            puVar28 = puVar28 + 4;
            puVar24[-1] = *puVar29;
            puVar24[-2] = uVar40;
            puVar24[1] = uVar42;
            *puVar24 = uVar41;
            puVar24 = puVar24 + 4;
          } while (uVar22 != 0);
          if (uVar2 == uVar26) goto LAB_00455c5c;
        }
        lVar34 = uVar2 - uVar26;
        puVar24 = (undefined8 *)(lVar17 + uVar26 * 8 + lVar35 * 8);
        puVar28 = (undefined8 *)(lVar18 + uVar26 * 8);
        do {
          lVar34 = lVar34 + -1;
          *puVar28 = *puVar24;
          puVar24 = puVar24 + 1;
          puVar28 = puVar28 + 1;
        } while (lVar34 != 0);
      }
LAB_00455c5c:
      uVar38 = FUN_0043849c(uVar38,0x28);
      FUN_0043c2c4(uVar38,uVar19,uVar33,lVar18,uVar2);
      iStack_128 = (int)uVar30;
      iStack_124 = (int)((ulong)uVar30 >> 0x20);
      puVar24 = (undefined8 *)FUN_0044c438(lVar25 + 0x4b0,&iStack_128);
LAB_00455ccc:
      plVar15 = (long *)0x0;
      *puVar24 = uVar38;
      lVar25 = *plStack_1f0 + lStack_1e8 * 8;
      if (lVar25 != plStack_1f0[1]) goto LAB_00455a64;
    }
    else {
      if ((auVar43._8_8_ & 1) == 0) {
        iStack_120 = (int)uVar30;
        uStack_11c = (undefined4)((ulong)uVar30 >> 0x20);
        lVar35 = *plStack_1a8;
        iStack_128 = iVar7;
        iStack_124 = iVar10;
        plVar15 = (long *)FUN_0043849c(*(undefined8 *)(lVar25 + 0xe8),0x28);
        FUN_0043aee0(plVar15,&iStack_128,*(undefined8 *)(lVar35 + lVar21 * 8));
        if (*(char *)(lVar25 + 0x68) != '\0') {
          uVar19 = FUN_0043849c(*(undefined8 *)(lVar25 + 0xe8),0xc);
          if ((uStack_20c & 1) == 0) {
            uVar33 = 0xffffffffffffffff;
          }
          FUN_0043c288(uVar19,uVar33);
          iStack_128 = (int)plVar15;
          iStack_124 = (int)((ulong)plVar15 >> 0x20);
          puVar24 = (undefined8 *)FUN_0044c438(lVar25 + 0x4b0,&iStack_128);
          *puVar24 = uVar19;
          lVar25 = *plStack_1f0 + lStack_1e8 * 8;
          if (lVar25 != plStack_1f0[1]) goto LAB_00455a64;
          goto LAB_00455a68;
        }
        goto LAB_00455a4c;
      }
      iStack_128 = iVar6;
      iStack_124 = iVar8;
      iStack_120 = iVar11;
      uVar30 = FUN_0043849c(*(undefined8 *)(lVar25 + 0xe8),0x38);
      lStack_118 = 0;
      iStack_128 = iVar4;
      iStack_124 = iVar9;
      iStack_120 = iVar12;
      FUN_0043b02c(uVar30,(ulong)&uStack_150 | 4,&iStack_128);
      uVar2 = uStack_1e0;
      lVar35 = lStack_1e8;
      if (*(char *)(lVar25 + 0x68) != '\0') {
        if (iVar39 != 0x28) {
          uVar19 = 0xffffffffffffffff;
        }
        uVar38 = *(undefined8 *)(lVar25 + 0xe8);
        if ((uStack_20c & 1) == 0) {
          uVar33 = 0xffffffffffffffff;
        }
        if (uStack_1e0 == 0) {
          lVar18 = 0;
        }
        else {
          lVar17 = *plStack_1f0;
          lVar18 = FUN_0043849c(uVar38,uStack_1e0 << 3);
          if ((uVar2 < 8) || (lVar34 = lVar35 * 8 + lVar17, (ulong)(lVar18 - lVar34) < 0x20)) {
            uVar26 = 0;
          }
          else {
            uVar26 = uVar2 & 0xfffffffffffffffc;
            puVar24 = (undefined8 *)(lVar18 + 0x10);
            puVar28 = (undefined8 *)(lVar34 + 0x10);
            uVar22 = uVar26;
            do {
              puVar29 = puVar28 + -1;
              uVar40 = puVar28[-2];
              uVar42 = puVar28[1];
              uVar41 = *puVar28;
              uVar22 = uVar22 - 4;
              puVar28 = puVar28 + 4;
              puVar24[-1] = *puVar29;
              puVar24[-2] = uVar40;
              puVar24[1] = uVar42;
              *puVar24 = uVar41;
              puVar24 = puVar24 + 4;
            } while (uVar22 != 0);
            if (uVar2 == uVar26) goto LAB_00455c98;
          }
          lVar34 = uVar2 - uVar26;
          puVar24 = (undefined8 *)(lVar17 + uVar26 * 8 + lVar35 * 8);
          puVar28 = (undefined8 *)(lVar18 + uVar26 * 8);
          do {
            lVar34 = lVar34 + -1;
            *puVar28 = *puVar24;
            puVar24 = puVar24 + 1;
            puVar28 = puVar28 + 1;
          } while (lVar34 != 0);
        }
LAB_00455c98:
        uVar38 = FUN_0043849c(uVar38,0x28);
        FUN_0043c2c4(uVar38,uVar19,uVar33,lVar18,uVar2);
        iStack_128 = (int)uVar30;
        iStack_124 = (int)((ulong)uVar30 >> 0x20);
        puVar24 = (undefined8 *)FUN_0044c438(lVar25 + 0x4b0,&iStack_128);
        goto LAB_00455ccc;
      }
LAB_00455aec:
      plVar15 = (long *)0x0;
      lVar25 = *plStack_1f0 + lStack_1e8 * 8;
      if (lVar25 == plStack_1f0[1]) goto LAB_00455a68;
LAB_00455a64:
      plStack_1f0[1] = lVar25;
    }
  }
LAB_00455a68:
  lVar25 = *plStack_1d8 + lStack_1d0 * 8;
  if (lVar25 != plStack_1d8[1]) {
    plStack_1d8[1] = lVar25;
  }
  lVar25 = *plStack_1c0 + lStack_1b8 * 0x20;
  if (lVar25 != plStack_1c0[1]) {
    plStack_1c0[1] = lVar25;
  }
  lVar25 = *plStack_1a8 + lStack_1a0 * 8;
  if (lVar25 != plStack_1a8[1]) {
    plStack_1a8[1] = lVar25;
  }
  if (*(long *)(lVar20 + 0x28) == lStack_110) {
    return plVar15;
  }
LAB_00455e88:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

