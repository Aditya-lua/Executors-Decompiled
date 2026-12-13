// function: FUN_00448868
// address: 0x448868
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_00448868(long param_1,long param_2,undefined4 param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long *local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  iVar1 = *(int *)(param_2 + 8);
  if ((((iVar1 != DAT_00880d58) || (*(char *)(*(long *)(param_2 + 0x20) + 0x30) != '\0')) &&
      (iVar1 != DAT_00880d68)) && ((iVar1 != DAT_00880da8 && (iVar1 != DAT_00880d98)))) {
    if ((DAT_00882e00 == '\0') ||
       ((iVar1 != DAT_00880d58 || (*(char *)(*(long *)(param_2 + 0x20) + 0x30) == '\0')))) {
      local_68 = (long *)FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),8);
      *local_68 = param_2;
      uStack_60 = 1;
      param_2 = FUN_004518e8(param_1,param_2 + 0xc,&local_68,
                             "Assigned expression must be a variable or a field");
    }
    else {
      local_68 = (long *)FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),8);
      *local_68 = param_2;
      uStack_60 = 1;
      param_2 = FUN_004518e8(param_1,param_2 + 0xc,&local_68,
                             "Variable \'%s\' is constant and may not be reassigned",
                             **(undefined8 **)(param_2 + 0x20));
    }
  }
  uVar7 = *(undefined8 *)(param_1 + 0x94);
  FUN_00443ca4(param_1);
  lVar3 = FUN_0044b900(param_1,0);
  local_68 = *(long **)(param_2 + 0xc);
  uStack_60 = *(undefined8 *)(lVar3 + 0x14);
  plVar4 = (long *)FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x38);
  FUN_00439f84(plVar4,&local_68,param_3,param_2,lVar3);
  if (*(char *)(param_1 + 0x68) != '\0') {
    uVar5 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0xc);
    FUN_0043c0a0(uVar5,uVar7);
    local_68 = plVar4;
    puVar6 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&local_68);
    *puVar6 = uVar5;
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar4;
}

