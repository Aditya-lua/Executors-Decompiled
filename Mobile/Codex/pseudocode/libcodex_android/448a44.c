// function: FUN_00448a44
// address: 0x448a44
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00448a44(long param_1,undefined8 *param_2,uint param_3,undefined8 param_4)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (*(int *)(param_1 + 0x90) == 299) {
    if (*(long *)(lVar2 + 0x28) == local_68) {
      uVar3 = FUN_0044f370(param_1,param_2,param_3 & 1);
      return uVar3;
    }
    goto LAB_00448ca4;
  }
  if (*(int *)(param_1 + 0x90) == 0x119) {
    uStack_78 = *(undefined8 *)(param_1 + 0x9c);
    local_80 = *(undefined8 *)(param_1 + 0x94);
    uVar3 = *(undefined8 *)(param_1 + 0xa8);
    FUN_00443ca4(param_1);
    local_88 = uVar3;
  }
  else {
    FUN_0045ad0c(param_1,"type name");
    uStack_78 = *(undefined8 *)(param_1 + 0x9c);
    local_80 = *(undefined8 *)(param_1 + 0x94);
    local_88 = *(undefined8 *)(param_1 + 0x138);
  }
  local_70 = 1;
  local_b0 = 0;
  uStack_a8 = 0xffffffffffffffff;
  local_c0 = 0xffffffffffffffff;
  uStack_b8 = 0;
  if (*(char *)(param_1 + 0x68) == '\0') {
    FUN_0044f55c(auStack_e0,param_1,1,0,0,0);
    if (*(int *)(param_1 + 0x90) != 0x3d) goto LAB_00448b84;
LAB_00448b4c:
    FUN_00443ca4(param_1);
    uVar3 = *(undefined8 *)(param_1 + 0xb0);
  }
  else {
    FUN_0044f55c(auStack_e0,param_1,1,&uStack_a8,&uStack_b8,&local_c0);
    if (*(int *)(param_1 + 0x90) == 0x3d) goto LAB_00448b4c;
LAB_00448b84:
    FUN_0045b1a8(param_1,0x3d,"type alias");
    uVar3 = 0xffffffffffffffff;
  }
  uStack_98 = *(undefined8 *)(param_1 + 0x9c);
  local_a0 = *(undefined8 *)(param_1 + 0x94);
  uVar7 = 0;
  uVar1 = *(undefined4 *)(param_1 + 0x124);
  if ((*(int *)(param_1 + 0x90) != 0x26) && (*(int *)(param_1 + 0x90) != 0x7c)) {
    uVar7 = FUN_00455e8c(param_1,0,0);
    *(undefined4 *)(param_1 + 0x124) = uVar1;
  }
  lVar4 = FUN_004533f8(param_1,uVar7,&local_a0);
  *(undefined4 *)(param_1 + 0x124) = uVar1;
  local_a0 = *param_2;
  uStack_98 = *(undefined8 *)(lVar4 + 0x14);
  uVar7 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x68);
  FUN_0043a180(uVar7,&local_a0,&local_88,&local_80,auStack_e0,auStack_d0,lVar4,param_3 & 1);
  if (*(char *)(param_1 + 0x68) != '\0') {
    uVar5 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x38);
    FUN_0043c15c(uVar5,param_4,uStack_a8,uStack_b8,local_b0,local_c0,uVar3);
    local_a0 = uVar7;
    puVar6 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&local_a0);
    *puVar6 = uVar5;
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return uVar7;
  }
LAB_00448ca4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

