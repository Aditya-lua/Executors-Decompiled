// function: FUN_00440ec0
// address: 0x440ec0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00440ec0(void)

{
  long lVar1;
  
  if (DAT_00883060 != '\0') {
    if (DAT_00883050 == (long *)&DAT_00883030) {
      lVar1 = 0x20;
    }
    else {
      if (DAT_00883050 == (long *)0x0) goto LAB_00440f08;
      lVar1 = 0x28;
    }
    (**(code **)(*DAT_00883050 + lVar1))();
  }
LAB_00440f08:
  if (DAT_00883010 != '\0') {
    if (DAT_00883000 == &DAT_00882fe0) {
      lVar1 = 0x20;
    }
    else {
      if (DAT_00883000 == (long *)0x0) goto LAB_00440f3c;
      lVar1 = 0x28;
    }
    (**(code **)(*DAT_00883000 + lVar1))();
  }
LAB_00440f3c:
  if (DAT_00882fc0 != '\0') {
    if (DAT_00882fb0 == (long *)&DAT_00882f90) {
      lVar1 = 0x20;
    }
    else {
      if (DAT_00882fb0 == (long *)0x0) goto LAB_00440f70;
      lVar1 = 0x28;
    }
    (**(code **)(*DAT_00882fb0 + lVar1))();
  }
LAB_00440f70:
  if (DAT_00882f70 != '\0') {
    if (DAT_00882f60 == (long *)&DAT_00882f40) {
                    /* WARNING: Could not recover jumptable at 0x00440fc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(_DAT_00882f40 + 0x20))();
      return;
    }
    if (DAT_00882f60 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00440fa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*DAT_00882f60 + 0x28))();
      return;
    }
  }
  return;
}

