// function: FUN_0048bb54
// address: 0x48bb54
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0048bb54(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_0086c0b8;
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
  free(param_1);
  return;
}

