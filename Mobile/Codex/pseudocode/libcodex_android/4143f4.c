// function: FUN_004143f4
// address: 0x4143f4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004143f4(long param_1,int param_2)

{
  long lVar1;
  int iVar2;
  uint *puVar3;
  long lVar4;
  uint *puVar5;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(param_1 + 0x38);
  puVar3 = *(uint **)(param_1 + 0x60);
  puVar5 = *(uint **)(lVar4 + 0x10);
  if (puVar5 < puVar3 + 4) {
    if (0x1f3f0 < (long)puVar3 - *(long *)(param_1 + 0x58)) {
LAB_004144e8:
      FUN_00422918(param_1,"stack overflow");
      if (*(long *)(lVar1 + 0x28) == local_38) {
        FUN_004122f0(param_1);
      }
      goto LAB_00414510;
    }
    if (*(long *)(param_1 + 0x40) - (long)puVar3 < 0x11) {
      local_3c = 1;
      iVar2 = FUN_0041b884(param_1,&LAB_00412414,&local_3c);
      if (iVar2 != 0) goto LAB_004144e8;
      lVar4 = *(long *)(param_1 + 0x38);
      puVar3 = *(uint **)(param_1 + 0x60);
      puVar5 = *(uint **)(lVar4 + 0x10);
    }
    if (puVar5 < puVar3 + 4) {
      *(uint **)(lVar4 + 0x10) = puVar3 + 4;
    }
  }
  puVar3[3] = 1;
  *puVar3 = (uint)(param_2 != 0);
  *(long *)(param_1 + 0x60) = *(long *)(param_1 + 0x60) + 0x10;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_00414510:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

