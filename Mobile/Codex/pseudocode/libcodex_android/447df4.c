// function: FUN_00447df4
// address: 0x447df4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00447df4(long param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  long **pplVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  void *__dest;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long *extraout_x8;
  long *plVar14;
  size_t __n;
  long extraout_x9;
  ulong uVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  long *plVar18;
  long *plVar19;
  long *plVar20;
  long lVar21;
  undefined8 uVar22;
  void *__src;
  ulong uVar23;
  undefined8 uVar24;
  void *pvVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  long local_e8;
  ulong uStack_e0;
  long local_d8;
  ulong uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  long *local_b8;
  long lStack_b0;
  ulong local_a8;
  long *local_a0;
  long local_98;
  ulong local_90;
  long *local_88;
  long lStack_80;
  ulong local_78;
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  iVar4 = *(int *)(param_2 + 8);
  if ((((iVar4 != DAT_00880d58) || (*(char *)(*(long *)(param_2 + 0x20) + 0x30) != '\0')) &&
      (iVar4 != DAT_00880d68)) && ((iVar4 != DAT_00880da8 && (iVar4 != DAT_00880d98)))) {
    if ((DAT_00882e00 == '\0') ||
       ((iVar4 != DAT_00880d58 || (*(char *)(*(long *)(param_2 + 0x20) + 0x30) == '\0')))) {
      local_88 = (long *)FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),8);
      *local_88 = param_2;
      lStack_80 = 1;
      param_2 = FUN_004518e8(param_1,param_2 + 0xc,&local_88,
                             "Assigned expression must be a variable or a field");
    }
    else {
      local_88 = (long *)FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),8);
      *local_88 = param_2;
      lStack_80 = 1;
      param_2 = FUN_004518e8(param_1,param_2 + 0xc,&local_88,
                             "Variable \'%s\' is constant and may not be reassigned",
                             **(undefined8 **)(param_2 + 0x20));
    }
  }
  plVar14 = (long *)(param_1 + 0x450);
  plVar18 = *(long **)(param_1 + 0x2a8);
  __src = *(void **)(param_1 + 0x2a0);
  plVar1 = (long *)(param_1 + 0x2a0);
  local_78 = 0;
  lStack_80 = *(long *)(param_1 + 0x458) - *(long *)(param_1 + 0x450) >> 3;
  __n = (long)plVar18 - (long)__src;
  local_88 = plVar14;
  if (plVar18 < *(long **)(param_1 + 0x2b0)) {
    plVar19 = plVar18 + 1;
    *plVar18 = param_2;
  }
  else {
    uVar23 = ((long)__n >> 3) + 1;
    if (uVar23 >> 0x3d != 0) {
LAB_004486a0:
      if (*(long *)(lVar5 + 0x28) != local_70) goto LAB_00448848;
                    /* try { // try from 004486b4 to 004486d3 has its CatchHandler @ 004486fc */
      FUN_0045c5d0(plVar1);
LAB_004486bc:
      if (*(long *)(lVar5 + 0x28) == local_70) {
        FUN_00266a44();
                    /* catch() { ... } // from try @ 004483f8 with catch @ 004486d4 */
                    /* catch() { ... } // from try @ 00448364 with catch @ 00448718 */
        lVar7 = *local_b8 + lStack_b0 * 8;
        plVar14 = local_b8;
        if (lVar7 != local_b8[1]) goto LAB_00448784;
        lVar7 = *local_a0 + local_98 * 8;
        if (lVar7 != local_a0[1]) goto LAB_0044879c;
LAB_00448740:
        lVar7 = *local_88 + lStack_80 * 8;
        if (lVar7 != local_88[1]) goto LAB_00448814;
LAB_00448754:
        lVar7 = *(long *)(param_1 + 0x2a0) + __n;
        if (lVar7 != *(long *)(param_1 + 0x2a8)) goto LAB_00448830;
        while (*(long *)(lVar5 + 0x28) == local_70) {
          while( true ) {
            FUN_0085cbfc();
            plVar14 = extraout_x8;
            lVar7 = extraout_x9;
LAB_00448784:
            plVar14[1] = lVar7;
            lVar7 = *local_a0 + local_98 * 8;
            if (lVar7 == local_a0[1]) goto LAB_00448740;
LAB_0044879c:
            local_a0[1] = lVar7;
            lVar7 = *local_88 + lStack_80 * 8;
            if (lVar7 == local_88[1]) goto LAB_00448754;
LAB_00448814:
            local_88[1] = lVar7;
            lVar7 = *(long *)(param_1 + 0x2a0) + __n;
            if (lVar7 == *(long *)(param_1 + 0x2a8)) break;
LAB_00448830:
            *(long *)(param_1 + 0x2a8) = lVar7;
            if (*(long *)(lVar5 + 0x28) != local_70) goto LAB_00448848;
          }
        }
      }
      goto LAB_00448848;
    }
    uVar15 = (long)*(long **)(param_1 + 0x2b0) - (long)__src;
    uVar10 = (long)uVar15 >> 2;
    if (uVar10 <= uVar23) {
      uVar10 = uVar23;
    }
    if (0x7ffffffffffffff7 < uVar15) {
      uVar10 = 0x1fffffffffffffff;
    }
    if (uVar10 == 0) {
      pvVar25 = (void *)0x0;
    }
    else {
      if (uVar10 >> 0x3d != 0) goto LAB_004486bc;
                    /* try { // try from 00447fb0 to 00447fb3 has its CatchHandler @ 004486fc */
      pvVar25 = (void *)FUN_00860984(uVar10 << 3);
    }
    plVar20 = (long *)((long)pvVar25 + ((long)__n >> 3) * 8);
    plVar19 = plVar20 + 1;
    *plVar20 = param_2;
    memcpy(pvVar25,__src,__n);
    *(void **)(param_1 + 0x2a0) = pvVar25;
    *(long **)(param_1 + 0x2a8) = plVar19;
    *(void **)(param_1 + 0x2b0) = (void *)((long)pvVar25 + uVar10 * 8);
    if (__src != (void *)0x0) {
      free(__src);
    }
  }
  *(long **)(param_1 + 0x2a8) = plVar19;
  if (*(int *)(param_1 + 0x90) == 0x2c) {
    uVar23 = 1;
    do {
      if (*(char *)(param_1 + 0x68) != '\0') {
                    /* try { // try from 0044804c to 0044805f has its CatchHandler @ 004487e8 */
        FUN_0044e5f0(&local_88,param_1 + 0x94);
      }
      FUN_00443ca4(param_1);
                    /* try { // try from 00448060 to 00448157 has its CatchHandler @ 00448800 */
      lVar7 = FUN_00447b0c(param_1,1);
      iVar4 = *(int *)(lVar7 + 8);
      if ((((iVar4 != DAT_00880d58) || (*(char *)(*(long *)(lVar7 + 0x20) + 0x30) != '\0')) &&
          (iVar4 != DAT_00880d68)) && ((iVar4 != DAT_00880da8 && (iVar4 != DAT_00880d98)))) {
        if (DAT_00882e00 == '\0') {
                    /* try { // try from 00448160 to 0044818b has its CatchHandler @ 004487b8 */
          local_b8 = (long *)FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),8);
          *local_b8 = lVar7;
          lStack_b0 = 1;
          lVar7 = FUN_004518e8(param_1,lVar7 + 0xc,&local_b8,
                               "Assigned expression must be a variable or a field");
        }
        else if ((iVar4 == DAT_00880d58) && (*(char *)(*(long *)(lVar7 + 0x20) + 0x30) != '\0')) {
          local_a0 = (long *)FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),8);
          *local_a0 = lVar7;
          local_98 = 1;
          lVar7 = FUN_004518e8(param_1,lVar7 + 0xc,&local_a0,
                               "Variable \'%s\' is constant and may not be reassigned",
                               **(undefined8 **)(lVar7 + 0x20));
        }
        else {
          local_a0 = (long *)FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),8);
          *local_a0 = lVar7;
          local_98 = 1;
          lVar7 = FUN_004518e8(param_1,lVar7 + 0xc,&local_a0,
                               "Assigned expression must be a variable or a field");
        }
      }
      plVar20 = *(long **)(param_1 + 0x2a8);
      if (plVar20 < *(long **)(param_1 + 0x2b0)) {
        plVar19 = plVar20 + 1;
        *plVar20 = lVar7;
      }
      else {
        pvVar25 = (void *)*plVar1;
        lVar21 = (long)plVar20 - (long)pvVar25 >> 3;
        uVar10 = lVar21 + 1;
        if (uVar10 >> 0x3d != 0) {
          if (*(long *)(lVar5 + 0x28) != local_70) goto LAB_00448848;
                    /* try { // try from 00448680 to 0044869f has its CatchHandler @ 004487d0 */
          FUN_0045c5d0(plVar1);
LAB_00448688:
          if (*(long *)(lVar5 + 0x28) != local_70) goto LAB_00448848;
          FUN_00266a44();
          goto LAB_004486a0;
        }
        uVar9 = (long)*(long **)(param_1 + 0x2b0) - (long)pvVar25;
        uVar15 = (long)uVar9 >> 2;
        if (uVar15 <= uVar10) {
          uVar15 = uVar10;
        }
        if (0x7ffffffffffffff7 < uVar9) {
          uVar15 = 0x1fffffffffffffff;
        }
        if (uVar15 == 0) {
          __dest = (void *)0x0;
        }
        else {
          if (uVar15 >> 0x3d != 0) goto LAB_00448688;
                    /* try { // try from 004481e8 to 004481eb has its CatchHandler @ 00448800 */
          __dest = (void *)FUN_00860984(uVar15 << 3);
        }
        plVar2 = (long *)((long)__dest + lVar21 * 8);
        plVar19 = plVar2 + 1;
        *plVar2 = lVar7;
        memcpy(__dest,pvVar25,(long)plVar20 - (long)pvVar25);
        *(void **)(param_1 + 0x2a0) = __dest;
        *(long **)(param_1 + 0x2a8) = plVar19;
        *(void **)(param_1 + 0x2b0) = (void *)((long)__dest + uVar15 * 8);
        if (pvVar25 != (void *)0x0) {
          free(pvVar25);
        }
      }
      uVar23 = uVar23 + 1;
      *(long **)(param_1 + 0x2a8) = plVar19;
    } while (*(int *)(param_1 + 0x90) == 0x2c);
    if (*(int *)(param_1 + 0x90) != 0x3d) goto LAB_00448258;
