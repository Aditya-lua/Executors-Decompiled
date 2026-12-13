// function: FUN_004552b4
// address: 0x4552b4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_004552b4(long *param_1,undefined8 *param_2,undefined8 param_3)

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
  long lVar16;
  long lVar17;
  undefined8 uVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  long *extraout_x8;
  undefined8 *puVar23;
  long lVar24;
  long extraout_x9;
  ulong uVar25;
  ulong uVar26;
  undefined8 *puVar27;
  undefined8 uVar28;
  void *__src;
  size_t __n;
  undefined8 uVar29;
  long lVar30;
  long lVar31;
  undefined8 *puVar32;
  int *piVar33;
  undefined8 uVar34;
  int iVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined1 auVar39 [16];
  uint uStack_1bc;
  long lStack_1a8;
  long *plStack_1a0;
  long lStack_198;
  ulong uStack_190;
  long *plStack_188;
  long lStack_180;
  ulong uStack_178;
  long *plStack_170;
  long lStack_168;
  long lStack_160;
  long *plStack_158;
  long lStack_150;
  ulong uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  int iStack_d8;
  int iStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  long lStack_c8;
  long lStack_c0;
  undefined1 *puStack_b0;
  code *pcStack_a8;
  
  puVar27 = (undefined8 *)*param_1;
  puVar23 = (undefined8 *)puVar27[1];
  if (puVar23 < (undefined8 *)puVar27[2]) {
    uVar37 = param_2[3];
    uVar36 = param_2[2];
    uVar29 = param_2[5];
    uVar18 = param_2[4];
    puVar32 = puVar23 + 7;
    uVar34 = param_2[1];
    uVar28 = *param_2;
    puVar23[6] = param_2[6];
    puVar23[3] = uVar37;
    puVar23[2] = uVar36;
    puVar23[5] = uVar29;
    puVar23[4] = uVar18;
    puVar23[1] = uVar34;
    *puVar23 = uVar28;
    plVar15 = param_1;
    goto LAB_004553e8;
  }
  __src = (void *)*puVar27;
  __n = (long)puVar23 - (long)__src;
  uVar2 = ((long)__n >> 3) * 0x6db6db6db6db6db7 + 1;
  if (uVar2 < 0x492492492492493) {
    lVar19 = (long)puVar27[2] - (long)__src >> 3;
    uVar25 = lVar19 * -0x2492492492492492;
    if (uVar25 <= uVar2) {
      uVar25 = uVar2;
    }
    if (0x249249249249248 < (ulong)(lVar19 * 0x6db6db6db6db6db7)) {
      uVar25 = 0x492492492492492;
    }
    if (uVar25 == 0) {
      lVar19 = 0;
    }
    else {
      if (0x492492492492492 < uVar25) goto LAB_00455418;
      lVar19 = FUN_00860984(uVar25 * 0x38);
    }
    uVar29 = *param_2;
    uVar34 = param_2[3];
    uVar28 = param_2[2];
    puVar23 = (undefined8 *)(lVar19 + ((long)__n >> 3) * 8);
    uVar37 = param_2[5];
    uVar36 = param_2[4];
    uVar18 = param_2[6];
    puVar23[1] = param_2[1];
    *puVar23 = uVar29;
    puVar23[3] = uVar34;
    puVar23[2] = uVar28;
    puVar32 = puVar23 + 7;
    puVar23[5] = uVar37;
    puVar23[4] = uVar36;
    puVar23[6] = uVar18;
    plVar15 = memcpy((void *)((long)puVar23 - __n),__src,__n);
    *puVar27 = (void *)((long)puVar23 - __n);
    puVar27[1] = puVar32;
    puVar27[2] = lVar19 + uVar25 * 0x38;
    if (__src != (void *)0x0) {
      free(__src);
      plVar15 = extraout_x0;
    }
LAB_004553e8:
    lVar19 = param_1[2];
    puVar27[1] = puVar32;
    param_1[2] = lVar19 + 1;
    return plVar15;
  }
  FUN_0045ded8(puVar27);
