// function: FUN_004463fc
// address: 0x4463fc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_004463fc(long param_1,long *param_2,undefined8 param_3,undefined8 param_4,long param_5,
                   uint param_6,undefined8 *param_7)

{
  undefined8 *puVar1;
  long **pplVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 *puVar7;
  void *__dest;
  undefined4 uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  long *extraout_x8;
  long extraout_x9;
  undefined8 *puVar15;
  undefined1 *puVar16;
  undefined8 uVar17;
  long lVar18;
  undefined8 uVar19;
  long lVar20;
  void *__src;
  long lVar21;
  undefined1 *puVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined1 auVar26 [16];
  long local_130;
  undefined1 *puStack_128;
  long local_120;
  undefined1 *puStack_118;
  long *local_110;
  undefined8 uStack_108;
  long *local_100;
  long local_f8;
  ulong local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  long *local_d8;
  undefined1 *local_d0;
  undefined1 *puStack_c8;
  undefined8 local_c0;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined1 *local_b0;
  undefined8 uStack_a8;
  long *local_a0;
  undefined8 uStack_98;
  long *local_90;
  undefined8 uStack_88;
  undefined1 local_80;
  long local_70;
  
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
  local_a0 = param_2;
  uStack_98 = param_3;
  if ((param_6 & 1) == 0) {
    FUN_00443ca4(param_1);
  }
  if ((DAT_00882e40 != '\0') && (uVar5 = FUN_0044eb00(param_1), (uVar5 & 1) != 0)) {
    if ((*(char **)(param_1 + 0xa8) == (char *)0x0) ||
       (iVar4 = strcmp(*(char **)(param_1 + 0xa8),"open"), iVar4 != 0)) {
      uVar19 = 0;
      FUN_00443ca4(param_1);
      lVar9 = *(long *)(param_5 + 8);
    }
    else {
      FUN_00443ca4(param_1);
      uVar19 = 1;
      FUN_00443ca4(param_1);
      lVar9 = *(long *)(param_5 + 8);
    }
    if (lVar9 != 0) {
      FUN_0044c204(param_1,&local_a0,"Attributes are not supported on class declarations");
    }
    uVar8 = 1;
    if ((param_6 & 1) != 0) {
      uVar8 = 2;
    }
    plVar6 = (long *)FUN_00448ca8(param_1,&local_a0,uVar8,uVar19);
    goto LAB_00446c68;
  }
  if (*(int *)(param_1 + 0x90) == 299) {
    uVar19 = *(undefined8 *)(param_1 + 0x90);
    uStack_a8 = *(undefined8 *)(param_1 + 0xa8);
    local_b0 = *(undefined1 **)(param_1 + 0xa0);
    uStack_b8 = (undefined4)*(undefined8 *)(param_1 + 0x98);
    iStack_b4 = (int)((ulong)*(undefined8 *)(param_1 + 0x98) >> 0x20);
    local_c0._0_4_ = (uint)uVar19;
    local_c0._4_4_ = (int)((ulong)uVar19 >> 0x20);
    FUN_00443ca4(param_1);
    uVar19 = CONCAT44(uStack_b8,local_c0._4_4_);
    if (local_c0._4_4_ == (int)param_2) {
      uStack_b8 = (undefined4)((ulong)param_2 >> 0x20);
    }
    if (*(int *)(param_1 + 0x90) == 0x119) {
      puStack_c8 = *(undefined1 **)(param_1 + 0x9c);
      local_d0 = *(undefined1 **)(param_1 + 0x94);
      local_d8 = *(long **)(param_1 + 0xa8);
      FUN_00443ca4(param_1);
    }
    else {
      FUN_0045ad0c(param_1,"variable name");
      local_d0 = *(undefined1 **)(param_1 + 0x94);
      local_d8 = *(long **)(param_1 + 0x138);
      puStack_c8 = local_d0;
    }
    uVar17 = param_4;
    if ((param_6 & 1) == 0) {
      uVar17 = 0xffffffffffffffff;
    }
    *(int *)(*(long *)(param_1 + 0x1e8) + 0x4a0) = *(int *)(*(long *)(param_1 + 0x1e8) + 0x4a0) + 1;
    auVar26 = FUN_0044ebf4(param_1,0,&local_c0,&local_d8,&local_d8,param_5,param_6 & 1,0);
    *(int *)(*(long *)(param_1 + 0x1e8) + 0x4a0) = *(int *)(*(long *)(param_1 + 0x1e8) + 0x4a0) + -1
    ;
    local_f8 = *(long *)(auVar26._0_8_ + 0x14);
    local_100 = param_2;
    plVar6 = (long *)FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x40);
    FUN_0043a0e0(plVar6,&local_100,auVar26._8_8_,auVar26._0_8_,param_6 & 1,uVar17);
    if (*(char *)(param_1 + 0x68) == '\0') goto LAB_00446c68;
    uVar17 = *(undefined8 *)(param_1 + 0xe8);
    if (param_7 == (undefined8 *)0x0) {
      uVar17 = FUN_0043849c(uVar17,0x28);
      FUN_0043c0f0(uVar17,param_4,uVar19);
    }
    else {
      uVar5 = param_7[2];
      if (uVar5 == 0) {
        lVar9 = 0;
      }
      else {
        lVar20 = param_7[1];
        lVar21 = *(long *)*param_7;
        lVar9 = FUN_0043849c(uVar17,uVar5 << 3);
        if ((uVar5 < 8) || (lVar11 = lVar20 * 8 + lVar21, (ulong)(lVar9 - lVar11) < 0x20)) {
          uVar10 = 0;
        }
        else {
          uVar10 = uVar5 & 0xfffffffffffffffc;
          puVar7 = (undefined8 *)(lVar9 + 0x10);
          puVar15 = (undefined8 *)(lVar11 + 0x10);
          uVar12 = uVar10;
          do {
            puVar1 = puVar15 + -1;
            uVar23 = puVar15[-2];
            uVar25 = puVar15[1];
            uVar24 = *puVar15;
            uVar12 = uVar12 - 4;
            puVar15 = puVar15 + 4;
            puVar7[-1] = *puVar1;
            puVar7[-2] = uVar23;
            puVar7[1] = uVar25;
            *puVar7 = uVar24;
            puVar7 = puVar7 + 4;
          } while (uVar12 != 0);
          if (uVar5 == uVar10) goto LAB_0044675c;
        }
        lVar11 = uVar5 - uVar10;
        puVar7 = (undefined8 *)(lVar21 + uVar10 * 8 + lVar20 * 8);
        puVar15 = (undefined8 *)(lVar9 + uVar10 * 8);
        do {
          lVar11 = lVar11 + -1;
          *puVar15 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar15 = puVar15 + 1;
        } while (lVar11 != 0);
      }
LAB_0044675c:
      uVar17 = FUN_0043849c(uVar17,0x28);
      FUN_0043c10c(uVar17,lVar9,uVar5,param_4,uVar19);
    }
    local_90 = plVar6;
    puVar7 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&local_90);
    *puVar7 = uVar17;
    goto LAB_00446c68;
  }
  if (*(long *)(param_5 + 8) != 0) {
    local_d8 = (long *)0x0;
    local_d0 = (undefined1 *)0x0;
    local_100 = (long *)0x0;
    local_f8 = 0;
    FUN_0043c368(&local_c0);
    puVar22 = local_b0;
    if (((uint)local_c0 & 1) == 0) {
      puVar22 = (undefined1 *)((long)&local_c0 + 1);
    }
                    /* try { // try from 00446558 to 00446573 has its CatchHandler @ 00446de8 */
    plVar6 = (long *)FUN_00449cc8(param_1,param_1 + 0x94,&local_d8,&local_100,
                                  "Expected \'function\' after local declaration with attribute, but got %s instead"
                                  ,puVar22);
    if (((uint)local_c0 & 1) != 0) {
      free(local_b0);
    }
    goto LAB_00446c68;
  }
  local_e8 = 0;
  uStack_e0 = 0;
  *(int *)(*(long *)(param_1 + 0x1e8) + 0xf4) = *(int *)(*(long *)(param_1 + 0x1e8) + 0xf4) + 1;
  local_d0 = (undefined1 *)
             ((*(long *)(param_1 + 0x308) - *(long *)(param_1 + 0x300) >> 4) * -0x5555555555555555);
  local_d8 = (long *)(param_1 + 0x300);
  puStack_c8 = (undefined1 *)0x0;
  if (*(char *)(param_1 + 0x68) == '\0') {
                    /* try { // try from 00446798 to 004467bb has its CatchHandler @ 00446dac */
    FUN_0044cad4(&local_c0,param_1,&local_d8,0,0,0,0,param_6 & 1);
  }
  else {
                    /* try { // try from 004466f0 to 00446713 has its CatchHandler @ 00446dbc */
    FUN_0044cad4(&local_c0,param_1,&local_d8,0,&local_e8,0,0,param_6 & 1);
  }
  local_100 = (long *)(param_1 + 0x450);
  local_90 = (long *)((ulong)local_90 & 0xffffffffffffff00);
  local_80 = 0;
  *(int *)(*(long *)(param_1 + 0x1e8) + 0xf4) = *(int *)(*(long *)(param_1 + 0x1e8) + 0xf4) + -1;
  lVar20 = *(long *)(param_1 + 800);
  lVar21 = *(long *)(param_1 + 0x318);
  lVar9 = *(long *)(param_1 + 0x2a8) - *(long *)(param_1 + 0x2a0);
  local_c0 = (long *)(param_1 + 0x2a0);
  local_f8 = *(long *)(param_1 + 0x458) - *(long *)(param_1 + 0x450) >> 3;
  uStack_b8 = (undefined4)(lVar9 >> 3);
  iStack_b4 = (int)(lVar9 >> 0x23);
  local_b0 = (undefined1 *)0x0;
  lVar9 = lVar20 - lVar21;
  local_f0 = 0;
  if (*(int *)(param_1 + 0x90) == 0x3d) {
    uStack_88 = *(undefined8 *)(param_1 + 0x9c);
    local_90 = *(long **)(param_1 + 0x94);
    local_80 = 1;
                    /* try { // try from 00446838 to 0044685b has its CatchHandler @ 00446de0 */
    FUN_00443ca4(param_1);
    pplVar2 = (long **)0x0;
    if (*(char *)(param_1 + 0x68) != '\0') {
      pplVar2 = &local_100;
    }
    FUN_0044cee0(param_1,&local_c0,pplVar2);
  }
  plVar6 = (long *)(param_1 + 0x318);
  if (puStack_c8 == (undefined1 *)0x0) {
    puVar22 = (undefined1 *)0x0;
  }
  else {
    lVar11 = 0;
    puVar22 = (undefined1 *)0x0;
    do {
                    /* try { // try from 004468b4 to 00446927 has its CatchHandler @ 00446e0c */
      uVar19 = FUN_0044c2e8(param_1,*local_d8 + (long)local_d0 * 0x30 + lVar11);
      puVar7 = *(undefined8 **)(param_1 + 800);
      if (puVar7 < *(undefined8 **)(param_1 + 0x328)) {
        puVar15 = puVar7 + 1;
        *puVar7 = uVar19;
      }
      else {
        __src = (void *)*plVar6;
        lVar18 = (long)puVar7 - (long)__src >> 3;
        uVar5 = lVar18 + 1;
        if (uVar5 >> 0x3d != 0) {
          if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* try { // try from 00446d88 to 00446da7 has its CatchHandler @ 00446e08 */
            FUN_0045c594(plVar6);
LAB_00446d90:
            if (*(long *)(lVar3 + 0x28) == local_70) {
              uVar19 = FUN_00266a44();
                    /* catch() { ... } // from try @ 00446be8 with catch @ 00446da8 */
                    /* catch() { ... } // from try @ 004468b4 with catch @ 00446e0c */
              lVar20 = *local_100 + local_f8 * 8;
              plVar6 = local_100;
              if (lVar20 != local_100[1]) goto LAB_00446e8c;
              lVar20 = *local_c0 + CONCAT44(iStack_b4,uStack_b8) * 8;
              if (lVar20 != local_c0[1]) goto LAB_00446ea4;
LAB_00446e38:
              lVar20 = *(long *)(param_1 + 0x318) + lVar9;
              if (lVar20 != *(long *)(param_1 + 800)) goto LAB_00446ec0;
LAB_00446e50:
              lVar20 = *local_d8 + (long)local_d0 * 0x30;
              if (lVar20 == local_d8[1]) goto LAB_00446e70;
              do {
                local_d8[1] = lVar20;
LAB_00446e70:
                do {
                  if (*(long *)(lVar3 + 0x28) != local_70) goto LAB_00446ee4;
                  FUN_0085cbfc(uVar19);
                  plVar6 = extraout_x8;
                  lVar20 = extraout_x9;
LAB_00446e8c:
                  plVar6[1] = lVar20;
                  lVar20 = *local_c0 + CONCAT44(iStack_b4,uStack_b8) * 8;
                  if (lVar20 == local_c0[1]) goto LAB_00446e38;
LAB_00446ea4:
                  local_c0[1] = lVar20;
                  lVar20 = *(long *)(param_1 + 0x318) + lVar9;
                  if (lVar20 == *(long *)(param_1 + 800)) goto LAB_00446e50;
LAB_00446ec0:
                  *(long *)(param_1 + 800) = lVar20;
                  lVar20 = *local_d8 + (long)local_d0 * 0x30;
                } while (lVar20 == local_d8[1]);
              } while( true );
            }
          }
          goto LAB_00446ee4;
        }
        uVar12 = (long)*(undefined8 **)(param_1 + 0x328) - (long)__src;
        uVar10 = (long)uVar12 >> 2;
        if (uVar10 <= uVar5) {
          uVar10 = uVar5;
        }
        if (0x7ffffffffffffff7 < uVar12) {
          uVar10 = 0x1fffffffffffffff;
        }
        if (uVar10 == 0) {
          __dest = (void *)0x0;
        }
        else {
          if (uVar10 >> 0x3d != 0) goto LAB_00446d90;
          __dest = (void *)FUN_00860984(uVar10 << 3);
        }
        puVar1 = (undefined8 *)((long)__dest + lVar18 * 8);
        puVar15 = puVar1 + 1;
        *puVar1 = uVar19;
        memcpy(__dest,__src,(long)puVar7 - (long)__src);
        *(void **)(param_1 + 0x318) = __dest;
        *(undefined8 **)(param_1 + 800) = puVar15;
        *(void **)(param_1 + 0x328) = (void *)((long)__dest + uVar10 * 8);
        if (__src != (void *)0x0) {
          free(__src);
        }
      }
      puVar22 = puVar22 + 1;
      lVar11 = lVar11 + 0x30;
      *(undefined8 **)(param_1 + 800) = puVar15;
    } while (puVar22 < puStack_c8);
  }
  puStack_118 = puVar22;
  local_110 = param_2;
  if (local_b0 == (undefined1 *)0x0) {
    uStack_108 = *(undefined8 *)(param_1 + 0xb8);
    uVar19 = *(undefined8 *)(param_1 + 0xe8);
    if (puVar22 == (undefined1 *)0x0) goto LAB_00446a84;
LAB_004469a0:
    lVar11 = *plVar6;
                    /* try { // try from 004469ac to 004469b3 has its CatchHandler @ 00446db8 */
    local_120 = FUN_0043849c(uVar19,(long)puVar22 << 3);
    if ((puVar22 < &DAT_00000008) || ((ulong)((lVar21 + local_120) - (lVar11 + lVar20)) < 0x20)) {
      puVar13 = (undefined1 *)0x0;
LAB_004469d8:
      lVar18 = (long)puVar22 - (long)puVar13;
      puVar7 = (undefined8 *)(lVar11 + ((lVar20 + (long)puVar13 * 8) - lVar21));
      puVar15 = (undefined8 *)(local_120 + (long)puVar13 * 8);
      do {
        lVar18 = lVar18 + -1;
        *puVar15 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar15 = puVar15 + 1;
      } while (lVar18 != 0);
    }
    else {
      puVar13 = (undefined1 *)((ulong)puVar22 & 0xfffffffffffffffc);
      puVar7 = (undefined8 *)(local_120 + 0x10);
      puVar15 = (undefined8 *)(lVar9 + lVar11 + 0x10);
      puVar14 = puVar13;
      do {
        puVar1 = puVar15 + -1;
        uVar17 = puVar15[-2];
        uVar24 = puVar15[1];
        uVar23 = *puVar15;
        puVar14 = puVar14 + -4;
        puVar15 = puVar15 + 4;
        puVar7[-1] = *puVar1;
        puVar7[-2] = uVar17;
        puVar7[1] = uVar24;
        *puVar7 = uVar23;
        puVar7 = puVar7 + 4;
      } while (puVar14 != (undefined1 *)0x0);
      if (puVar22 != puVar13) goto LAB_004469d8;
    }
    if (local_b0 != (undefined1 *)0x0) goto LAB_00446a0c;
LAB_00446a90:
    local_130 = 0;
    puVar13 = local_b0;
  }
  else {
    uStack_108 = *(undefined8 *)(*(long *)(local_c0[1] + -8) + 0x14);
    uVar19 = *(undefined8 *)(param_1 + 0xe8);
    if (puVar22 != (undefined1 *)0x0) goto LAB_004469a0;
LAB_00446a84:
    local_120 = 0;
    if (local_b0 == (undefined1 *)0x0) goto LAB_00446a90;
LAB_00446a0c:
    puVar13 = local_b0;
    lVar20 = CONCAT44(iStack_b4,uStack_b8);
    lVar21 = *local_c0;
                    /* try { // try from 00446a1c to 00446ac3 has its CatchHandler @ 00446e04 */
    local_130 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),(long)local_b0 << 3);
    if ((puVar13 < &DAT_00000008) ||
       (lVar11 = lVar20 * 8 + lVar21, (ulong)(local_130 - lVar11) < 0x20)) {
      puVar14 = (undefined1 *)0x0;
    }
    else {
      puVar14 = (undefined1 *)((ulong)puVar13 & 0xfffffffffffffffc);
      puVar7 = (undefined8 *)(local_130 + 0x10);
      puVar15 = (undefined8 *)(lVar11 + 0x10);
      puVar16 = puVar14;
      do {
        puVar1 = puVar15 + -1;
        uVar17 = puVar15[-2];
        uVar24 = puVar15[1];
        uVar23 = *puVar15;
        puVar16 = puVar16 + -4;
        puVar15 = puVar15 + 4;
        puVar7[-1] = *puVar1;
        puVar7[-2] = uVar17;
        puVar7[1] = uVar24;
        *puVar7 = uVar23;
        puVar7 = puVar7 + 4;
      } while (puVar16 != (undefined1 *)0x0);
      if (puVar13 == puVar14) goto LAB_00446a94;
    }
    lVar11 = (long)puVar13 - (long)puVar14;
    puVar7 = (undefined8 *)(lVar21 + (long)puVar14 * 8 + lVar20 * 8);
    puVar15 = (undefined8 *)(local_130 + (long)puVar14 * 8);
    do {
      lVar11 = lVar11 + -1;
      *puVar15 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar15 = puVar15 + 1;
    } while (lVar11 != 0);
  }
