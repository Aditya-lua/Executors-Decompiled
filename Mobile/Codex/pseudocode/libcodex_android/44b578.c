// function: FUN_0044b578
// address: 0x44b578
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0044b578(long param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 uVar18;
  ulong uVar19;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined8 uStack_128;
  undefined1 local_114 [16];
  undefined1 local_104;
  ulong local_100;
  undefined8 uStack_f8;
  undefined1 local_f0;
  ulong local_e0;
  undefined8 uStack_d8;
  undefined1 local_d0;
  undefined1 auStack_c0 [24];
  long local_a8;
  undefined8 uStack_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 local_80;
  long local_70;
  
  lVar4 = tpidr_el0;
  local_70 = *(long *)(lVar4 + 0x28);
  if ((*(int *)(param_1 + 0x90) == 0x119) && (*(char **)(param_1 + 0xa8) != (char *)0x0)) {
    iVar7 = strcmp(*(char **)(param_1 + 0xa8),"const");
    bVar6 = iVar7 == 0;
  }
  else {
    bVar6 = false;
  }
  uStack_88 = *(undefined8 *)(param_1 + 0x9c);
  local_90 = *(undefined8 *)(param_1 + 0x94);
  local_80 = 1;
  FUN_00443ca4(param_1);
  FUN_0044c0c4(auStack_c0,param_1,bVar6);
  iVar7 = *(int *)(param_1 + 0x90);
  if (iVar7 == 0x2c) {
    FUN_0044c204(param_1,param_1 + 0x94,
                 "Expected \'=\' after variable name in \'if local\', got \',\'; only a single binding is allowed"
                );
    iVar7 = *(int *)(param_1 + 0x90);
  }
  local_e0 = local_e0 & 0xffffffffffffff00;
  local_d0 = 0;
  if (iVar7 == 0x3d) {
    uStack_d8 = *(undefined8 *)(param_1 + 0x9c);
    local_e0 = *(ulong *)(param_1 + 0x94);
    local_d0 = 1;
    FUN_00443ca4(param_1);
  }
  else {
    FUN_0045b1a8(param_1,0x3d,"if local declaration");
  }
  uVar8 = FUN_0044b900(param_1,0);
  lVar13 = *(long *)(param_1 + 0x1b8);
  lVar2 = *(long *)(param_1 + 0x1c0);
  uVar9 = FUN_0044c2e8(param_1,auStack_c0);
  uVar10 = *(undefined8 *)(param_1 + 0x90);
  uStack_128 = *(undefined8 *)(param_1 + 0xa8);
  local_100 = local_100 & 0xffffffffffffff00;
  local_f0 = 0;
  uStack_138 = (undefined4)*(undefined8 *)(param_1 + 0x98);
  uStack_134 = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x98) >> 0x20);
  local_140 = (undefined4)uVar10;
  uStack_13c = (undefined4)((ulong)uVar10 >> 0x20);
  uStack_130 = (undefined4)*(undefined8 *)(param_1 + 0xa0);
  uStack_12c = (undefined4)((ulong)*(undefined8 *)(param_1 + 0xa0) >> 0x20);
  if (*(int *)(param_1 + 0x90) == 0x134) {
    FUN_00443ca4(param_1);
    uStack_f8 = CONCAT44(uStack_130,uStack_134);
    local_100 = CONCAT44(uStack_138,uStack_13c);
    local_f0 = 1;
  }
  else {
    FUN_0045b1a8(param_1,0x134,"if statement");
  }
  lVar1 = *(long *)(param_1 + 0x1b8);
  lVar3 = *(long *)(param_1 + 0x1c0);
  uVar10 = FUN_00444394(param_1);
  lVar14 = *(long *)(param_1 + 0x1b8);
  lVar15 = *(long *)(param_1 + 0x1c0);
  uVar19 = (ulong)(lVar3 - lVar1) >> 3 & 0xffffffff;
  uVar16 = lVar15 - lVar14 >> 3;
  if (uVar19 < uVar16) {
    do {
      lVar1 = uVar16 * 8;
      uVar16 = uVar16 - 1;
      uVar18 = *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x1b8) + lVar1 + -8) + 0x18);
      puVar11 = (undefined8 *)FUN_0045b058(param_1 + 0x180);
      *puVar11 = uVar18;
    } while (uVar19 < uVar16);
    lVar14 = *(long *)(param_1 + 0x1b8);
    lVar15 = *(long *)(param_1 + 0x1c0);
    uVar16 = lVar15 - lVar14 >> 3;
  }
  uVar17 = lVar2 - lVar13;
  if (uVar16 <= uVar19 && uVar19 - uVar16 != 0) {
    FUN_0045d058(param_1 + 0x1b8,uVar19 - uVar16);
    lVar14 = *(long *)(param_1 + 0x1b8);
    uVar19 = uVar17 >> 3 & 0xffffffff;
    uVar16 = *(long *)(param_1 + 0x1c0) - lVar14 >> 3;
    if (uVar19 < uVar16) goto LAB_0044b7a8;
LAB_0044b7f8:
    bVar5 = uVar16 <= uVar19;
    lVar13 = uVar19 - uVar16;
    if (!bVar5 || lVar13 == 0) {
LAB_0044b7e8:
      if (!bVar5) {
        *(ulong *)(param_1 + 0x1c0) = lVar14 + uVar19 * 8;
      }
      goto LAB_0044b808;
    }
  }
  else {
    if (uVar16 <= uVar19) {
      uVar19 = uVar17 >> 3 & 0xffffffff;
      uVar16 = lVar15 - lVar14 >> 3;
      if (uVar19 < uVar16) goto LAB_0044b7a8;
      goto LAB_0044b7f8;
    }
    lVar13 = lVar14 + uVar19 * 8;
    *(long *)(param_1 + 0x1c0) = lVar13;
    uVar19 = uVar17 >> 3 & 0xffffffff;
    uVar16 = lVar13 - lVar14 >> 3;
    if (uVar16 <= uVar19) goto LAB_0044b7f8;
LAB_0044b7a8:
    do {
      uVar17 = uVar16 - 1;
      uVar18 = *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x1b8) + uVar16 * 8 + -8) + 0x18);
      puVar11 = (undefined8 *)FUN_0045b058(param_1 + 0x180);
      *puVar11 = uVar18;
      uVar16 = uVar17;
    } while (uVar19 < uVar17);
    lVar14 = *(long *)(param_1 + 0x1b8);
    uVar16 = *(long *)(param_1 + 0x1c0) - lVar14 >> 3;
    bVar5 = uVar16 <= uVar19;
    lVar13 = uVar19 - uVar16;
    if (!bVar5 || lVar13 == 0) goto LAB_0044b7e8;
  }
  FUN_0045d058(param_1 + 0x1b8,lVar13);
LAB_0044b808:
  uStack_148 = param_2[1];
  local_150 = *param_2;
  local_114[0] = 0;
  local_104 = 0;
  uVar18 = FUN_0044bea8(param_1,param_2,&local_140,uVar10,&local_150,local_114);
  local_160 = *param_2;
  uStack_158 = uStack_148;
  uVar12 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x98);
  FUN_004395c0(uVar12,&local_160,uVar8,uVar10,uVar18,&local_100,local_114,uVar9,bVar6,&local_90,
               &local_e0);
  if (*(char *)(param_1 + 0x68) != '\0') {
    uVar8 = uStack_a0;
    if (local_a8 == 0) {
      uVar8 = 0xffffffffffffffff;
    }
    uVar9 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0xc);
    FUN_0043c050(uVar9,uVar8);
    local_160 = uVar12;
    puVar11 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&local_160);
    *puVar11 = uVar9;
  }
  if (*(long *)(lVar4 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar12;
}

