// function: FUN_0045a84c
// address: 0x45a84c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_0045a84c(long *param_1,undefined8 *param_2)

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
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  ulong uVar17;
  undefined8 *puVar18;
  long lVar19;
  ulong uVar20;
  undefined8 *puVar21;
  void *__src;
  size_t __n;
  long lVar22;
  undefined8 uVar23;
  ulong uVar24;
  undefined1 auVar25 [16];
  long *plStack_140;
  undefined8 uStack_138;
  ulong uStack_130;
  undefined8 uStack_128;
  undefined1 uStack_120;
  undefined1 auStack_110 [24];
  long lStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 uStack_d0;
  long lStack_c0;
  undefined1 *puStack_b0;
  code *pcStack_a8;
  
  puVar21 = (undefined8 *)*param_1;
  puVar18 = (undefined8 *)puVar21[1];
  if (puVar18 < (undefined8 *)puVar21[2]) {
    uVar13 = param_2[1];
    uVar12 = *param_2;
    uVar16 = param_2[3];
    uVar11 = param_2[2];
    lVar22 = (long)puVar18 + 0x24;
    *(undefined4 *)(puVar18 + 4) = *(undefined4 *)(param_2 + 4);
    puVar18[1] = uVar13;
    *puVar18 = uVar12;
    puVar18[3] = uVar16;
    puVar18[2] = uVar11;
    plVar10 = param_1;
    goto LAB_0045a970;
  }
  __src = (void *)*puVar21;
  __n = (long)puVar18 - (long)__src;
  uVar17 = ((long)__n >> 2) * -0x71c71c71c71c71c7 + 1;
  if (uVar17 < 0x71c71c71c71c71d) {
    lVar15 = (long)puVar21[2] - (long)__src >> 2;
    uVar20 = lVar15 * 0x1c71c71c71c71c72;
    if (uVar20 <= uVar17) {
      uVar20 = uVar17;
    }
    if (0x38e38e38e38e38d < (ulong)(lVar15 * -0x71c71c71c71c71c7)) {
      uVar20 = 0x71c71c71c71c71c;
    }
    if (uVar20 == 0) {
      lVar15 = 0;
    }
    else {
      if (0x71c71c71c71c71c < uVar20) goto LAB_0045a9a0;
      lVar15 = FUN_00860984(uVar20 * 0x24);
    }
    uVar11 = *param_2;
    uVar12 = param_2[3];
    uVar16 = param_2[2];
    puVar18 = (undefined8 *)(lVar15 + ((long)__n >> 2) * 4);
    uVar3 = *(undefined4 *)(param_2 + 4);
    puVar18[1] = param_2[1];
    *puVar18 = uVar11;
    puVar18[3] = uVar12;
    puVar18[2] = uVar16;
    lVar22 = (long)puVar18 + 0x24;
    *(undefined4 *)(puVar18 + 4) = uVar3;
    plVar10 = memcpy((void *)((long)puVar18 - __n),__src,__n);
    *puVar21 = (void *)((long)puVar18 - __n);
    puVar21[1] = lVar22;
    puVar21[2] = lVar15 + uVar20 * 0x24;
    if (__src != (void *)0x0) {
      free(__src);
      plVar10 = extraout_x0;
    }
LAB_0045a970:
    lVar15 = param_1[2];
    puVar21[1] = lVar22;
    param_1[2] = lVar15 + 1;
    return plVar10;
  }
  FUN_0045df00(puVar21);
