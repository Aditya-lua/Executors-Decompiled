// function: FUN_004455cc
// address: 0x4455cc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_004455cc(long param_1)

{
  long *plVar1;
  long **pplVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte bVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 *puVar11;
  void *__dest;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  undefined8 extraout_x8;
  long lVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  undefined8 *puVar20;
  int *piVar21;
  void *__src;
  long lVar22;
  undefined8 *puVar23;
  long lVar24;
  undefined8 uVar25;
  ulong uVar26;
  int iVar27;
  undefined8 uVar28;
  ulong uVar29;
  undefined8 uVar30;
  long lVar31;
  undefined1 auVar32 [16];
  undefined8 local_198;
  undefined8 local_178;
  long local_170;
  ulong uStack_168;
  long local_160;
  ulong uStack_158;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  long *local_140;
  long lStack_138;
  ulong local_130;
  long *local_128;
  long local_120;
  ulong local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  ulong local_d8;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_a8 [32];
  undefined8 local_88;
  long local_78;
  
  lVar17 = tpidr_el0;
  local_78 = *(long *)(lVar17 + 0x28);
  uVar25 = *(undefined8 *)(param_1 + 0x94);
  FUN_00443ca4();
  FUN_0044c0c4(auStack_a8,param_1,0);
  piVar21 = (int *)(param_1 + 0x90);
  local_e8._0_4_ = (undefined4)uVar25;
  uVar4 = (undefined4)local_e8;
  local_e8._4_4_ = (undefined4)((ulong)uVar25 >> 0x20);
  uVar5 = local_e8._4_4_;
  if (*piVar21 != 0x3d) {
    local_f8 = 0;
    uStack_e0 = (*(long *)(param_1 + 0x308) - *(long *)(param_1 + 0x300) >> 4) * -0x5555555555555555
    ;
    local_e8 = (long *)(param_1 + 0x300);
    local_f0 = 0;
    local_d8 = 0;
                    /* try { // try from 00445690 to 0044569b has its CatchHandler @ 00446118 */
    FUN_0044c994(&local_e8,auStack_a8);
    iVar27 = *piVar21;
    if (iVar27 == 0x2c) {
      if (*(char *)(param_1 + 0x68) == '\0') {
                    /* try { // try from 004459bc to 004459c3 has its CatchHandler @ 00446118 */
        FUN_00443ca4(param_1);
                    /* try { // try from 004459c4 to 004459e7 has its CatchHandler @ 004460b0 */
        FUN_0044cad4(&local_d0,param_1,&local_e8,0,0,0,0,0);
      }
      else {
        local_128 = *(long **)(param_1 + 0x94);
                    /* try { // try from 004456b8 to 004456bf has its CatchHandler @ 004460b8 */
        FUN_00443ca4(param_1);
                    /* try { // try from 004456c0 to 004456e3 has its CatchHandler @ 004460b4 */
        FUN_0044cad4(&local_d0,param_1,&local_e8,0,&local_f8,&local_128,0,0);
      }
      iVar27 = *piVar21;
    }
    uStack_108 = *(undefined8 *)(param_1 + 0x9c);
    local_110 = *(undefined8 *)(param_1 + 0x94);
    if (iVar27 == 0x12d) {
                    /* try { // try from 004459fc to 00445a1b has its CatchHandler @ 00446114 */
      FUN_00443ca4(param_1);
    }
    else {
      FUN_0045b1a8(param_1,0x12d,"for loop");
    }
    local_128 = (long *)(param_1 + 0x2a0);
    local_120 = *(long *)(param_1 + 0x2a8) - *(long *)(param_1 + 0x2a0) >> 3;
    local_130 = 0;
    lStack_138 = *(long *)(param_1 + 0x458) - *(long *)(param_1 + 0x450) >> 3;
    local_140 = (long *)(param_1 + 0x450);
    local_118 = 0;
    pplVar2 = (long **)0x0;
    if (*(char *)(param_1 + 0x68) != '\0') {
      pplVar2 = &local_140;
    }
                    /* try { // try from 00445a60 to 00445a6b has its CatchHandler @ 004460f8 */
    FUN_0044cee0(param_1,&local_128,pplVar2);
    uStack_b8 = *(undefined8 *)(param_1 + 0xa8);
    uStack_c0 = *(undefined8 *)(param_1 + 0xa0);
    iVar3 = *piVar21;
    uStack_c8 = (undefined4)*(undefined8 *)(param_1 + 0x98);
    uStack_c4 = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x98) >> 0x20);
    local_d0 = (undefined4)*(undefined8 *)piVar21;
    uStack_cc = (undefined4)((ulong)*(undefined8 *)piVar21 >> 0x20);
    if (iVar3 == 0x125) {
                    /* try { // try from 00445a80 to 00445a9f has its CatchHandler @ 004460dc */
      FUN_00443ca4(param_1);
    }
    else {
      FUN_0045b1a8(param_1,0x125,"for loop");
    }
    lVar24 = *(long *)(param_1 + 0x1b8);
    lVar15 = *(long *)(param_1 + 0x1c0);
    plVar1 = (long *)(param_1 + 0x318);
    *(int *)(*(long *)(param_1 + 0x160) + -4) = *(int *)(*(long *)(param_1 + 0x160) + -4) + 1;
    lVar16 = *(long *)(param_1 + 800);
    lVar19 = *(long *)(param_1 + 0x318);
    if (local_d8 == 0) {
      uVar18 = 0;
      lVar31 = lVar15;
      lVar22 = lVar24;
    }
    else {
      lVar31 = 0;
      uVar26 = 0;
      do {
        while( true ) {
          uVar18 = uVar26;
                    /* try { // try from 00445b20 to 00445b93 has its CatchHandler @ 00446168 */
          uVar25 = FUN_0044c2e8(param_1,*local_e8 + uStack_e0 * 0x30 + lVar31);
          puVar11 = *(undefined8 **)(param_1 + 800);
          if (puVar11 < *(undefined8 **)(param_1 + 0x328)) break;
          __src = (void *)*plVar1;
          lVar22 = (long)puVar11 - (long)__src >> 3;
          uVar26 = lVar22 + 1;
          if (uVar26 >> 0x3d != 0) {
            if (*(long *)(lVar17 + 0x28) == local_78) {
                    /* try { // try from 00446090 to 004460af has its CatchHandler @ 00446164 */
              FUN_0045c594(plVar1);
LAB_00446098:
              if (*(long *)(lVar17 + 0x28) == local_78) {
                FUN_00266a44();
                    /* catch() { ... } // from try @ 004459c4 with catch @ 004460b0 */
                    /* catch() { ... } // from try @ 00445690 with catch @ 00446118
                       catch() { ... } // from try @ 004459bc with catch @ 00446118 */
                lVar17 = *local_e8 + uStack_e0 * 0x30;
                if (lVar17 == local_e8[1]) goto LAB_004461c4;
LAB_0044622c:
                local_e8[1] = lVar17;
                if (*(long *)(lVar15 + 0x28) == local_78) {
                  do {
                    FUN_0085cbfc();
                    *(undefined8 *)(param_1 + 800) = extraout_x8;
                    lVar17 = *local_140 + lStack_138 * 8;
                    if (lVar17 == local_140[1]) {
                      lVar17 = *local_128 + local_120 * 8;
                      if (lVar17 != local_128[1]) goto LAB_0044620c;
LAB_004461a8:
                      lVar17 = *local_e8 + uStack_e0 * 0x30;
                      if (lVar17 != local_e8[1]) goto LAB_0044622c;
                    }
                    else {
                      local_140[1] = lVar17;
                      lVar17 = *local_128 + local_120 * 8;
                      if (lVar17 == local_128[1]) goto LAB_004461a8;
LAB_0044620c:
                      local_128[1] = lVar17;
                      lVar17 = *local_e8 + uStack_e0 * 0x30;
                      if (lVar17 != local_e8[1]) goto LAB_0044622c;
                    }
LAB_004461c4:
                    if (*(long *)(lVar15 + 0x28) != local_78) break;
                  } while( true );
                }
              }
            }
            goto LAB_00446244;
          }
          uVar13 = (long)*(undefined8 **)(param_1 + 0x328) - (long)__src;
          uVar29 = (long)uVar13 >> 2;
          if (uVar29 <= uVar26) {
            uVar29 = uVar26;
          }
          if (0x7ffffffffffffff7 < uVar13) {
            uVar29 = 0x1fffffffffffffff;
          }
          if (uVar29 == 0) {
            __dest = (void *)0x0;
          }
          else {
            if (uVar29 >> 0x3d != 0) goto LAB_00446098;
            __dest = (void *)FUN_00860984(uVar29 << 3);
          }
          puVar20 = (undefined8 *)((long)__dest + lVar22 * 8);
          puVar23 = puVar20 + 1;
          *puVar20 = uVar25;
          memcpy(__dest,__src,(long)puVar11 - (long)__src);
          *(void **)(param_1 + 0x318) = __dest;
          *(undefined8 **)(param_1 + 800) = puVar23;
          *(void **)(param_1 + 0x328) = (void *)((long)__dest + uVar29 * 8);
          if (__src != (void *)0x0) {
            free(__src);
          }
          lVar31 = lVar31 + 0x30;
          *(undefined8 **)(param_1 + 800) = puVar23;
          uVar26 = uVar18 + 1;
          if (local_d8 <= uVar18 + 1) goto LAB_00445bf0;
        }
        *puVar11 = uVar25;
        lVar31 = lVar31 + 0x30;
        *(undefined8 **)(param_1 + 800) = puVar11 + 1;
        uVar26 = uVar18 + 1;
      } while (uVar18 + 1 < local_d8);
LAB_00445bf0:
      uVar18 = uVar18 + 1;
      lVar31 = *(long *)(param_1 + 0x1c0);
      lVar22 = *(long *)(param_1 + 0x1b8);
    }
                    /* try { // try from 00445c0c to 00445c13 has its CatchHandler @ 00446144 */
    lVar12 = FUN_00444394(param_1);
    lVar14 = *(long *)(param_1 + 0x1b8);
    lVar10 = *(long *)(param_1 + 0x1c0);
    uVar26 = (ulong)(lVar31 - lVar22) >> 3 & 0xffffffff;
    uVar29 = lVar10 - lVar14 >> 3;
    if (uVar26 < uVar29) {
      do {
        uVar25 = *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x1b8) + uVar29 * 8 + -8) + 0x18);
                    /* try { // try from 00445c44 to 00445c4b has its CatchHandler @ 0044615c */
        puVar11 = (undefined8 *)FUN_0045b058(param_1 + 0x180);
        uVar29 = uVar29 - 1;
        *puVar11 = uVar25;
      } while (uVar26 < uVar29);
      lVar14 = *(long *)(param_1 + 0x1b8);
      lVar10 = *(long *)(param_1 + 0x1c0);
      uVar29 = lVar10 - lVar14 >> 3;
    }
    if (uVar26 < uVar29 || uVar26 - uVar29 == 0) {
      if (uVar26 < uVar29) {
        lVar10 = lVar14 + uVar26 * 8;
        *(long *)(param_1 + 0x1c0) = lVar10;
      }
    }
    else {
                    /* try { // try from 00445c70 to 00445c77 has its CatchHandler @ 00446144 */
      FUN_0045d058(param_1 + 0x1b8,uVar26 - uVar29);
      lVar14 = *(long *)(param_1 + 0x1b8);
      lVar10 = *(long *)(param_1 + 0x1c0);
    }
    uVar26 = lVar10 - lVar14 >> 3;
    uVar29 = (ulong)(lVar15 - lVar24) >> 3 & 0xffffffff;
    *(int *)(*(long *)(param_1 + 0x160) + -4) = *(int *)(*(long *)(param_1 + 0x160) + -4) + -1;
    if (uVar29 < uVar26) {
      do {
        uVar25 = *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x1b8) + uVar26 * 8 + -8) + 0x18);
                    /* try { // try from 00445ccc to 00445cd3 has its CatchHandler @ 00446154 */
        puVar11 = (undefined8 *)FUN_0045b058(param_1 + 0x180);
        uVar26 = uVar26 - 1;
        *puVar11 = uVar25;
      } while (uVar29 < uVar26);
      lVar14 = *(long *)(param_1 + 0x1b8);
      uVar26 = *(long *)(param_1 + 0x1c0) - lVar14 >> 3;
    }
    if (uVar29 < uVar26 || uVar29 - uVar26 == 0) {
      if (uVar29 < uVar26) {
        *(ulong *)(param_1 + 0x1c0) = lVar14 + uVar29 * 8;
      }
    }
    else {
                    /* try { // try from 00445cf8 to 00445cff has its CatchHandler @ 00446144 */
      FUN_0045d058(param_1 + 0x1b8,uVar29 - uVar26);
    }
    uVar25 = *(undefined8 *)(param_1 + 0x9c);
    local_150 = local_d0;
    uStack_14c = uStack_cc;
    uStack_148 = uStack_c8;
                    /* try { // try from 00445d28 to 00445d37 has its CatchHandler @ 004460d4 */
    bVar6 = FUN_0044c5d0(param_1,0x128,&local_150);
    *(byte *)(lVar12 + 0x30) = bVar6 & 1;
    uVar7 = *(undefined8 *)(param_1 + 0xe8);
    uStack_148 = (undefined4)uVar25;
    uStack_144 = (undefined4)((ulong)uVar25 >> 0x20);
    local_150 = uVar4;
    uStack_14c = uVar5;
    if (uVar18 == 0) {
      local_160 = 0;
    }
    else {
      lVar24 = *plVar1;
                    /* try { // try from 00445d5c to 00445d63 has its CatchHandler @ 004460cc */
      local_160 = FUN_0043849c(uVar7,uVar18 << 3);
      if ((uVar18 < 8) || ((ulong)((lVar19 + local_160) - (lVar24 + lVar16)) < 0x20)) {
        uVar26 = 0;
      }
      else {
        uVar26 = uVar18 & 0xfffffffffffffffc;
        puVar11 = (undefined8 *)(local_160 + 0x10);
        puVar20 = (undefined8 *)((lVar16 - lVar19) + lVar24 + 0x10);
        uVar29 = uVar26;
        do {
          puVar23 = puVar20 + -1;
          uVar25 = puVar20[-2];
          uVar30 = puVar20[1];
          uVar28 = *puVar20;
          uVar29 = uVar29 - 4;
          puVar20 = puVar20 + 4;
          puVar11[-1] = *puVar23;
          puVar11[-2] = uVar25;
          puVar11[1] = uVar30;
          *puVar11 = uVar28;
          puVar11 = puVar11 + 4;
        } while (uVar29 != 0);
        if (uVar18 == uVar26) goto LAB_00445dbc;
      }
      lVar15 = uVar18 - uVar26;
      puVar11 = (undefined8 *)(lVar24 + ((lVar16 + uVar26 * 8) - lVar19));
      puVar20 = (undefined8 *)(local_160 + uVar26 * 8);
      do {
        lVar15 = lVar15 + -1;
        *puVar20 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar20 = puVar20 + 1;
      } while (lVar15 != 0);
    }
