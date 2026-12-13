// function: FUN_0045541c
// address: 0x45541c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1  [16] FUN_0045541c(long param_1,uint param_2,undefined8 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  bool bVar15;
  long lVar16;
  undefined8 *puVar17;
  long lVar18;
  undefined8 *puVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  long *extraout_x8;
  long *plVar25;
  long extraout_x9;
  long lVar26;
  ulong uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  long lVar30;
  long lVar31;
  int *piVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  int iVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined1 auVar39 [16];
  uint local_16c;
  long local_158;
  long *local_150;
  long lStack_148;
  ulong local_140;
  long *local_138;
  long lStack_130;
  ulong local_128;
  long *local_120;
  long lStack_118;
  long local_110;
  long *local_108;
  long local_100;
  ulong local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  int local_88;
  int iStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  long local_78;
  long local_70;
  
  uVar5 = DAT_00882d60;
  lVar26 = tpidr_el0;
  local_70 = *(long *)(lVar26 + 0x28);
  uVar1 = *(int *)(param_1 + 0x124) + 1;
  *(uint *)(param_1 + 0x124) = uVar1;
  if (uVar5 < uVar1) {
    if (*(long *)(lVar26 + 0x28) == local_70) {
      FUN_00442904(param_1 + 0x94,
                   "Exceeded allowed recursion depth; simplify your %s to make the code compile",
                   "type annotation");
                    /* catch() { ... } // from try @ 00455cc0 with catch @ 00455d7c */
                    /* catch() { ... } // from try @ 00455600 with catch @ 00455dc0 */
      lVar26 = *local_150 + lStack_148 * 8;
      plVar25 = local_150;
      if (lVar26 != local_150[1]) goto LAB_00455e28;
      lVar26 = *local_138 + lStack_130 * 8;
      if (lVar26 != local_138[1]) goto LAB_00455e40;
LAB_00455de8:
      lVar26 = *local_120 + lStack_118 * 0x20;
      if (lVar26 != local_120[1]) goto LAB_00455e58;
LAB_00455dfc:
      lVar26 = *local_108 + local_100 * 8;
      if (lVar26 != local_108[1]) goto LAB_00455e70;
      while (*(long *)(local_158 + 0x28) == local_70) {
        while( true ) {
          FUN_0085cbfc();
          plVar25 = extraout_x8;
          lVar26 = extraout_x9;
LAB_00455e28:
          plVar25[1] = lVar26;
          lVar26 = *local_138 + lStack_130 * 8;
          if (lVar26 == local_138[1]) goto LAB_00455de8;
LAB_00455e40:
          local_138[1] = lVar26;
          lVar26 = *local_120 + lStack_118 * 0x20;
          if (lVar26 == local_120[1]) goto LAB_00455dfc;
LAB_00455e58:
          local_120[1] = lVar26;
          lVar26 = *local_108 + local_100 * 8;
          if (lVar26 == local_108[1]) break;
LAB_00455e70:
          local_108[1] = lVar26;
          if (*(long *)(local_158 + 0x28) != local_70) goto LAB_00455e88;
        }
      }
    }
    goto LAB_00455e88;
  }
  piVar32 = (int *)(param_1 + 0x90);
  iVar3 = *piVar32;
  uStack_a8 = *(undefined8 *)(param_1 + 0x98);
  local_b0 = *(undefined8 *)piVar32;
  uStack_98 = *(undefined8 *)(param_1 + 0xa8);
  uStack_a0 = *(undefined8 *)(param_1 + 0xa0);
  local_c0 = 0;
  uStack_b8 = 0xffffffffffffffff;
  local_d0 = 0xffffffffffffffff;
  uStack_c8 = 0;
  if (*(char *)(param_1 + 0x68) == '\0') {
    FUN_0044f55c(&local_f0,param_1,0,0,0,0);
    iVar35 = *(int *)(param_1 + 0x90);
    uVar34 = *(undefined8 *)(param_1 + 0x94);
    if (iVar35 == 0x28) goto LAB_004554c4;
LAB_004554f8:
    FUN_0045b1a8(param_1,0x28,"function parameters");
  }
  else {
    FUN_0044f55c(&local_f0,param_1,0,&uStack_b8,&uStack_c8,&local_d0);
    iVar35 = *(int *)(param_1 + 0x90);
    uVar34 = *(undefined8 *)(param_1 + 0x94);
    if (iVar35 != 0x28) goto LAB_004554f8;
LAB_004554c4:
    FUN_00443ca4(param_1);
  }
  local_108 = (long *)(param_1 + 0x360);
  lVar31 = 0;
  local_110 = 0;
  local_128 = 0;
  local_140 = 0;
  *(int *)(*(long *)(param_1 + 0x1e8) + 0x41c) = *(int *)(*(long *)(param_1 + 0x1e8) + 0x41c) + 1;
  local_120 = (long *)(param_1 + 0x438);
  local_100 = *(long *)(param_1 + 0x368) - *(long *)(param_1 + 0x360) >> 3;
  lStack_118 = *(long *)(param_1 + 0x440) - *(long *)(param_1 + 0x438) >> 5;
  local_f8 = 0;
  lStack_130 = *(long *)(param_1 + 0x458) - *(long *)(param_1 + 0x450) >> 3;
  local_138 = (long *)(param_1 + 0x450);
  local_150 = (long *)(param_1 + 0x468);
  lStack_148 = *(long *)(param_1 + 0x470) - *(long *)(param_1 + 0x468) >> 3;
  if (*(int *)(param_1 + 0x90) != 0x29) {
    if (*(char *)(param_1 + 0x68) == '\0') {
      lVar31 = FUN_00452164(param_1,&local_108,&local_120,0,0);
    }
    else {
                    /* try { // try from 004555a4 to 004555d7 has its CatchHandler @ 00455db4 */
      lVar31 = FUN_00452164(param_1,&local_108,&local_120,&local_150,&local_138);
    }
  }
  uVar29 = *(undefined8 *)(param_1 + 0x94);
  uVar28 = *(undefined8 *)(param_1 + 0x9c);
  iStack_84 = (int)uVar34;
  iVar8 = iStack_84;
  iStack_80 = (int)((ulong)uVar34 >> 0x20);
  iVar11 = iStack_80;
  local_88 = iVar35;
  if (*(int *)(param_1 + 0x90) == 0x29) {
                    /* try { // try from 00455600 to 0045563f has its CatchHandler @ 00455dc0 */
    FUN_00443ca4(param_1);
    local_16c = 1;
  }
  else {
    FUN_00458104(param_1,0x29,&local_88,0);
    local_16c = FUN_0045b228(param_1,0x29);
  }
  uVar6 = local_f8;
  lVar18 = local_100;
  *(int *)(*(long *)(param_1 + 0x1e8) + 0x41c) = *(int *)(*(long *)(param_1 + 0x1e8) + 0x41c) + -1;
  if (local_f8 == 0) {
    lVar16 = 0;
  }
  else {
    lVar30 = *local_108;
                    /* try { // try from 00455678 to 0045567b has its CatchHandler @ 00455dbc */
    lVar16 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),local_f8 << 3);
    if ((uVar6 < 8) || (lVar21 = lVar18 * 8 + lVar30, (ulong)(lVar16 - lVar21) < 0x20)) {
      uVar20 = 0;
    }
    else {
      uVar20 = uVar6 & 0xfffffffffffffffc;
      puVar19 = (undefined8 *)(lVar16 + 0x10);
      puVar17 = (undefined8 *)(lVar21 + 0x10);
      uVar23 = uVar20;
      do {
        puVar4 = puVar17 + -1;
        uVar33 = puVar17[-2];
        uVar37 = puVar17[1];
        uVar36 = *puVar17;
        uVar23 = uVar23 - 4;
        puVar17 = puVar17 + 4;
        puVar19[-1] = *puVar4;
        puVar19[-2] = uVar33;
        puVar19[1] = uVar37;
        *puVar19 = uVar36;
        puVar19 = puVar19 + 4;
      } while (uVar23 != 0);
      if (uVar6 == uVar20) goto LAB_004556d0;
    }
    lVar21 = uVar6 - uVar20;
    puVar19 = (undefined8 *)(lVar30 + uVar20 * 8 + lVar18 * 8);
    puVar17 = (undefined8 *)(lVar16 + uVar20 * 8);
    do {
      lVar21 = lVar21 + -1;
      *puVar17 = *puVar19;
      puVar19 = puVar19 + 1;
      puVar17 = puVar17 + 1;
    } while (lVar21 != 0);
  }
