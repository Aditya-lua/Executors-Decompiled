// function: FUN_00440db8
// address: 0x440db8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00440db8(void)

{
  long lVar1;
  
  if (DAT_0087c660 != '\0') {
    if (DAT_0087c650 == (long *)0x87c630) {
      lVar1 = 0x20;
    }
    else {
      if (DAT_0087c650 == (long *)0x0) goto LAB_00440e00;
      lVar1 = 0x28;
    }
    (**(code **)(*DAT_0087c650 + lVar1))();
  }
LAB_00440e00:
  if (DAT_0087c610 != '\0') {
    if (DAT_0087c600 == (long *)0x87c5e0) {
      lVar1 = 0x20;
    }
    else {
      if (DAT_0087c600 == (long *)0x0) goto LAB_00440e34;
      lVar1 = 0x28;
    }
    (**(code **)(*DAT_0087c600 + lVar1))();
  }
LAB_00440e34:
  if (DAT_0087c5c0 != '\0') {
    if (DAT_0087c5b0 == (long *)0x87c590) {
      lVar1 = 0x20;
    }
    else {
      if (DAT_0087c5b0 == (long *)0x0) goto LAB_00440e68;
      lVar1 = 0x28;
    }
    (**(code **)(*DAT_0087c5b0 + lVar1))();
  }
LAB_00440e68:
  if (DAT_0087c570 != '\0') {
    if (DAT_0087c560 == (long *)0x87c540) {
                    /* WARNING: Could not recover jumptable at 0x00440ebc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lRam000000000087c540 + 0x20))();
      return;
    }
    if (DAT_0087c560 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00440e98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*DAT_0087c560 + 0x28))();
      return;
    }
  }
  return;
}

