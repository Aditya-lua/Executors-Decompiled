// function: FUN_0041393c
// address: 0x41393c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0041393c(long param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(param_1 + 0x38);
  lVar3 = *(long *)(param_1 + 0x60);
  uVar5 = *(ulong *)(lVar4 + 0x10);
  if (uVar5 < lVar3 + 0x10U) {
    if (0x1f3f0 < lVar3 - *(long *)(param_1 + 0x58)) {
LAB_00413a08:
      FUN_00422918(param_1,"stack overflow");
      if (*(long *)(lVar1 + 0x28) == local_28) {
        FUN_004122f0(param_1);
      }
      goto LAB_00413a30;
    }
    if (*(long *)(param_1 + 0x40) - lVar3 < 0x11) {
      local_2c = 1;
      iVar2 = FUN_0041b884(param_1,&LAB_00412414,&local_2c);
      if (iVar2 != 0) goto LAB_00413a08;
      lVar4 = *(long *)(param_1 + 0x38);
      lVar3 = *(long *)(param_1 + 0x60);
      uVar5 = *(ulong *)(lVar4 + 0x10);
    }
    if (uVar5 < lVar3 + 0x10U) {
      *(ulong *)(lVar4 + 0x10) = lVar3 + 0x10U;
    }
  }
  *(undefined4 *)(lVar3 + 0xc) = 0;
  *(long *)(param_1 + 0x60) = lVar3 + 0x10;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_00413a30:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

