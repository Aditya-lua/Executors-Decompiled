// function: FUN_004526f4
// address: 0x4526f4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_004526f4(long param_1)

{
  long lVar1;
  undefined8 *puVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  long lVar9;
  long *plVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 uVar13;
  long lVar14;
  undefined8 *puVar15;
  long lVar16;
  undefined8 uVar17;
  int iVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  long *extraout_x8;
  long extraout_x9;
  ulong uVar23;
  long lVar24;
  uint uVar25;
  long lVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  long local_150;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 local_128;
  long *local_120;
  long lStack_118;
  ulong local_110;
  long *local_108;
  long lStack_100;
  ulong local_f8;
  long *local_f0;
  long lStack_e8;
  long local_e0;
  long *local_d8;
  long local_d0;
  ulong local_c8;
  int local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  int local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  long local_90;
  long local_78;
  
  uVar4 = DAT_00882d60;
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  uVar25 = *(int *)(param_1 + 0x124) + 1;
  *(uint *)(param_1 + 0x124) = uVar25;
  if (uVar4 < uVar25) {
    if (*(long *)(lVar1 + 0x28) == local_78) {
      FUN_00442904(param_1 + 0x94,
                   "Exceeded allowed recursion depth; simplify your %s to make the code compile",
                   "type annotation");
                    /* catch() { ... } // from try @ 00453138 with catch @ 004532a0 */
                    /* catch() { ... } // from try @ 00452954 with catch @ 004532f8 */
      lVar9 = *local_120 + lStack_118 * 8;
      plVar10 = local_120;
      if (lVar9 != local_120[1]) goto LAB_0045335c;
      lVar9 = *local_108 + lStack_100 * 8;
      if (lVar9 != local_108[1]) goto LAB_00453374;
LAB_00453320:
      lVar9 = *local_f0 + lStack_e8 * 0x20;
      if (lVar9 != local_f0[1]) goto LAB_0045338c;
LAB_00453334:
      lVar9 = *local_d8 + local_d0 * 8;
      if (lVar9 != local_d8[1]) goto LAB_004533a4;
      while (*(long *)(lVar1 + 0x28) == local_78) {
        while( true ) {
          FUN_0085cbfc();
          plVar10 = extraout_x8;
          lVar9 = extraout_x9;
LAB_0045335c:
          plVar10[1] = lVar9;
          lVar9 = *local_108 + lStack_100 * 8;
          if (lVar9 == local_108[1]) goto LAB_00453320;
LAB_00453374:
          local_108[1] = lVar9;
          lVar9 = *local_f0 + lStack_e8 * 0x20;
          if (lVar9 == local_f0[1]) goto LAB_00453334;
LAB_0045338c:
          local_f0[1] = lVar9;
          lVar9 = *local_d8 + local_d0 * 8;
          if (lVar9 == local_d8[1]) break;
LAB_004533a4:
          local_d8[1] = lVar9;
          if (*(long *)(lVar1 + 0x28) != local_78) goto LAB_004533b8;
        }
      }
    }
    goto LAB_004533b8;
  }
  uStack_a8 = *(undefined8 *)(param_1 + 0xa8);
  uStack_b0 = *(undefined8 *)(param_1 + 0xa0);
  iVar18 = *(int *)(param_1 + 0x90);
  uStack_b8 = (undefined4)*(undefined8 *)(param_1 + 0x98);
  uStack_b4 = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x98) >> 0x20);
  local_c0 = (int)*(undefined8 *)(param_1 + 0x90);
  uStack_bc = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x90) >> 0x20);
  if (iVar18 == 0x28) {
    FUN_00443ca4(param_1);
    local_d8 = (long *)(param_1 + 0x360);
    lVar9 = 0;
    local_e0 = 0;
    local_f8 = 0;
    local_110 = 0;
    *(int *)(*(long *)(param_1 + 0x1e8) + 0x41c) = *(int *)(*(long *)(param_1 + 0x1e8) + 0x41c) + 1;
    local_f0 = (long *)(param_1 + 0x438);
    local_d0 = *(long *)(param_1 + 0x368) - *(long *)(param_1 + 0x360) >> 3;
    lStack_e8 = *(long *)(param_1 + 0x440) - *(long *)(param_1 + 0x438) >> 5;
    local_c8 = 0;
    lStack_100 = *(long *)(param_1 + 0x458) - *(long *)(param_1 + 0x450) >> 3;
    local_108 = (long *)(param_1 + 0x450);
    local_120 = (long *)(param_1 + 0x468);
    lStack_118 = *(long *)(param_1 + 0x470) - *(long *)(param_1 + 0x468) >> 3;
    if (*(int *)(param_1 + 0x90) != 0x29) {
      if (*(char *)(param_1 + 0x68) == '\0') {
                    /* try { // try from 00452910 to 00452927 has its CatchHandler @ 004532e0 */
        lVar9 = FUN_00452164(param_1,&local_d8,&local_f0,0,0);
      }
      else {
                    /* try { // try from 00452810 to 00452827 has its CatchHandler @ 004532e0 */
        lVar9 = FUN_00452164(param_1,&local_d8,&local_f0,&local_108,&local_120);
      }
    }
    local_130 = CONCAT44(uStack_b8,uStack_bc);
    local_128 = *(undefined8 *)(param_1 + 0x9c);
    local_a0 = local_c0;
    uStack_9c = uStack_bc;
    uStack_98 = uStack_b8;
    if (*(int *)(param_1 + 0x90) == 0x29) {
                    /* try { // try from 00452954 to 00452983 has its CatchHandler @ 004532f8 */
      FUN_00443ca4(param_1);
LAB_00452988:
      uVar17 = *(undefined8 *)(param_1 + 0xb0);
    }
    else {
      FUN_00458104(param_1,0x29,&local_a0,0);
      uVar12 = FUN_0045b228(param_1,0x29);
      if ((uVar12 & 1) != 0) goto LAB_00452988;
      uVar17 = 0xffffffffffffffff;
    }
    uVar12 = local_c8;
    lVar16 = local_d0;
    *(int *)(*(long *)(param_1 + 0x1e8) + 0x41c) = *(int *)(*(long *)(param_1 + 0x1e8) + 0x41c) + -1
    ;
    iVar18 = *(int *)(param_1 + 0x90);
    if ((iVar18 == 0x107) || (local_e0 != 0)) {
      uVar8 = *(undefined8 *)(param_1 + 0x94);
      local_a0 = 0;
      uStack_9c = 0;
      uStack_98 = 0;
      uStack_94 = 0;
      lVar22 = lStack_e8;
      lVar24 = local_e0;
      if (local_c8 != 0) {
        lVar26 = *local_d8;
                    /* try { // try from 00452a68 to 00452acf has its CatchHandler @ 004532f0 */
        lVar14 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),local_c8 << 3);
        lVar22 = lStack_e8;
        lVar24 = local_e0;
        if ((uVar12 < 8) || (lVar19 = lVar16 * 8 + lVar26, (ulong)(lVar14 - lVar19) < 0x20)) {
          uVar21 = 0;
        }
        else {
          uVar21 = uVar12 & 0xfffffffffffffffc;
          puVar11 = (undefined8 *)(lVar14 + 0x10);
          puVar15 = (undefined8 *)(lVar19 + 0x10);
          uVar20 = uVar21;
          do {
            puVar2 = puVar15 + -1;
            uVar13 = puVar15[-2];
            uVar28 = puVar15[1];
            uVar27 = *puVar15;
            uVar20 = uVar20 - 4;
            puVar15 = puVar15 + 4;
            puVar11[-1] = *puVar2;
            puVar11[-2] = uVar13;
            puVar11[1] = uVar28;
            *puVar11 = uVar27;
            puVar11 = puVar11 + 4;
          } while (uVar20 != 0);
          if (uVar12 == uVar21) goto joined_r0x00452b5c;
        }
        lVar19 = uVar12 - uVar21;
        puVar11 = (undefined8 *)(lVar26 + uVar21 * 8 + lVar16 * 8);
        puVar15 = (undefined8 *)(lVar14 + uVar21 * 8);
        do {
          lVar19 = lVar19 + -1;
          *puVar15 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar15 = puVar15 + 1;
        } while (lVar19 != 0);
      }
