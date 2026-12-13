// function: FUN_00413b48
// address: 0x413b48
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00413b48(long param_1,int param_2)

{
  long lVar1;
  int iVar2;
  double *pdVar3;
  long lVar4;
  double *pdVar5;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(param_1 + 0x38);
  pdVar3 = *(double **)(param_1 + 0x60);
  pdVar5 = *(double **)(lVar4 + 0x10);
  if (pdVar5 < pdVar3 + 2) {
    if (0x1f3f0 < (long)pdVar3 - *(long *)(param_1 + 0x58)) {
LAB_00413c38:
      FUN_00422918(param_1,"stack overflow");
      if (*(long *)(lVar1 + 0x28) == local_38) {
        FUN_004122f0(param_1);
      }
      goto LAB_00413c60;
    }
    if (*(long *)(param_1 + 0x40) - (long)pdVar3 < 0x11) {
      local_3c = 1;
      iVar2 = FUN_0041b884(param_1,&LAB_00412414,&local_3c);
      if (iVar2 != 0) goto LAB_00413c38;
      lVar4 = *(long *)(param_1 + 0x38);
      pdVar3 = *(double **)(param_1 + 0x60);
      pdVar5 = *(double **)(lVar4 + 0x10);
    }
    if (pdVar5 < pdVar3 + 2) {
      *(double **)(lVar4 + 0x10) = pdVar3 + 2;
    }
  }
  *(undefined4 *)((long)pdVar3 + 0xc) = 3;
  *pdVar3 = (double)param_2;
  *(long *)(param_1 + 0x60) = *(long *)(param_1 + 0x60) + 0x10;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_00413c60:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