LAB_00445dbc:
    uVar26 = local_118;
    lVar24 = local_120;
    uStack_158 = uVar18;
    if (local_118 == 0) {
      local_170 = 0;
    }
    else {
      lVar15 = *local_128;
                    /* try { // try from 00445dd8 to 00445e6f has its CatchHandler @ 0044614c */
      local_170 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),local_118 << 3);
      if ((uVar26 < 8) || (lVar31 = lVar24 * 8 + lVar15, (ulong)(local_170 - lVar31) < 0x20)) {
        uVar18 = 0;
      }
      else {
        uVar18 = uVar26 & 0xfffffffffffffffc;
        puVar11 = (undefined8 *)(local_170 + 0x10);
        puVar20 = (undefined8 *)(lVar31 + 0x10);
        uVar29 = uVar18;
        do {
          puVar23 = puVar20 + -1;
          uVar25 = puVar20[-2];
          uVar30 = puVar20[1];
          uVar28 = *puVar20;
          uVar29 = uVar29 - 4;
          puVar20 = puVar20 + 4;
          puVar11[-1] = *puVar23;
          puVar11[-2] = uVar25;
          puVar11[1] = uVar30;
          *puVar11 = uVar28;
          puVar11 = puVar11 + 4;
        } while (uVar29 != 0);
        if (uVar26 == uVar18) goto LAB_00445e28;
      }
      lVar31 = uVar26 - uVar18;
      puVar11 = (undefined8 *)(lVar15 + uVar18 * 8 + lVar24 * 8);
      puVar20 = (undefined8 *)(local_170 + uVar18 * 8);
      do {
        lVar31 = lVar31 + -1;
        *puVar20 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar20 = puVar20 + 1;
      } while (lVar31 != 0);
    }
