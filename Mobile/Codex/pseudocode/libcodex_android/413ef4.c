// function: FUN_00413ef4
// address: 0x413ef4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00413ef4(long param_1,char *param_2)

{
  long lVar1;
  int iVar2;
  size_t sVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_2 != (char *)0x0) {
    sVar3 = strlen(param_2);
    if (*(long *)(lVar1 + 0x28) == local_38) {
      FUN_00413d90(param_1,param_2,sVar3);
      return;
    }
    goto LAB_0041402c;
  }
  lVar5 = *(long *)(param_1 + 0x38);
  lVar4 = *(long *)(param_1 + 0x60);
  uVar6 = *(ulong *)(lVar5 + 0x10);
  if (uVar6 < lVar4 + 0x10U) {
    if (0x1f3f0 < lVar4 - *(long *)(param_1 + 0x58)) {
LAB_00414004:
      FUN_00422918(param_1,"stack overflow");
      if (*(long *)(lVar1 + 0x28) == local_38) {
        FUN_004122f0(param_1);
      }
      goto LAB_0041402c;
    }
    if (*(long *)(param_1 + 0x40) - lVar4 < 0x11) {
      local_3c = 1;
      iVar2 = FUN_0041b884(param_1,&LAB_00412414,&local_3c);
      if (iVar2 != 0) goto LAB_00414004;
      lVar5 = *(long *)(param_1 + 0x38);
      lVar4 = *(long *)(param_1 + 0x60);
      uVar6 = *(ulong *)(lVar5 + 0x10);
    }
    if (uVar6 < lVar4 + 0x10U) {
      *(ulong *)(lVar5 + 0x10) = lVar4 + 0x10U;
    }
  }
  *(undefined4 *)(lVar4 + 0xc) = 0;
  *(long *)(param_1 + 0x60) = lVar4 + 0x10;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_0041402c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