joined_r0x00452b5c:
      lStack_e8 = lVar22;
      local_e0 = lVar24;
      if (lVar24 != 0) {
        lVar16 = *local_f0;
        puVar15 = (undefined8 *)FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),lVar24 << 5);
        puVar11 = (undefined8 *)(lVar16 + lVar22 * 0x20);
        do {
          uVar28 = *puVar11;
          uVar27 = puVar11[3];
          uVar13 = puVar11[2];
          lVar24 = lVar24 + -1;
          puVar15[1] = puVar11[1];
          *puVar15 = uVar28;
          puVar15[3] = uVar27;
          puVar15[2] = uVar13;
          puVar11 = puVar11 + 4;
          puVar15 = puVar15 + 4;
        } while (lVar24 != 0);
      }
                    /* try { // try from 00452b64 to 00452b8f has its CatchHandler @ 004532f0 */
      lVar24 = FUN_00454374(param_1,&local_c0,&local_a0,0,0,0,0);
      uVar12 = local_110;
      lVar16 = lStack_118;
      if ((*(char *)(param_1 + 0x68) != '\0') && (*(int *)(lVar24 + 8) == DAT_00880fa8)) {
        uVar13 = *(undefined8 *)(param_1 + 0xe8);
        if (local_110 == 0) {
          local_150 = 0;
          if (local_f8 == 0) goto LAB_00452f10;
LAB_00452c2c:
          uVar21 = local_f8;
          lVar16 = lStack_100;
          lVar14 = *local_108;
                    /* try { // try from 00452c3c to 00452c3f has its CatchHandler @ 004532d8 */
          lVar22 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),local_f8 << 3);
          if ((uVar21 < 8) || (lVar26 = lVar16 * 8 + lVar14, (ulong)(lVar22 - lVar26) < 0x20)) {
            uVar20 = 0;
          }
          else {
            uVar20 = uVar21 & 0xfffffffffffffffc;
            puVar11 = (undefined8 *)(lVar22 + 0x10);
            puVar15 = (undefined8 *)(lVar26 + 0x10);
            uVar23 = uVar20;
            do {
              puVar2 = puVar15 + -1;
              uVar27 = puVar15[-2];
              uVar29 = puVar15[1];
              uVar28 = *puVar15;
              uVar23 = uVar23 - 4;
              puVar15 = puVar15 + 4;
              puVar11[-1] = *puVar2;
              puVar11[-2] = uVar27;
              puVar11[1] = uVar29;
              *puVar11 = uVar28;
              puVar11 = puVar11 + 4;
            } while (uVar23 != 0);
            if (uVar21 == uVar20) goto LAB_00452f14;
          }
          lVar26 = uVar21 - uVar20;
          puVar11 = (undefined8 *)(lVar14 + uVar20 * 8 + lVar16 * 8);
          puVar15 = (undefined8 *)(lVar22 + uVar20 * 8);
          do {
            lVar26 = lVar26 + -1;
            *puVar15 = *puVar11;
            puVar11 = puVar11 + 1;
            puVar15 = puVar15 + 1;
          } while (lVar26 != 0);
        }
        else {
          lVar22 = *local_120;
                    /* try { // try from 00452bd0 to 00452bd7 has its CatchHandler @ 004532b8 */
          local_150 = FUN_0043849c(uVar13,local_110 << 3);
          if ((uVar12 < 8) || (lVar14 = lVar16 * 8 + lVar22, (ulong)(local_150 - lVar14) < 0x20)) {
            uVar21 = 0;
LAB_00452bf8:
            lVar14 = uVar12 - uVar21;
            puVar11 = (undefined8 *)(lVar22 + uVar21 * 8 + lVar16 * 8);
            puVar15 = (undefined8 *)(local_150 + uVar21 * 8);
            do {
              lVar14 = lVar14 + -1;
              *puVar15 = *puVar11;
              puVar11 = puVar11 + 1;
              puVar15 = puVar15 + 1;
            } while (lVar14 != 0);
          }
          else {
            uVar21 = uVar12 & 0xfffffffffffffffc;
            puVar11 = (undefined8 *)(local_150 + 0x10);
            puVar15 = (undefined8 *)(lVar14 + 0x10);
            uVar20 = uVar21;
            do {
              puVar2 = puVar15 + -1;
              uVar27 = puVar15[-2];
              uVar29 = puVar15[1];
              uVar28 = *puVar15;
              uVar20 = uVar20 - 4;
              puVar15 = puVar15 + 4;
              puVar11[-1] = *puVar2;
              puVar11[-2] = uVar27;
              puVar11[1] = uVar29;
              *puVar11 = uVar28;
              puVar11 = puVar11 + 4;
            } while (uVar20 != 0);
            if (uVar12 != uVar21) goto LAB_00452bf8;
          }
          if (local_f8 != 0) goto LAB_00452c2c;
LAB_00452f10:
          lVar22 = 0;
          uVar21 = local_f8;
        }
