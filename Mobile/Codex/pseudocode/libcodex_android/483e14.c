// function: FUN_00483e14
// address: 0x483e14
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00483e14(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_0086b7c8;
  if ((void *)param_1[3] != (void *)0x0) {
    free((void *)param_1[3]);
    param_1[3] = 0;
    free((void *)param_1[6]);
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    free((void *)0x0);
    param_1[7] = 0;
    *(undefined1 *)(param_1 + 9) = 0x40;
  }
  free((void *)param_1[6]);
  free(param_1);
  return;
}