LAB_00455418:
  auVar39 = FUN_00266a44();
  uVar5 = DAT_00882d60;
  lVar24 = auVar39._0_8_;
  pcStack_a8 = FUN_0045541c;
  lVar19 = tpidr_el0;
  lStack_c0 = *(long *)(lVar19 + 0x28);
  uVar1 = *(int *)(lVar24 + 0x124) + 1;
  *(uint *)(lVar24 + 0x124) = uVar1;
  if (uVar5 < uVar1) {
    puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
    if (*(long *)(lVar19 + 0x28) == lStack_c0) {
      puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
      FUN_00442904(lVar24 + 0x94,
                   "Exceeded allowed recursion depth; simplify your %s to make the code compile",
                   "type annotation");
      lVar19 = *plStack_1a0 + lStack_198 * 8;
      plVar15 = plStack_1a0;
      if (lVar19 != plStack_1a0[1]) goto LAB_00455e28;
      lVar19 = *plStack_188 + lStack_180 * 8;
      if (lVar19 != plStack_188[1]) goto LAB_00455e40;
LAB_00455de8:
      lVar19 = *plStack_170 + lStack_168 * 0x20;
      if (lVar19 != plStack_170[1]) goto LAB_00455e58;
LAB_00455dfc:
      lVar19 = *plStack_158 + lStack_150 * 8;
      if (lVar19 != plStack_158[1]) goto LAB_00455e70;
      while (*(long *)(lStack_1a8 + 0x28) == lStack_c0) {
        while( true ) {
          FUN_0085cbfc();
          plVar15 = extraout_x8;
          lVar19 = extraout_x9;
LAB_00455e28:
          plVar15[1] = lVar19;
          lVar19 = *plStack_188 + lStack_180 * 8;
          if (lVar19 == plStack_188[1]) goto LAB_00455de8;
LAB_00455e40:
          plStack_188[1] = lVar19;
          lVar19 = *plStack_170 + lStack_168 * 0x20;
          if (lVar19 == plStack_170[1]) goto LAB_00455dfc;
LAB_00455e58:
          plStack_170[1] = lVar19;
          lVar19 = *plStack_158 + lStack_150 * 8;
          if (lVar19 == plStack_158[1]) break;
LAB_00455e70:
          plStack_158[1] = lVar19;
          if (*(long *)(lStack_1a8 + 0x28) != lStack_c0) goto LAB_00455e88;
        }
      }
    }
    goto LAB_00455e88;
  }
  piVar33 = (int *)(lVar24 + 0x90);
  iVar4 = *piVar33;
  uStack_f8 = *(undefined8 *)(lVar24 + 0x98);
  uStack_100 = *(undefined8 *)piVar33;
  uStack_e8 = *(undefined8 *)(lVar24 + 0xa8);
  uStack_f0 = *(undefined8 *)(lVar24 + 0xa0);
  uStack_110 = 0;
  uStack_108 = 0xffffffffffffffff;
  uStack_120 = 0xffffffffffffffff;
  uStack_118 = 0;
  if (*(char *)(lVar24 + 0x68) == '\0') {
    puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
    FUN_0044f55c(&uStack_140,lVar24,0,0,0,0);
    iVar35 = *(int *)(lVar24 + 0x90);
    uVar18 = *(undefined8 *)(lVar24 + 0x94);
    if (iVar35 == 0x28) goto LAB_004554c4;
LAB_004554f8:
    FUN_0045b1a8(lVar24,0x28,"function parameters");
  }
  else {
    puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
    FUN_0044f55c(&uStack_140,lVar24,0,&uStack_108,&uStack_118,&uStack_120);
    iVar35 = *(int *)(lVar24 + 0x90);
    uVar18 = *(undefined8 *)(lVar24 + 0x94);
    if (iVar35 != 0x28) goto LAB_004554f8;
LAB_004554c4:
    FUN_00443ca4(lVar24);
  }
  plStack_158 = (long *)(lVar24 + 0x360);
  lVar31 = 0;
  lStack_160 = 0;
  uStack_178 = 0;
  uStack_190 = 0;
  *(int *)(*(long *)(lVar24 + 0x1e8) + 0x41c) = *(int *)(*(long *)(lVar24 + 0x1e8) + 0x41c) + 1;
  plStack_170 = (long *)(lVar24 + 0x438);
  lStack_150 = *(long *)(lVar24 + 0x368) - *(long *)(lVar24 + 0x360) >> 3;
  lStack_168 = *(long *)(lVar24 + 0x440) - *(long *)(lVar24 + 0x438) >> 5;
  uStack_148 = 0;
  lStack_180 = *(long *)(lVar24 + 0x458) - *(long *)(lVar24 + 0x450) >> 3;
  plStack_188 = (long *)(lVar24 + 0x450);
  plStack_1a0 = (long *)(lVar24 + 0x468);
  lStack_198 = *(long *)(lVar24 + 0x470) - *(long *)(lVar24 + 0x468) >> 3;
  if (*(int *)(lVar24 + 0x90) != 0x29) {
    if (*(char *)(lVar24 + 0x68) == '\0') {
      lVar31 = FUN_00452164(lVar24,&plStack_158,&plStack_170,0,0);
    }
    else {
      lVar31 = FUN_00452164(lVar24,&plStack_158,&plStack_170,&plStack_1a0,&plStack_188);
    }
  }
  uVar29 = *(undefined8 *)(lVar24 + 0x94);
  uVar28 = *(undefined8 *)(lVar24 + 0x9c);
  iStack_d4 = (int)uVar18;
  iVar7 = iStack_d4;
  iStack_d0 = (int)((ulong)uVar18 >> 0x20);
  iVar10 = iStack_d0;
  iStack_d8 = iVar35;
  if (*(int *)(lVar24 + 0x90) == 0x29) {
    FUN_00443ca4(lVar24);
    uStack_1bc = 1;
  }
  else {
    FUN_00458104(lVar24,0x29,&iStack_d8,0);
    uStack_1bc = FUN_0045b228(lVar24,0x29);
  }
  uVar2 = uStack_148;
  lVar17 = lStack_150;
  *(int *)(*(long *)(lVar24 + 0x1e8) + 0x41c) = *(int *)(*(long *)(lVar24 + 0x1e8) + 0x41c) + -1;
  if (uStack_148 == 0) {
    lVar16 = 0;
  }
  else {
    lVar30 = *plStack_158;
    lVar16 = FUN_0043849c(*(undefined8 *)(lVar24 + 0xe8),uStack_148 << 3);
    if ((uVar2 < 8) || (lVar20 = lVar17 * 8 + lVar30, (ulong)(lVar16 - lVar20) < 0x20)) {
      uVar25 = 0;
    }
    else {
      uVar25 = uVar2 & 0xfffffffffffffffc;
      puVar23 = (undefined8 *)(lVar16 + 0x10);
      puVar27 = (undefined8 *)(lVar20 + 0x10);
      uVar21 = uVar25;
      do {
        puVar32 = puVar27 + -1;
        uVar34 = puVar27[-2];
        uVar37 = puVar27[1];
        uVar36 = *puVar27;
        uVar21 = uVar21 - 4;
        puVar27 = puVar27 + 4;
        puVar23[-1] = *puVar32;
        puVar23[-2] = uVar34;
        puVar23[1] = uVar37;
        *puVar23 = uVar36;
        puVar23 = puVar23 + 4;
      } while (uVar21 != 0);
      if (uVar2 == uVar25) goto LAB_004556d0;
    }
    lVar20 = uVar2 - uVar25;
    puVar23 = (undefined8 *)(lVar30 + uVar25 * 8 + lVar17 * 8);
    puVar27 = (undefined8 *)(lVar16 + uVar25 * 8);
    do {
      lVar20 = lVar20 + -1;
      *puVar27 = *puVar23;
      puVar23 = puVar23 + 1;
      puVar27 = puVar27 + 1;
    } while (lVar20 != 0);
  }
