// function: FUN_00415ea0
// address: 0x415ea0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_00415ea0(byte *param_1,undefined8 param_2,undefined4 param_3)

{
  long lVar1;
  int iVar2;
  ulong *puVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar3 = *(ulong **)(param_1 + 0x48);
  if ((*(char *)((long)puVar3 + 0x46) == '\0') && (*puVar3 <= puVar3[1])) {
    FUN_0041ded4(param_1,1);
  }
  if ((*param_1 >> 2 & 1) != 0) {
    FUN_0041f0b8(param_1,param_1,param_1 + 8);
  }
  lVar4 = *(long *)(param_1 + 0x38);
  lVar6 = *(long *)(param_1 + 0x60);
  uVar7 = *(ulong *)(lVar4 + 0x10);
  if (uVar7 < lVar6 + 0x10U) {
    if (0x1f3f0 < lVar6 - *(long *)(param_1 + 0x58)) {
LAB_00415fd8:
      FUN_00422918(param_1,"stack overflow");
      if (*(long *)(lVar1 + 0x28) == local_38) {
        FUN_004122f0(param_1);
      }
      goto LAB_00416000;
    }
    if (*(long *)(param_1 + 0x40) - lVar6 < 0x11) {
      local_3c = 1;
      iVar2 = FUN_0041b884(param_1,&LAB_00412414,&local_3c);
      if (iVar2 != 0) goto LAB_00415fd8;
      lVar4 = *(long *)(param_1 + 0x38);
      lVar6 = *(long *)(param_1 + 0x60);
      uVar7 = *(ulong *)(lVar4 + 0x10);
    }
    if (uVar7 < lVar6 + 0x10U) {
      *(ulong *)(lVar4 + 0x10) = lVar6 + 0x10U;
    }
  }
  lVar4 = FUN_004266e8(param_1,param_2,param_3);
  plVar5 = *(long **)(param_1 + 0x60);
  *plVar5 = lVar4;
  lVar6 = *(long *)(param_1 + 0x60);
  *(undefined4 *)((long)plVar5 + 0xc) = 8;
  *(long *)(param_1 + 0x60) = lVar6 + 0x10;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return lVar4 + 0x10;
  }
LAB_00416000:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

