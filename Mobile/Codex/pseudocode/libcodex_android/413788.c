// function: FUN_00413788
// address: 0x413788
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_00413788(long param_1,uint param_2)

{
  int iVar1;
  long *plVar2;
  
  if ((int)param_2 < 1) {
    if ((int)param_2 < -9999) {
      plVar2 = (long *)FUN_004161e0();
      iVar1 = *(int *)((long)plVar2 + 0xc);
    }
    else {
      plVar2 = (long *)(*(long *)(param_1 + 0x60) + (long)(int)param_2 * 0x10);
      iVar1 = *(int *)((long)plVar2 + 0xc);
    }
  }
  else {
    plVar2 = (long *)(*(long *)(param_1 + 0x58) + (ulong)param_2 * 0x10 + -0x10);
    if (*(long **)(param_1 + 0x60) <= plVar2) {
      plVar2 = DAT_008822d0;
    }
    iVar1 = *(int *)((long)plVar2 + 0xc);
  }
  if (iVar1 == 2) {
    return *plVar2;
  }
  if (iVar1 == 8) {
    return *plVar2 + 0x10;
  }
  return 0;
}

