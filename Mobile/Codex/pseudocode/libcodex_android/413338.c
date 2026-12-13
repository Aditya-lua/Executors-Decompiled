// function: FUN_00413338
// address: 0x413338
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00413338(long param_1,uint param_2,undefined4 *param_3)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  double *pdVar4;
  undefined1 auStack_38 [16];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((int)param_2 < 1) {
    if ((int)param_2 < -9999) {
      pdVar4 = (double *)FUN_004161e0();
      iVar2 = *(int *)((long)pdVar4 + 0xc);
      goto joined_r0x004133c0;
    }
    pdVar4 = (double *)(*(long *)(param_1 + 0x60) + (long)(int)param_2 * 0x10);
    if (*(int *)((long)pdVar4 + 0xc) != 3) goto LAB_004133c4;
LAB_004133d0:
    iVar2 = (int)*pdVar4;
    if (param_3 == (undefined4 *)0x0) goto LAB_004133e4;
    uVar3 = 1;
  }
  else {
    pdVar4 = (double *)((*(long *)(param_1 + 0x58) + (ulong)param_2 * 0x10) - 0x10);
    if (*(double **)(param_1 + 0x60) <= pdVar4) {
      pdVar4 = DAT_008822d0;
    }
    iVar2 = *(int *)((long)pdVar4 + 0xc);
joined_r0x004133c0:
    if (iVar2 == 3) goto LAB_004133d0;
LAB_004133c4:
    pdVar4 = (double *)FUN_0043559c(pdVar4,auStack_38);
    if (pdVar4 != (double *)0x0) goto LAB_004133d0;
    uVar3 = 0;
    iVar2 = 0;
    if (param_3 == (undefined4 *)0x0) goto LAB_004133e4;
  }
  *param_3 = uVar3;
LAB_004133e4:
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}

