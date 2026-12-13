// function: FUN_0081f24c
// address: 0x81f24c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0081f24c(undefined1 *param_1,long *param_2)

{
  long lVar1;
  
  lVar1 = *param_2;
  *param_1 = 0;
  *(long **)(param_1 + 8) = param_2;
  if (*(int *)((long)param_2 + *(long *)(lVar1 + -0x18) + 0x20) != 0) {
    return;
  }
  lVar1 = *(long *)((long)param_2 + *(long *)(lVar1 + -0x18) + 0x88);
  if (lVar1 != 0) {
    FUN_0081edd0(lVar1);
  }
  *param_1 = 1;
  return;
}

