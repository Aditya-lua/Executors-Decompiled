// function: FUN_006a6828
// address: 0x6a6828
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_006a6828(undefined8 *param_1)

{
  void *pvVar1;
  void *__ptr;
  void *pvVar2;
  
  if (*(char *)(param_1 + 0x25) == '\x01') {
    pvVar1 = (void *)param_1[0x22];
    if (pvVar1 != (void *)0x0) {
      param_1[0x23] = pvVar1;
      free(pvVar1);
    }
    pvVar1 = (void *)param_1[0x1e];
    if (pvVar1 != (void *)0x0) {
      pvVar2 = (void *)param_1[0x1f];
      __ptr = pvVar1;
      if (pvVar1 != pvVar2) {
        do {
          pvVar2 = (void *)((long)pvVar2 + -0xe8);
          FUN_00526810(pvVar2);
        } while (pvVar2 != pvVar1);
        __ptr = (void *)param_1[0x1e];
      }
      param_1[0x1f] = pvVar1;
      free(__ptr);
    }
    FUN_00526810(param_1);
    *(undefined1 *)(param_1 + 0x25) = 0;
  }
  param_1[0x24] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  *(undefined4 *)(param_1 + 7) = 100;
  *(undefined2 *)((long)param_1 + 0x3c) = 0x101;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  *(undefined4 *)(param_1 + 0x17) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x19) = 0xffffffff;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  *(undefined1 *)((long)param_1 + 0xcc) = 0xff;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
                    /* try { // try from 006a6928 to 006a692b has its CatchHandler @ 006a6950 */
  FUN_006a7308();
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  *(undefined1 *)(param_1 + 0x25) = 1;
  return param_1;
}

