// function: FUN_0044f370
// address: 0x44f370
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0044f370(long param_1,undefined8 *param_2,uint param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  char cVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined1 uVar10;
  undefined8 uVar11;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uStack_98 = *(undefined8 *)(param_1 + 0xa8);
  uStack_a0 = *(undefined8 *)(param_1 + 0xa0);
  uStack_a8 = (undefined4)*(undefined8 *)(param_1 + 0x98);
  uStack_a4 = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x98) >> 0x20);
  local_b0 = (undefined4)*(undefined8 *)(param_1 + 0x90);
  uStack_ac = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x90) >> 0x20);
  FUN_00443ca4();
  lVar1 = *(long *)(param_1 + 0x1d0);
  lVar3 = *(long *)(param_1 + 0x1d8);
  if (*(int *)(param_1 + 0x90) == 0x119) {
    uStack_78 = *(undefined8 *)(param_1 + 0x9c);
    local_80 = *(undefined8 *)(param_1 + 0x94);
    uVar11 = *(undefined8 *)(param_1 + 0xa8);
    FUN_00443ca4(param_1);
    local_88 = uVar11;
  }
  else {
    FUN_0045ad0c(param_1,"type function name");
    uStack_78 = *(undefined8 *)(param_1 + 0x9c);
    local_80 = *(undefined8 *)(param_1 + 0x94);
    local_88 = *(undefined8 *)(param_1 + 0x138);
  }
  *(int *)(*(long *)(param_1 + 0x1e8) + 0x4a0) = *(int *)(*(long *)(param_1 + 0x1e8) + 0x4a0) + 1;
  cVar6 = DAT_00882e40;
  uVar11 = *(undefined8 *)(param_1 + 0x170);
  local_70 = 1;
  *(long *)(param_1 + 0x170) = *(long *)(param_1 + 0x160) - *(long *)(param_1 + 0x158) >> 3;
  if (cVar6 == '\0') {
    uVar10 = 0;
  }
  else {
    uVar10 = *(undefined1 *)(param_1 + 0x178);
    *(undefined1 *)(param_1 + 0x178) = 0;
  }
  local_c0 = 0;
  uStack_b8 = 0;
  lVar7 = FUN_0044ebf4(param_1,0,&local_b0,&local_88,0,&local_c0,0,0);
  cVar6 = DAT_00882e40;
  *(undefined8 *)(param_1 + 0x170) = uVar11;
  if (cVar6 != '\0') {
    *(undefined1 *)(param_1 + 0x178) = uVar10;
  }
  *(int *)(*(long *)(param_1 + 0x1e8) + 0x4a0) = *(int *)(*(long *)(param_1 + 0x1e8) + 0x4a0) + -1;
  lVar2 = *(long *)(param_1 + 0x1d0);
  lVar4 = *(long *)(param_1 + 0x1d8);
  local_c0 = *param_2;
  uStack_b8 = *(undefined8 *)(lVar7 + 0x14);
  uVar11 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x48);
  FUN_0043a2a0(uVar11,&local_c0,&local_88,&local_80,lVar7,param_3 & 1,
               (ulong)(lVar3 - lVar1) < (ulong)(lVar4 - lVar2));
  if (*(char *)(param_1 + 0x68) != '\0') {
    uVar8 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x14);
    FUN_0043c180(uVar8,param_4,CONCAT44(uStack_a8,uStack_ac));
    local_c0 = uVar11;
    puVar9 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&local_c0);
    *puVar9 = uVar8;
  }
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar11;
}