LAB_00452f14:
                    /* try { // try from 00452f14 to 00452f4b has its CatchHandler @ 004532d8 */
        uVar13 = FUN_0043849c(uVar13,0x60);
        FUN_0043c1dc(uVar13,0xffffffffffffffff,0,0,0xffffffffffffffff,local_130,local_150,uVar12,
                     lVar22,uVar21,uVar17,uVar8,lVar9);
        local_a0 = (int)lVar24;
        uStack_9c = (undefined4)((ulong)lVar24 >> 0x20);
                    /* try { // try from 00452f50 to 00452f5b has its CatchHandler @ 004532c0 */
        puVar11 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&local_a0);
        *puVar11 = uVar13;
      }
      uStack_138 = *(undefined8 *)(lVar24 + 0x14);
      uVar17 = *(undefined8 *)(param_1 + 0xe8);
      local_140 = local_130;
                    /* try { // try from 00452f70 to 00452fab has its CatchHandler @ 004532f4 */
      plVar10 = (long *)FUN_0043849c(uVar17,8);
      *plVar10 = lVar24;
      uVar8 = FUN_0043849c(uVar17,0x38);
      local_90 = 0;
      local_a0 = (int)plVar10;
      uStack_9c = (undefined4)((ulong)plVar10 >> 0x20);
      uStack_98 = 1;
      uStack_94 = 0;
      FUN_0043b02c(uVar8,&local_140,&local_a0);
      if (*(char *)(param_1 + 0x68) != '\0') {
                    /* try { // try from 00452fb8 to 00452fc7 has its CatchHandler @ 004532e4 */
        uVar17 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x28);
        FUN_0043c2a0();
        local_a0 = (int)uVar8;
        uStack_9c = (undefined4)((ulong)uVar8 >> 0x20);
                    /* try { // try from 00452fcc to 00452fd7 has its CatchHandler @ 004532d4 */
        puVar11 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&local_a0);
