// function: FUN_007f1a30
// address: 0x7f1a30
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_007f1a30(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_008713f8;
  param_1[0xe] = &PTR_LAB_00871420;
  param_1[1] = &PTR_LAB_008710b0;
  if ((*(byte *)(param_1 + 9) & 1) != 0) {
    free((void *)param_1[0xb]);
  }
  FUN_0081e888(param_1 + 1);
  FUN_0081f1b8(param_1,&PTR_PTR_00871438);
  thunk_FUN_0081e5f0(param_1 + 0xe);
  return;
}

