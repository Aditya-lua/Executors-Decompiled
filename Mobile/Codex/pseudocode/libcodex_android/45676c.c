// function: FUN_0045676c
// address: 0x45676c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_0045676c(long param_1)

{
  long *plVar1;
  ulong uVar2;
  int iVar3;
  byte bVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  ulong uVar11;
  undefined8 uVar12;
  void *pvVar13;
  undefined8 *puVar14;
  char *pcVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  undefined1 *puVar19;
  undefined8 *puVar20;
  ulong uVar21;
  undefined8 *puVar22;
  ulong uVar23;
  undefined1 *puVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  undefined8 *puVar29;
  long lVar30;
  long lVar31;
  void *pvVar32;
  size_t __n;
  ulong uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  ulong local_120;
  undefined8 local_118;
  ulong uStack_110;
  void *local_108;
  undefined8 *local_100;
  undefined8 uStack_f8;
  long local_f0;
  ulong uStack_e8;
  undefined8 *local_e0;
  ulong uStack_d8;
  uint local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  ulong uStack_a8;
  long *local_a0;
  long lStack_98;
  long local_90;
  long *local_88;
  long local_80;
  ulong local_78;
  long local_70;
  
  lVar5 = tpidr_el0;
  local_88 = (long *)(param_1 + 0x270);
  local_a0 = (long *)(param_1 + 0x288);
  plVar1 = (long *)(param_1 + 0x2a0);
  local_70 = *(long *)(lVar5 + 0x28);
  uVar33 = 0;
  lVar27 = *(long *)(param_1 + 0x458);
  lVar26 = *(long *)(param_1 + 0x450);
  local_90 = 0;
  local_80 = *(long *)(param_1 + 0x278) - *(long *)(param_1 + 0x270) >> 4;
  lVar28 = *(long *)(param_1 + 0x2a8);
  lVar25 = *(long *)(param_1 + 0x2a0);
  lStack_98 = *(long *)(param_1 + 0x290) - *(long *)(param_1 + 0x288) >> 4;
  local_78 = 0;
  lVar16 = lVar27 - lVar26;
  lVar17 = lVar28 - lVar25;
  puVar22 = *(undefined8 **)(param_1 + 0x94);
  local_120 = 1;
  uVar21 = 0;
  do {
    uVar12 = *(undefined8 *)(param_1 + 0xa8);
    uStack_c0 = *(undefined8 *)(param_1 + 0xa0);
    uStack_c8 = (undefined4)*(undefined8 *)(param_1 + 0x98);
    uStack_c4 = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x98) >> 0x20);
    local_d0 = (uint)*(undefined8 *)(param_1 + 0x90);
    uStack_cc = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x90) >> 0x20);
    uStack_a8 = ((undefined8 *)((ulong)&local_d0 | 4))[1];
    local_b0 = *(undefined8 *)((ulong)&local_d0 | 4);
                    /* try { // try from 00456844 to 0045685b has its CatchHandler @ 00457604 */
    local_b8 = uVar12;
    uVar10 = FUN_0043c360(&local_d0);
    FUN_002446d0(param_1 + 0x498,uVar12,uVar10);
    if (*(char *)(param_1 + 0x68) != '\0') {
      bVar4 = *(byte *)(param_1 + 0x498);
      uVar18 = *(ulong *)(param_1 + 0x4a0);
      uVar23 = (ulong)(bVar4 >> 1);
      uVar11 = uVar23;
      lVar30 = param_1 + 0x499;
      if ((bVar4 & 1) != 0) {
        uVar11 = uVar18;
        lVar30 = *(long *)(param_1 + 0x4a8);
      }
      uVar2 = uVar11 + 1;
      if (uVar11 == 0xffffffffffffffff) {
        local_118 = (undefined8 *)0x0;
      }
      else {
                    /* try { // try from 00456894 to 0045696f has its CatchHandler @ 004575f8 */
        local_118 = (undefined8 *)FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),uVar2);
        uVar18 = 0;
        if ((uVar2 < 8) || ((ulong)((long)local_118 - lVar30) < 0x20)) {
LAB_00456928:
          lVar31 = (uVar11 - uVar18) + 1;
          puVar19 = (undefined1 *)((long)local_118 + uVar18);
          puVar24 = (undefined1 *)(lVar30 + uVar18);
          do {
            lVar31 = lVar31 + -1;
            *puVar19 = *puVar24;
            puVar19 = puVar19 + 1;
            puVar24 = puVar24 + 1;
          } while (lVar31 != 0);
        }
        else if (uVar2 < 0x20) {
          uVar23 = 0;
LAB_004568fc:
          uVar18 = uVar2 & 0xfffffffffffffff8;
          lVar31 = uVar23 - uVar18;
          puVar29 = (undefined8 *)((long)local_118 + uVar23);
          puVar20 = (undefined8 *)(lVar30 + uVar23);
          do {
            lVar31 = lVar31 + 8;
            *puVar29 = *puVar20;
            puVar29 = puVar29 + 1;
            puVar20 = puVar20 + 1;
          } while (lVar31 != 0);
          if (uVar2 != uVar18) goto LAB_00456928;
        }
        else {
          uVar18 = uVar2 & 0xffffffffffffffe0;
          puVar29 = local_118 + 2;
          puVar20 = (undefined8 *)(lVar30 + 0x10);
          uVar23 = uVar18;
          do {
            puVar14 = puVar20 + -1;
            uVar12 = puVar20[-2];
            uVar35 = puVar20[1];
            uVar34 = *puVar20;
            uVar23 = uVar23 - 0x20;
            puVar20 = puVar20 + 4;
            puVar29[-1] = *puVar14;
            puVar29[-2] = uVar12;
            puVar29[1] = uVar35;
            *puVar29 = uVar34;
            puVar29 = puVar29 + 4;
          } while (uVar23 != 0);
          if (uVar2 != uVar18) {
            uVar23 = uVar18;
            if ((uVar2 & 0x18) == 0) goto LAB_00456928;
            goto LAB_004568fc;
          }
        }
        bVar4 = *(byte *)(param_1 + 0x498);
        uVar18 = *(ulong *)(param_1 + 0x4a0);
        uVar23 = (ulong)(bVar4 >> 1);
      }
      uStack_110 = uVar23;
      if ((bVar4 & 1) != 0) {
        uStack_110 = uVar18;
      }
      FUN_0045af50(&local_a0,&local_118);
      puVar29 = *(undefined8 **)(param_1 + 0x458);
      if (puVar29 < *(undefined8 **)(param_1 + 0x460)) {
        puVar20 = puVar29 + 1;
        *puVar29 = CONCAT44(uStack_c8,uStack_cc);
LAB_00456a20:
        uVar33 = uVar33 + 1;
        *(undefined8 **)(param_1 + 0x458) = puVar20;
        goto LAB_00456a28;
      }
      pvVar32 = *(void **)(param_1 + 0x450);
      lVar30 = (long)puVar29 - (long)pvVar32 >> 3;
      uVar11 = lVar30 + 1;
      if (uVar11 >> 0x3d == 0) {
        uVar23 = (long)*(undefined8 **)(param_1 + 0x460) - (long)pvVar32;
        uVar18 = (long)uVar23 >> 2;
        if (uVar18 <= uVar11) {
          uVar18 = uVar11;
        }
        if (0x7ffffffffffffff7 < uVar23) {
          uVar18 = 0x1fffffffffffffff;
        }
        if (uVar18 == 0) {
          pvVar13 = (void *)0x0;
LAB_004569e8:
          puVar14 = (undefined8 *)((long)pvVar13 + lVar30 * 8);
          puVar20 = puVar14 + 1;
          *puVar14 = CONCAT44(uStack_c8,uStack_cc);
          memcpy(pvVar13,pvVar32,(long)puVar29 - (long)pvVar32);
          *(void **)(param_1 + 0x450) = pvVar13;
          *(undefined8 **)(param_1 + 0x458) = puVar20;
          *(void **)(param_1 + 0x460) = (void *)((long)pvVar13 + uVar18 * 8);
          if (pvVar32 != (void *)0x0) {
            free(pvVar32);
          }
          goto LAB_00456a20;
        }
        if (uVar18 >> 0x3d == 0) {
                    /* try { // try from 004569d8 to 004569db has its CatchHandler @ 00457604 */
          pvVar13 = (void *)FUN_00860984(uVar18 << 3);
          goto LAB_004569e8;
        }
      }
      else {
LAB_0045744c:
        if (*(long *)(lVar5 + 0x28) != local_70) goto LAB_00457684;
                    /* try { // try from 00457460 to 00457467 has its CatchHandler @ 004575f0 */
        FUN_0045d868((undefined8 *)(param_1 + 0x450));
LAB_00457468:
        if (*(long *)(lVar5 + 0x28) != local_70) goto LAB_00457684;
                    /* try { // try from 0045747c to 0045747f has its CatchHandler @ 004575f4 */
        FUN_00266a44();
      }
      if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* try { // try from 00457494 to 00457497 has its CatchHandler @ 004575f0 */
        FUN_00266a44();
LAB_00457498:
        if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* try { // try from 004574ac to 004574cb has its CatchHandler @ 004575e4 */
          FUN_0045c5d0(plVar1);
LAB_004574b4:
          if (*(long *)(lVar5 + 0x28) == local_70) {
            FUN_00266a44();
LAB_004574cc:
            if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* try { // try from 004574e0 to 004574ff has its CatchHandler @ 004575d0 */
              FUN_0045c5d0(plVar1);
LAB_004574e8:
              if (*(long *)(lVar5 + 0x28) == local_70) {
                uVar12 = FUN_00266a44();
                    /* catch() { ... } // from try @ 00456844 with catch @ 00457604
                       catch() { ... } // from try @ 004569d8 with catch @ 00457604
                       catch() { ... } // from try @ 00456a28 with catch @ 00457604 */
                lVar25 = *(long *)(param_1 + 0x2a0) + lVar17;
                    /* catch() { ... } // from try @ 00457298 with catch @ 00457500 */
                if (lVar25 == *(long *)(param_1 + 0x2a8)) goto LAB_00457528;
LAB_00457620:
                *(long *)(param_1 + 0x2a8) = lVar25;
                lVar25 = *(long *)(param_1 + 0x450) + lVar16;
                if (lVar25 == *(long *)(param_1 + 0x458)) goto LAB_00457540;
LAB_0045763c:
                *(long *)(param_1 + 0x458) = lVar25;
                lVar25 = *local_a0 + lStack_98 * 0x10;
                if (lVar25 == local_a0[1]) goto LAB_00457554;
LAB_00457654:
                local_a0[1] = lVar25;
                lVar25 = *local_88 + local_80 * 0x10;
                if (lVar25 == local_88[1]) goto LAB_00457568;
                while (local_88[1] = lVar25, *(long *)(lVar5 + 0x28) == local_70) {
                  while( true ) {
                    FUN_0085cbfc(uVar12);
                    free(local_108);
                    lVar25 = *(long *)(param_1 + 0x2a0) + lVar17;
                    if (lVar25 != *(long *)(param_1 + 0x2a8)) goto LAB_00457620;
LAB_00457528:
                    lVar25 = *(long *)(param_1 + 0x450) + lVar16;
                    if (lVar25 != *(long *)(param_1 + 0x458)) goto LAB_0045763c;
LAB_00457540:
                    lVar25 = *local_a0 + lStack_98 * 0x10;
                    if (lVar25 != local_a0[1]) goto LAB_00457654;
LAB_00457554:
                    lVar25 = *local_88 + local_80 * 0x10;
                    if (lVar25 != local_88[1]) break;
LAB_00457568:
                    if (*(long *)(lVar5 + 0x28) != local_70) goto LAB_00457684;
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
                    /* try { // try from 00456a28 to 00456a2f has its CatchHandler @ 00457604 */
    uVar11 = FUN_0043f6b8(param_1 + 0x498);
    if ((uVar11 & 1) == 0) {
                    /* try { // try from 00456d34 to 00456d3b has its CatchHandler @ 004575f0 */
      FUN_00443ca4(param_1);
      local_e0 = (undefined8 *)0x0;
      uStack_d8 = 0;
      uStack_110 = uStack_a8;
                    /* try { // try from 00456d4c to 00456d63 has its CatchHandler @ 004575c4 */
      local_118 = puVar22;
      puVar22 = (undefined8 *)
                FUN_004518e8(param_1,&local_118,&local_e0,
                             "Interpolated string literal contains malformed escape sequence");
      goto LAB_00457028;
    }
    bVar4 = *(byte *)(param_1 + 0x498);
    uVar18 = *(ulong *)(param_1 + 0x4a0);
    uVar23 = (ulong)(bVar4 >> 1);
    uVar11 = uVar23;
    lVar30 = param_1 + 0x499;
    if ((bVar4 & 1) != 0) {
      uVar11 = uVar18;
      lVar30 = *(long *)(param_1 + 0x4a8);
    }
    uVar2 = uVar11 + 1;
    if (uVar11 == 0xffffffffffffffff) {
      local_e0 = (undefined8 *)0x0;
    }
    else {
                    /* try { // try from 00456a64 to 00456b47 has its CatchHandler @ 00457600 */
      local_e0 = (undefined8 *)FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),uVar2);
      uVar18 = 0;
      if ((uVar2 < 8) || ((ulong)((long)local_e0 - lVar30) < 0x20)) {
LAB_00456af8:
        lVar31 = (uVar11 - uVar18) + 1;
        puVar19 = (undefined1 *)((long)local_e0 + uVar18);
        puVar24 = (undefined1 *)(lVar30 + uVar18);
        do {
          lVar31 = lVar31 + -1;
          *puVar19 = *puVar24;
          puVar19 = puVar19 + 1;
          puVar24 = puVar24 + 1;
        } while (lVar31 != 0);
      }
      else if (uVar2 < 0x20) {
        uVar23 = 0;
LAB_00456acc:
        uVar18 = uVar2 & 0xfffffffffffffff8;
        lVar31 = uVar23 - uVar18;
        puVar29 = (undefined8 *)((long)local_e0 + uVar23);
        puVar20 = (undefined8 *)(lVar30 + uVar23);
        do {
          lVar31 = lVar31 + 8;
          *puVar29 = *puVar20;
          puVar29 = puVar29 + 1;
          puVar20 = puVar20 + 1;
        } while (lVar31 != 0);
        if (uVar2 != uVar18) goto LAB_00456af8;
      }
      else {
        uVar18 = uVar2 & 0xffffffffffffffe0;
        puVar29 = local_e0 + 2;
        puVar20 = (undefined8 *)(lVar30 + 0x10);
        uVar23 = uVar18;
        do {
          puVar14 = puVar20 + -1;
          uVar12 = puVar20[-2];
          uVar35 = puVar20[1];
          uVar34 = *puVar20;
          uVar23 = uVar23 - 0x20;
          puVar20 = puVar20 + 4;
          puVar29[-1] = *puVar14;
          puVar29[-2] = uVar12;
          puVar29[1] = uVar35;
          *puVar29 = uVar34;
          puVar29 = puVar29 + 4;
        } while (uVar23 != 0);
        if (uVar2 != uVar18) {
          uVar23 = uVar18;
          if ((uVar2 & 0x18) == 0) goto LAB_00456af8;
          goto LAB_00456acc;
        }
      }
      bVar4 = *(byte *)(param_1 + 0x498);
      uVar18 = *(ulong *)(param_1 + 0x4a0);
      uVar23 = (ulong)(bVar4 >> 1);
    }
    uStack_d8 = uVar23;
    if ((bVar4 & 1) != 0) {
      uStack_d8 = uVar18;
    }
    FUN_00443ca4(param_1);
    FUN_0045af50(&local_88,&local_e0);
    if ((local_d0 & 0xfffffffe) == 0x10c) {
LAB_00456e44:
      uVar11 = local_78;
      lVar30 = local_80;
      uVar8 = uStack_c4;
      uVar10 = uStack_c8;
      uStack_c8 = (undefined4)local_78;
      uVar7 = uStack_c8;
      uStack_c4 = (undefined4)(local_78 >> 0x20);
      uVar9 = uStack_c4;
      if (local_78 == 0) {
        local_d0 = 0;
        uStack_cc = 0;
      }
      else {
        lVar31 = *local_88;
        uStack_c8 = uVar10;
        uStack_c4 = uVar8;
                    /* try { // try from 00456e5c to 00456e5f has its CatchHandler @ 004575dc */
        puVar14 = (undefined8 *)FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),local_78 << 4);
        puVar29 = (undefined8 *)(lVar31 + lVar30 * 0x10);
        puVar20 = puVar14;
        do {
          uVar12 = *puVar29;
          uVar11 = uVar11 - 1;
          puVar20[1] = puVar29[1];
          *puVar20 = uVar12;
          puVar29 = puVar29 + 2;
          puVar20 = puVar20 + 2;
        } while (uVar11 != 0);
        local_d0 = (uint)puVar14;
        uStack_cc = (undefined4)((ulong)puVar14 >> 0x20);
      }
      uStack_c8 = uVar7;
      uStack_c4 = uVar9;
      if (uVar21 == 0) {
        local_118 = (undefined8 *)0x0;
      }
      else {
        lVar30 = *(long *)(param_1 + 0x2a0);
                    /* try { // try from 00456e90 to 00456e93 has its CatchHandler @ 004575d8 */
        local_118 = (undefined8 *)FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),uVar21 << 3);
        if ((uVar21 < 8) || ((ulong)((long)local_118 + (lVar25 - (lVar30 + lVar28))) < 0x20)) {
          uVar11 = 0;
        }
        else {
          uVar11 = uVar21 & 0xfffffffffffffffc;
          puVar29 = local_118 + 2;
          puVar20 = (undefined8 *)(lVar17 + lVar30 + 0x10);
          uVar18 = uVar11;
          do {
            puVar14 = puVar20 + -1;
            uVar12 = puVar20[-2];
            uVar35 = puVar20[1];
            uVar34 = *puVar20;
            uVar18 = uVar18 - 4;
            puVar20 = puVar20 + 4;
            puVar29[-1] = *puVar14;
            puVar29[-2] = uVar12;
            puVar29[1] = uVar35;
            *puVar29 = uVar34;
            puVar29 = puVar29 + 4;
          } while (uVar18 != 0);
          if (uVar21 == uVar11) goto LAB_00456ef4;
        }
        lVar31 = uVar21 - uVar11;
        puVar29 = (undefined8 *)(lVar30 + ((lVar28 + uVar11 * 8) - lVar25));
        puVar20 = local_118 + uVar11;
        do {
          lVar31 = lVar31 + -1;
          *puVar20 = *puVar29;
          puVar29 = puVar29 + 1;
          puVar20 = puVar20 + 1;
        } while (lVar31 != 0);
      }
LAB_00456ef4:
      uStack_d8 = uStack_a8;
      uStack_110 = uVar21;
      local_e0 = puVar22;
                    /* try { // try from 00456f08 to 00456f23 has its CatchHandler @ 004575ec */
      puVar22 = (undefined8 *)FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x40);
      FUN_00439288(puVar22,&local_e0,&local_d0,&local_118);
      lVar28 = local_90;
      lVar25 = lStack_98;
      if (*(char *)(param_1 + 0x68) != '\0') {
        uVar12 = *(undefined8 *)(param_1 + 0xe8);
        if (local_90 == 0) {
          puVar29 = (undefined8 *)0x0;
          if (uVar33 == 0) goto LAB_00456fe8;
LAB_00456f74:
          lVar30 = *(long *)(param_1 + 0x450);
                    /* try { // try from 00456f80 to 00457013 has its CatchHandler @ 004575e8 */
          lVar25 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),uVar33 << 3);
          if ((uVar33 < 8) || ((ulong)((lVar26 + lVar25) - (lVar30 + lVar27)) < 0x20)) {
            uVar21 = 0;
          }
          else {
            uVar21 = uVar33 & 0xfffffffffffffffc;
            puVar20 = (undefined8 *)(lVar25 + 0x10);
            puVar14 = (undefined8 *)(lVar16 + lVar30 + 0x10);
            uVar11 = uVar21;
            do {
              puVar6 = puVar14 + -1;
              uVar34 = puVar14[-2];
              uVar36 = puVar14[1];
              uVar35 = *puVar14;
              uVar11 = uVar11 - 4;
              puVar14 = puVar14 + 4;
              puVar20[-1] = *puVar6;
              puVar20[-2] = uVar34;
              puVar20[1] = uVar36;
              *puVar20 = uVar35;
              puVar20 = puVar20 + 4;
            } while (uVar11 != 0);
            if (uVar33 == uVar21) goto LAB_00456ff0;
          }
          lVar31 = uVar33 - uVar21;
          puVar20 = (undefined8 *)(lVar30 + ((lVar27 + uVar21 * 8) - lVar26));
          puVar14 = (undefined8 *)(lVar25 + uVar21 * 8);
          do {
            lVar31 = lVar31 + -1;
            *puVar14 = *puVar20;
            puVar20 = puVar20 + 1;
            puVar14 = puVar14 + 1;
          } while (lVar31 != 0);
        }
        else {
          lVar30 = *local_a0;
                    /* try { // try from 00456f44 to 00456f4b has its CatchHandler @ 004575cc */
          puVar29 = (undefined8 *)FUN_0043849c(uVar12,local_90 << 4);
          puVar20 = (undefined8 *)(lVar30 + lVar25 * 0x10);
          puVar14 = puVar29;
          lVar25 = lVar28;
          do {
            uVar34 = *puVar20;
            lVar25 = lVar25 + -1;
            puVar14[1] = puVar20[1];
            *puVar14 = uVar34;
            puVar20 = puVar20 + 2;
            puVar14 = puVar14 + 2;
          } while (lVar25 != 0);
          if (uVar33 != 0) goto LAB_00456f74;
LAB_00456fe8:
          lVar25 = 0;
        }