LAB_00452fd8:
        *puVar11 = uVar17;
      }
LAB_00452fdc:
      lVar9 = *local_120 + lStack_118 * 8;
      if (lVar9 != local_120[1]) {
LAB_00452ff0:
        local_120[1] = lVar9;
      }
    }
    else {
      local_90 = lVar9;
      if (local_c8 == 1) {
        if (DAT_00882e80 == '\0') {
          if (lVar9 != 0) goto LAB_00452c90;
                    /* try { // try from 00453108 to 0045310f has its CatchHandler @ 004532b4 */
          uVar8 = FUN_004533bc(*(undefined8 *)(param_1 + 0xe8),&local_130,*local_d8 + local_d0 * 8);
          if (*(char *)(param_1 + 0x68) != '\0') {
                    /* try { // try from 00453120 to 00453133 has its CatchHandler @ 004532a8 */
            uVar13 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0xc);
            FUN_0043c288(uVar13,uVar17);
            local_a0 = (int)uVar8;
            uStack_9c = (undefined4)((ulong)uVar8 >> 0x20);
                    /* try { // try from 00453138 to 00453143 has its CatchHandler @ 004532a0 */
            puVar11 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&local_a0);
            bVar3 = false;
            *puVar11 = uVar13;
            goto LAB_00452ca0;
          }
LAB_00452c9c:
          bVar3 = false;
        }
        else {
          if ((lVar9 != 0) || (((iVar18 != 0x26 && (iVar18 != 0x7c)) && (iVar18 != 0x3f)))) {
LAB_00452c90:
            uVar8 = *(undefined8 *)(*local_d8 + local_d0 * 8);
            goto LAB_00452c9c;
          }
                    /* try { // try from 00452a00 to 00452a07 has its CatchHandler @ 004532b4 */
          uVar8 = FUN_004533bc(*(undefined8 *)(param_1 + 0xe8),&local_130,*local_d8 + local_d0 * 8);
          if (*(char *)(param_1 + 0x68) == '\0') {
            bVar3 = true;
          }
          else {
                    /* try { // try from 00452a18 to 00452a2b has its CatchHandler @ 004532ac */
            uVar13 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0xc);
            FUN_0043c288(uVar13,uVar17);
            local_a0 = (int)uVar8;
            uStack_9c = (undefined4)((ulong)uVar8 >> 0x20);
                    /* try { // try from 00452a30 to 00452a3b has its CatchHandler @ 004532a4 */
            puVar11 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&local_a0);
            *puVar11 = uVar13;
            bVar3 = true;
          }
        }
