// function: FUN_00459b14
// address: 0x459b14
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00459b14(long param_1)

{
  int iVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined4 unaff_w20;
  uint unaff_w21;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  char local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  iVar1 = *(int *)(param_1 + 0x90);
  uStack_68 = *(undefined8 *)(param_1 + 0x9c);
  local_70 = *(undefined8 *)(param_1 + 0x94);
  if (*(char *)(param_1 + 0x68) == '\0') {
    local_80 = 0;
    uStack_78 = 0;
    FUN_0045141c(auStack_60,param_1,0);
  }
  else {
    if (iVar1 == 0x116) {
      unaff_w20 = FUN_0043da14();
      unaff_w21 = 2;
    }
    else if (iVar1 == 0x117) {
      iVar3 = FUN_0043da40();
      unaff_w20 = 0;
      unaff_w21 = (uint)(iVar3 == 1);
    }
    else {
      unaff_w20 = 0;
      unaff_w21 = 3;
    }
    puVar6 = (undefined8 *)0x0;
    if (*(char *)(param_1 + 0x68) != '\0') {
      puVar6 = &local_80;
    }
    local_80 = 0;
    uStack_78 = 0;
    FUN_0045141c(auStack_60,param_1,puVar6);
  }
  if (local_50 == '\0') {
    local_90 = 0;
    uStack_88 = 0;
    uVar4 = FUN_004518e8(param_1,&local_70,&local_90,
                         "String literal contains malformed escape sequence");
  }
  else {
    uVar4 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x38);
    FUN_00438850(uVar4,&local_70,auStack_60,(ulong)(iVar1 == 0x116) << 1);
    if (*(char *)(param_1 + 0x68) != '\0') {
      uVar5 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x20);
      FUN_0043be5c(uVar5,local_80,uStack_78,unaff_w21,unaff_w20);
      local_90 = uVar4;
      puVar6 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&local_90);
      *puVar6 = uVar5;
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4;
}