LAB_004556d0:
  uVar13 = uStack_cc;
  iVar11 = iStack_d0;
  iVar8 = iStack_d4;
  iVar6 = iStack_d8;
  lVar20 = lStack_150;
  lVar17 = lStack_160;
  lVar30 = lStack_168;
  iVar3 = *piVar33;
  bVar14 = lStack_160 != 0 || iVar4 == 0x3c;
  if (iVar3 == 0x107) {
LAB_004556f0:
    iStack_d8 = iVar6;
    iStack_d4 = iVar8;
    iStack_d0 = iVar11;
    uStack_cc = uVar13;
    if (lStack_160 != 0) {
      lVar16 = *plStack_170;
      puVar27 = (undefined8 *)FUN_0043849c(*(undefined8 *)(lVar24 + 0xe8),lStack_160 << 5);
      puVar23 = (undefined8 *)(lVar16 + lVar30 * 0x20);
      do {
        uVar36 = *puVar23;
        uVar34 = puVar23[3];
        uVar28 = puVar23[2];
        lVar17 = lVar17 + -1;
        puVar27[1] = puVar23[1];
        *puVar27 = uVar36;
        puVar27[3] = uVar34;
        puVar27[2] = uVar28;
        puVar23 = puVar23 + 4;
        puVar27 = puVar27 + 4;
      } while (lVar17 != 0);
    }
    uVar28 = *(undefined8 *)(lVar24 + 0x94);
    plVar15 = (long *)FUN_00454374(lVar24,&uStack_100,param_3,uStack_140,uStack_138,uStack_130,
                                   uStack_128);
    uVar2 = uStack_178;
    lVar17 = lStack_180;
    if ((*(char *)(lVar24 + 0x68) == '\0') || ((int)plVar15[1] != DAT_00880fa8)) {
LAB_00455a4c:
      lVar24 = *plStack_1a0 + lStack_198 * 8;
      if (lVar24 != plStack_1a0[1]) goto LAB_00455a64;
    }
    else {
      uVar34 = *(undefined8 *)(lVar24 + 0xe8);
      if (iVar35 != 0x28) {
        uVar18 = 0xffffffffffffffff;
      }
      if (uStack_178 == 0) {
        lVar16 = 0;
      }
      else {
        lVar30 = *plStack_188;
        lVar16 = FUN_0043849c(uVar34,uStack_178 << 3);
        if ((uVar2 < 8) || (lVar20 = lVar17 * 8 + lVar30, (ulong)(lVar16 - lVar20) < 0x20)) {
          uVar25 = 0;
        }
        else {
          uVar25 = uVar2 & 0xfffffffffffffffc;
          puVar23 = (undefined8 *)(lVar16 + 0x10);
          puVar27 = (undefined8 *)(lVar20 + 0x10);
          uVar21 = uVar25;
          do {
            puVar32 = puVar27 + -1;
            uVar36 = puVar27[-2];
            uVar38 = puVar27[1];
            uVar37 = *puVar27;
            uVar21 = uVar21 - 4;
            puVar27 = puVar27 + 4;
            puVar23[-1] = *puVar32;
            puVar23[-2] = uVar36;
            puVar23[1] = uVar38;
            *puVar23 = uVar37;
            puVar23 = puVar23 + 4;
          } while (uVar21 != 0);
          if (uVar2 == uVar25) goto LAB_00455b0c;
        }
        lVar20 = uVar2 - uVar25;
        puVar23 = (undefined8 *)(lVar30 + uVar25 * 8 + lVar17 * 8);
        puVar27 = (undefined8 *)(lVar16 + uVar25 * 8);
        do {
          lVar20 = lVar20 + -1;
          *puVar27 = *puVar23;
          puVar23 = puVar23 + 1;
          puVar27 = puVar27 + 1;
        } while (lVar20 != 0);
      }
LAB_00455b0c:
      uVar25 = uStack_190;
      lVar17 = lStack_198;
      if (uStack_190 == 0) {
        lVar30 = 0;
      }
      else {
        lVar20 = *plStack_1a0;
        lVar30 = FUN_0043849c(*(undefined8 *)(lVar24 + 0xe8),uStack_190 << 3);
        if ((uVar25 < 8) || (lVar22 = lVar17 * 8 + lVar20, (ulong)(lVar30 - lVar22) < 0x20)) {
          uVar21 = 0;
        }
        else {
          uVar21 = uVar25 & 0xfffffffffffffffc;
          puVar23 = (undefined8 *)(lVar30 + 0x10);
          puVar27 = (undefined8 *)(lVar22 + 0x10);
          uVar26 = uVar21;
          do {
            puVar32 = puVar27 + -1;
            uVar36 = puVar27[-2];
            uVar38 = puVar27[1];
            uVar37 = *puVar27;
            uVar26 = uVar26 - 4;
            puVar27 = puVar27 + 4;
            puVar23[-1] = *puVar32;
            puVar23[-2] = uVar36;
            puVar23[1] = uVar38;
            *puVar23 = uVar37;
            puVar23 = puVar23 + 4;
          } while (uVar26 != 0);
          if (uVar25 == uVar21) goto LAB_00455b80;
        }
        lVar22 = uVar25 - uVar21;
        puVar23 = (undefined8 *)(lVar20 + uVar21 * 8 + lVar17 * 8);
        puVar27 = (undefined8 *)(lVar30 + uVar21 * 8);
        do {
          lVar22 = lVar22 + -1;
          *puVar27 = *puVar23;
          puVar23 = puVar23 + 1;
          puVar27 = puVar27 + 1;
        } while (lVar22 != 0);
      }
LAB_00455b80:
      uVar34 = FUN_0043849c(uVar34,0x60);
      if ((uStack_1bc & 1) == 0) {
        uVar29 = 0xffffffffffffffff;
      }
      FUN_0043c1dc(uVar34,uStack_108,uStack_118,uStack_110,uStack_120,uVar18,lVar16,uVar2,lVar30,
                   uVar25,uVar29,uVar28,lVar31);
      iStack_d8 = (int)plVar15;
      iStack_d4 = (int)((ulong)plVar15 >> 0x20);
      puVar23 = (undefined8 *)FUN_0044c438(lVar24 + 0x4b0,&iStack_d8);
      *puVar23 = uVar34;
      lVar24 = *plStack_1a0 + lStack_198 * 8;
      if (lVar24 != plStack_1a0[1]) goto LAB_00455a64;
    }
  }
  else {
    iStack_d8 = (int)lVar16;
    iVar4 = iStack_d8;
    iStack_d4 = (int)((ulong)lVar16 >> 0x20);
    iVar9 = iStack_d4;
    iStack_d0 = (int)uVar2;
    iVar12 = iStack_d0;
    uStack_cc = (undefined4)(uVar2 >> 0x20);
    if ((iVar3 == 0x3a) || ((lVar31 != 0 || uStack_148 != 1) || bVar14)) {
      if (bVar14 || (iVar3 == 0x3a || ((auVar39._8_4_ ^ 0xffffffff) & 1) != 0)) goto LAB_004556f0;
      iStack_d8 = iVar6;
      iStack_d4 = iVar8;
      iStack_d0 = iVar11;
      uVar28 = FUN_0043849c(*(undefined8 *)(lVar24 + 0xe8),0x38);
      iStack_d8 = iVar4;
      iStack_d4 = iVar9;
      iStack_d0 = iVar12;
      lStack_c8 = lVar31;
      FUN_0043b02c(uVar28,(ulong)&uStack_100 | 4,&iStack_d8);
      uVar2 = uStack_190;
      lVar31 = lStack_198;
      if (*(char *)(lVar24 + 0x68) == '\0') goto LAB_00455aec;
      if (iVar35 != 0x28) {
        uVar18 = 0xffffffffffffffff;
      }
      uVar34 = *(undefined8 *)(lVar24 + 0xe8);
      if ((uStack_1bc & 1) == 0) {
        uVar29 = 0xffffffffffffffff;
      }
      if (uStack_190 == 0) {
        lVar17 = 0;
      }
      else {
        lVar16 = *plStack_1a0;
        lVar17 = FUN_0043849c(uVar34,uStack_190 << 3);
        if ((uVar2 < 8) || (lVar30 = lVar31 * 8 + lVar16, (ulong)(lVar17 - lVar30) < 0x20)) {
          uVar25 = 0;
        }
        else {
          uVar25 = uVar2 & 0xfffffffffffffffc;
          puVar23 = (undefined8 *)(lVar17 + 0x10);
          puVar27 = (undefined8 *)(lVar30 + 0x10);
          uVar21 = uVar25;
          do {
            puVar32 = puVar27 + -1;
            uVar36 = puVar27[-2];
            uVar38 = puVar27[1];
            uVar37 = *puVar27;
            uVar21 = uVar21 - 4;
            puVar27 = puVar27 + 4;
            puVar23[-1] = *puVar32;
            puVar23[-2] = uVar36;
            puVar23[1] = uVar38;
            *puVar23 = uVar37;
            puVar23 = puVar23 + 4;
          } while (uVar21 != 0);
          if (uVar2 == uVar25) goto LAB_00455c5c;
        }
        lVar30 = uVar2 - uVar25;
        puVar23 = (undefined8 *)(lVar16 + uVar25 * 8 + lVar31 * 8);
        puVar27 = (undefined8 *)(lVar17 + uVar25 * 8);
        do {
          lVar30 = lVar30 + -1;
          *puVar27 = *puVar23;
          puVar23 = puVar23 + 1;
          puVar27 = puVar27 + 1;
        } while (lVar30 != 0);
      }
LAB_00455c5c:
      uVar34 = FUN_0043849c(uVar34,0x28);
      FUN_0043c2c4(uVar34,uVar18,uVar29,lVar17,uVar2);
      iStack_d8 = (int)uVar28;
      iStack_d4 = (int)((ulong)uVar28 >> 0x20);
      puVar23 = (undefined8 *)FUN_0044c438(lVar24 + 0x4b0,&iStack_d8);
LAB_00455ccc:
      plVar15 = (long *)0x0;
      *puVar23 = uVar34;
      lVar24 = *plStack_1a0 + lStack_198 * 8;
      if (lVar24 != plStack_1a0[1]) goto LAB_00455a64;
    }
    else {
      if ((auVar39._8_8_ & 1) == 0) {
        iStack_d0 = (int)uVar28;
        uStack_cc = (undefined4)((ulong)uVar28 >> 0x20);
        lVar31 = *plStack_158;
        iStack_d8 = iVar7;
        iStack_d4 = iVar10;
        plVar15 = (long *)FUN_0043849c(*(undefined8 *)(lVar24 + 0xe8),0x28);
        FUN_0043aee0(plVar15,&iStack_d8,*(undefined8 *)(lVar31 + lVar20 * 8));
        if (*(char *)(lVar24 + 0x68) != '\0') {
          uVar18 = FUN_0043849c(*(undefined8 *)(lVar24 + 0xe8),0xc);
          if ((uStack_1bc & 1) == 0) {
            uVar29 = 0xffffffffffffffff;
          }
          FUN_0043c288(uVar18,uVar29);
          iStack_d8 = (int)plVar15;
          iStack_d4 = (int)((ulong)plVar15 >> 0x20);
          puVar23 = (undefined8 *)FUN_0044c438(lVar24 + 0x4b0,&iStack_d8);
          *puVar23 = uVar18;
          lVar24 = *plStack_1a0 + lStack_198 * 8;
          if (lVar24 != plStack_1a0[1]) goto LAB_00455a64;
          goto LAB_00455a68;
        }
        goto LAB_00455a4c;
      }
      iStack_d8 = iVar6;
      iStack_d4 = iVar8;
      iStack_d0 = iVar11;
      uVar28 = FUN_0043849c(*(undefined8 *)(lVar24 + 0xe8),0x38);
      lStack_c8 = 0;
      iStack_d8 = iVar4;
      iStack_d4 = iVar9;
      iStack_d0 = iVar12;
      FUN_0043b02c(uVar28,(ulong)&uStack_100 | 4,&iStack_d8);
      uVar2 = uStack_190;
      lVar31 = lStack_198;
      if (*(char *)(lVar24 + 0x68) != '\0') {
        if (iVar35 != 0x28) {
          uVar18 = 0xffffffffffffffff;
        }
        uVar34 = *(undefined8 *)(lVar24 + 0xe8);
        if ((uStack_1bc & 1) == 0) {
          uVar29 = 0xffffffffffffffff;
        }
        if (uStack_190 == 0) {
          lVar17 = 0;
        }
        else {
          lVar16 = *plStack_1a0;
          lVar17 = FUN_0043849c(uVar34,uStack_190 << 3);
          if ((uVar2 < 8) || (lVar30 = lVar31 * 8 + lVar16, (ulong)(lVar17 - lVar30) < 0x20)) {
            uVar25 = 0;
          }
          else {
            uVar25 = uVar2 & 0xfffffffffffffffc;
            puVar23 = (undefined8 *)(lVar17 + 0x10);
            puVar27 = (undefined8 *)(lVar30 + 0x10);
            uVar21 = uVar25;
            do {
              puVar32 = puVar27 + -1;
              uVar36 = puVar27[-2];
              uVar38 = puVar27[1];
              uVar37 = *puVar27;
              uVar21 = uVar21 - 4;
              puVar27 = puVar27 + 4;
              puVar23[-1] = *puVar32;
              puVar23[-2] = uVar36;
              puVar23[1] = uVar38;
              *puVar23 = uVar37;
              puVar23 = puVar23 + 4;
            } while (uVar21 != 0);
            if (uVar2 == uVar25) goto LAB_00455c98;
          }
          lVar30 = uVar2 - uVar25;
          puVar23 = (undefined8 *)(lVar16 + uVar25 * 8 + lVar31 * 8);
          puVar27 = (undefined8 *)(lVar17 + uVar25 * 8);
          do {
            lVar30 = lVar30 + -1;
            *puVar27 = *puVar23;
            puVar23 = puVar23 + 1;
            puVar27 = puVar27 + 1;
          } while (lVar30 != 0);
        }
LAB_00455c98:
        uVar34 = FUN_0043849c(uVar34,0x28);
        FUN_0043c2c4(uVar34,uVar18,uVar29,lVar17,uVar2);
        iStack_d8 = (int)uVar28;
        iStack_d4 = (int)((ulong)uVar28 >> 0x20);
        puVar23 = (undefined8 *)FUN_0044c438(lVar24 + 0x4b0,&iStack_d8);
        goto LAB_00455ccc;
      }
LAB_00455aec:
      plVar15 = (long *)0x0;
      lVar24 = *plStack_1a0 + lStack_198 * 8;
      if (lVar24 == plStack_1a0[1]) goto LAB_00455a68;
LAB_00455a64:
      plStack_1a0[1] = lVar24;
    }
  }
LAB_00455a68:
  lVar24 = *plStack_188 + lStack_180 * 8;
  if (lVar24 != plStack_188[1]) {
    plStack_188[1] = lVar24;
  }
  lVar24 = *plStack_170 + lStack_168 * 0x20;
  if (lVar24 != plStack_170[1]) {
    plStack_170[1] = lVar24;
  }
  lVar24 = *plStack_158 + lStack_150 * 8;
  if (lVar24 != plStack_158[1]) {
    plStack_158[1] = lVar24;
  }
  if (*(long *)(lVar19 + 0x28) == lStack_c0) {
    return plVar15;
  }
LAB_00455e88:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

