// function: FUN_00454570
// address: 0x454570
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00454570(long param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  void *pvVar7;
  ulong uVar8;
  undefined8 *puVar9;
  uint uVar10;
  undefined8 *puVar11;
  long *extraout_x8;
  long *plVar12;
  uint uVar13;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  long extraout_x9;
  undefined1 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  uint *puVar20;
  undefined8 uVar21;
  undefined1 uVar22;
  long lVar23;
  char *__s1;
  undefined4 uVar24;
  undefined8 *puVar25;
  undefined8 *puVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  uint local_22c;
  undefined8 local_210;
  undefined8 local_208;
  long local_1e0;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  uint local_170;
  uint uStack_16c;
  uint uStack_168;
  undefined4 uStack_164;
  undefined8 uStack_160;
  undefined8 uStack_158;
  uint local_14c;
  undefined8 *local_148;
  long *local_140;
  long lStack_138;
  long local_130;
  long *local_128;
  long local_120;
  long local_118;
  undefined1 local_10c [16];
  undefined1 local_fc;
  undefined8 *local_f8;
  uint local_f0;
  uint uStack_ec;
  char cStack_e8;
  undefined7 uStack_e7;
  undefined8 local_e0;
  undefined1 local_d4 [16];
  undefined1 local_c4;
  uint local_c0;
  uint uStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  uint uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  int iStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined7 local_88;
  undefined1 uStack_81;
  undefined7 uStack_80;
  long local_78;
  
  uVar2 = DAT_00882d60;
  lVar16 = tpidr_el0;
  local_78 = *(long *)(lVar16 + 0x28);
  uVar10 = *(int *)(param_1 + 0x124) + 1;
  *(uint *)(param_1 + 0x124) = uVar10;
  if (uVar2 < uVar10) {
    if (*(long *)(lVar16 + 0x28) == local_78) {
      FUN_00442904(param_1 + 0x94,
                   "Exceeded allowed recursion depth; simplify your %s to make the code compile",
                   "type annotation");
                    /* catch() { ... } // from try @ 00454fcc with catch @ 00455048 */
                    /* catch() { ... } // from try @ 004548d4 with catch @ 004550c0
                       catch() { ... } // from try @ 00454ac0 with catch @ 004550c0
                       catch() { ... } // from try @ 00454c90 with catch @ 004550c0 */
      lVar16 = *local_140 + lStack_138 * 0x38;
      plVar12 = local_140;
      if (lVar16 != local_140[1]) goto LAB_00455110;
      lVar16 = *local_128 + local_120 * 0x38;
      if (lVar16 != local_128[1]) goto LAB_00455130;
      while (*(long *)(local_1e0 + 0x28) == local_78) {
        while( true ) {
          FUN_0085cbfc();
          plVar12 = extraout_x8;
          lVar16 = extraout_x9;
LAB_00455110:
          plVar12[1] = lVar16;
          lVar16 = *local_128 + local_120 * 0x38;
          if (lVar16 == local_128[1]) break;
LAB_00455130:
          local_128[1] = lVar16;
          if (*(long *)(local_1e0 + 0x28) != local_78) goto LAB_00455148;
        }
      }
    }
  }
  else {
    puVar20 = (uint *)(param_1 + 0x90);
    local_14c = *puVar20;
    local_120 = (*(long *)(param_1 + 0x338) - *(long *)(param_1 + 0x330) >> 3) * 0x6db6db6db6db6db7;
    lStack_138 = (*(long *)(param_1 + 0x350) - *(long *)(param_1 + 0x348) >> 3) * 0x6db6db6db6db6db7
    ;
    local_128 = (long *)(param_1 + 0x330);
    local_130 = 0;
    local_140 = (long *)(param_1 + 0x348);
    local_118 = 0;
    puVar25 = (undefined8 *)(param_1 + 0x94);
    puVar11 = (undefined8 *)*puVar25;
    local_148 = puVar11;
    if (local_14c == 0x7b) {
                    /* try { // try from 00454638 to 00454657 has its CatchHandler @ 00455080 */
      FUN_00443ca4(param_1);
    }
    else {
      FUN_0045b1a8(param_1,0x7b,"table type");
    }
    uVar2 = uStack_bc;
    uVar10 = *puVar20;
    uVar13 = (uint)puVar11;
    uStack_bc = (uint)((ulong)puVar11 >> 0x20);
    uVar4 = uStack_bc;
    uStack_bc = uVar2;
    if (uVar10 == 0x7d) {
      puVar26 = (undefined8 *)0x0;
    }
    else {
      lVar15 = param_1 + 0x70;
      puVar26 = (undefined8 *)0x0;
      puVar14 = (undefined8 *)((ulong)&local_170 | 4);
      do {
                    /* try { // try from 00454724 to 0045472f has its CatchHandler @ 004550b8 */
        if (((uVar10 == 0x119) && (FUN_0043e5e8(&local_c0,lVar15), local_c0 != 0x3a)) &&
           (__s1 = *(char **)(param_1 + 0xa8), __s1 != (char *)0x0)) {
          iVar5 = strcmp(__s1,"read");
          if (iVar5 == 0) {
            uVar17 = *(undefined1 *)puVar25;
            local_88 = (undefined7)*(undefined8 *)(param_1 + 0x95);
            uStack_81 = (undefined1)*(undefined8 *)(param_1 + 0x9c);
            uStack_80 = (undefined7)((ulong)*(undefined8 *)(param_1 + 0x9c) >> 8);
                    /* try { // try from 00454ac0 to 00454ac7 has its CatchHandler @ 004550c0 */
            FUN_0043daf4(lVar15);
            uVar22 = 1;
            uVar24 = 1;
          }
          else {
            iVar5 = strcmp(__s1,"write");
            if (iVar5 != 0) goto LAB_00454744;
            uVar17 = *(undefined1 *)puVar25;
            local_88 = (undefined7)*(undefined8 *)(param_1 + 0x95);
            uStack_81 = (undefined1)*(undefined8 *)(param_1 + 0x9c);
            uStack_80 = (undefined7)((ulong)*(undefined8 *)(param_1 + 0x9c) >> 8);
                    /* try { // try from 004548d4 to 004548db has its CatchHandler @ 004550c0 */
            FUN_0043daf4(lVar15);
            uVar24 = 2;
            uVar22 = 1;
          }
        }
        else {
LAB_00454744:
          uVar17 = 0;
          uVar22 = 0;
          uVar24 = 3;
        }
        uVar10 = *puVar20;
        if (uVar10 != 0x5b) {
          if ((local_118 == 0) && (puVar26 == (undefined8 *)0x0)) {
            if (uVar10 == 0x119) {
                    /* try { // try from 004547d4 to 004547df has its CatchHandler @ 00455094 */
              FUN_0043e5e8(&local_c0,lVar15);
              uVar10 = *puVar20;
              if (local_c0 == 0x3a) goto LAB_004547f0;
            }
            uVar6 = *(undefined4 *)(param_1 + 0x124);
            uVar19 = 0;
            uStack_b8 = (uint)*(undefined8 *)(param_1 + 0x9c);
            uStack_b4 = (uint)((ulong)*(undefined8 *)(param_1 + 0x9c) >> 0x20);
            local_c0 = (uint)*puVar25;
            uStack_bc = (uint)((ulong)*puVar25 >> 0x20);
            if ((uVar10 != 0x26) && (uVar10 != 0x7c)) {
                    /* try { // try from 00454ef0 to 00454f13 has its CatchHandler @ 00455050 */
              uVar19 = FUN_00455e8c(param_1,0,0);
              *(undefined4 *)(param_1 + 0x124) = uVar6;
            }
            lVar15 = FUN_004533f8(param_1,uVar19,&local_c0);
            *(undefined4 *)(param_1 + 0x124) = uVar6;
            local_f8 = puVar11;
            local_f0 = uVar13;
            uStack_ec = uVar4;
                    /* try { // try from 00454f30 to 00454f6f has its CatchHandler @ 00455058 */
            uVar19 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x78);
            local_c0 = local_c0 & 0xffffff00;
            uStack_b0 = uStack_b0 & 0xffffff00;
            local_170 = 0;
            uStack_16c = 0;
            uStack_168 = 0;
            uStack_164 = 0;
            FUN_0043a8e0(uVar19,&local_f8,0,0,*(undefined8 *)(param_1 + 0x130),&local_c0,&local_f8,0
                         ,&local_170,0);
            uStack_b8 = (uint)*(undefined8 *)(lVar15 + 0x14);
            uStack_b4 = (uint)((ulong)*(undefined8 *)(lVar15 + 0x14) >> 0x20);
            local_c0 = (uint)*(undefined8 *)(lVar15 + 0xc);
            uStack_bc = (uint)((ulong)*(undefined8 *)(lVar15 + 0xc) >> 0x20);
                    /* try { // try from 00454f7c to 00454f83 has its CatchHandler @ 0045504c */
            puVar26 = (undefined8 *)FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x38);
            *puVar26 = uVar19;
            puVar26[1] = lVar15;
            uVar19 = 1;
            *(undefined4 *)(puVar26 + 4) = uVar24;
            puVar26[3] = CONCAT44(uStack_b4,uStack_b8);
            puVar26[2] = CONCAT44(uStack_bc,local_c0);
            *(undefined1 *)((long)puVar26 + 0x24) = uVar17;
            *(ulong *)((long)puVar26 + 0x25) = CONCAT17(uStack_81,local_88);
            *(ulong *)((long)puVar26 + 0x2c) = CONCAT71(uStack_80,uStack_81);
            *(undefined1 *)((long)puVar26 + 0x34) = uVar22;
            iVar5 = *(int *)(param_1 + 0x90);
            uVar18 = *(undefined8 *)(param_1 + 0x9c);
          }
          else {
LAB_004547f0:
            if (uVar10 == 0x119) {
              uVar19 = *(undefined8 *)(param_1 + 0xa8);
              uStack_168 = (uint)*(undefined8 *)(param_1 + 0x9c);
              uStack_164 = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x9c) >> 0x20);
              local_170 = (uint)*puVar25;
              uStack_16c = (uint)((ulong)*puVar25 >> 0x20);
                    /* try { // try from 00454808 to 0045480f has its CatchHandler @ 004550ac */
              FUN_00443ca4(param_1);
              if (*puVar20 == 0x3a) {
                    /* try { // try from 0045481c to 00454823 has its CatchHandler @ 004550a8 */
                FUN_00443ca4(param_1);
                uVar18 = *(undefined8 *)(param_1 + 0xb0);
              }
              else {
                    /* try { // try from 004548e8 to 004548fb has its CatchHandler @ 004550a8 */
                FUN_0045b1a8(param_1,0x3a,"table field");
                uVar18 = 0xffffffffffffffff;
              }
              uVar21 = 0;
              uVar6 = *(undefined4 *)(param_1 + 0x124);
              uStack_b8 = (uint)*(undefined8 *)(param_1 + 0x9c);
              uStack_b4 = (uint)((ulong)*(undefined8 *)(param_1 + 0x9c) >> 0x20);
              local_c0 = (uint)*puVar25;
              uStack_bc = (uint)((ulong)*puVar25 >> 0x20);
              if ((*(int *)(param_1 + 0x90) != 0x26) && (*(int *)(param_1 + 0x90) != 0x7c)) {
                    /* try { // try from 00454924 to 0045494b has its CatchHandler @ 004550bc */
                uVar21 = FUN_00455e8c(param_1,0,param_2 & 1);
                *(undefined4 *)(param_1 + 0x124) = uVar6;
              }
              uVar21 = FUN_004533f8(param_1,uVar21,&local_c0);
              *(undefined4 *)(param_1 + 0x124) = uVar6;
              uStack_b0 = uStack_168;
              uStack_ac = uStack_164;
              uStack_b8 = local_170;
              uStack_b4 = uStack_16c;
              local_c0 = (uint)uVar19;
              uStack_bc = (uint)((ulong)uVar19 >> 0x20);
              local_a8 = (undefined4)uVar21;
              iStack_a4 = (int)((ulong)uVar21 >> 0x20);
              uStack_9c._1_3_ = (undefined3)local_88;
              uStack_9c = CONCAT31(uStack_9c._1_3_,uVar17);
              uStack_98 = (undefined4)((uint7)local_88 >> 0x18);
              uStack_94 = (undefined4)CONCAT71(uStack_80,uStack_81);
              uStack_90 = (undefined4)((uint7)uStack_80 >> 0x18);
              local_8c = CONCAT31(local_8c._1_3_,uVar22);
                    /* try { // try from 00454984 to 0045498f has its CatchHandler @ 004550a4 */
              local_a0 = uVar24;
              FUN_0045514c(&local_128,&local_c0);
              if (*(char *)(param_1 + 0x68) != '\0') {
                uVar10 = *puVar20;
                *(undefined8 *)((ulong)&local_c0 | 4) = 0xffffffffffffffff;
                ((undefined8 *)((ulong)&local_c0 | 4))[1] = 0xffffffffffffffff;
                iVar5 = 1;
                if (uVar10 != 0x3b) {
                  iVar5 = 2;
                }
                uStack_ac = (undefined4)uVar18;
                local_a8 = (undefined4)((ulong)uVar18 >> 0x20);
                uVar19 = *puVar25;
                iStack_a4 = 0;
                if (uVar10 != 0x2c) {
                  iStack_a4 = iVar5;
                }
                local_c0 = 1;
                if (iStack_a4 == 2) {
                  uVar19 = 0xffffffffffffffff;
                }
                local_a0 = (undefined4)uVar19;
                uStack_9c = (undefined4)((ulong)uVar19 >> 0x20);
                uStack_98 = 0;
                uStack_94 = 0;
                uStack_90 = 0;
                local_8c = 0;
                    /* try { // try from 004549e8 to 004549f3 has its CatchHandler @ 0045509c */
                FUN_004552b4(&local_140,&local_c0);
              }
              goto LAB_00454c7c;
            }
                    /* try { // try from 00454fcc to 00454fdb has its CatchHandler @ 00455048 */
            FUN_0045ad0c(param_1,"table field");
            uVar19 = 0;
            iVar5 = *(int *)(param_1 + 0x90);
            uVar18 = *(undefined8 *)(param_1 + 0x9c);
          }
          if (iVar5 == 0x7d) goto LAB_00454670;
LAB_00454ff0:
                    /* try { // try from 00454ff0 to 00455013 has its CatchHandler @ 00455088 */
          FUN_00458104(param_1,0x7d,&local_14c,0);
          uVar8 = FUN_0045b228(param_1,0x7d);
          if ((uVar8 & 1) == 0) {
            uVar18 = *(undefined8 *)(param_1 + 0xb8);
          }
          goto LAB_00454678;
        }
        uStack_158 = *(undefined8 *)(param_1 + 0xa8);
        uStack_160 = *(undefined8 *)(param_1 + 0xa0);
        uStack_168 = (uint)*(undefined8 *)(param_1 + 0x98);
        uStack_164 = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x98) >> 0x20);
        local_170 = (uint)*(undefined8 *)puVar20;
        uStack_16c = (uint)((ulong)*(undefined8 *)puVar20 >> 0x20);
                    /* try { // try from 0045475c to 00454763 has its CatchHandler @ 004550b4 */
        FUN_00443ca4(param_1);
                    /* try { // try from 00454774 to 0045477f has its CatchHandler @ 00455098 */
        if (((*puVar20 & 0xfffffffe) == 0x116) && (FUN_0043e5e8(&local_c0,lVar15), local_c0 == 0x5d)
           ) {
          if (*(char *)(param_1 + 0x68) == '\0') {
            local_208 = *puVar25;
            uVar6 = 0;
            puVar9 = (undefined8 *)0x0;
          }
          else {
            if (*puVar20 == 0x116) {
                    /* try { // try from 00454aec to 00454af3 has its CatchHandler @ 0045505c */
              uVar6 = FUN_0043da14(puVar20);
              local_22c = 2;
            }
            else {
              if (*puVar20 != 0x117) {
                local_208 = *puVar25;
                uVar6 = 0;
                puVar9 = &local_180;
                local_22c = 3;
                goto LAB_00454b3c;
              }
                    /* try { // try from 004547a8 to 004547af has its CatchHandler @ 0045505c */
              iVar5 = FUN_0043da40(puVar20);
              uVar6 = 0;
              local_22c = (uint)(iVar5 == 1);
            }
            local_208 = *(undefined8 *)(param_1 + 0x94);
            puVar9 = (undefined8 *)0x0;
            if (*(char *)(param_1 + 0x68) != '\0') {
              puVar9 = &local_180;
            }
          }
LAB_00454b3c:
                    /* try { // try from 00454b3c to 00454b47 has its CatchHandler @ 00455074 */
          uStack_178 = 0;
          local_180 = 0;
          FUN_0045141c(&local_f8,param_1,puVar9);
          local_c0 = local_170;
          uStack_bc = uStack_16c;
          uStack_b8 = uStack_168;
          if (*puVar20 == 0x5d) {
                    /* try { // try from 00454b68 to 00454b97 has its CatchHandler @ 00455084 */
            FUN_00443ca4(param_1);
LAB_00454b9c:
            local_210 = *(undefined8 *)(param_1 + 0xb0);
            if (*puVar20 == 0x3a) goto LAB_00454bb0;
LAB_00454bd4:
            FUN_0045b1a8(param_1,0x3a,"table field");
            uVar19 = 0xffffffffffffffff;
          }
          else {
            FUN_00458104(param_1,0x5d,&local_c0,0);
            uVar8 = FUN_0045b228(param_1,0x5d);
            if ((uVar8 & 1) != 0) goto LAB_00454b9c;
            local_210 = 0xffffffffffffffff;
            if (*puVar20 != 0x3a) goto LAB_00454bd4;
LAB_00454bb0:
                    /* try { // try from 00454bb0 to 00454be7 has its CatchHandler @ 00455070 */
            FUN_00443ca4(param_1);
            uVar19 = *(undefined8 *)(param_1 + 0xb0);
          }
          uVar1 = *(undefined4 *)(param_1 + 0x124);
          uVar18 = 0;
          uStack_b8 = (uint)*(undefined8 *)(param_1 + 0x9c);
          uStack_b4 = (uint)((ulong)*(undefined8 *)(param_1 + 0x9c) >> 0x20);
          local_c0 = (uint)*puVar25;
          uStack_bc = (uint)((ulong)*puVar25 >> 0x20);
          if ((*(int *)(param_1 + 0x90) != 0x26) && (*(int *)(param_1 + 0x90) != 0x7c)) {
                    /* try { // try from 00454c14 to 00454c37 has its CatchHandler @ 0045507c */
            uVar18 = FUN_00455e8c(param_1,0,0);
            *(undefined4 *)(param_1 + 0x124) = uVar1;
          }
          uVar18 = FUN_004533f8(param_1,uVar18,&local_c0);
          puVar9 = local_f8;
          *(undefined4 *)(param_1 + 0x124) = uVar1;
          if ((cStack_e8 == '\0') ||
             (pvVar7 = memchr(local_f8,0,CONCAT44(uStack_ec,local_f0)), pvVar7 != (void *)0x0)) {
                    /* try { // try from 00454c64 to 00454c77 has its CatchHandler @ 00455068 */
            FUN_0044c204(param_1,puVar14,"String literal contains malformed escape sequence or \\0")
            ;
          }
          else {
            local_c0 = (uint)puVar9;
            uStack_bc = (uint)((ulong)puVar9 >> 0x20);
            local_a8 = (undefined4)uVar18;
            iStack_a4 = (int)((ulong)uVar18 >> 0x20);
            uStack_b0 = (uint)puVar14[1];
            uStack_ac = (undefined4)((ulong)puVar14[1] >> 0x20);
            uStack_b8 = (uint)*puVar14;
            uStack_b4 = (uint)((ulong)*puVar14 >> 0x20);
            uStack_9c._1_3_ = (undefined3)local_88;
            uStack_9c = CONCAT31(uStack_9c._1_3_,uVar17);
            uStack_98 = (undefined4)((uint7)local_88 >> 0x18);
            uStack_94 = (undefined4)CONCAT71(uStack_80,uStack_81);
            uStack_90 = (undefined4)((uint7)uStack_80 >> 0x18);
            local_8c = CONCAT31(local_8c._1_3_,uVar22);
                    /* try { // try from 00454ce0 to 00454ceb has its CatchHandler @ 00455054 */
            local_a0 = uVar24;
            FUN_0045514c(&local_128,&local_c0);
            if (*(char *)(param_1 + 0x68) != '\0') {
              uStack_bc = uStack_16c;
              uStack_b8 = uStack_168;
              iVar5 = 1;
              if (*(int *)(param_1 + 0x90) != 0x3b) {
                iVar5 = 2;
              }
              uStack_b4 = (uint)local_210;
              uStack_b0 = (uint)((ulong)local_210 >> 0x20);
              iStack_a4 = 0;
              if (*(int *)(param_1 + 0x90) != 0x2c) {
                iStack_a4 = iVar5;
              }
              uStack_ac = (undefined4)uVar19;
              local_a8 = (undefined4)((ulong)uVar19 >> 0x20);
              uVar19 = *(undefined8 *)(param_1 + 0x94);
              local_c0 = 2;
              if (iStack_a4 == 2) {
                uVar19 = 0xffffffffffffffff;
              }
              local_a0 = (undefined4)uVar19;
              uStack_9c = (undefined4)((ulong)uVar19 >> 0x20);
                    /* try { // try from 00454d4c to 00454d7b has its CatchHandler @ 00455060 */
              uVar19 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x20);
              FUN_0043be5c(uVar19,local_180,uStack_178,local_22c,uVar6);
              uStack_98 = (undefined4)uVar19;
              uStack_94 = (undefined4)((ulong)uVar19 >> 0x20);
              uStack_90 = (undefined4)local_208;
              local_8c = (undefined4)((ulong)local_208 >> 0x20);
              FUN_004552b4(&local_140,&local_c0);
            }
          }
        }
        else if (puVar26 == (undefined8 *)0x0) {
          uStack_1b8 = CONCAT44(uStack_164,uStack_168);
          local_1c0 = CONCAT44(uStack_16c,local_170);
          *(undefined8 *)((ulong)local_10c | 1) = CONCAT17(uStack_81,local_88);
          *(ulong *)((long)((ulong)local_10c | 1) + 7) = CONCAT71(uStack_80,uStack_81);
          uStack_1a8 = uStack_158;
          uStack_1b0 = uStack_160;
                    /* try { // try from 00454a20 to 00454a37 has its CatchHandler @ 00455078 */
          local_10c[0] = uVar17;
          local_fc = uVar22;
          FUN_004516d8(&local_f8,param_1,uVar24,local_10c,&local_1c0);
          puVar26 = local_f8;
          if (*(char *)(param_1 + 0x68) != '\0') {
            local_c0 = 0;
            uStack_ac = (undefined4)local_e0;
            local_a8 = (undefined4)((ulong)local_e0 >> 0x20);
            iVar5 = 1;
            if (*puVar20 != 0x3b) {
              iVar5 = 2;
            }
            uVar19 = *puVar25;
            iStack_a4 = 0;
            if (*puVar20 != 0x2c) {
              iStack_a4 = iVar5;
            }
            uStack_b4 = (uint)CONCAT71(uStack_e7,cStack_e8);
            uStack_b0 = (uint)((uint7)uStack_e7 >> 0x18);
            uStack_bc = local_f0;
            uStack_b8 = uStack_ec;
            if (iStack_a4 == 2) {
              uVar19 = 0xffffffffffffffff;
            }
            local_a0 = (undefined4)uVar19;
            uStack_9c = (undefined4)((ulong)uVar19 >> 0x20);
            uStack_98 = 0;
            uStack_94 = 0;
            uStack_90 = 0;
            local_8c = 0;
                    /* try { // try from 00454a90 to 00454a9b has its CatchHandler @ 00455064 */
            FUN_004552b4(&local_140,&local_c0);
          }
        }
        else {
          uStack_198 = CONCAT44(uStack_164,uStack_168);
          local_1a0 = CONCAT44(uStack_16c,local_170);
          *(undefined8 *)((ulong)local_d4 | 1) = CONCAT17(uStack_81,local_88);
          *(ulong *)((long)((ulong)local_d4 | 1) + 7) = CONCAT71(uStack_80,uStack_81);
          uStack_188 = uStack_158;
          uStack_190 = uStack_160;
                    /* try { // try from 00454858 to 0045486f has its CatchHandler @ 00455090 */
          local_d4[0] = uVar17;
          local_c4 = uVar22;
          FUN_004516d8(&local_c0,param_1,uVar24,local_d4,&local_1a0);
                    /* try { // try from 00454874 to 00454887 has its CatchHandler @ 0045508c */
          FUN_0044c204(param_1,CONCAT44(uStack_bc,local_c0) + 0x10,
                       "Cannot have more than one table indexer");
        }
