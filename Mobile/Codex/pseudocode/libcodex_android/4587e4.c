// function: FUN_004587e4
// address: 0x4587e4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_004587e4(long param_1,long param_2,uint param_3)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  long **pplVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  ulong uVar13;
  undefined8 uVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  ulong uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  long local_c8;
  ulong uStack_c0;
  long *local_b8;
  undefined8 uStack_b0;
  long *local_a8;
  long lStack_a0;
  ulong local_98;
  long *local_90;
  long lStack_88;
  ulong local_80;
  undefined4 local_74;
  undefined8 local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  iVar1 = *(int *)(param_1 + 0x90);
  if (iVar1 - 0x116U < 2) {
    lStack_88 = *(long *)(param_1 + 0x9c);
    local_90 = *(long **)(param_1 + 0x94);
    lVar5 = FUN_00459b14(param_1);
    uVar17 = *(undefined8 *)(param_1 + 0xe8);
    local_a8 = *(long **)(param_2 + 0xc);
    lStack_a0 = *(long *)(lVar5 + 0x14);
    local_b8 = (long *)FUN_0043849c(uVar17,8);
    *local_b8 = lVar5;
    uStack_b0 = 1;
    local_c8 = 0;
    uStack_c0 = 0;
    plVar6 = (long *)FUN_0043849c(uVar17,0x60);
    FUN_004389bc(plVar6,&local_a8,param_2,&local_b8,param_3 & 1,0,&local_c8,&local_90);
    if (*(char *)(param_1 + 0x68) != '\0') {
      uVar17 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x30);
      FUN_0043be78(uVar17,0xffffffffffffffff,0xffffffffffffffff,0,0);
      pplVar8 = &local_a8;
      local_a8 = plVar6;
LAB_004589b0:
      puVar7 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,pplVar8);
      *puVar7 = uVar17;
    }
  }
  else if (iVar1 == 0x7b) {
    lVar15 = *(long *)(param_1 + 0x9c);
    lVar5 = FUN_00459c8c(param_1);
    uVar17 = *(undefined8 *)(param_1 + 0xe8);
    local_90 = *(long **)(param_2 + 0xc);
    lStack_88 = *(long *)(lVar5 + 0x14);
    uVar18 = *(ulong *)(param_1 + 0xb8);
    local_a8 = (long *)FUN_0043849c(uVar17,8);
    *local_a8 = lVar5;
    lStack_a0 = 1;
    local_b8 = (long *)0x0;
    uStack_b0 = 0;
    local_c8 = lVar15;
    uStack_c0 = uVar18;
    plVar6 = (long *)FUN_0043849c(uVar17,0x60);
    FUN_004389bc(plVar6,&local_90,param_2,&local_a8,param_3 & 1,1,&local_b8,&local_c8);
    if (*(char *)(param_1 + 0x68) != '\0') {
      uVar17 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x30);
      FUN_0043be78(uVar17,0xffffffffffffffff,0xffffffffffffffff,0,0);
      pplVar8 = &local_90;
      local_90 = plVar6;
      goto LAB_004589b0;
    }
  }
  else {
    if (iVar1 != 0x28) {
      if (*(long *)(lVar2 + 0x28) == local_68) {
        plVar6 = (long *)FUN_0045a5c4(param_1,param_2,param_3 & 1);
        return plVar6;
      }
      goto LAB_00458d9c;
    }
    uVar17 = *(undefined8 *)(param_1 + 0x9c);
    if (*(int *)(param_2 + 0x14) == *(int *)(param_1 + 0x94)) {
      local_74 = 0x28;
    }
    else {
      FUN_004587d4(param_1);
      local_74 = *(undefined4 *)(param_1 + 0x90);
    }
    uVar14 = *(undefined8 *)(param_1 + 0x94);
    local_70 = uVar14;
    FUN_00443ca4(param_1);
    local_90 = (long *)(param_1 + 0x2a0);
    lStack_88 = *(long *)(param_1 + 0x2a8) - *(long *)(param_1 + 0x2a0) >> 3;
    local_98 = 0;
    lStack_a0 = *(long *)(param_1 + 0x458) - *(long *)(param_1 + 0x450) >> 3;
    local_a8 = (long *)(param_1 + 0x450);
    local_80 = 0;
    if (*(int *)(param_1 + 0x90) == 0x29) {
      uVar19 = *(undefined8 *)(param_1 + 0x9c);
LAB_00458a90:
                    /* try { // try from 00458a90 to 00458a97 has its CatchHandler @ 00458d2c */
      FUN_00443ca4(param_1);
      uVar4 = 1;
      local_b8 = *(long **)(param_2 + 0xc);
      uVar16 = *(undefined8 *)(param_1 + 0xe8);
      uStack_b0 = uVar19;
      if (local_80 == 0) goto LAB_00458b58;
LAB_00458ab0:
      uVar18 = local_80;
      lVar5 = lStack_88;
      uVar19 = uStack_b0;
      lVar15 = *local_90;
                    /* try { // try from 00458ac4 to 00458acb has its CatchHandler @ 00458d28 */
      local_c8 = FUN_0043849c(uVar16,local_80 << 3);
      if ((uVar18 < 8) || (lVar10 = lVar5 * 8 + lVar15, (ulong)(local_c8 - lVar10) < 0x20)) {
        uVar9 = 0;
LAB_00458aec:
        lVar10 = uVar18 - uVar9;
        puVar7 = (undefined8 *)(lVar15 + uVar9 * 8 + lVar5 * 8);
        puVar12 = (undefined8 *)(local_c8 + uVar9 * 8);
        do {
          lVar10 = lVar10 + -1;
          *puVar12 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar12 = puVar12 + 1;
        } while (lVar10 != 0);
      }
      else {
        uVar9 = uVar18 & 0xfffffffffffffffc;
        puVar7 = (undefined8 *)(local_c8 + 0x10);
        puVar12 = (undefined8 *)(lVar10 + 0x10);
        uVar13 = uVar9;
        do {
          puVar3 = puVar12 + -1;
          uVar20 = puVar12[-2];
          uVar22 = puVar12[1];
          uVar21 = *puVar12;
          uVar13 = uVar13 - 4;
          puVar12 = puVar12 + 4;
          puVar7[-1] = *puVar3;
          puVar7[-2] = uVar20;
          puVar7[1] = uVar22;
          *puVar7 = uVar21;
          puVar7 = puVar7 + 4;
        } while (uVar13 != 0);
        if (uVar18 != uVar9) goto LAB_00458aec;
      }
      uStack_e0 = uVar19;
      uStack_c0 = uVar18;
    }
    else {
      pplVar8 = (long **)0x0;
      if (*(char *)(param_1 + 0x68) != '\0') {
        pplVar8 = &local_a8;
      }
                    /* try { // try from 00458a74 to 00458a7f has its CatchHandler @ 00458d20 */
      FUN_0044cee0(param_1,&local_90,pplVar8);
      uVar19 = *(undefined8 *)(param_1 + 0x9c);
      if (*(int *)(param_1 + 0x90) == 0x29) goto LAB_00458a90;
                    /* try { // try from 00458b1c to 00458b3f has its CatchHandler @ 00458d2c */
      FUN_00458104(param_1,0x29,&local_74,0);
      uVar4 = FUN_0045b228(param_1,0x29);
      local_b8 = *(long **)(param_2 + 0xc);
      uVar16 = *(undefined8 *)(param_1 + 0xe8);
      uStack_b0 = uVar19;
      if (local_80 != 0) goto LAB_00458ab0;
LAB_00458b58:
      local_c8 = 0;
      uStack_e0 = uStack_b0;
      uStack_c0 = local_80;
    }
    local_d8 = 0;
    uStack_d0 = 0;
    local_e8 = uVar17;
                    /* try { // try from 00458b68 to 00458b97 has its CatchHandler @ 00458d34 */
    plVar6 = (long *)FUN_0043849c(uVar16,0x60);
    FUN_004389bc(plVar6,&local_b8,param_2,&local_c8,param_3 & 1,0,&local_d8,&local_e8);
    uVar18 = local_98;
    lVar5 = lStack_a0;
    if (*(char *)(param_1 + 0x68) != '\0') {
      uVar17 = *(undefined8 *)(param_1 + 0xb0);
      uVar19 = *(undefined8 *)(param_1 + 0xe8);
      if ((uVar4 & 1) == 0) {
        uVar17 = 0xffffffffffffffff;
      }
      if (local_98 == 0) {
        lVar15 = 0;
      }
      else {
        lVar10 = *local_a8;
                    /* try { // try from 00458bc4 to 00458c3f has its CatchHandler @ 00458d30 */
        lVar15 = FUN_0043849c(uVar19,local_98 << 3);
        if ((uVar18 < 8) || (lVar11 = lVar5 * 8 + lVar10, (ulong)(lVar15 - lVar11) < 0x20)) {
          uVar9 = 0;
        }
        else {
          uVar9 = uVar18 & 0xfffffffffffffffc;
          puVar7 = (undefined8 *)(lVar15 + 0x10);
          puVar12 = (undefined8 *)(lVar11 + 0x10);
          uVar13 = uVar9;
          do {
            puVar3 = puVar12 + -1;
            uVar16 = puVar12[-2];
            uVar21 = puVar12[1];
            uVar20 = *puVar12;
            uVar13 = uVar13 - 4;
            puVar12 = puVar12 + 4;
            puVar7[-1] = *puVar3;
            puVar7[-2] = uVar16;
            puVar7[1] = uVar21;
            *puVar7 = uVar20;
            puVar7 = puVar7 + 4;
          } while (uVar13 != 0);
          if (uVar18 == uVar9) goto LAB_00458c1c;
        }
        lVar11 = uVar18 - uVar9;
        puVar7 = (undefined8 *)(lVar10 + uVar9 * 8 + lVar5 * 8);
        puVar12 = (undefined8 *)(lVar15 + uVar9 * 8);
        do {
          lVar11 = lVar11 + -1;
          *puVar12 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar12 = puVar12 + 1;
        } while (lVar11 != 0);
      }
LAB_00458c1c:
      uVar19 = FUN_0043849c(uVar19,0x30);
      FUN_0043be78(uVar19,uVar14,uVar17,lVar15,uVar18);
                    /* try { // try from 00458c44 to 00458c4f has its CatchHandler @ 00458d24 */
      local_b8 = plVar6;
      puVar7 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&local_b8);
      *puVar7 = uVar19;
    }
    lVar5 = *local_a8 + lStack_a0 * 8;
    if (lVar5 != local_a8[1]) {
      local_a8[1] = lVar5;
    }
    lVar5 = *local_90 + lStack_88 * 8;
    if (lVar5 != local_90[1]) {
      local_90[1] = lVar5;
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return plVar6;
  }
LAB_00458d9c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

