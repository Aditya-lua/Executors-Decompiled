// function: FUN_002fde14
// address: 0x2fde14
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002fde14(undefined8 param_1,undefined4 param_2,long param_3)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *local_70;
  undefined *puStack_68;
  undefined *puStack_60;
  undefined *puStack_58;
  undefined *local_50;
  undefined *puStack_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  iVar2 = FUN_00412de0();
  if (0 < iVar2) {
    uVar3 = FUN_004127a0(param_1,param_2);
    FUN_00416864(param_1,uVar3,6);
    puStack_48 = &DAT_0087c00b;
    local_50 = &DAT_0087c022;
    puStack_68 = &DAT_0087bfd6;
    local_70 = &DAT_0087bff6;
    puStack_58 = &DAT_0087bfe3;
    puStack_60 = &DAT_0087bfcc;
    FUN_0030f238(param_1,uVar3,&local_70,6);
    FUN_00414904(param_1,uVar3,&DAT_0087bff6);
    iVar2 = FUN_00412de0(param_1,0xffffffff);
    if (iVar2 != 0) {
      iVar2 = FUN_00412de0(param_1,0xffffffff);
      if (iVar2 == 1) {
        iVar2 = FUN_00413414(param_1,0xffffffff);
        *(bool *)(param_3 + 0xb) = iVar2 != 0;
        goto LAB_002fdee8;
      }
      if (*(long *)(lVar1 + 0x28) != local_38) goto LAB_002fe190;
      FUN_00416384(param_1,"decompiler option \'%s\' must be a boolean",&DAT_0087bff6);
LAB_002fe0f0:
      if (*(long *)(lVar1 + 0x28) != local_38) goto LAB_002fe190;
      FUN_00416384(param_1,"decompiler option \'%s\' must be a boolean",&DAT_0087bfd6);
LAB_002fe118:
      if (*(long *)(lVar1 + 0x28) != local_38) goto LAB_002fe190;
      FUN_00416384(param_1,"decompiler option \'%s\' must be a boolean",&DAT_0087bfe3);
LAB_002fe140:
      if (*(long *)(lVar1 + 0x28) != local_38) goto LAB_002fe190;
      FUN_00416384(param_1,"decompiler option \'%s\' must be a boolean",&DAT_0087c022);
LAB_002fe168:
      if (*(long *)(lVar1 + 0x28) == local_38) {
        FUN_00416384(param_1,"decompiler option \'%s\' must be a boolean",&DAT_0087c00b);
      }
      goto LAB_002fe190;
    }
LAB_002fdee8:
    FUN_004127dc(param_1,0xfffffffe);
    FUN_00414904(param_1,uVar3,&DAT_0087bfd6);
    iVar2 = FUN_00412de0(param_1,0xffffffff);
    if (iVar2 != 0) {
      iVar2 = FUN_00412de0(param_1,0xffffffff);
      if (iVar2 != 1) goto LAB_002fe0f0;
      iVar2 = FUN_00413414(param_1,0xffffffff);
      *(bool *)(param_3 + 0x18) = iVar2 != 0;
    }
    FUN_004127dc(param_1,0xfffffffe);
    FUN_00414904(param_1,uVar3,&DAT_0087bfe3);
    iVar2 = FUN_00412de0(param_1,0xffffffff);
    if (iVar2 != 0) {
      iVar2 = FUN_00412de0(param_1,0xffffffff);
      if (iVar2 != 1) goto LAB_002fe118;
      iVar2 = FUN_00413414(param_1,0xffffffff);
      *(bool *)(param_3 + 10) = iVar2 != 0;
    }
    FUN_004127dc(param_1,0xfffffffe);
    FUN_00414904(param_1,uVar3,&DAT_0087c022);
    iVar2 = FUN_00412de0(param_1,0xffffffff);
    if (iVar2 != 0) {
      iVar2 = FUN_00412de0(param_1,0xffffffff);
      if (iVar2 != 1) goto LAB_002fe140;
      iVar2 = FUN_00413414(param_1,0xffffffff);
      *(bool *)(param_3 + 0xc) = iVar2 != 0;
    }
    FUN_004127dc(param_1,0xfffffffe);
    FUN_00414904(param_1,uVar3,&DAT_0087c00b);
    iVar2 = FUN_00412de0(param_1,0xffffffff);
    if (iVar2 != 0) {
      iVar2 = FUN_00412de0(param_1,0xffffffff);
      if (iVar2 != 1) goto LAB_002fe168;
      iVar2 = FUN_00413414(param_1,0xffffffff);
      *(bool *)(param_3 + 0xd) = iVar2 != 0;
    }
    FUN_004127dc(param_1,0xfffffffe);
    FUN_00414904(param_1,uVar3,&DAT_0087bfcc);
    iVar2 = FUN_00412de0(param_1,0xffffffff);
    if (iVar2 != 0) {
      FUN_00310250(param_1,0xffffffff,param_3);
    }
    FUN_004127dc(param_1,0xfffffffe);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_002fe190:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