LAB_004556d0:
  uVar14 = uStack_7c;
  iVar12 = iStack_80;
  iVar9 = iStack_84;
  iVar7 = local_88;
  lVar21 = local_100;
  lVar18 = local_110;
  lVar30 = lStack_118;
  iVar2 = *piVar32;
  bVar15 = local_110 != 0 || iVar3 == 0x3c;
  if (iVar2 == 0x107) {
LAB_004556f0:
    local_88 = iVar7;
    iStack_84 = iVar9;
    iStack_80 = iVar12;
    uStack_7c = uVar14;
    if (local_110 != 0) {
      lVar16 = *local_120;
                    /* try { // try from 00455704 to 00455707 has its CatchHandler @ 00455db0 */
      puVar17 = (undefined8 *)FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),local_110 << 5);
      puVar19 = (undefined8 *)(lVar16 + lVar30 * 0x20);
      do {
        uVar36 = *puVar19;
        uVar33 = puVar19[3];
        uVar28 = puVar19[2];
        lVar18 = lVar18 + -1;
        puVar17[1] = puVar19[1];
        *puVar17 = uVar36;
        puVar17[3] = uVar33;
        puVar17[2] = uVar28;
        puVar19 = puVar19 + 4;
        puVar17 = puVar17 + 4;
      } while (lVar18 != 0);
    }
    uVar28 = *(undefined8 *)(param_1 + 0x94);
                    /* try { // try from 004558e0 to 004558fb has its CatchHandler @ 00455db8 */
    lVar18 = FUN_00454374(param_1,&local_b0,param_3,local_f0,uStack_e8,local_e0,uStack_d8);
    uVar6 = local_128;
    lVar16 = lStack_130;
    if ((*(char *)(param_1 + 0x68) == '\0') || (*(int *)(lVar18 + 8) != DAT_00880fa8)) {
LAB_00455a4c:
      uVar28 = 0;
      lVar31 = *local_150 + lStack_148 * 8;
      if (lVar31 != local_150[1]) goto LAB_00455a64;
    }
    else {
      uVar33 = *(undefined8 *)(param_1 + 0xe8);
      if (iVar35 != 0x28) {
        uVar34 = 0xffffffffffffffff;
      }
      if (local_128 == 0) {
        lVar30 = 0;
      }
      else {
        lVar21 = *local_138;
                    /* try { // try from 00455940 to 00455947 has its CatchHandler @ 00455d8c */
        lVar30 = FUN_0043849c(uVar33,local_128 << 3);
        if ((uVar6 < 8) || (lVar22 = lVar16 * 8 + lVar21, (ulong)(lVar30 - lVar22) < 0x20)) {
          uVar20 = 0;
        }
        else {
          uVar20 = uVar6 & 0xfffffffffffffffc;
          puVar19 = (undefined8 *)(lVar30 + 0x10);
          puVar17 = (undefined8 *)(lVar22 + 0x10);
          uVar23 = uVar20;
          do {
            puVar4 = puVar17 + -1;
            uVar36 = puVar17[-2];
            uVar38 = puVar17[1];
            uVar37 = *puVar17;
            uVar23 = uVar23 - 4;
            puVar17 = puVar17 + 4;
            puVar19[-1] = *puVar4;
            puVar19[-2] = uVar36;
            puVar19[1] = uVar38;
            *puVar19 = uVar37;
            puVar19 = puVar19 + 4;
          } while (uVar23 != 0);
          if (uVar6 == uVar20) goto LAB_00455b0c;
        }
        lVar22 = uVar6 - uVar20;
        puVar19 = (undefined8 *)(lVar21 + uVar20 * 8 + lVar16 * 8);
        puVar17 = (undefined8 *)(lVar30 + uVar20 * 8);
        do {
          lVar22 = lVar22 + -1;
          *puVar17 = *puVar19;
          puVar19 = puVar19 + 1;
          puVar17 = puVar17 + 1;
        } while (lVar22 != 0);
      }
LAB_00455b0c:
      uVar20 = local_140;
      lVar16 = lStack_148;
      if (local_140 == 0) {
        lVar21 = 0;
      }
      else {
        lVar22 = *local_150;
                    /* try { // try from 00455b28 to 00455b2b has its CatchHandler @ 00455d88 */
        lVar21 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),local_140 << 3);
        if ((uVar20 < 8) || (lVar24 = lVar16 * 8 + lVar22, (ulong)(lVar21 - lVar24) < 0x20)) {
          uVar23 = 0;
        }
        else {
          uVar23 = uVar20 & 0xfffffffffffffffc;
          puVar19 = (undefined8 *)(lVar21 + 0x10);
          puVar17 = (undefined8 *)(lVar24 + 0x10);
          uVar27 = uVar23;
          do {
            puVar4 = puVar17 + -1;
            uVar36 = puVar17[-2];
            uVar38 = puVar17[1];
            uVar37 = *puVar17;
            uVar27 = uVar27 - 4;
            puVar17 = puVar17 + 4;
            puVar19[-1] = *puVar4;
            puVar19[-2] = uVar36;
            puVar19[1] = uVar38;
            *puVar19 = uVar37;
            puVar19 = puVar19 + 4;
          } while (uVar27 != 0);
          if (uVar20 == uVar23) goto LAB_00455b80;
        }
        lVar24 = uVar20 - uVar23;
        puVar19 = (undefined8 *)(lVar22 + uVar23 * 8 + lVar16 * 8);
        puVar17 = (undefined8 *)(lVar21 + uVar23 * 8);
        do {
          lVar24 = lVar24 + -1;
          *puVar17 = *puVar19;
          puVar19 = puVar19 + 1;
          puVar17 = puVar17 + 1;
        } while (lVar24 != 0);
      }
