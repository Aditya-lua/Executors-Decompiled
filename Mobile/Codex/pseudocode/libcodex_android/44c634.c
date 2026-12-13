// function: FUN_0044c634
// address: 0x44c634
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0044c634(long param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  bool bVar6;
  byte bVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 uVar17;
  ulong uVar18;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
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
    iVar8 = strcmp(*(char **)(param_1 + 0xa8),"const");
    bVar6 = iVar8 == 0;
  }
  else {
    bVar6 = false;
  }
  uStack_88 = *(undefined8 *)(param_1 + 0x9c);
  local_90 = *(undefined8 *)(param_1 + 0x94);
  local_80 = 1;
  FUN_00443ca4(param_1);
  FUN_0044c0c4(auStack_c0,param_1,bVar6);
  iVar8 = *(int *)(param_1 + 0x90);
  if (iVar8 == 0x2c) {
    FUN_0044c204(param_1,param_1 + 0x94,
                 "Expected \'=\' after variable name in \'while local\', got \',\'; only a single binding is allowed"
                );
    iVar8 = *(int *)(param_1 + 0x90);
  }
  local_e0 = local_e0 & 0xffffffffffffff00;
  local_d0 = 0;
  if (iVar8 == 0x3d) {
    uStack_d8 = *(undefined8 *)(param_1 + 0x9c);
    local_e0 = *(ulong *)(param_1 + 0x94);
    local_d0 = 1;
    FUN_00443ca4(param_1);
  }
  else {
    FUN_0045b1a8(param_1,0x3d,"while local declaration");
  }
  uVar9 = FUN_0044b900(param_1,0);
  iVar8 = *(int *)(param_1 + 0x90);
  uVar10 = *(undefined8 *)(param_1 + 0x90);
  uStack_e8 = *(undefined8 *)(param_1 + 0xa8);
  uStack_f0 = *(undefined8 *)(param_1 + 0xa0);
  uStack_f8 = (undefined4)*(undefined8 *)(param_1 + 0x98);
  uStack_f4 = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x98) >> 0x20);
  local_100 = (undefined4)uVar10;
  uStack_fc = (undefined4)((ulong)uVar10 >> 0x20);
  if (iVar8 == 0x125) {
    FUN_00443ca4(param_1);
  }
  else {
    FUN_0045b1a8(param_1,0x125,"while loop");
  }
  lVar1 = *(long *)(param_1 + 0x1b8);
  lVar3 = *(long *)(param_1 + 0x1c0);
  uVar10 = FUN_0044c2e8(param_1,auStack_c0);
  *(int *)(*(long *)(param_1 + 0x160) + -4) = *(int *)(*(long *)(param_1 + 0x160) + -4) + 1;
  lVar2 = *(long *)(param_1 + 0x1b8);
  lVar4 = *(long *)(param_1 + 0x1c0);
  lVar11 = FUN_00444394(param_1);
  lVar13 = *(long *)(param_1 + 0x1b8);
  lVar14 = *(long *)(param_1 + 0x1c0);
  uVar15 = (ulong)(lVar4 - lVar2) >> 3 & 0xffffffff;
  uVar16 = lVar14 - lVar13 >> 3;
  if (uVar15 < uVar16) {
    do {
      lVar14 = uVar16 * 8;
      uVar16 = uVar16 - 1;
      uVar17 = *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x1b8) + lVar14 + -8) + 0x18);
      puVar12 = (undefined8 *)FUN_0045b058(param_1 + 0x180);
      *puVar12 = uVar17;
    } while (uVar15 < uVar16);
    lVar13 = *(long *)(param_1 + 0x1b8);
    lVar14 = *(long *)(param_1 + 0x1c0);
    uVar16 = lVar14 - lVar13 >> 3;
  }
  if (uVar15 < uVar16 || uVar15 - uVar16 == 0) {
    if (uVar15 < uVar16) {
      lVar14 = lVar13 + uVar15 * 8;
      *(long *)(param_1 + 0x1c0) = lVar14;
    }
  }
  else {
    FUN_0045d058(param_1 + 0x1b8,uVar15 - uVar16);
    lVar13 = *(long *)(param_1 + 0x1b8);
    lVar14 = *(long *)(param_1 + 0x1c0);
  }
  uVar16 = (ulong)(lVar3 - lVar1) >> 3 & 0xffffffff;
  uVar15 = lVar14 - lVar13 >> 3;
  *(int *)(*(long *)(param_1 + 0x160) + -4) = *(int *)(*(long *)(param_1 + 0x160) + -4) + -1;
  if (uVar16 < uVar15) {
    do {
      uVar18 = uVar15 - 1;
      uVar17 = *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x1b8) + uVar15 * 8 + -8) + 0x18);
      puVar12 = (undefined8 *)FUN_0045b058(param_1 + 0x180);
      *puVar12 = uVar17;
      uVar15 = uVar18;
    } while (uVar16 < uVar18);
    lVar13 = *(long *)(param_1 + 0x1b8);
    uVar15 = *(long *)(param_1 + 0x1c0) - lVar13 >> 3;
  }
  if (uVar16 < uVar15 || uVar16 - uVar15 == 0) {
    if (uVar16 < uVar15) {
      *(ulong *)(param_1 + 0x1c0) = lVar13 + uVar16 * 8;
    }
  }
  else {
    FUN_0045d058(param_1 + 0x1b8,uVar16 - uVar15);
  }
  uVar17 = *(undefined8 *)(param_1 + 0x9c);
  local_110 = local_100;
  uStack_10c = uStack_fc;
  uStack_108 = uStack_f8;
  bVar7 = FUN_0044c5d0(param_1,0x128,&local_110);
  *(byte *)(lVar11 + 0x30) = bVar7 & 1;
  local_110 = (undefined4)*param_2;
  uStack_10c = (undefined4)((ulong)*param_2 >> 0x20);
  uStack_108 = (undefined4)uVar17;
  uStack_104 = (undefined4)((ulong)uVar17 >> 0x20);
  uVar17 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x80);
  FUN_00439774(uVar17,&local_110,uVar9,lVar11,iVar8 == 0x125,(ulong)&local_100 | 4,uVar10,bVar6,
               &local_90,&local_e0);
  if (*(char *)(param_1 + 0x68) != '\0') {
    uVar9 = uStack_a0;
    if (local_a8 == 0) {
      uVar9 = 0xffffffffffffffff;
    }
    uVar10 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0xc);
    FUN_0043c068(uVar10,uVar9);
    local_110 = (undefined4)uVar17;
    uStack_10c = (undefined4)((ulong)uVar17 >> 0x20);
    puVar12 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&local_110);
    *puVar12 = uVar10;
  }
  if (*(long *)(lVar5 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar17;
}

