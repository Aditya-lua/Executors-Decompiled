// function: FUN_0045b7ac
// address: 0x45b7ac
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0045b7ac(undefined8 *param_1)

{
  *param_1 = &PTR_LAB_0086acd0;
  if ((*(byte *)(param_1 + 3) & 1) != 0) {
    free((void *)param_1[5]);
  }
  FUN_008414c4(param_1);
  free(param_1);
  return;
}