LAB_00455b80:
                    /* try { // try from 00455b80 to 00455bbf has its CatchHandler @ 00455dac */
      uVar33 = FUN_0043849c(uVar33,0x60);
      if ((local_16c & 1) == 0) {
        uVar29 = 0xffffffffffffffff;
      }
      FUN_0043c1dc(uVar33,uStack_b8,uStack_c8,local_c0,local_d0,uVar34,lVar30,uVar6,lVar21,uVar20,
                   uVar29,uVar28,lVar31);
      local_88 = (int)lVar18;
      iStack_84 = (int)((ulong)lVar18 >> 0x20);
                    /* try { // try from 00455bc4 to 00455bcf has its CatchHandler @ 00455d94 */
      puVar19 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&local_88);
      uVar28 = 0;
      *puVar19 = uVar33;
      lVar31 = *local_150 + lStack_148 * 8;
      if (lVar31 != local_150[1]) goto LAB_00455a64;
    }
  }
  else {
    local_88 = (int)lVar16;
    iVar3 = local_88;
    iStack_84 = (int)((ulong)lVar16 >> 0x20);
    iVar10 = iStack_84;
    iStack_80 = (int)uVar6;
    iVar13 = iStack_80;
    uStack_7c = (undefined4)(uVar6 >> 0x20);
    if ((iVar2 == 0x3a) || ((lVar31 != 0 || local_f8 != 1) || bVar15)) {
      if (bVar15 || (iVar2 == 0x3a || ((param_2 ^ 0xffffffff) & 1) != 0)) goto LAB_004556f0;
      local_88 = iVar7;
      iStack_84 = iVar9;
      iStack_80 = iVar12;
                    /* try { // try from 00455818 to 0045583b has its CatchHandler @ 00455da4 */
      uVar28 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x38);
      local_88 = iVar3;
      iStack_84 = iVar10;
      iStack_80 = iVar13;
      local_78 = lVar31;
      FUN_0043b02c(uVar28,(ulong)&local_b0 | 4,&local_88);
      uVar6 = local_140;
      lVar31 = lStack_148;
      if (*(char *)(param_1 + 0x68) == '\0') goto LAB_00455aec;
      if (iVar35 != 0x28) {
        uVar34 = 0xffffffffffffffff;
      }
      uVar33 = *(undefined8 *)(param_1 + 0xe8);
      if ((local_16c & 1) == 0) {
        uVar29 = 0xffffffffffffffff;
      }
      if (local_140 == 0) {
        lVar18 = 0;
      }
      else {
        lVar16 = *local_150;
                    /* try { // try from 00455878 to 0045587f has its CatchHandler @ 00455d9c */
        lVar18 = FUN_0043849c(uVar33,local_140 << 3);
        if ((uVar6 < 8) || (lVar30 = lVar31 * 8 + lVar16, (ulong)(lVar18 - lVar30) < 0x20)) {
          uVar20 = 0;
        }
        else {
          uVar20 = uVar6 & 0xfffffffffffffffc;
          puVar19 = (undefined8 *)(lVar18 + 0x10);
          puVar17 = (undefined8 *)(lVar30 + 0x10);
          uVar23 = uVar20;
          do {
            puVar4 = puVar17 + -1;
            uVar36 = puVar17[-2];
            uVar38 = puVar17[1];
            uVar37 = *puVar17;
            uVar23 = uVar23 - 4;
            puVar17 = puVar17 + 4;
            puVar19[-1] = *puVar4;
            puVar19[-2] = uVar36;
            puVar19[1] = uVar38;
            *puVar19 = uVar37;
            puVar19 = puVar19 + 4;
          } while (uVar23 != 0);
          if (uVar6 == uVar20) goto LAB_00455c5c;
        }
        lVar30 = uVar6 - uVar20;
        puVar19 = (undefined8 *)(lVar16 + uVar20 * 8 + lVar31 * 8);
        puVar17 = (undefined8 *)(lVar18 + uVar20 * 8);
        do {
          lVar30 = lVar30 + -1;
          *puVar17 = *puVar19;
          puVar19 = puVar19 + 1;
          puVar17 = puVar17 + 1;
        } while (lVar30 != 0);
      }
LAB_00455c5c:
                    /* try { // try from 00455c5c to 00455c7f has its CatchHandler @ 00455d9c */
      uVar33 = FUN_0043849c(uVar33,0x28);
      FUN_0043c2c4(uVar33,uVar34,uVar29,lVar18,uVar6);
      local_88 = (int)uVar28;
      iStack_84 = (int)((ulong)uVar28 >> 0x20);
                    /* try { // try from 00455c84 to 00455c8f has its CatchHandler @ 00455d80 */
      puVar19 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&local_88);
