// function: FUN_00512760
// address: 0x512760
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00512760(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = *(long **)(param_1 + 0xa0);
  if (plVar1 == (long *)(param_1 + 0x80)) {
    lVar2 = 0x20;
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_0051279c;
    lVar2 = 0x28;
  }
  (**(code **)(*plVar1 + lVar2))();
LAB_0051279c:
  FUN_0081dd14(param_1 + 0x48);
  FUN_0081de40(param_1 + 0x20);
  return;
}