LAB_00445e28:
    uStack_168 = uVar26;
    uVar25 = FUN_0043849c(uVar7,0x70);
    FUN_00439d60(uVar25,&local_150,&local_160,&local_170,lVar12,iVar27 == 0x12d,&local_110,
                 iVar3 == 0x125,(ulong)&local_d0 | 4);
    if (*(char *)(param_1 + 0x68) != '\0') {
      uVar7 = *(undefined8 *)(param_1 + 0xe8);
                    /* try { // try from 00445e7c to 00445e87 has its CatchHandler @ 004460c4 */
      auVar32 = FUN_0044cff8(param_1,&local_e8);
      uVar18 = local_130;
      lVar24 = lStack_138;
      if (local_130 == 0) {
        lVar15 = 0;
      }
      else {
        lVar31 = *local_140;
                    /* try { // try from 00445ea8 to 00445f23 has its CatchHandler @ 0044613c */
        lVar15 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),local_130 << 3);
        if ((uVar18 < 8) || (lVar22 = lVar24 * 8 + lVar31, (ulong)(lVar15 - lVar22) < 0x20)) {
          uVar26 = 0;
        }
        else {
          uVar26 = uVar18 & 0xfffffffffffffffc;
          puVar11 = (undefined8 *)(lVar15 + 0x10);
          puVar20 = (undefined8 *)(lVar22 + 0x10);
          uVar29 = uVar26;
          do {
            puVar23 = puVar20 + -1;
            uVar28 = puVar20[-2];
            uVar8 = puVar20[1];
            uVar30 = *puVar20;
            uVar29 = uVar29 - 4;
            puVar20 = puVar20 + 4;
            puVar11[-1] = *puVar23;
            puVar11[-2] = uVar28;
            puVar11[1] = uVar8;
            *puVar11 = uVar30;
            puVar11 = puVar11 + 4;
          } while (uVar29 != 0);
          if (uVar18 == uVar26) goto LAB_00445efc;
        }
        lVar22 = uVar18 - uVar26;
        puVar11 = (undefined8 *)(lVar31 + uVar26 * 8 + lVar24 * 8);
        puVar20 = (undefined8 *)(lVar15 + uVar26 * 8);
        do {
          lVar22 = lVar22 + -1;
          *puVar20 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar20 = puVar20 + 1;
        } while (lVar22 != 0);
      }
