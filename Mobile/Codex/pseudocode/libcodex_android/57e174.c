// function: FUN_0057e174
// address: 0x57e174
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_0057e174(undefined8 *param_1,undefined8 param_2)

{
  if (*(char *)(param_1 + 8) == '\x01') {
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
    *(undefined1 *)(param_1 + 8) = 0;
  }
  FUN_0043d098(param_1,param_2);
  *(undefined1 *)(param_1 + 8) = 1;
  return param_1;
}

