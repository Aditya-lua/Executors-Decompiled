// function: FUN_0045838c
// address: 0x45838c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0045838c(long param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_74;
  undefined8 local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_74 = *(undefined4 *)(param_1 + 0x90);
  uVar4 = *(undefined8 *)(param_1 + 0x94);
  local_70 = uVar4;
  FUN_00443ca4();
  uVar2 = FUN_0044b900(param_1,0);
  uVar6 = *(undefined8 *)(param_1 + 0x94);
  uVar7 = *(undefined8 *)(param_1 + 0x9c);
  if (*(int *)(param_1 + 0x90) == 0x5d) {
    FUN_00443ca4(param_1);
    uVar5 = 1;
  }
  else {
    FUN_00458104(param_1,0x5d,&local_74,0);
    uVar5 = FUN_0045b228(param_1,0x5d);
    uVar5 = uVar5 & 0xffffffff;
  }
  local_88 = param_2;
  uStack_80 = uVar7;
  uVar7 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x30);
  FUN_00438b50(uVar7,&local_88,param_3,uVar2);
  if (*(char *)(param_1 + 0x68) != '\0') {
    if ((uVar5 & 1) == 0) {
      uVar6 = 0xffffffffffffffff;
    }
    uVar2 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x14);
    FUN_0043be9c(uVar2,uVar4,uVar6);
    local_88 = uVar7;
    puVar3 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&local_88);
    *puVar3 = uVar2;
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar7;
}

