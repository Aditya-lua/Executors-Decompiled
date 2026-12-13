// function: FUN_0057f24c
// address: 0x57f24c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0057f24c(undefined8 *param_1)

{
  if (*(char *)(param_1 + 8) != '\x01') {
    return;
  }
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
    *param_1 = 0;
    free((void *)param_1[3]);
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    free((void *)0x0);
    param_1[4] = 0;
    *(undefined1 *)(param_1 + 6) = 0x40;
  }
  free((void *)param_1[3]);
  return;
}