LAB_0044823c:
                    /* try { // try from 0044823c to 0044826b has its CatchHandler @ 004486e4 */
    FUN_00443ca4(param_1);
    uVar17 = *(undefined8 *)(param_1 + 0xb0);
  }
  else {
    uVar23 = 1;
    if (*(int *)(param_1 + 0x90) == 0x3d) goto LAB_0044823c;
LAB_00448258:
    FUN_0045b1a8(param_1,0x3d,"assignment");
    uVar17 = 0xffffffffffffffff;
  }
  local_a0 = (long *)(param_1 + 0x2b8);
  local_98 = *(long *)(param_1 + 0x2c0) - *(long *)(param_1 + 0x2b8) >> 3;
  local_a8 = 0;
  lStack_b0 = *(long *)(param_1 + 0x458) - *(long *)(param_1 + 0x450) >> 3;
  local_90 = 0;
  pplVar3 = (long **)0x0;
  if (*(char *)(param_1 + 0x68) != '\0') {
    pplVar3 = &local_b8;
  }
                    /* try { // try from 004482b4 to 004482bf has its CatchHandler @ 004486e0 */
  local_b8 = plVar14;
  FUN_0044cee0(param_1,&local_a0,pplVar3);
  local_c8 = *(undefined8 *)(param_2 + 0xc);
  uVar22 = *(undefined8 *)(param_1 + 0xe8);
  uStack_c0 = *(undefined8 *)(*(long *)(local_a0[1] + -8) + 0x14);
  if (uVar23 == 0) {
    local_d8 = 0;
  }
  else {
    lVar7 = *plVar1;
                    /* try { // try from 004482e8 to 004482ef has its CatchHandler @ 004486dc */
    local_d8 = FUN_0043849c(uVar22,uVar23 << 3);
    if ((uVar23 < 8) || ((ulong)((long)__src + (local_d8 - (lVar7 + (long)plVar18))) < 0x20)) {
      uVar10 = 0;
    }
    else {
      uVar10 = uVar23 & 0xfffffffffffffffc;
      puVar8 = (undefined8 *)(local_d8 + 0x10);
      puVar16 = (undefined8 *)(__n + lVar7 + 0x10);
      uVar15 = uVar10;
      do {
        puVar6 = puVar16 + -1;
        uVar24 = puVar16[-2];
        uVar27 = puVar16[1];
        uVar26 = *puVar16;
        uVar15 = uVar15 - 4;
        puVar16 = puVar16 + 4;
        puVar8[-1] = *puVar6;
        puVar8[-2] = uVar24;
        puVar8[1] = uVar27;
        *puVar8 = uVar26;
        puVar8 = puVar8 + 4;
      } while (uVar15 != 0);
      if (uVar23 == uVar10) goto LAB_00448348;
    }
    lVar21 = uVar23 - uVar10;
    puVar8 = (undefined8 *)((long)plVar18 + lVar7 + (uVar10 * 8 - (long)__src));
    puVar16 = (undefined8 *)(local_d8 + uVar10 * 8);
    do {
      lVar21 = lVar21 + -1;
      *puVar16 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar16 = puVar16 + 1;
    } while (lVar21 != 0);
  }