LAB_00445efc:
      uVar7 = FUN_0043849c(uVar7,0x38);
      FUN_0043c030(uVar7,auVar32._0_8_,auVar32._8_8_,local_f8,local_f0,lVar15,uVar18);
      local_150 = (undefined4)uVar25;
      uStack_14c = (undefined4)((ulong)uVar25 >> 0x20);
                    /* try { // try from 00445f28 to 00445f33 has its CatchHandler @ 004460bc */
      puVar11 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&local_150);
      *puVar11 = uVar7;
    }
    lVar24 = *(long *)(param_1 + 0x318) + (lVar16 - lVar19);
    if (lVar24 != *(long *)(param_1 + 800)) {
      *(long *)(param_1 + 800) = lVar24;
    }
    lVar24 = *local_140 + lStack_138 * 8;
    if (lVar24 != local_140[1]) {
      local_140[1] = lVar24;
    }
    lVar24 = *local_128 + local_120 * 8;
    if (lVar24 != local_128[1]) {
      local_128[1] = lVar24;
    }
    lVar24 = *local_e8 + uStack_e0 * 0x30;
    if (lVar24 != local_e8[1]) {
      local_e8[1] = lVar24;
    }
    goto LAB_00445fa4;
  }
  uVar28 = *(undefined8 *)(param_1 + 0x94);
  FUN_00443ca4(param_1);
  uVar7 = FUN_0044b900(param_1,0);
  if (*(int *)(param_1 + 0x90) == 0x2c) {
    FUN_00443ca4(param_1);
    uVar30 = *(undefined8 *)(param_1 + 0xb0);
  }
  else {
    FUN_0045b1a8(param_1,0x2c,"index range");
    uVar30 = 0xffffffffffffffff;
  }
  uVar8 = FUN_0044b900(param_1,0);
  iVar27 = *(int *)(param_1 + 0x90);
  if (iVar27 == 0x2c) {
    local_198 = *(undefined8 *)(param_1 + 0x94);
    FUN_00443ca4(param_1);
    local_178 = FUN_0044b900(param_1,0);
    iVar27 = *(int *)(param_1 + 0x90);
    uStack_b8 = *(undefined8 *)(param_1 + 0xa8);
    uStack_c0 = *(undefined8 *)(param_1 + 0xa0);
    uStack_c8 = (undefined4)*(undefined8 *)(param_1 + 0x98);
    uStack_c4 = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x98) >> 0x20);
    local_d0 = (undefined4)*(undefined8 *)piVar21;
    uStack_cc = (undefined4)((ulong)*(undefined8 *)piVar21 >> 0x20);
    if (iVar27 == 0x125) goto LAB_00445790;
