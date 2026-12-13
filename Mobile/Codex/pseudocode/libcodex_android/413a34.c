// function: FUN_00413a34
// address: 0x413a34
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00413a34(undefined8 param_1,long param_2)

{
  long lVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(param_2 + 0x38);
  puVar3 = *(undefined8 **)(param_2 + 0x60);
  puVar5 = *(undefined8 **)(lVar4 + 0x10);
  if (puVar5 < puVar3 + 2) {
    if (0x1f3f0 < (long)puVar3 - *(long *)(param_2 + 0x58)) {
LAB_00413b1c:
      FUN_00422918(param_2,"stack overflow");
      if (*(long *)(lVar1 + 0x28) == local_38) {
        FUN_004122f0(param_2);
      }
      goto LAB_00413b44;
    }
    if (*(long *)(param_2 + 0x40) - (long)puVar3 < 0x11) {
      local_3c = 1;
      iVar2 = FUN_0041b884(param_2,&LAB_00412414,&local_3c);
      if (iVar2 != 0) goto LAB_00413b1c;
      lVar4 = *(long *)(param_2 + 0x38);
      puVar3 = *(undefined8 **)(param_2 + 0x60);
      puVar5 = *(undefined8 **)(lVar4 + 0x10);
    }
    if (puVar5 < puVar3 + 2) {
      *(undefined8 **)(lVar4 + 0x10) = puVar3 + 2;
    }
  }
  *puVar3 = param_1;
  lVar4 = *(long *)(param_2 + 0x60);
  *(undefined4 *)((long)puVar3 + 0xc) = 3;
  *(long *)(param_2 + 0x60) = lVar4 + 0x10;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_00413b44:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

