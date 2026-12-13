// function: FUN_00414514
// address: 0x414514
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00414514(long param_1,undefined8 param_2,undefined4 param_3)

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
  lVar4 = *(long *)(param_1 + 0x38);
  puVar3 = *(undefined8 **)(param_1 + 0x60);
  puVar5 = *(undefined8 **)(lVar4 + 0x10);
  if (puVar5 < puVar3 + 2) {
    if (0x1f3f0 < (long)puVar3 - *(long *)(param_1 + 0x58)) {
LAB_00414608:
      FUN_00422918(param_1,"stack overflow");
      if (*(long *)(lVar1 + 0x28) == local_38) {
        FUN_004122f0(param_1);
      }
      goto LAB_00414630;
    }
    if (*(long *)(param_1 + 0x40) - (long)puVar3 < 0x11) {
      local_3c = 1;
      iVar2 = FUN_0041b884(param_1,&LAB_00412414,&local_3c);
      if (iVar2 != 0) goto LAB_00414608;
      lVar4 = *(long *)(param_1 + 0x38);
      puVar3 = *(undefined8 **)(param_1 + 0x60);
      puVar5 = *(undefined8 **)(lVar4 + 0x10);
    }
    if (puVar5 < puVar3 + 2) {
      *(undefined8 **)(lVar4 + 0x10) = puVar3 + 2;
    }
  }
  *puVar3 = param_2;
  lVar4 = *(long *)(param_1 + 0x60);
  *(undefined4 *)(puVar3 + 1) = param_3;
  *(undefined4 *)((long)puVar3 + 0xc) = 2;
  *(long *)(param_1 + 0x60) = lVar4 + 0x10;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_00414630:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

