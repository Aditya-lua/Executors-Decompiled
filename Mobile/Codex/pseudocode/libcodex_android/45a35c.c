// function: FUN_0045a35c
// address: 0x45a35c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0045a35c(long param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  uStack_78 = *(undefined8 *)(param_1 + 0x9c);
  local_80 = *(undefined8 *)(param_1 + 0x94);
  FUN_00443ca4();
  if (DAT_00882ea0 == '\0') {
LAB_0045a400:
    uVar9 = FUN_0044b900(param_1,0);
    iVar7 = *(int *)(param_1 + 0x90);
    if (iVar7 == 0x134) {
      FUN_00443ca4(param_1);
      uVar13 = *(undefined8 *)(param_1 + 0xb0);
    }
    else {
      FUN_0045b1a8(param_1,0x134,"if then else expression");
      uVar13 = 0xffffffffffffffff;
    }
    uVar10 = FUN_0044b900(param_1,0);
    uVar5 = DAT_00882d60;
    iVar2 = *(int *)(param_1 + 0x90);
    uVar14 = *(undefined8 *)(param_1 + 0x94);
    if (iVar2 == 0x127) {
      iVar3 = *(int *)(param_1 + 0x124);
      uVar1 = iVar3 + 1;
      *(uint *)(param_1 + 0x124) = uVar1;
      if (uVar5 < uVar1) {
        if (*(long *)(lVar4 + 0x28) == local_68) {
          FUN_00442904(param_1 + 0x94,
                       "Exceeded allowed recursion depth; simplify your %s to make the code compile"
                       ,"expression");
        }
        goto LAB_0045a5c0;
      }
      lVar11 = FUN_0045a35c(param_1);
      *(int *)(param_1 + 0x124) = iVar3;
      bVar6 = true;
    }
    else {
      bVar6 = iVar2 == 0x126;
      if (bVar6) {
        FUN_00443ca4(param_1);
      }
      else {
        FUN_0045b1a8(param_1,0x126,"if then else expression");
      }
      lVar11 = FUN_0044b900(param_1,0);
    }
    uStack_98 = *(undefined8 *)(lVar11 + 0x14);
    local_a0 = local_80;
    uVar8 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x80);
    FUN_004390b0(uVar8,&local_a0,uVar9,iVar7 == 0x134,uVar10,bVar6,lVar11);
    if (*(char *)(param_1 + 0x68) != '\0') {
      uVar9 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x20);
      FUN_0043bf38(uVar9,uVar13,uVar14,iVar2 == 0x127,0xffffffffffffffff);
      local_a0 = uVar8;
      puVar12 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&local_a0);
      *puVar12 = uVar9;
    }
  }
  else {
    if (*(int *)(param_1 + 0x90) != 0x12e) {
      if (((*(int *)(param_1 + 0x90) == 0x119) && (*(char **)(param_1 + 0xa8) != (char *)0x0)) &&
         (iVar7 = strcmp(*(char **)(param_1 + 0xa8),"const"), iVar7 == 0)) {
        FUN_0043e5e8(&local_a0,param_1 + 0x70);
        if ((int)local_a0 == 0x119) goto LAB_0045a3b4;
      }
      goto LAB_0045a400;
    }
LAB_0045a3b4:
    uVar8 = FUN_0045a9a4(param_1,&local_80);
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return uVar8;
  }
LAB_0045a5c0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

