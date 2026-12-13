// function: FUN_004516d8
// address: 0x4516d8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004516d8(undefined8 *param_1,long param_2,undefined4 param_3,undefined8 *param_4,
                 undefined4 *param_5)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar7 = 0;
  uVar1 = *(undefined4 *)(param_2 + 0x124);
  uStack_78 = (undefined4)*(undefined8 *)(param_2 + 0x9c);
  uStack_74 = (undefined4)((ulong)*(undefined8 *)(param_2 + 0x9c) >> 0x20);
  local_80 = (undefined4)*(undefined8 *)(param_2 + 0x94);
  uStack_7c = (undefined4)((ulong)*(undefined8 *)(param_2 + 0x94) >> 0x20);
  if ((*(int *)(param_2 + 0x90) != 0x26) && (*(int *)(param_2 + 0x90) != 0x7c)) {
    uVar7 = FUN_00455e8c(param_2,0,0);
    *(undefined4 *)(param_2 + 0x124) = uVar1;
  }
  uVar7 = FUN_004533f8(param_2,uVar7,&local_80);
  *(undefined4 *)(param_2 + 0x124) = uVar1;
  local_80 = *param_5;
  uStack_7c = (undefined4)*(undefined8 *)(param_5 + 1);
  uStack_78 = (undefined4)((ulong)*(undefined8 *)(param_5 + 1) >> 0x20);
  if (*(int *)(param_2 + 0x90) == 0x5d) {
    FUN_00443ca4(param_2);
    uVar10 = *(undefined8 *)(param_2 + 0xb0);
    iVar2 = *(int *)(param_2 + 0x90);
  }
  else {
    FUN_00458104(param_2,0x5d,&local_80,0);
    uVar4 = FUN_0045b228(param_2,0x5d);
    if ((uVar4 & 1) == 0) {
      uVar10 = 0xffffffffffffffff;
      iVar2 = *(int *)(param_2 + 0x90);
    }
    else {
      uVar10 = *(undefined8 *)(param_2 + 0xb0);
      iVar2 = *(int *)(param_2 + 0x90);
    }
  }
  if (iVar2 == 0x3a) {
    FUN_00443ca4(param_2);
    uVar11 = *(undefined8 *)(param_2 + 0xb0);
  }
  else {
    FUN_0045b1a8(param_2,0x3a,"table field");
    uVar11 = 0xffffffffffffffff;
  }
  uVar8 = 0;
  uVar1 = *(undefined4 *)(param_2 + 0x124);
  uStack_78 = (undefined4)*(undefined8 *)(param_2 + 0x9c);
  uStack_74 = (undefined4)((ulong)*(undefined8 *)(param_2 + 0x9c) >> 0x20);
  local_80 = (undefined4)*(undefined8 *)(param_2 + 0x94);
  uStack_7c = (undefined4)((ulong)*(undefined8 *)(param_2 + 0x94) >> 0x20);
  if ((*(int *)(param_2 + 0x90) != 0x26) && (*(int *)(param_2 + 0x90) != 0x7c)) {
    uVar8 = FUN_00455e8c(param_2,0,0);
    *(undefined4 *)(param_2 + 0x124) = uVar1;
  }
  lVar5 = FUN_004533f8(param_2,uVar8,&local_80);
  *(undefined4 *)(param_2 + 0x124) = uVar1;
  local_70 = *(undefined1 *)(param_4 + 2);
  uVar8 = *(undefined8 *)(param_5 + 1);
  uVar9 = *(undefined8 *)(lVar5 + 0x14);
  uStack_78 = (undefined4)param_4[1];
  uStack_74 = (undefined4)((ulong)param_4[1] >> 0x20);
  local_80 = (undefined4)*param_4;
  uStack_7c = (undefined4)((ulong)*param_4 >> 0x20);
  puVar6 = (undefined8 *)FUN_0043849c(*(undefined8 *)(param_2 + 0xe8),0x38);
  *puVar6 = uVar7;
  puVar6[1] = lVar5;
  puVar6[2] = uVar8;
  puVar6[3] = uVar9;
  *(undefined4 *)(puVar6 + 4) = param_3;
  *(ulong *)((long)puVar6 + 0x2c) = CONCAT44(uStack_74,uStack_78);
  *(ulong *)((long)puVar6 + 0x24) = CONCAT44(uStack_7c,local_80);
  *(undefined1 *)((long)puVar6 + 0x34) = local_70;
  uVar7 = *(undefined8 *)(param_5 + 1);
  *param_1 = puVar6;
  param_1[3] = uVar11;
  param_1[1] = uVar7;
  param_1[2] = uVar10;
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

