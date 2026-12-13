// function: FUN_00437db8
// address: 0x437db8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00437db8(undefined8 param_1,double *param_2,double *param_3,long *param_4)

{
  int iVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  double *pdVar5;
  double local_58;
  double local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  iVar3 = *(int *)((long)param_3 + 0xc);
  iVar1 = *(int *)((long)param_4 + 0xc);
  pdVar5 = param_3;
  if (iVar3 != 4) {
    pdVar5 = (double *)0x0;
  }
  if ((pdVar5 != (double *)0x0) && (param_4 != (long *)0x0 && iVar1 == 4)) {
    *(float *)param_2 = -*(float *)pdVar5;
    *(float *)((long)param_2 + 4) = -*(float *)((long)pdVar5 + 4);
    *(float *)(param_2 + 1) = -*(float *)(pdVar5 + 1);
    *(float *)((long)param_2 + 0xc) = 5.60519e-45;
    if (*(long *)(lVar2 + 0x28) == local_48) {
      return;
    }
    goto LAB_00437fcc;
  }
  if (pdVar5 == (double *)0x0) {
    if (((iVar3 != 3 && (param_4 != (long *)0x0 && iVar1 == 4)) && (iVar3 == 5)) &&
       (iVar3 = FUN_00422764((long)*param_3 + 0x18,&local_50), iVar3 != 0)) {
      local_58 = local_50;
    }
  }
  else if ((iVar1 != 3) && (iVar1 == 5)) {
    FUN_00422764(*param_4 + 0x18,&local_50);
  }
  pdVar5 = param_3;
  if (*(int *)((long)param_3 + 0xc) == 3) {
LAB_00437ee4:
    if ((*(int *)((long)param_4 + 0xc) == 3) ||
       ((*(int *)((long)param_4 + 0xc) == 5 &&
        (iVar3 = FUN_00422764(*param_4 + 0x18,&local_50), iVar3 != 0)))) {
      *param_2 = -*pdVar5;
      *(float *)((long)param_2 + 0xc) = 4.2039e-45;
      if (*(long *)(lVar2 + 0x28) == local_48) {
        return;
      }
      goto LAB_00437fcc;
    }
  }
  else if ((*(int *)((long)param_3 + 0xc) == 5) &&
          (iVar3 = FUN_00422764((long)*param_3 + 0x18,&local_50), iVar3 != 0)) {
    pdVar5 = &local_58;
    local_58 = local_50;
    goto LAB_00437ee4;
  }
  lVar4 = FUN_004264c4(param_1,param_3,0xf);
  if ((*(int *)(lVar4 + 0xc) == 0) &&
     (lVar4 = FUN_004264c4(param_1,param_4,0xf), *(int *)(lVar4 + 0xc) == 0)) {
    if (*(long *)(lVar2 + 0x28) == local_48) {
      FUN_0041b410(param_1,param_3,param_4,0xf);
    }
  }
  else {
    FUN_004358ec(param_1,param_2,lVar4,param_3,param_4);
    if (*(long *)(lVar2 + 0x28) == local_48) {
      return;
    }
  }
LAB_00437fcc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