LAB_00456ff0:
        uVar12 = FUN_0043849c(uVar12,0x28);
        FUN_0043bf5c(uVar12,puVar29,lVar28,lVar25,uVar33);
                    /* try { // try from 00457018 to 00457023 has its CatchHandler @ 004575d4 */
        local_e0 = puVar22;
        puVar29 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&local_e0);
        *puVar29 = uVar12;
      }
      goto LAB_00457028;
    }
    if (*(int *)(param_1 + 0x90) - 0x10bU < 2) {
                    /* try { // try from 00456c68 to 00456c6f has its CatchHandler @ 004575e0 */
      FUN_00443ca4(param_1);
      local_118 = (undefined8 *)0x0;
      uStack_110 = 0;
                    /* try { // try from 00456c74 to 00456cef has its CatchHandler @ 004575e4 */
      uVar12 = FUN_004518e8(param_1,&local_b0,&local_118,
                            "Malformed interpolated string, expected expression inside \'{}\'");
      puVar29 = *(undefined8 **)(param_1 + 0x2a8);
      if (puVar29 < *(undefined8 **)(param_1 + 0x2b0)) goto LAB_00456da0;
      pvVar32 = (void *)*plVar1;
      __n = (long)puVar29 - (long)pvVar32;
      lVar30 = (long)__n >> 3;
      uVar11 = lVar30 + 1;
      if (uVar11 >> 0x3d != 0) goto LAB_00457498;
      uVar23 = (long)*(undefined8 **)(param_1 + 0x2b0) - (long)pvVar32;
      uVar18 = (long)uVar23 >> 2;
      if (uVar18 <= uVar11) {
        uVar18 = uVar11;
      }
      if (0x7ffffffffffffff7 < uVar23) {
        uVar18 = 0x1fffffffffffffff;
      }
      if (uVar18 == 0) {
LAB_00456e04:
        pvVar13 = (void *)0x0;
      }
      else {
        if (uVar18 >> 0x3d != 0) goto LAB_004574b4;
        pvVar13 = (void *)FUN_00860984(uVar18 << 3);
      }
LAB_00456e08:
      puVar29 = (undefined8 *)((long)pvVar13 + lVar30 * 8);
      puVar20 = puVar29 + 1;
      *puVar29 = uVar12;
      memcpy(pvVar13,pvVar32,__n);
      *(void **)(param_1 + 0x2a0) = pvVar13;
      *(undefined8 **)(param_1 + 0x2a8) = puVar20;
      *(void **)(param_1 + 0x2b0) = (void *)((long)pvVar13 + uVar18 * 8);
      if (pvVar32 != (void *)0x0) {
        free(pvVar32);
      }
LAB_00456e3c:
      uVar21 = uVar21 + 1;
      *(undefined8 **)(param_1 + 0x2a8) = puVar20;
      goto LAB_00456e44;
    }
    if (*(int *)(param_1 + 0x90) == 0x11e) {
                    /* try { // try from 00456d6c to 00456d73 has its CatchHandler @ 004575e0 */
      FUN_00443ca4(param_1);
      local_118 = (undefined8 *)0x0;
      uStack_110 = 0;
                    /* try { // try from 00456d78 to 00456dfb has its CatchHandler @ 004575d0 */
      uVar12 = FUN_004518e8(param_1,&local_b0,&local_118,
                            "Malformed interpolated string; did you forget to add a \'`\'?");
      puVar29 = *(undefined8 **)(param_1 + 0x2a8);
      if (*(undefined8 **)(param_1 + 0x2b0) <= puVar29) {
        pvVar32 = (void *)*plVar1;
        __n = (long)puVar29 - (long)pvVar32;
        lVar30 = (long)__n >> 3;
        uVar11 = lVar30 + 1;
        if (uVar11 >> 0x3d != 0) goto LAB_004574cc;
        uVar23 = (long)*(undefined8 **)(param_1 + 0x2b0) - (long)pvVar32;
        uVar18 = (long)uVar23 >> 2;
        if (uVar18 <= uVar11) {
          uVar18 = uVar11;
        }
        if (0x7ffffffffffffff7 < uVar23) {
          uVar18 = 0x1fffffffffffffff;
        }
        if (uVar18 == 0) goto LAB_00456e04;
        if (uVar18 >> 0x3d == 0) {
          pvVar13 = (void *)FUN_00860984(uVar18 << 3);
          goto LAB_00456e08;
        }
        goto LAB_004574e8;
      }
LAB_00456da0:
      puVar20 = puVar29 + 1;
      *puVar29 = uVar12;
      goto LAB_00456e3c;
    }
                    /* try { // try from 00456b70 to 00456bef has its CatchHandler @ 004575fc */
    uVar12 = FUN_0044b900(param_1,0);
    puVar29 = *(undefined8 **)(param_1 + 0x2a8);
    if (puVar29 < *(undefined8 **)(param_1 + 0x2b0)) {
      puVar14 = puVar29 + 1;
      *puVar29 = uVar12;
    }
    else {
      pvVar32 = (void *)*plVar1;
      lVar30 = (long)puVar29 - (long)pvVar32 >> 3;
      uVar11 = lVar30 + 1;
      if (uVar11 >> 0x3d != 0) {
        if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* try { // try from 00457444 to 0045744b has its CatchHandler @ 004575f4 */
          FUN_0045c5d0(plVar1);
          goto LAB_0045744c;
        }
        goto LAB_00457684;
      }
      uVar23 = (long)*(undefined8 **)(param_1 + 0x2b0) - (long)pvVar32;
      uVar18 = (long)uVar23 >> 2;
      if (uVar18 <= uVar11) {
        uVar18 = uVar11;
      }
      if (0x7ffffffffffffff7 < uVar23) {
        uVar18 = 0x1fffffffffffffff;
      }
      if (uVar18 == 0) {
        pvVar13 = (void *)0x0;
      }
      else {
        if (uVar18 >> 0x3d != 0) goto LAB_00457468;
        pvVar13 = (void *)FUN_00860984(uVar18 << 3);
      }
      puVar20 = (undefined8 *)((long)pvVar13 + lVar30 * 8);
      puVar14 = puVar20 + 1;
      *puVar20 = uVar12;
      memcpy(pvVar13,pvVar32,(long)puVar29 - (long)pvVar32);
      *(void **)(param_1 + 0x2a0) = pvVar13;
      *(undefined8 **)(param_1 + 0x2a8) = puVar14;
      *(void **)(param_1 + 0x2b0) = (void *)((long)pvVar13 + uVar18 * 8);
      if (pvVar32 != (void *)0x0) {
        free(pvVar32);
      }
    }
    iVar3 = *(int *)(param_1 + 0x90);
    uVar11 = uVar21 + 1;
    *(undefined8 **)(param_1 + 0x2a8) = puVar14;
    if (2 < iVar3 - 0x10aU) break;
    local_120 = local_120 + 1;
    uVar21 = uVar11;
  } while( true );
  if (iVar3 != 0) {
    if (iVar3 != 0x11e) {
      if (iVar3 == 0x121) {
                    /* try { // try from 00456d0c to 00456d13 has its CatchHandler @ 004575e0 */
        FUN_00443ca4(param_1);
        local_118 = (undefined8 *)0x0;
        uStack_110 = 0;
                    /* try { // try from 00456d18 to 00456d2f has its CatchHandler @ 004575a8 */
        puVar22 = (undefined8 *)
                  FUN_004518e8(param_1,&local_b0,&local_118,
                               "Double braces are not permitted within interpolated strings; did you mean \'\\{\'?"
                              );
      }
      else {
        local_f0 = 0;
        uStack_e8 = 0;
                    /* try { // try from 004571e8 to 004571f7 has its CatchHandler @ 004575ac */
        FUN_0043c368(&local_118,param_1 + 0x90);
        pvVar32 = local_108;
        if (((ulong)local_118 & 1) == 0) {
          pvVar32 = (void *)((long)&local_118 + 1);
        }
                    /* try { // try from 00457208 to 0045721f has its CatchHandler @ 00457504 */
        puVar22 = (undefined8 *)
                  FUN_004518e8(param_1,&local_b0,&local_f0,"Malformed interpolated string, got %s",
                               pvVar32);
        if (((ulong)local_118 & 1) != 0) {
          free(local_108);
        }
      }
      goto LAB_00457028;
    }
                    /* try { // try from 00457140 to 00457147 has its CatchHandler @ 004575e0 */
    FUN_00443ca4(param_1);
  }
  uVar18 = local_78;
  lVar30 = local_80;
  if (local_78 == 0) {
    local_118 = (undefined8 *)0x0;
    if (uVar11 == 0) goto LAB_00457244;
LAB_00457188:
    uStack_110 = uVar18;
    lVar30 = *(long *)(param_1 + 0x2a0);
                    /* try { // try from 00457194 to 00457197 has its CatchHandler @ 004575b4 */
    local_f0 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),uVar11 * 8);
    uVar21 = uVar21 + 1;
    if ((uVar21 < 8) || ((ulong)((lVar25 + local_f0) - (lVar30 + lVar28)) < 0x20)) {
      uVar18 = 0;
    }
    else {
      uVar18 = uVar21 & 0xfffffffffffffffc;
      puVar29 = (undefined8 *)(local_f0 + 0x10);
      local_120 = local_120 & 0xfffffffffffffffc;
      puVar20 = (undefined8 *)(lVar17 + lVar30 + 0x10);
      do {
        puVar14 = puVar20 + -1;
        uVar12 = puVar20[-2];
        uVar35 = puVar20[1];
        uVar34 = *puVar20;
        local_120 = local_120 - 4;
        puVar20 = puVar20 + 4;
        puVar29[-1] = *puVar14;
        puVar29[-2] = uVar12;
        puVar29[1] = uVar35;
        *puVar29 = uVar34;
        puVar29 = puVar29 + 4;
      } while (local_120 != 0);
      if (uVar21 == uVar18) goto LAB_00457248;
    }
    do {
      lVar25 = uVar18 * 8;
      uVar18 = uVar18 + 1;
      *(undefined8 *)(local_f0 + lVar25) = *(undefined8 *)(lVar30 + lVar17 + lVar25);
    } while (uVar21 != uVar18);
  }
  else {
    lVar31 = *local_88;
                    /* try { // try from 00457160 to 00457163 has its CatchHandler @ 004575b8 */
    local_118 = (undefined8 *)FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),local_78 << 4);
    puVar29 = (undefined8 *)(lVar31 + lVar30 * 0x10);
    puVar20 = local_118;
    uVar23 = uVar18;
    do {
      uVar12 = *puVar29;
      uVar23 = uVar23 - 1;
      puVar20[1] = puVar29[1];
      *puVar20 = uVar12;
      puVar29 = puVar29 + 2;
      puVar20 = puVar20 + 2;
    } while (uVar23 != 0);
    if (uVar11 != 0) goto LAB_00457188;
