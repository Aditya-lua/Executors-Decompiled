// function: FUN_0045a710
// address: 0x45a710
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_0045a710(long *param_1,undefined8 *param_2)

{
  uint uVar1;
  long lVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  long *plVar10;
  long *extraout_x0;
  long *plVar11;
  long *extraout_x0_00;
  undefined8 uVar12;
  undefined8 uVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  undefined8 uVar17;
  ulong uVar18;
  undefined8 *puVar19;
  long lVar20;
  ulong uVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  void *pvVar24;
  size_t sVar25;
  long lVar26;
  undefined8 uVar27;
  ulong uVar28;
  undefined1 auVar29 [16];
  long *plStack_190;
  undefined8 uStack_188;
  ulong uStack_180;
  undefined8 uStack_178;
  undefined1 uStack_170;
  undefined1 auStack_160 [24];
  long lStack_148;
  undefined8 uStack_140;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined1 uStack_120;
  long lStack_110;
  undefined1 *puStack_100;
  code *pcStack_f8;
  undefined1 *puStack_a0;
  code *pcStack_98;
  
  puVar22 = (undefined8 *)*param_1;
  puVar19 = (undefined8 *)puVar22[1];
  if (puVar19 < (undefined8 *)puVar22[2]) {
    uVar17 = param_2[1];
    uVar15 = *param_2;
    puVar23 = puVar19 + 3;
    puVar19[2] = param_2[2];
    puVar19[1] = uVar17;
    *puVar19 = uVar15;
    plVar10 = param_1;
    goto LAB_0045a818;
  }
  pvVar24 = (void *)*puVar22;
  sVar25 = (long)puVar19 - (long)pvVar24;
  uVar18 = ((long)sVar25 >> 3) * -0x5555555555555555 + 1;
  if (uVar18 < 0xaaaaaaaaaaaaaab) {
    lVar16 = (long)puVar22[2] - (long)pvVar24 >> 3;
    uVar21 = lVar16 * 0x5555555555555556;
    if (uVar21 <= uVar18) {
      uVar21 = uVar18;
    }
    if (0x555555555555554 < (ulong)(lVar16 * -0x5555555555555555)) {
      uVar21 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar21 == 0) {
      lVar16 = 0;
    }
    else {
      if (0xaaaaaaaaaaaaaaa < uVar21) goto LAB_0045a848;
      lVar16 = FUN_00860984(uVar21 * 0x18);
    }
    uVar17 = *param_2;
    puVar19 = (undefined8 *)(lVar16 + ((long)sVar25 >> 3) * 8);
    uVar15 = param_2[2];
    puVar19[1] = param_2[1];
    *puVar19 = uVar17;
    puVar23 = puVar19 + 3;
    puVar19[2] = uVar15;
    plVar10 = memcpy((void *)((long)puVar19 - sVar25),pvVar24,sVar25);
    *puVar22 = (void *)((long)puVar19 - sVar25);
    puVar22[1] = puVar23;
    puVar22[2] = lVar16 + uVar21 * 0x18;
    if (pvVar24 != (void *)0x0) {
      free(pvVar24);
      plVar10 = extraout_x0;
    }
LAB_0045a818:
    lVar16 = param_1[2];
    puVar22[1] = puVar23;
    param_1[2] = lVar16 + 1;
    return plVar10;
  }
  FUN_0045deec(puVar22);
LAB_0045a848:
  auVar29 = FUN_00266a44();
  puVar22 = auVar29._8_8_;
  plVar10 = auVar29._0_8_;
  pcStack_98 = FUN_0045a84c;
  puVar23 = (undefined8 *)*plVar10;
  puVar19 = (undefined8 *)puVar23[1];
  if (puVar19 < (undefined8 *)puVar23[2]) {
    uVar13 = puVar22[1];
    uVar12 = *puVar22;
    uVar17 = puVar22[3];
    uVar15 = puVar22[2];
    lVar26 = (long)puVar19 + 0x24;
    *(undefined4 *)(puVar19 + 4) = *(undefined4 *)(puVar22 + 4);
    puVar19[1] = uVar13;
    *puVar19 = uVar12;
    puVar19[3] = uVar17;
    puVar19[2] = uVar15;
    plVar11 = plVar10;
    goto LAB_0045a970;
  }
  pvVar24 = (void *)*puVar23;
  sVar25 = (long)puVar19 - (long)pvVar24;
  uVar18 = ((long)sVar25 >> 2) * -0x71c71c71c71c71c7 + 1;
  if (uVar18 < 0x71c71c71c71c71d) {
    lVar16 = (long)puVar23[2] - (long)pvVar24 >> 2;
    uVar21 = lVar16 * 0x1c71c71c71c71c72;
    if (uVar21 <= uVar18) {
      uVar21 = uVar18;
    }
    if (0x38e38e38e38e38d < (ulong)(lVar16 * -0x71c71c71c71c71c7)) {
      uVar21 = 0x71c71c71c71c71c;
    }
    if (uVar21 == 0) {
      lVar16 = 0;
      puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
    }
    else {
      puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
      if (0x71c71c71c71c71c < uVar21) goto LAB_0045a9a0;
      puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
      lVar16 = FUN_00860984(uVar21 * 0x24);
    }
    uVar15 = *puVar22;
    uVar12 = puVar22[3];
    uVar17 = puVar22[2];
    puVar19 = (undefined8 *)(lVar16 + ((long)sVar25 >> 2) * 4);
    uVar3 = *(undefined4 *)(puVar22 + 4);
    puVar19[1] = puVar22[1];
    *puVar19 = uVar15;
    puVar19[3] = uVar12;
    puVar19[2] = uVar17;
    lVar26 = (long)puVar19 + 0x24;
    *(undefined4 *)(puVar19 + 4) = uVar3;
    plVar11 = memcpy((void *)((long)puVar19 - sVar25),pvVar24,sVar25);
    *puVar23 = (void *)((long)puVar19 - sVar25);
    puVar23[1] = lVar26;
    puVar23[2] = lVar16 + uVar21 * 0x24;
    if (pvVar24 != (void *)0x0) {
      free(pvVar24);
      plVar11 = extraout_x0_00;
    }
LAB_0045a970:
    lVar16 = plVar10[2];
    puVar23[1] = lVar26;
    plVar10[2] = lVar16 + 1;
    return plVar11;
  }
  puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
  FUN_0045df00(puVar23);
LAB_0045a9a0:
  auVar29 = FUN_00266a44();
  lVar26 = auVar29._0_8_;
  pcStack_f8 = FUN_0045a9a4;
  lVar16 = tpidr_el0;
  lStack_110 = *(long *)(lVar16 + 0x28);
  if ((*(int *)(lVar26 + 0x90) == 0x119) && (*(char **)(lVar26 + 0xa8) != (char *)0x0)) {
    puStack_100 = (undefined1 *)&puStack_a0;
    iVar9 = strcmp(*(char **)(lVar26 + 0xa8),"const");
    bVar7 = iVar9 == 0;
  }
  else {
    bVar7 = false;
    puStack_100 = (undefined1 *)&puStack_a0;
  }
  uStack_128 = *(undefined8 *)(lVar26 + 0x9c);
  uStack_130 = *(undefined8 *)(lVar26 + 0x94);
  uStack_120 = 1;
  FUN_00443ca4(lVar26);
  FUN_0044c0c4(auStack_160,lVar26,bVar7);
  iVar9 = *(int *)(lVar26 + 0x90);
  if (iVar9 == 0x2c) {
    FUN_0044c204(lVar26,lVar26 + 0x94,
                 "Expected \'=\' after variable name in \'if local\', got \',\'; only a single binding is allowed"
                );
    iVar9 = *(int *)(lVar26 + 0x90);
  }
  uStack_180 = uStack_180 & 0xffffffffffffff00;
  uStack_170 = 0;
  if (iVar9 == 0x3d) {
    FUN_00443ca4(lVar26);
    uStack_178 = *(undefined8 *)(lVar26 + 0xb8);
    uStack_180 = *(ulong *)(lVar26 + 0xb0);
    uStack_170 = 1;
  }
  else {
    FUN_0045b1a8(lVar26,0x3d,"if local declaration");
  }
  uVar15 = FUN_0044b900(lVar26,0);
  iVar9 = *(int *)(lVar26 + 0x90);
  if (iVar9 == 0x134) {
    FUN_00443ca4(lVar26);
    uVar17 = *(undefined8 *)(lVar26 + 0xb0);
  }
  else {
    FUN_0045b1a8(lVar26,0x134,"if then else expression");
    uVar17 = 0xffffffffffffffff;
  }
  lVar14 = *(long *)(lVar26 + 0x1b8);
  lVar2 = *(long *)(lVar26 + 0x1c0);
  uVar12 = FUN_0044c2e8(lVar26,auStack_160);
  uVar13 = FUN_0044b900(lVar26,0);
  lVar20 = *(long *)(lVar26 + 0x1b8);
  uVar21 = (ulong)(lVar2 - lVar14) >> 3 & 0xffffffff;
  uVar18 = *(long *)(lVar26 + 0x1c0) - lVar20 >> 3;
  if (uVar21 < uVar18) {
    do {
      uVar28 = uVar18 - 1;
      uVar27 = *(undefined8 *)(*(long *)(*(long *)(lVar26 + 0x1b8) + uVar18 * 8 + -8) + 0x18);
      puVar19 = (undefined8 *)FUN_0045b058(lVar26 + 0x180);
      *puVar19 = uVar27;
      uVar18 = uVar28;
    } while (uVar21 < uVar28);
    lVar20 = *(long *)(lVar26 + 0x1b8);
    uVar18 = *(long *)(lVar26 + 0x1c0) - lVar20 >> 3;
  }
  if (uVar21 < uVar18 || uVar21 - uVar18 == 0) {
    if (uVar21 < uVar18) {
      *(ulong *)(lVar26 + 0x1c0) = lVar20 + uVar21 * 8;
    }
  }
  else {
    FUN_0045d058(lVar26 + 0x1b8,uVar21 - uVar18);
  }
  uVar6 = DAT_00882d60;
  iVar4 = *(int *)(lVar26 + 0x90);
  uVar27 = *(undefined8 *)(lVar26 + 0x94);
  if (iVar4 == 0x127) {
    iVar5 = *(int *)(lVar26 + 0x124);
    uVar1 = iVar5 + 1;
    *(uint *)(lVar26 + 0x124) = uVar1;
    if (uVar6 < uVar1) {
      if (*(long *)(lVar16 + 0x28) == lStack_110) {
        FUN_00442904(lVar26 + 0x94,
                     "Exceeded allowed recursion depth; simplify your %s to make the code compile",
                     "expression");
      }
      goto LAB_0045ad08;
    }
    lVar14 = FUN_0045a35c(lVar26);
    *(int *)(lVar26 + 0x124) = iVar5;
    bVar8 = true;
  }
  else {
    bVar8 = iVar4 == 0x126;
    if (bVar8) {
      FUN_00443ca4(lVar26);
    }
    else {
      FUN_0045b1a8(lVar26,0x126,"if then else expression");
    }
    lVar14 = FUN_0044b900(lVar26,0);
  }
  plStack_190 = (long *)*auVar29._8_8_;
  uStack_188 = *(undefined8 *)(lVar14 + 0x14);
  plVar10 = (long *)FUN_0043849c(*(undefined8 *)(lVar26 + 0xe8),0x80);
  FUN_00439114(plVar10,&plStack_190,uVar15,iVar9 == 0x134,uVar13,bVar8,lVar14,uVar12,bVar7,
               &uStack_130,&uStack_180);
  if (*(char *)(lVar26 + 0x68) != '\0') {
    uVar15 = uStack_140;
    if (lStack_148 == 0) {
      uVar15 = 0xffffffffffffffff;
    }
    uVar12 = FUN_0043849c(*(undefined8 *)(lVar26 + 0xe8),0x20);
    FUN_0043bf38(uVar12,uVar17,uVar27,iVar4 == 0x127,uVar15);
    plStack_190 = plVar10;
    puVar19 = (undefined8 *)FUN_0044c438(lVar26 + 0x4b0,&plStack_190);
    *puVar19 = uVar12;
  }
  if (*(long *)(lVar16 + 0x28) == lStack_110) {
    return plVar10;
  }
LAB_0045ad08:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

