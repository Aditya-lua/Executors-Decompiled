// function: FUN_0044c0c4
// address: 0x44c0c4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0044c0c4(undefined8 *param_1,long param_2,byte param_3)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if (*(int *)(param_2 + 0x90) == 0x119) {
    uVar9 = *(undefined8 *)(param_2 + 0x9c);
    uVar8 = *(undefined8 *)(param_2 + 0x94);
    uVar6 = *(undefined8 *)(param_2 + 0xa8);
    FUN_00443ca4(param_2);
    iVar1 = *(int *)(param_2 + 0x90);
  }
  else {
    FUN_0045ad0c(param_2,"variable name");
    uVar9 = *(undefined8 *)(param_2 + 0x9c);
    uVar8 = *(undefined8 *)(param_2 + 0x94);
    uVar6 = *(undefined8 *)(param_2 + 0x138);
    iVar1 = *(int *)(param_2 + 0x90);
  }
  if (iVar1 == 0x3a) {
    uVar7 = *(undefined8 *)(param_2 + 0x94);
    FUN_00443ca4(param_2);
    uStack_68 = *(undefined8 *)(param_2 + 0x9c);
    local_70 = *(undefined8 *)(param_2 + 0x94);
    uVar5 = 0;
    uVar2 = *(undefined4 *)(param_2 + 0x124);
    if ((*(int *)(param_2 + 0x90) != 0x26) && (*(int *)(param_2 + 0x90) != 0x7c)) {
      uVar5 = FUN_00455e8c(param_2,0,0);
      *(undefined4 *)(param_2 + 0x124) = uVar2;
    }
    uVar5 = FUN_004533f8(param_2,uVar5,&local_70);
    *(undefined4 *)(param_2 + 0x124) = uVar2;
  }
  else {
    uVar5 = 0;
    uVar7 = 0xffffffffffffffff;
  }
  cVar3 = *(char *)(param_2 + 0x68);
  *param_1 = uVar6;
  param_1[2] = uVar9;
  param_1[1] = uVar8;
  if (cVar3 == '\0') {
    uVar7 = 0xffffffffffffffff;
  }
  *(byte *)(param_1 + 5) = param_3 & 1;
  param_1[3] = uVar5;
  param_1[4] = uVar7;
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

