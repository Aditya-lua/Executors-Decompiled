// function: FUN_0045a9a4
// address: 0x45a9a4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0045a9a4(long param_1,undefined8 *param_2)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  undefined8 uVar20;
  ulong uVar21;
  undefined8 local_f0;
  undefined8 uStack_e8;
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
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  if ((*(int *)(param_1 + 0x90) == 0x119) && (*(char **)(param_1 + 0xa8) != (char *)0x0)) {
    iVar9 = strcmp(*(char **)(param_1 + 0xa8),"const");
    bVar7 = iVar9 == 0;
  }
  else {
    bVar7 = false;
  }
  uStack_88 = *(undefined8 *)(param_1 + 0x9c);
  local_90 = *(undefined8 *)(param_1 + 0x94);
  local_80 = 1;
  FUN_00443ca4(param_1);
  FUN_0044c0c4(auStack_c0,param_1,bVar7);
  iVar9 = *(int *)(param_1 + 0x90);
  if (iVar9 == 0x2c) {
    FUN_0044c204(param_1,param_1 + 0x94,
                 "Expected \'=\' after variable name in \'if local\', got \',\'; only a single binding is allowed"
                );
    iVar9 = *(int *)(param_1 + 0x90);
  }
  local_e0 = local_e0 & 0xffffffffffffff00;
  local_d0 = 0;
  if (iVar9 == 0x3d) {
    FUN_00443ca4(param_1);
    uStack_d8 = *(undefined8 *)(param_1 + 0xb8);
    local_e0 = *(ulong *)(param_1 + 0xb0);
    local_d0 = 1;
  }
  else {
    FUN_0045b1a8(param_1,0x3d,"if local declaration");
  }
  uVar10 = FUN_0044b900(param_1,0);
  iVar9 = *(int *)(param_1 + 0x90);
  if (iVar9 == 0x134) {
    FUN_00443ca4(param_1);
    uVar16 = *(undefined8 *)(param_1 + 0xb0);
  }
  else {
    FUN_0045b1a8(param_1,0x134,"if then else expression");
    uVar16 = 0xffffffffffffffff;
  }
  lVar14 = *(long *)(param_1 + 0x1b8);
  lVar2 = *(long *)(param_1 + 0x1c0);
  uVar11 = FUN_0044c2e8(param_1,auStack_c0);
  uVar12 = FUN_0044b900(param_1,0);
  lVar18 = *(long *)(param_1 + 0x1b8);
  uVar19 = (ulong)(lVar2 - lVar14) >> 3 & 0xffffffff;
  uVar17 = *(long *)(param_1 + 0x1c0) - lVar18 >> 3;
  if (uVar19 < uVar17) {
    do {
      uVar21 = uVar17 - 1;
      uVar20 = *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x1b8) + uVar17 * 8 + -8) + 0x18);
      puVar13 = (undefined8 *)FUN_0045b058(param_1 + 0x180);
      *puVar13 = uVar20;
      uVar17 = uVar21;
    } while (uVar19 < uVar21);
    lVar18 = *(long *)(param_1 + 0x1b8);
    uVar17 = *(long *)(param_1 + 0x1c0) - lVar18 >> 3;
  }
  if (uVar19 < uVar17 || uVar19 - uVar17 == 0) {
    if (uVar19 < uVar17) {
      *(ulong *)(param_1 + 0x1c0) = lVar18 + uVar19 * 8;
    }
  }
  else {
    FUN_0045d058(param_1 + 0x1b8,uVar19 - uVar17);
  }
  uVar6 = DAT_00882d60;
  iVar3 = *(int *)(param_1 + 0x90);
  uVar20 = *(undefined8 *)(param_1 + 0x94);
  if (iVar3 == 0x127) {
    iVar4 = *(int *)(param_1 + 0x124);
    uVar1 = iVar4 + 1;
    *(uint *)(param_1 + 0x124) = uVar1;
    if (uVar6 < uVar1) {
      if (*(long *)(lVar5 + 0x28) == local_70) {
        FUN_00442904(param_1 + 0x94,
                     "Exceeded allowed recursion depth; simplify your %s to make the code compile",
                     "expression");
      }
      goto LAB_0045ad08;
    }
    lVar14 = FUN_0045a35c(param_1);
    *(int *)(param_1 + 0x124) = iVar4;
    bVar8 = true;
  }
  else {
    bVar8 = iVar3 == 0x126;
    if (bVar8) {
      FUN_00443ca4(param_1);
    }
    else {
      FUN_0045b1a8(param_1,0x126,"if then else expression");
    }
    lVar14 = FUN_0044b900(param_1,0);
  }
  local_f0 = *param_2;
  uStack_e8 = *(undefined8 *)(lVar14 + 0x14);
  uVar15 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x80);
  FUN_00439114(uVar15,&local_f0,uVar10,iVar9 == 0x134,uVar12,bVar8,lVar14,uVar11,bVar7,&local_90,
               &local_e0);
  if (*(char *)(param_1 + 0x68) != '\0') {
    uVar10 = uStack_a0;
    if (local_a8 == 0) {
      uVar10 = 0xffffffffffffffff;
    }
    uVar11 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x20);
    FUN_0043bf38(uVar11,uVar16,uVar20,iVar3 == 0x127,uVar10);
    local_f0 = uVar15;
    puVar13 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&local_f0);
    *puVar13 = uVar11;
  }
  if (*(long *)(lVar5 + 0x28) == local_70) {
    return uVar15;
  }
LAB_0045ad08:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

