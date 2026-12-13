// function: FUN_00837ef8
// address: 0x837ef8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00837ef8(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00871508;
  if (((void *)param_1[2] != (void *)0x0) && (*(char *)(param_1 + 3) != '\0')) {
    free((void *)param_1[2]);
  }
  FUN_0081a3b4(param_1);
  return;
}

