// function: FUN_00452514
// address: 0x452514
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00452514(long param_1)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (*(int *)(param_1 + 0x90) == 0x106) {
    uVar6 = *(undefined8 *)(param_1 + 0x94);
    FUN_00443ca4(param_1);
    uStack_68 = *(undefined8 *)(param_1 + 0x9c);
    local_70 = *(undefined8 *)(param_1 + 0x94);
    uVar5 = 0;
    uVar1 = *(undefined4 *)(param_1 + 0x124);
    if ((*(int *)(param_1 + 0x90) != 0x26) && (*(int *)(param_1 + 0x90) != 0x7c)) {
      uVar5 = FUN_00455e8c(param_1,0,0);
      *(undefined4 *)(param_1 + 0x124) = uVar1;
    }
    lVar3 = FUN_004533f8(param_1,uVar5,&local_70);
    *(undefined4 *)(param_1 + 0x124) = uVar1;
    uStack_68 = *(undefined8 *)(lVar3 + 0x14);
    local_70 = uVar6;
    uVar5 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x28);
    FUN_0043b108(uVar5,&local_70,lVar3);
    goto LAB_00452638;
  }
  if ((*(int *)(param_1 + 0x90) != 0x119) ||
     (FUN_0043e5e8(&local_70,param_1 + 0x70), (int)local_70 != 0x106)) {
    uVar5 = 0;
    goto LAB_00452638;
  }
  if (*(int *)(param_1 + 0x90) == 0x119) {
    uVar7 = *(undefined8 *)(param_1 + 0xa8);
    uVar5 = *(undefined8 *)(param_1 + 0x94);
    FUN_00443ca4(param_1);
    uVar6 = *(undefined8 *)(param_1 + 0x94);
    uVar8 = *(undefined8 *)(param_1 + 0x9c);
    if (*(int *)(param_1 + 0x90) != 0x106) goto LAB_0045261c;
LAB_00452690:
    FUN_00443ca4(param_1);
  }
  else {
    FUN_0045ad0c(param_1,"generic name");
    uVar6 = *(undefined8 *)(param_1 + 0x94);
    uVar7 = *(undefined8 *)(param_1 + 0x138);
    uVar8 = *(undefined8 *)(param_1 + 0x9c);
    uVar5 = uVar6;
    if (*(int *)(param_1 + 0x90) == 0x106) goto LAB_00452690;
LAB_0045261c:
    FUN_0045b1a8(param_1,0x106,"generic type pack annotation");
  }
  local_70 = uVar5;
  uStack_68 = uVar8;
  uVar5 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x28);
  FUN_0043b19c(uVar5,&local_70,uVar7);
  if (*(char *)(param_1 + 0x68) != '\0') {
    uVar7 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0xc);
    FUN_0043c2e4(uVar7,uVar6);
    local_70 = uVar5;
    puVar4 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&local_70);
    *puVar4 = uVar7;
  }
LAB_00452638:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5;
}