LAB_00452ca0:
                    /* try { // try from 00452ca4 to 00452cb3 has its CatchHandler @ 004532cc */
        lVar16 = FUN_004533f8(param_1,uVar8,(ulong)&local_c0 | 4);
        if (((lVar9 != 0) && (DAT_00882de0 != '\0')) &&
           ((*(int *)(lVar16 + 8) == DAT_00880fd8 || (*(int *)(lVar16 + 8) == DAT_00880fe8)))) {
          DAT_00882f20 = 1;
        }
        uVar8 = *(undefined8 *)(param_1 + 0xe8);
        puVar11 = &local_128;
        if (local_c8 != 1) {
          puVar11 = (undefined8 *)(lVar16 + 0x14);
        }
        uStack_138 = *puVar11;
        local_140 = local_130;
                    /* try { // try from 00452d30 to 00452d6b has its CatchHandler @ 004532ec */
        plVar10 = (long *)FUN_0043849c(uVar8,8);
        *plVar10 = lVar16;
        uVar8 = FUN_0043849c(uVar8,0x38);
        local_a0 = (int)plVar10;
        uStack_9c = (undefined4)((ulong)plVar10 >> 0x20);
        uStack_98 = 1;
        uStack_94 = 0;
        FUN_0043b02c(uVar8,&local_140,&local_a0);
        uVar6 = uStack_9c;
        iVar18 = local_a0;
        uVar12 = local_f8;
        lVar9 = lStack_100;
        local_a0 = (int)uVar8;
        iVar5 = local_a0;
        uStack_9c = (undefined4)((ulong)uVar8 >> 0x20);
        uVar7 = uStack_9c;
        local_a0 = iVar18;
        uStack_9c = uVar6;
        if ((DAT_00882e80 == '\0') || (*(char *)(param_1 + 0x68) == '\0')) {
          if (*(char *)(param_1 + 0x68) != '\0') {
            uVar17 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x28);
            FUN_0043c2a0();
                    /* try { // try from 00452db4 to 00452dbf has its CatchHandler @ 004532b0 */
            local_a0 = iVar5;
            uStack_9c = uVar7;
            puVar11 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&local_a0);
            goto LAB_00452fd8;
          }
          goto LAB_00452fdc;
        }
        uVar13 = *(undefined8 *)(param_1 + 0xe8);
        if (bVar3) {
                    /* try { // try from 00452d84 to 00452daf has its CatchHandler @ 004532d0 */
          uVar13 = FUN_0043849c(uVar13,0x28);
          FUN_0043c2a0();
        }
        else {
          if (local_f8 == 0) {
            lVar16 = 0;
          }
          else {
            lVar24 = *local_108;
                    /* try { // try from 00452ea8 to 00452eaf has its CatchHandler @ 004532c8 */
            lVar16 = FUN_0043849c(uVar13,local_f8 << 3);
            if ((uVar12 < 8) || (lVar22 = lVar9 * 8 + lVar24, (ulong)(lVar16 - lVar22) < 0x20)) {
              uVar21 = 0;
            }
            else {
              uVar21 = uVar12 & 0xfffffffffffffffc;
              puVar11 = (undefined8 *)(lVar16 + 0x10);
              puVar15 = (undefined8 *)(lVar22 + 0x10);
              uVar20 = uVar21;
              do {
                puVar2 = puVar15 + -1;
                uVar27 = puVar15[-2];
                uVar29 = puVar15[1];
                uVar28 = *puVar15;
                uVar20 = uVar20 - 4;
                puVar15 = puVar15 + 4;
                puVar11[-1] = *puVar2;
                puVar11[-2] = uVar27;
                puVar11[1] = uVar29;
                *puVar11 = uVar28;
                puVar11 = puVar11 + 4;
              } while (uVar20 != 0);
              if (uVar12 == uVar21) goto LAB_004531f0;
            }
            lVar22 = uVar12 - uVar21;
            puVar11 = (undefined8 *)(lVar24 + uVar21 * 8 + lVar9 * 8);
            puVar15 = (undefined8 *)(lVar16 + uVar21 * 8);
            do {
              lVar22 = lVar22 + -1;
              *puVar15 = *puVar11;
              puVar11 = puVar11 + 1;
              puVar15 = puVar15 + 1;
            } while (lVar22 != 0);
          }
LAB_004531f0:
                    /* try { // try from 004531f0 to 0045320f has its CatchHandler @ 004532c8 */
          uVar13 = FUN_0043849c(uVar13,0x28);
          FUN_0043c2c4(uVar13,local_130,uVar17,lVar16,uVar12);
        }
                    /* try { // try from 00453214 to 0045321f has its CatchHandler @ 004532bc */
        local_a0 = iVar5;
        uStack_9c = uVar7;
        puVar11 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&local_a0);
        *puVar11 = uVar13;
        lVar9 = *local_120 + lStack_118 * 8;
        if (lVar9 == local_120[1]) goto LAB_00452ff4;
        goto LAB_00452ff0;
      }
      uVar8 = *(undefined8 *)(param_1 + 0xe8);
      if (local_c8 == 0) {
        lVar9 = 0;
      }
      else {
        lVar24 = *local_d8;
                    /* try { // try from 00452b04 to 00452b0b has its CatchHandler @ 004532e8 */
        lVar9 = FUN_0043849c(uVar8,local_c8 << 3);
        if ((uVar12 < 8) || (lVar22 = lVar16 * 8 + lVar24, (ulong)(lVar9 - lVar22) < 0x20)) {
          uVar21 = 0;
        }
        else {
          uVar21 = uVar12 & 0xfffffffffffffffc;
          puVar11 = (undefined8 *)(lVar9 + 0x10);
          puVar15 = (undefined8 *)(lVar22 + 0x10);
          uVar20 = uVar21;
          do {
            puVar2 = puVar15 + -1;
            uVar13 = puVar15[-2];
            uVar28 = puVar15[1];
            uVar27 = *puVar15;
            uVar20 = uVar20 - 4;
            puVar15 = puVar15 + 4;
            puVar11[-1] = *puVar2;
            puVar11[-2] = uVar13;
            puVar11[1] = uVar28;
            *puVar11 = uVar27;
            puVar11 = puVar11 + 4;
          } while (uVar20 != 0);
          if (uVar12 == uVar21) goto LAB_00452dc8;
        }
        lVar22 = uVar12 - uVar21;
        puVar11 = (undefined8 *)(lVar24 + uVar21 * 8 + lVar16 * 8);
        puVar15 = (undefined8 *)(lVar9 + uVar21 * 8);
        do {
          lVar22 = lVar22 + -1;
          *puVar15 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar15 = puVar15 + 1;
        } while (lVar22 != 0);
      }