LAB_0045a9a0:
  auVar25 = FUN_00266a44();
  lVar22 = auVar25._0_8_;
  pcStack_a8 = FUN_0045a9a4;
  lVar15 = tpidr_el0;
  lStack_c0 = *(long *)(lVar15 + 0x28);
  if ((*(int *)(lVar22 + 0x90) == 0x119) && (*(char **)(lVar22 + 0xa8) != (char *)0x0)) {
    puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
    iVar9 = strcmp(*(char **)(lVar22 + 0xa8),"const");
    bVar7 = iVar9 == 0;
  }
  else {
    bVar7 = false;
    puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
  }
  uStack_d8 = *(undefined8 *)(lVar22 + 0x9c);
  uStack_e0 = *(undefined8 *)(lVar22 + 0x94);
  uStack_d0 = 1;
  FUN_00443ca4(lVar22);
  FUN_0044c0c4(auStack_110,lVar22,bVar7);
  iVar9 = *(int *)(lVar22 + 0x90);
  if (iVar9 == 0x2c) {
    FUN_0044c204(lVar22,lVar22 + 0x94,
                 "Expected \'=\' after variable name in \'if local\', got \',\'; only a single binding is allowed"
                );
    iVar9 = *(int *)(lVar22 + 0x90);
  }
  uStack_130 = uStack_130 & 0xffffffffffffff00;
  uStack_120 = 0;
  if (iVar9 == 0x3d) {
    FUN_00443ca4(lVar22);
    uStack_128 = *(undefined8 *)(lVar22 + 0xb8);
    uStack_130 = *(ulong *)(lVar22 + 0xb0);
    uStack_120 = 1;
  }
  else {
    FUN_0045b1a8(lVar22,0x3d,"if local declaration");
  }
  uVar11 = FUN_0044b900(lVar22,0);
  iVar9 = *(int *)(lVar22 + 0x90);
  if (iVar9 == 0x134) {
    FUN_00443ca4(lVar22);
    uVar16 = *(undefined8 *)(lVar22 + 0xb0);
  }
  else {
    FUN_0045b1a8(lVar22,0x134,"if then else expression");
    uVar16 = 0xffffffffffffffff;
  }
  lVar14 = *(long *)(lVar22 + 0x1b8);
  lVar2 = *(long *)(lVar22 + 0x1c0);
  uVar12 = FUN_0044c2e8(lVar22,auStack_110);
  uVar13 = FUN_0044b900(lVar22,0);
  lVar19 = *(long *)(lVar22 + 0x1b8);
  uVar20 = (ulong)(lVar2 - lVar14) >> 3 & 0xffffffff;
  uVar17 = *(long *)(lVar22 + 0x1c0) - lVar19 >> 3;
  if (uVar20 < uVar17) {
    do {
      uVar24 = uVar17 - 1;
      uVar23 = *(undefined8 *)(*(long *)(*(long *)(lVar22 + 0x1b8) + uVar17 * 8 + -8) + 0x18);
      puVar18 = (undefined8 *)FUN_0045b058(lVar22 + 0x180);
      *puVar18 = uVar23;
      uVar17 = uVar24;
    } while (uVar20 < uVar24);
    lVar19 = *(long *)(lVar22 + 0x1b8);
    uVar17 = *(long *)(lVar22 + 0x1c0) - lVar19 >> 3;
  }
  if (uVar20 < uVar17 || uVar20 - uVar17 == 0) {
    if (uVar20 < uVar17) {
      *(ulong *)(lVar22 + 0x1c0) = lVar19 + uVar20 * 8;
    }
  }
  else {
    FUN_0045d058(lVar22 + 0x1b8,uVar20 - uVar17);
  }
  uVar6 = DAT_00882d60;
  iVar4 = *(int *)(lVar22 + 0x90);
  uVar23 = *(undefined8 *)(lVar22 + 0x94);
  if (iVar4 == 0x127) {
    iVar5 = *(int *)(lVar22 + 0x124);
    uVar1 = iVar5 + 1;
    *(uint *)(lVar22 + 0x124) = uVar1;
    if (uVar6 < uVar1) {
      if (*(long *)(lVar15 + 0x28) == lStack_c0) {
        FUN_00442904(lVar22 + 0x94,
                     "Exceeded allowed recursion depth; simplify your %s to make the code compile",
                     "expression");
      }
      goto LAB_0045ad08;
    }
    lVar14 = FUN_0045a35c(lVar22);
    *(int *)(lVar22 + 0x124) = iVar5;
    bVar8 = true;
  }
  else {
    bVar8 = iVar4 == 0x126;
    if (bVar8) {
      FUN_00443ca4(lVar22);
    }
    else {
      FUN_0045b1a8(lVar22,0x126,"if then else expression");
    }
    lVar14 = FUN_0044b900(lVar22,0);
  }
  plStack_140 = (long *)*auVar25._8_8_;
  uStack_138 = *(undefined8 *)(lVar14 + 0x14);
  plVar10 = (long *)FUN_0043849c(*(undefined8 *)(lVar22 + 0xe8),0x80);
  FUN_00439114(plVar10,&plStack_140,uVar11,iVar9 == 0x134,uVar13,bVar8,lVar14,uVar12,bVar7,
               &uStack_e0,&uStack_130);
  if (*(char *)(lVar22 + 0x68) != '\0') {
    uVar11 = uStack_f0;
    if (lStack_f8 == 0) {
      uVar11 = 0xffffffffffffffff;
    }
    uVar12 = FUN_0043849c(*(undefined8 *)(lVar22 + 0xe8),0x20);
    FUN_0043bf38(uVar12,uVar16,uVar23,iVar4 == 0x127,uVar11);
    plStack_140 = plVar10;
    puVar18 = (undefined8 *)FUN_0044c438(lVar22 + 0x4b0,&plStack_140);
    *puVar18 = uVar12;
  }
  if (*(long *)(lVar15 + 0x28) == lStack_c0) {
    return plVar10;
  }
LAB_0045ad08:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

