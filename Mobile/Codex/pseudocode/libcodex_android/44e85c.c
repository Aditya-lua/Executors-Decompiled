// function: FUN_0044e85c
// address: 0x44e85c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0044e85c(long param_1,undefined8 param_2)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uStack_68 = *(undefined8 *)(param_1 + 0x9c);
  local_70 = *(undefined8 *)(param_1 + 0x94);
  uVar6 = *(undefined8 *)(param_1 + 0xa8);
  local_58 = 0;
  uStack_50 = 0;
  uVar2 = FUN_0044d68c(param_1,local_70,uStack_68,uVar6,param_2,&local_58);
  FUN_00443ca4(param_1);
  uVar5 = 4;
  if ((uVar2 & 0xff00000000) != 0) {
    uVar5 = (undefined4)uVar2;
  }
  uVar3 = FUN_0043849c(4,*(undefined8 *)(param_1 + 0xe8),0x38);
  FUN_00438524(uVar3,&local_70,uVar5,local_58,uStack_50,uVar6);
  local_78 = uVar3;
  FUN_0044e4f0(param_2,&local_78);
  if (*(char *)(param_1 + 0x68) != '\0') {
    uVar6 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),8);
    FUN_0043bde4(uVar6,1);
    local_80 = local_78;
    puVar4 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&local_80);
    *puVar4 = uVar6;
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