LAB_00454c7c:
        uVar10 = *puVar20;
        if ((uVar10 != 0x2c) && (uVar10 != 0x3b)) {
          if (uVar10 != 0x7d) {
            uVar18 = *(undefined8 *)(param_1 + 0x9c);
            uVar19 = 0;
            goto LAB_00454ff0;
          }
          break;
        }
                    /* try { // try from 00454c90 to 00454c97 has its CatchHandler @ 004550c0 */
        FUN_00443ca4(param_1);
        uVar10 = *puVar20;
      } while (uVar10 != 0x7d);
    }
    uVar18 = *(undefined8 *)(param_1 + 0x9c);
    uVar19 = 0;
LAB_00454670:
                    /* try { // try from 00454670 to 00454677 has its CatchHandler @ 00455088 */
    FUN_00443ca4(param_1);
LAB_00454678:
    lVar3 = local_118;
    lVar15 = local_120;
    uVar21 = *(undefined8 *)(param_1 + 0xe8);
    uStack_b8 = (uint)uVar18;
    uStack_b4 = (uint)((ulong)uVar18 >> 0x20);
    local_c0 = uVar13;
    uStack_bc = uVar4;
    if (local_118 == 0) {
      puVar11 = (undefined8 *)0x0;
    }
    else {
      lVar23 = *local_128;
                    /* try { // try from 0045469c to 004546a3 has its CatchHandler @ 004550b0 */
      puVar11 = (undefined8 *)FUN_0043849c(uVar21,local_118 * 0x38);
      puVar25 = (undefined8 *)(lVar23 + lVar15 * 0x38);
      puVar14 = puVar11;
      lVar15 = lVar3;
      do {
        uVar31 = puVar25[3];
        uVar30 = puVar25[2];
        uVar27 = puVar25[5];
        uVar18 = puVar25[4];
        lVar15 = lVar15 + -1;
        uVar29 = puVar25[1];
        uVar28 = *puVar25;
        puVar14[6] = puVar25[6];
        puVar14[3] = uVar31;
        puVar14[2] = uVar30;
        puVar14[5] = uVar27;
        puVar14[4] = uVar18;
        puVar14[1] = uVar29;
        *puVar14 = uVar28;
        puVar25 = puVar25 + 7;
        puVar14 = puVar14 + 7;
      } while (lVar15 != 0);
    }
    local_170 = (uint)puVar11;
    uStack_16c = (uint)((ulong)puVar11 >> 0x20);
    uStack_168 = (uint)lVar3;
    uStack_164 = (undefined4)((ulong)lVar3 >> 0x20);
                    /* try { // try from 00454d88 to 00454da7 has its CatchHandler @ 004550b0 */
    uVar18 = FUN_0043849c(uVar21,0x38);
    FUN_0043a9d4(uVar18,&local_c0,&local_170,puVar26);
    lVar3 = local_130;
    lVar15 = lStack_138;
    if (*(char *)(param_1 + 0x68) != '\0') {
      uVar21 = *(undefined8 *)(param_1 + 0xe8);
      if (local_130 == 0) {
        puVar11 = (undefined8 *)0x0;
      }
      else {
        lVar23 = *local_140;
                    /* try { // try from 00454dcc to 00454e2f has its CatchHandler @ 004550a0 */
        puVar11 = (undefined8 *)FUN_0043849c(uVar21,local_130 * 0x38);
        puVar25 = (undefined8 *)(lVar23 + lVar15 * 0x38);
        puVar26 = puVar11;
        lVar15 = lVar3;
        do {
          uVar32 = puVar25[3];
          uVar31 = puVar25[2];
          uVar28 = puVar25[5];
          uVar27 = puVar25[4];
          lVar15 = lVar15 + -1;
          uVar30 = puVar25[1];
          uVar29 = *puVar25;
          puVar26[6] = puVar25[6];
          puVar26[3] = uVar32;
          puVar26[2] = uVar31;
          puVar26[5] = uVar28;
          puVar26[4] = uVar27;
          puVar26[1] = uVar30;
          *puVar26 = uVar29;
          puVar25 = puVar25 + 7;
          puVar26 = puVar26 + 7;
        } while (lVar15 != 0);
      }
      uVar21 = FUN_0043849c(uVar21,0x20);
      FUN_0043c1c0(uVar21,puVar11,lVar3,uVar19);
      local_c0 = (uint)uVar18;
      uStack_bc = (uint)((ulong)uVar18 >> 0x20);
                    /* try { // try from 00454e34 to 00454e3f has its CatchHandler @ 0045506c */
      puVar11 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&local_c0);
      *puVar11 = uVar21;
    }
    lVar15 = *local_140 + lStack_138 * 0x38;
    if (lVar15 != local_140[1]) {
      local_140[1] = lVar15;
    }
    lVar15 = *local_128 + local_120 * 0x38;
    if (lVar15 != local_128[1]) {
      local_128[1] = lVar15;
    }
    if (*(long *)(lVar16 + 0x28) == local_78) {
      return uVar18;
    }
  }
LAB_00455148:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