LAB_00445754:
    FUN_0045b1a8(param_1,0x125,"for loop");
  }
  else {
    local_198 = 0xffffffffffffffff;
    uStack_b8 = *(undefined8 *)(param_1 + 0xa8);
    uStack_c0 = *(undefined8 *)(param_1 + 0xa0);
    local_178 = 0;
    uStack_c8 = (undefined4)*(undefined8 *)(param_1 + 0x98);
    uStack_c4 = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x98) >> 0x20);
    local_d0 = (undefined4)*(undefined8 *)piVar21;
    uStack_cc = (undefined4)((ulong)*(undefined8 *)piVar21 >> 0x20);
    if (iVar27 != 0x125) goto LAB_00445754;
LAB_00445790:
    FUN_00443ca4(param_1);
  }
  lVar15 = *(long *)(param_1 + 0x1b8);
  lVar31 = *(long *)(param_1 + 0x1c0);
  *(int *)(*(long *)(param_1 + 0x160) + -4) = *(int *)(*(long *)(param_1 + 0x160) + -4) + 1;
  uVar9 = FUN_0044c2e8(param_1,auStack_a8);
  lVar16 = *(long *)(param_1 + 0x1b8);
  lVar22 = *(long *)(param_1 + 0x1c0);
  lVar10 = FUN_00444394(param_1);
  lVar19 = *(long *)(param_1 + 0x1b8);
  lVar24 = *(long *)(param_1 + 0x1c0);
  uVar26 = (ulong)(lVar22 - lVar16) >> 3 & 0xffffffff;
  uVar18 = lVar24 - lVar19 >> 3;
  if (uVar26 < uVar18) {
    do {
      uVar29 = uVar18 - 1;
      uVar25 = *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x1b8) + uVar18 * 8 + -8) + 0x18);
      puVar11 = (undefined8 *)FUN_0045b058(param_1 + 0x180);
      *puVar11 = uVar25;
      uVar18 = uVar29;
    } while (uVar26 < uVar29);
    lVar19 = *(long *)(param_1 + 0x1b8);
    lVar24 = *(long *)(param_1 + 0x1c0);
    uVar18 = lVar24 - lVar19 >> 3;
  }
  if (uVar26 < uVar18 || uVar26 - uVar18 == 0) {
    if (uVar26 < uVar18) {
      lVar24 = lVar19 + uVar26 * 8;
      *(long *)(param_1 + 0x1c0) = lVar24;
    }
  }
  else {
    FUN_0045d058(param_1 + 0x1b8,uVar26 - uVar18);
    lVar19 = *(long *)(param_1 + 0x1b8);
    lVar24 = *(long *)(param_1 + 0x1c0);
  }
  uVar26 = (ulong)(lVar31 - lVar15) >> 3 & 0xffffffff;
  uVar18 = lVar24 - lVar19 >> 3;
  *(int *)(*(long *)(param_1 + 0x160) + -4) = *(int *)(*(long *)(param_1 + 0x160) + -4) + -1;
  if (uVar26 < uVar18) {
    do {
      uVar29 = uVar18 - 1;
      uVar25 = *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x1b8) + uVar18 * 8 + -8) + 0x18);
      puVar11 = (undefined8 *)FUN_0045b058(param_1 + 0x180);
      *puVar11 = uVar25;
      uVar18 = uVar29;
    } while (uVar26 < uVar29);
    lVar19 = *(long *)(param_1 + 0x1b8);
    uVar18 = *(long *)(param_1 + 0x1c0) - lVar19 >> 3;
  }
  if (uVar26 < uVar18 || uVar26 - uVar18 == 0) {
    if (uVar26 < uVar18) {
      *(ulong *)(param_1 + 0x1c0) = lVar19 + uVar26 * 8;
    }
  }
  else {
    FUN_0045d058(param_1 + 0x1b8,uVar26 - uVar18);
  }
  uVar25 = *(undefined8 *)(param_1 + 0x9c);
  local_e8._0_4_ = local_d0;
  local_e8._4_4_ = uStack_cc;
  uStack_e0._0_4_ = uStack_c8;
  bVar6 = FUN_0044c5d0(param_1,0x128,&local_e8);
  uStack_e0._0_4_ = (undefined4)uVar25;
  uStack_e0._4_4_ = (undefined4)((ulong)uVar25 >> 0x20);
  *(byte *)(lVar10 + 0x30) = bVar6 & 1;
  local_e8._0_4_ = uVar4;
  local_e8._4_4_ = uVar5;
  uVar25 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x60);
  FUN_00439c54(uVar25,&local_e8,uVar9,uVar7,uVar8,local_178,lVar10,iVar27 == 0x125,
               (ulong)&local_d0 | 4);
  if (*(char *)(param_1 + 0x68) != '\0') {
    uVar7 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x24);
    FUN_0043c00c(uVar7,local_88,uVar28,uVar30,local_198);
    local_e8._0_4_ = (undefined4)uVar25;
    local_e8._4_4_ = (undefined4)((ulong)uVar25 >> 0x20);
    puVar11 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&local_e8);
    *puVar11 = uVar7;
  }
LAB_00445fa4:
  if (*(long *)(lVar17 + 0x28) == local_78) {
    return uVar25;
  }
LAB_00446244:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

