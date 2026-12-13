// function: FUN_00492958
// address: 0x492958
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00492958(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_0086c760;
  if ((void *)param_1[0x10] != (void *)0x0) {
    free((void *)param_1[0x10]);
    param_1[0x10] = 0;
    free((void *)param_1[0x13]);
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    param_1[0x13] = 0;
    free((void *)0x0);
    param_1[0x14] = 0;
    *(undefined1 *)(param_1 + 0x16) = 0x40;
  }
  free((void *)param_1[0x13]);
  if ((void *)param_1[9] != (void *)0x0) {
    free((void *)param_1[9]);
    param_1[9] = 0;
    free((void *)param_1[0xc]);
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    free((void *)0x0);
    param_1[0xd] = 0;
    *(undefined1 *)(param_1 + 0xf) = 0x40;
  }
  free((void *)param_1[0xc]);
  if ((void *)param_1[2] != (void *)0x0) {
    free((void *)param_1[2]);
    param_1[2] = 0;
    free((void *)param_1[5]);
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    free((void *)0x0);
    param_1[6] = 0;
    *(undefined1 *)(param_1 + 8) = 0x40;
  }
  free((void *)param_1[5]);
  return;
}