LAB_00457244:
    uStack_110 = uVar18;
    local_f0 = 0;
  }
LAB_00457248:
  uStack_f8 = *(undefined8 *)(param_1 + 0xb8);
  local_100 = puVar22;
  uStack_e8 = uVar11;
                    /* try { // try from 0045725c to 00457277 has its CatchHandler @ 004575c8 */
  puVar22 = (undefined8 *)FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x40);
  FUN_00439288(puVar22,&local_100,&local_118,&local_f0);
  lVar28 = local_90;
  lVar25 = lStack_98;
  if (*(char *)(param_1 + 0x68) != '\0') {
    uVar12 = *(undefined8 *)(param_1 + 0xe8);
    if (local_90 == 0) {
      puVar29 = (undefined8 *)0x0;
      if (uVar33 == 0) goto LAB_0045733c;
LAB_004572c8:
      lVar30 = *(long *)(param_1 + 0x450);
                    /* try { // try from 004572d4 to 00457367 has its CatchHandler @ 004575c0 */
      lVar25 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),uVar33 << 3);
      if ((uVar33 < 8) || ((ulong)((lVar26 + lVar25) - (lVar30 + lVar27)) < 0x20)) {
        uVar21 = 0;
      }
      else {
        uVar21 = uVar33 & 0xfffffffffffffffc;
        puVar20 = (undefined8 *)(lVar25 + 0x10);
        puVar14 = (undefined8 *)(lVar16 + lVar30 + 0x10);
        uVar11 = uVar21;
        do {
          puVar6 = puVar14 + -1;
          uVar34 = puVar14[-2];
          uVar36 = puVar14[1];
          uVar35 = *puVar14;
          uVar11 = uVar11 - 4;
          puVar14 = puVar14 + 4;
          puVar20[-1] = *puVar6;
          puVar20[-2] = uVar34;
          puVar20[1] = uVar36;
          *puVar20 = uVar35;
          puVar20 = puVar20 + 4;
        } while (uVar11 != 0);
        if (uVar33 == uVar21) goto LAB_00457344;
      }
      lVar31 = uVar33 - uVar21;
      puVar20 = (undefined8 *)(lVar30 + ((lVar27 + uVar21 * 8) - lVar26));
      puVar14 = (undefined8 *)(lVar25 + uVar21 * 8);
      do {
        lVar31 = lVar31 + -1;
        *puVar14 = *puVar20;
        puVar20 = puVar20 + 1;
        puVar14 = puVar14 + 1;
      } while (lVar31 != 0);
    }
    else {
      lVar30 = *local_a0;
                    /* try { // try from 00457298 to 0045729f has its CatchHandler @ 00457500 */
      puVar29 = (undefined8 *)FUN_0043849c(uVar12,local_90 << 4);
      puVar20 = (undefined8 *)(lVar30 + lVar25 * 0x10);
      puVar14 = puVar29;
      lVar25 = lVar28;
      do {
        uVar34 = *puVar20;
        lVar25 = lVar25 + -1;
        puVar14[1] = puVar20[1];
        *puVar14 = uVar34;
        puVar20 = puVar20 + 2;
        puVar14 = puVar14 + 2;
      } while (lVar25 != 0);
      if (uVar33 != 0) goto LAB_004572c8;
LAB_0045733c:
      lVar25 = 0;
    }