LAB_00448348:
  uVar10 = local_90;
  lVar7 = local_98;
  uStack_d0 = uVar23;
  if (local_90 == 0) {
    local_e8 = 0;
  }
  else {
    lVar21 = *local_a0;
                    /* try { // try from 00448364 to 004483d7 has its CatchHandler @ 00448718 */
    local_e8 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),local_90 << 3);
    if ((uVar10 < 8) || (lVar11 = lVar7 * 8 + lVar21, (ulong)(local_e8 - lVar11) < 0x20)) {
      uVar23 = 0;
    }
    else {
      uVar23 = uVar10 & 0xfffffffffffffffc;
      puVar8 = (undefined8 *)(local_e8 + 0x10);
      puVar16 = (undefined8 *)(lVar11 + 0x10);
      uVar15 = uVar23;
      do {
        puVar6 = puVar16 + -1;
        uVar24 = puVar16[-2];
        uVar27 = puVar16[1];
        uVar26 = *puVar16;
        uVar15 = uVar15 - 4;
        puVar16 = puVar16 + 4;
        puVar8[-1] = *puVar6;
        puVar8[-2] = uVar24;
        puVar8[1] = uVar27;
        *puVar8 = uVar26;
        puVar8 = puVar8 + 4;
      } while (uVar15 != 0);
      if (uVar10 == uVar23) goto LAB_004483b4;
    }
    lVar11 = uVar10 - uVar23;
    puVar8 = (undefined8 *)(lVar21 + uVar23 * 8 + lVar7 * 8);
    puVar16 = (undefined8 *)(local_e8 + uVar23 * 8);
    do {
      lVar11 = lVar11 + -1;
      *puVar16 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar16 = puVar16 + 1;
    } while (lVar11 != 0);
  }
