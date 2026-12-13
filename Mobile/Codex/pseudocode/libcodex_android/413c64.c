// function: FUN_00413c64
// address: 0x413c64
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00413c64(undefined4 param_1,undefined4 param_2,undefined4 param_3,long param_4)

{
  long lVar1;
  int iVar2;
  undefined4 *puVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined4 local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(param_4 + 0x38);
  puVar3 = *(undefined4 **)(param_4 + 0x60);
  puVar5 = *(undefined4 **)(lVar4 + 0x10);
  if (puVar5 < puVar3 + 4) {
    if (0x1f3f0 < (long)puVar3 - *(long *)(param_4 + 0x58)) {
LAB_00413d64:
      FUN_00422918(param_4,"stack overflow");
      if (*(long *)(lVar1 + 0x28) == local_48) {
        FUN_004122f0(param_4);
      }
      goto LAB_00413d8c;
    }
    if (*(long *)(param_4 + 0x40) - (long)puVar3 < 0x11) {
      local_4c = 1;
      iVar2 = FUN_0041b884(param_4,&LAB_00412414,&local_4c);
      if (iVar2 != 0) goto LAB_00413d64;
      lVar4 = *(long *)(param_4 + 0x38);
      puVar3 = *(undefined4 **)(param_4 + 0x60);
      puVar5 = *(undefined4 **)(lVar4 + 0x10);
    }
    if (puVar5 < puVar3 + 4) {
      *(undefined4 **)(lVar4 + 0x10) = puVar3 + 4;
    }
  }
  *puVar3 = param_1;
  puVar3[1] = param_2;
  puVar3[2] = param_3;
  puVar3[3] = 4;
  *(undefined4 **)(param_4 + 0x60) = puVar3 + 4;
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_00413d8c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

