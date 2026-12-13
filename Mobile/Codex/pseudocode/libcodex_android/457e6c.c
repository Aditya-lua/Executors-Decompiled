// function: FUN_00457e6c
// address: 0x457e6c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00457e6c(long param_1)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar8 = *(undefined8 *)(param_1 + 0x94);
  uVar3 = FUN_004590fc();
  if (*(int *)(param_1 + 0x90) == 0x108) {
    uVar7 = *(undefined8 *)(param_1 + 0x94);
    FUN_00443ca4(param_1);
    uStack_68 = *(undefined8 *)(param_1 + 0x9c);
    local_70 = *(undefined8 *)(param_1 + 0x94);
    uVar6 = 0;
    uVar1 = *(undefined4 *)(param_1 + 0x124);
    if ((*(int *)(param_1 + 0x90) != 0x26) && (*(int *)(param_1 + 0x90) != 0x7c)) {
      uVar6 = FUN_00455e8c(param_1,0,0);
      *(undefined4 *)(param_1 + 0x124) = uVar1;
    }
    lVar4 = FUN_004533f8(param_1,uVar6,&local_70);
    *(undefined4 *)(param_1 + 0x124) = uVar1;
    uStack_68 = *(undefined8 *)(lVar4 + 0x14);
    local_70 = uVar8;
    uVar8 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x30);
    FUN_00439008(uVar8,&local_70,uVar3,lVar4);
    uVar3 = uVar8;
    if (*(char *)(param_1 + 0x68) != '\0') {
      uVar6 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0xc);
      FUN_0043bf20(uVar6,uVar7);
      local_70 = uVar8;
      puVar5 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&local_70);
      *puVar5 = uVar6;
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3;
}

