// function: FUN_00414634
// address: 0x414634
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00414634(byte *param_1)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((*param_1 >> 2 & 1) != 0) {
    FUN_0041f0b8(param_1,param_1,param_1 + 8);
  }
  lVar5 = *(long *)(param_1 + 0x38);
  puVar4 = *(undefined8 **)(param_1 + 0x60);
  puVar6 = *(undefined8 **)(lVar5 + 0x10);
  if (puVar6 < puVar4 + 2) {
    if (0x1f3f0 < (long)puVar4 - *(long *)(param_1 + 0x58)) {
LAB_00414730:
      uVar3 = FUN_00422918(param_1,"stack overflow");
      if (*(long *)(lVar1 + 0x28) == local_28) {
        uVar3 = FUN_004122f0(param_1);
      }
      goto LAB_00414758;
    }
    if (*(long *)(param_1 + 0x40) - (long)puVar4 < 0x11) {
      local_2c = 1;
      iVar2 = FUN_0041b884(param_1,&LAB_00412414,&local_2c);
      if (iVar2 != 0) goto LAB_00414730;
      lVar5 = *(long *)(param_1 + 0x38);
      puVar4 = *(undefined8 **)(param_1 + 0x60);
      puVar6 = *(undefined8 **)(lVar5 + 0x10);
    }
    if (puVar6 < puVar4 + 2) {
      *(undefined8 **)(lVar5 + 0x10) = puVar4 + 2;
    }
  }
  *puVar4 = param_1;
  lVar5 = *(long *)(param_1 + 0x60);
  lVar7 = *(long *)(param_1 + 0x48);
  *(undefined4 *)((long)puVar4 + 0xc) = 9;
  *(long *)(param_1 + 0x60) = lVar5 + 0x10;
  uVar3 = (ulong)(*(byte **)(lVar7 + 0x70) == param_1);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_00414758:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}

