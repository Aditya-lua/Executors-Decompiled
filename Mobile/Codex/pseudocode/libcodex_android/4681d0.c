// function: FUN_004681d0
// address: 0x4681d0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004681d0(undefined8 *param_1,ulong param_2)

{
  if (param_1[5] != 0) {
    if (param_2 < (ulong)param_1[4]) {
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
    else if (param_1[2] != 0) {
      memset((void *)param_1[3],0,param_1[2] << 3);
    }
    param_1[5] = 0;
  }
  return;
}