LAB_00455ccc:
      lVar18 = 0;
      *puVar19 = uVar33;
      lVar31 = *local_150 + lStack_148 * 8;
      if (lVar31 != local_150[1]) goto LAB_00455a64;
    }
    else {
      if ((param_2 & 1) == 0) {
        iStack_80 = (int)uVar28;
        uStack_7c = (undefined4)((ulong)uVar28 >> 0x20);
        lVar31 = *local_108;
        local_88 = iVar8;
        iStack_84 = iVar11;
                    /* try { // try from 004559d8 to 004559ef has its CatchHandler @ 00455da0 */
        lVar18 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x28);
        FUN_0043aee0(lVar18,&local_88,*(undefined8 *)(lVar31 + lVar21 * 8));
        if (*(char *)(param_1 + 0x68) != '\0') {
                    /* try { // try from 004559fc to 00455a1b has its CatchHandler @ 00455d90 */
          uVar34 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0xc);
          if ((local_16c & 1) == 0) {
            uVar29 = 0xffffffffffffffff;
          }
          FUN_0043c288(uVar34,uVar29);
          local_88 = (int)lVar18;
          iStack_84 = (int)((ulong)lVar18 >> 0x20);
                    /* try { // try from 00455a20 to 00455a2b has its CatchHandler @ 00455d84 */
          puVar19 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&local_88);
          uVar28 = 0;
          *puVar19 = uVar34;
          lVar31 = *local_150 + lStack_148 * 8;
          if (lVar31 != local_150[1]) goto LAB_00455a64;
          goto LAB_00455a68;
        }
        goto LAB_00455a4c;
      }
      local_88 = iVar7;
      iStack_84 = iVar9;
      iStack_80 = iVar12;
                    /* try { // try from 0045574c to 0045576f has its CatchHandler @ 00455da8 */
      uVar28 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x38);
      local_78 = 0;
      local_88 = iVar3;
      iStack_84 = iVar10;
      iStack_80 = iVar13;
      FUN_0043b02c(uVar28,(ulong)&local_b0 | 4,&local_88);
      uVar6 = local_140;
      lVar31 = lStack_148;
      if (*(char *)(param_1 + 0x68) != '\0') {
        if (iVar35 != 0x28) {
          uVar34 = 0xffffffffffffffff;
        }
        uVar33 = *(undefined8 *)(param_1 + 0xe8);
        if ((local_16c & 1) == 0) {
          uVar29 = 0xffffffffffffffff;
        }
        if (local_140 == 0) {
          lVar18 = 0;
        }
        else {
          lVar16 = *local_150;
                    /* try { // try from 004557ac to 004557b3 has its CatchHandler @ 00455d98 */
          lVar18 = FUN_0043849c(uVar33,local_140 << 3);
          if ((uVar6 < 8) || (lVar30 = lVar31 * 8 + lVar16, (ulong)(lVar18 - lVar30) < 0x20)) {
            uVar20 = 0;
          }
          else {
            uVar20 = uVar6 & 0xfffffffffffffffc;
            puVar19 = (undefined8 *)(lVar18 + 0x10);
            puVar17 = (undefined8 *)(lVar30 + 0x10);
            uVar23 = uVar20;
            do {
              puVar4 = puVar17 + -1;
              uVar36 = puVar17[-2];
              uVar38 = puVar17[1];
              uVar37 = *puVar17;
              uVar23 = uVar23 - 4;
              puVar17 = puVar17 + 4;
              puVar19[-1] = *puVar4;
              puVar19[-2] = uVar36;
              puVar19[1] = uVar38;
              *puVar19 = uVar37;
              puVar19 = puVar19 + 4;
            } while (uVar23 != 0);
            if (uVar6 == uVar20) goto LAB_00455c98;
          }
          lVar30 = uVar6 - uVar20;
          puVar19 = (undefined8 *)(lVar16 + uVar20 * 8 + lVar31 * 8);
          puVar17 = (undefined8 *)(lVar18 + uVar20 * 8);
          do {
            lVar30 = lVar30 + -1;
            *puVar17 = *puVar19;
            puVar19 = puVar19 + 1;
            puVar17 = puVar17 + 1;
          } while (lVar30 != 0);
        }
LAB_00455c98:
                    /* try { // try from 00455c98 to 00455cbb has its CatchHandler @ 00455d98 */
        uVar33 = FUN_0043849c(uVar33,0x28);
        FUN_0043c2c4(uVar33,uVar34,uVar29,lVar18,uVar6);
        local_88 = (int)uVar28;
        iStack_84 = (int)((ulong)uVar28 >> 0x20);
                    /* try { // try from 00455cc0 to 00455ccb has its CatchHandler @ 00455d7c */
        puVar19 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&local_88);
        goto LAB_00455ccc;
      }
LAB_00455aec:
      lVar18 = 0;
      lVar31 = *local_150 + lStack_148 * 8;
      if (lVar31 == local_150[1]) goto LAB_00455a68;
LAB_00455a64:
      local_150[1] = lVar31;
    }
  }
LAB_00455a68:
  lVar31 = *local_138 + lStack_130 * 8;
  if (lVar31 != local_138[1]) {
    local_138[1] = lVar31;
  }
  lVar31 = *local_120 + lStack_118 * 0x20;
  if (lVar31 != local_120[1]) {
    local_120[1] = lVar31;
  }
  lVar31 = *local_108 + local_100 * 8;
  if (lVar31 != local_108[1]) {
    local_108[1] = lVar31;
  }
  if (*(long *)(lVar26 + 0x28) == local_70) {
    auVar39._8_8_ = uVar28;
    auVar39._0_8_ = lVar18;
    return auVar39;
  }
LAB_00455e88:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