LAB_00446a94:
  puStack_128 = puVar13;
  plVar6 = (long *)FUN_0043849c(uVar19,0x70);
  FUN_00439b38(plVar6,&local_110,&local_120,&local_130,&local_90,param_6 & 1);
  if (*(char *)(param_1 + 0x68) != '\0') {
    uVar19 = *(undefined8 *)(param_1 + 0xe8);
                    /* try { // try from 00446ad0 to 00446adb has its CatchHandler @ 00446db4 */
    auVar26 = FUN_0044cff8(param_1,&local_d8);
    uVar5 = local_f0;
    lVar20 = local_f8;
    if (local_f0 == 0) {
      lVar21 = 0;
    }
    else {
      lVar11 = *local_100;
                    /* try { // try from 00446afc to 00446b77 has its CatchHandler @ 00446de4 */
      lVar21 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),local_f0 << 3);
      if ((uVar5 < 8) || (lVar18 = lVar20 * 8 + lVar11, (ulong)(lVar21 - lVar18) < 0x20)) {
        uVar10 = 0;
      }
      else {
        uVar10 = uVar5 & 0xfffffffffffffffc;
        puVar7 = (undefined8 *)(lVar21 + 0x10);
        puVar15 = (undefined8 *)(lVar18 + 0x10);
        uVar12 = uVar10;
        do {
          puVar1 = puVar15 + -1;
          uVar17 = puVar15[-2];
          uVar24 = puVar15[1];
          uVar23 = *puVar15;
          uVar12 = uVar12 - 4;
          puVar15 = puVar15 + 4;
          puVar7[-1] = *puVar1;
          puVar7[-2] = uVar17;
          puVar7[1] = uVar24;
          *puVar7 = uVar23;
          puVar7 = puVar7 + 4;
        } while (uVar12 != 0);
        if (uVar5 == uVar10) goto LAB_00446b50;
      }
      lVar18 = uVar5 - uVar10;
      puVar7 = (undefined8 *)(lVar11 + uVar10 * 8 + lVar20 * 8);
      puVar15 = (undefined8 *)(lVar21 + uVar10 * 8);
      do {
        lVar18 = lVar18 + -1;
        *puVar15 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar15 = puVar15 + 1;
      } while (lVar18 != 0);
    }