LAB_00452dc8:
                    /* try { // try from 00452dc8 to 00452deb has its CatchHandler @ 004532e8 */
      uVar8 = FUN_0043849c(uVar8,0x38);
      local_a0 = (int)lVar9;
      uStack_9c = (undefined4)((ulong)lVar9 >> 0x20);
      uStack_98 = (undefined4)uVar12;
      uStack_94 = (undefined4)(uVar12 >> 0x20);
      FUN_0043b02c(uVar8,&local_130,&local_a0);
      uVar12 = local_f8;
      lVar9 = lStack_100;
      if (*(char *)(param_1 + 0x68) == '\0') goto LAB_00452fdc;
      uVar13 = *(undefined8 *)(param_1 + 0xe8);
      if (local_f8 == 0) {
        lVar16 = 0;
      }
      else {
        lVar24 = *local_108;
                    /* try { // try from 00452e0c to 00452e13 has its CatchHandler @ 004532dc */
        lVar16 = FUN_0043849c(uVar13,local_f8 << 3);
        if ((uVar12 < 8) || (lVar22 = lVar9 * 8 + lVar24, (ulong)(lVar16 - lVar22) < 0x20)) {
          uVar21 = 0;
        }
        else {
          uVar21 = uVar12 & 0xfffffffffffffffc;
          puVar11 = (undefined8 *)(lVar16 + 0x10);
          puVar15 = (undefined8 *)(lVar22 + 0x10);
          uVar20 = uVar21;
          do {
            puVar2 = puVar15 + -1;
            uVar27 = puVar15[-2];
            uVar29 = puVar15[1];
            uVar28 = *puVar15;
            uVar20 = uVar20 - 4;
            puVar15 = puVar15 + 4;
            puVar11[-1] = *puVar2;
            puVar11[-2] = uVar27;
            puVar11[1] = uVar29;
            *puVar11 = uVar28;
            puVar11 = puVar11 + 4;
          } while (uVar20 != 0);
          if (uVar12 == uVar21) goto LAB_00453074;
        }
        lVar22 = uVar12 - uVar21;
        puVar11 = (undefined8 *)(lVar24 + uVar21 * 8 + lVar9 * 8);
        puVar15 = (undefined8 *)(lVar16 + uVar21 * 8);
        do {
          lVar22 = lVar22 + -1;
          *puVar15 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar15 = puVar15 + 1;
        } while (lVar22 != 0);
      }
