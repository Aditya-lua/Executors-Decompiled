// function: FUN_00414f4c
// address: 0x414f4c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00414f4c(long param_1,uint param_2,int param_3)

{
  long *plVar1;
  
  if ((int)param_2 < 1) {
    if ((int)param_2 < -9999) {
      plVar1 = (long *)FUN_004161e0();
    }
    else {
      plVar1 = (long *)(*(long *)(param_1 + 0x60) + (long)(int)param_2 * 0x10);
    }
  }
  else {
    plVar1 = (long *)((*(long *)(param_1 + 0x58) + (ulong)param_2 * 0x10) - 0x10);
    if (*(long **)(param_1 + 0x60) <= plVar1) {
      plVar1 = DAT_008822d0;
    }
  }
  *(bool *)(*plVar1 + 3) = param_3 != 0;
  return;
}

