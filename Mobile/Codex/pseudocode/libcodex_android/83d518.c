// function: FUN_0083d518
// address: 0x83d518
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0083d518(undefined8 *param_1,int param_2)

{
  char *pcVar1;
  
  if (param_2 - 1U < 0x11) {
    pcVar1 = &DAT_001955dc + *(int *)(&DAT_001955dc + (ulong)(param_2 - 1U) * 4);
  }
  else {
    pcVar1 = "Unknown error type";
  }
  FUN_0081bd18(param_1,pcVar1);
  *param_1 = &PTR_thunk_FUN_00841614_00872800;
  *(int *)(param_1 + 2) = param_2;
  return;
}