LAB_00446b50:
    uVar19 = FUN_0043849c(uVar19,0x38);
    FUN_0043bfec(uVar19,auVar26._0_8_,auVar26._8_8_,local_e8,uStack_e0,lVar21,uVar5);
                    /* try { // try from 00446b7c to 00446b87 has its CatchHandler @ 00446db0 */
    local_110 = plVar6;
    puVar7 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&local_110);
    *puVar7 = uVar19;
  }
  if ((param_6 & 1) != 0) {
    if (local_b0 == (undefined1 *)0x0) {
      if (puVar22 != (undefined1 *)0x0) goto LAB_00446be8;
    }
    else {
      iVar4 = *(int *)(*(long *)(local_c0[1] + -8) + 8);
      if (((iVar4 != DAT_00880d88) && (iVar4 != DAT_00880d78)) && (local_b0 != puVar22)) {
LAB_00446be8:
                    /* try { // try from 00446be8 to 00446bfb has its CatchHandler @ 00446da8 */
        FUN_0044c204(param_1,(long)plVar6 + 0xc,"Missing initializer in const declaration");
      }
    }
  }
  lVar20 = *local_100 + local_f8 * 8;
  if (lVar20 != local_100[1]) {
    local_100[1] = lVar20;
  }
  lVar20 = *local_c0 + CONCAT44(iStack_b4,uStack_b8) * 8;
  if (lVar20 != local_c0[1]) {
    local_c0[1] = lVar20;
  }
  lVar9 = *(long *)(param_1 + 0x318) + lVar9;
  if (lVar9 != *(long *)(param_1 + 800)) {
    *(long *)(param_1 + 800) = lVar9;
  }
  lVar9 = *local_d8 + (long)local_d0 * 0x30;
  if (lVar9 != local_d8[1]) {
    local_d8[1] = lVar9;
  }
LAB_00446c68:
  if (*(long *)(lVar3 + 0x28) == local_70) {
    return plVar6;
  }
LAB_00446ee4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

