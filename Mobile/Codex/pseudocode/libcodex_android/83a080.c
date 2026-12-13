// function: FUN_0083a080
// address: 0x83a080
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0083a080(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_008715d0;
  if ((*(byte *)(param_1 + 3) & 1) != 0) {
    free((void *)param_1[5]);
  }
  FUN_0081a3b4(param_1);
  return;
}