LAB_00457344:
    uVar12 = FUN_0043849c(uVar12,0x28);
    FUN_0043bf5c(uVar12,puVar29,lVar28,lVar25,uVar33);
                    /* try { // try from 0045736c to 00457377 has its CatchHandler @ 004575b0 */
    local_100 = puVar22;
    puVar29 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&local_100);
    *puVar29 = uVar12;
  }
                    /* try { // try from 0045737c to 004573af has its CatchHandler @ 004575bc */
  uVar33 = FUN_0043f698(param_1 + 0x70);
  if ((uVar33 & 0xff00000000) == 0) {
    pcVar15 = "Malformed interpolated string; did you forget to add a \'`\'?";
  }
  else {
    if ((int)uVar33 != 0) goto LAB_00457028;
    pcVar15 = "Malformed interpolated string; did you forget to add a \'}\'?";
  }
  FUN_0044c204(param_1,param_1 + 0xb0,pcVar15);
LAB_00457028:
  lVar17 = *(long *)(param_1 + 0x2a0) + lVar17;
  if (lVar17 != *(long *)(param_1 + 0x2a8)) {
    *(long *)(param_1 + 0x2a8) = lVar17;
  }
  lVar16 = *(long *)(param_1 + 0x450) + lVar16;
  if (lVar16 != *(long *)(param_1 + 0x458)) {
    *(long *)(param_1 + 0x458) = lVar16;
  }
  lVar17 = *local_a0 + lStack_98 * 0x10;
  if (lVar17 != local_a0[1]) {
    local_a0[1] = lVar17;
  }
  lVar17 = *local_88 + local_80 * 0x10;
  if (lVar17 != local_88[1]) {
    local_88[1] = lVar17;
  }
  if (*(long *)(lVar5 + 0x28) == local_70) {
    return puVar22;
  }
LAB_00457684:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

