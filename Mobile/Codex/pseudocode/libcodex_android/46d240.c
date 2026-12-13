// function: FUN_0046d240
// address: 0x46d240
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0046d240(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_0086b0d0;
  if ((*(byte *)(param_1 + 3) & 1) != 0) {
    free((void *)param_1[5]);
  }
  FUN_008414c4(param_1);
  return;
}