LAB_00453074:
                    /* try { // try from 00453074 to 00453097 has its CatchHandler @ 004532dc */
      uVar13 = FUN_0043849c(uVar13,0x28);
      FUN_0043c2c4(uVar13,local_130,uVar17,lVar16,uVar12);
      local_a0 = (int)uVar8;
      uStack_9c = (undefined4)((ulong)uVar8 >> 0x20);
                    /* try { // try from 0045309c to 004530a7 has its CatchHandler @ 004532c4 */
      puVar11 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&local_a0);
      *puVar11 = uVar13;
      lVar9 = *local_120 + lStack_118 * 8;
      if (lVar9 != local_120[1]) goto LAB_00452ff0;
    }
LAB_00452ff4:
    lVar9 = *local_108 + lStack_100 * 8;
    if (lVar9 != local_108[1]) {
      local_108[1] = lVar9;
    }
    lVar9 = *local_f0 + lStack_e8 * 0x20;
    if (lVar9 != local_f0[1]) {
      local_f0[1] = lVar9;
    }
    lVar9 = *local_d8 + local_d0 * 8;
    if (lVar9 != local_d8[1]) {
      local_d8[1] = lVar9;
    }
  }
  else if (iVar18 == 0x106) {
LAB_00452760:
    uVar8 = FUN_00452514(param_1);
  }
  else {
    if (iVar18 == 0x119) {
      FUN_0043e5e8(&local_a0,param_1 + 0x70);
      if (local_a0 == 0x106) goto LAB_00452760;
      uVar25 = *(uint *)(param_1 + 0x124);
      iVar18 = *(int *)(param_1 + 0x90);
    }
    uVar17 = 0;
    uStack_98 = (undefined4)*(undefined8 *)(param_1 + 0x9c);
    uStack_94 = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x9c) >> 0x20);
    local_a0 = (int)*(undefined8 *)(param_1 + 0x94);
    uStack_9c = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x94) >> 0x20);
    if ((iVar18 != 0x26) && (iVar18 != 0x7c)) {
      uVar17 = FUN_00455e8c(param_1,0,0);
      *(uint *)(param_1 + 0x124) = uVar25;
    }
    lVar9 = FUN_004533f8(param_1,uVar17,&local_a0);
    uVar17 = *(undefined8 *)(param_1 + 0xe8);
    *(uint *)(param_1 + 0x124) = uVar25;
    plVar10 = (long *)FUN_0043849c(uVar17,8);
    *plVar10 = lVar9;
    uVar8 = FUN_0043849c(uVar17,0x38);
    local_a0 = (int)plVar10;
    uStack_9c = (undefined4)((ulong)plVar10 >> 0x20);
    uStack_98 = 1;
    uStack_94 = 0;
    local_90 = 0;
    FUN_0043b02c(uVar8,lVar9 + 0xc,&local_a0);
    if (*(char *)(param_1 + 0x68) != '\0') {
      uVar17 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x28);
      FUN_0043c2a0();
      local_a0 = (int)uVar8;
      uStack_9c = (undefined4)((ulong)uVar8 >> 0x20);
      puVar11 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&local_a0);
      *puVar11 = uVar17;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_78) {
    return uVar8;
  }
LAB_004533b8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