LAB_004483b4:
  uStack_e0 = uVar10;
  uVar22 = FUN_0043849c(uVar22,0x40);
  FUN_00439e9c(uVar22,&local_c8,&local_d8,&local_e8);
  uVar23 = local_78;
  lVar7 = lStack_80;
  if (*(char *)(param_1 + 0x68) != '\0') {
    uVar24 = *(undefined8 *)(param_1 + 0xe8);
    if (local_78 == 0) {
      lVar21 = 0;
    }
    else {
      lVar11 = *local_88;
                    /* try { // try from 004483f8 to 004483ff has its CatchHandler @ 004486d4 */
      lVar21 = FUN_0043849c(uVar24,local_78 << 3);
      if ((uVar23 < 8) || (lVar12 = lVar7 * 8 + lVar11, (ulong)(lVar21 - lVar12) < 0x20)) {
        uVar10 = 0;
      }
      else {
        uVar10 = uVar23 & 0xfffffffffffffffc;
        puVar8 = (undefined8 *)(lVar21 + 0x10);
        puVar16 = (undefined8 *)(lVar12 + 0x10);
        uVar15 = uVar10;
        do {
          puVar6 = puVar16 + -1;
          uVar26 = puVar16[-2];
          uVar28 = puVar16[1];
          uVar27 = *puVar16;
          uVar15 = uVar15 - 4;
          puVar16 = puVar16 + 4;
          puVar8[-1] = *puVar6;
          puVar8[-2] = uVar26;
          puVar8[1] = uVar28;
          *puVar8 = uVar27;
          puVar8 = puVar8 + 4;
        } while (uVar15 != 0);
        if (uVar23 == uVar10) goto LAB_00448450;
      }
      lVar12 = uVar23 - uVar10;
      puVar8 = (undefined8 *)(lVar11 + uVar10 * 8 + lVar7 * 8);
      puVar16 = (undefined8 *)(lVar21 + uVar10 * 8);
      do {
        lVar12 = lVar12 + -1;
        *puVar16 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar16 = puVar16 + 1;
      } while (lVar12 != 0);
    }
LAB_00448450:
    uVar10 = local_a8;
    lVar7 = lStack_b0;
    if (local_a8 == 0) {
      lVar11 = 0;
    }
    else {
      lVar12 = *local_b8;
                    /* try { // try from 00448468 to 004484e3 has its CatchHandler @ 00448714 */
      lVar11 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),local_a8 << 3);
      if ((uVar10 < 8) || (lVar13 = lVar7 * 8 + lVar12, (ulong)(lVar11 - lVar13) < 0x20)) {
        uVar15 = 0;
      }
      else {
        uVar15 = uVar10 & 0xfffffffffffffffc;
        puVar8 = (undefined8 *)(lVar11 + 0x10);
        puVar16 = (undefined8 *)(lVar13 + 0x10);
        uVar9 = uVar15;
        do {
          puVar6 = puVar16 + -1;
          uVar26 = puVar16[-2];
          uVar28 = puVar16[1];
          uVar27 = *puVar16;
          uVar9 = uVar9 - 4;
          puVar16 = puVar16 + 4;
          puVar8[-1] = *puVar6;
          puVar8[-2] = uVar26;
          puVar8[1] = uVar28;
          *puVar8 = uVar27;
          puVar8 = puVar8 + 4;
        } while (uVar9 != 0);
        if (uVar10 == uVar15) goto LAB_004484bc;
      }
      lVar13 = uVar10 - uVar15;
      puVar8 = (undefined8 *)(lVar12 + uVar15 * 8 + lVar7 * 8);
      puVar16 = (undefined8 *)(lVar11 + uVar15 * 8);
      do {
        lVar13 = lVar13 + -1;
        *puVar16 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar16 = puVar16 + 1;
      } while (lVar13 != 0);
    }
LAB_004484bc:
    uVar24 = FUN_0043849c(uVar24,0x30);
    FUN_0043c080(uVar24,lVar21,uVar23,uVar17,lVar11,uVar10);
                    /* try { // try from 004484e8 to 004484f3 has its CatchHandler @ 004486d8 */
    local_c8 = uVar22;
    puVar8 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&local_c8);
    *puVar8 = uVar24;
  }
  lVar7 = *local_b8 + lStack_b0 * 8;
  if (lVar7 != local_b8[1]) {
    local_b8[1] = lVar7;
  }
  lVar7 = *local_a0 + local_98 * 8;
  if (lVar7 != local_a0[1]) {
    local_a0[1] = lVar7;
  }
  lVar7 = *local_88 + lStack_80 * 8;
  if (lVar7 != local_88[1]) {
    local_88[1] = lVar7;
  }
  lVar7 = *(long *)(param_1 + 0x2a0) + __n;
  if (lVar7 != *(long *)(param_1 + 0x2a8)) {
    *(long *)(param_1 + 0x2a8) = lVar7;
  }
  if (*(long *)(lVar5 + 0x28) == local_70) {
    return uVar22;
  }
LAB_00448848:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

