// function: FUN_00493e74
// address: 0x493e74
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00493e74(undefined8 *param_1)

{
  void *__ptr;
  
  *param_1 = &PTR_FUN_0086c998;
  if ((void *)param_1[0x23] != (void *)0x0) {
    free((void *)param_1[0x23]);
    param_1[0x23] = 0;
    free((void *)param_1[0x26]);
    param_1[0x24] = 0;
    param_1[0x25] = 0;
    param_1[0x26] = 0;
    free((void *)0x0);
    param_1[0x27] = 0;
    *(undefined1 *)(param_1 + 0x29) = 0x40;
  }
  free((void *)param_1[0x26]);
  if ((void *)param_1[0x1c] != (void *)0x0) {
    free((void *)param_1[0x1c]);
    param_1[0x1c] = 0;
    free((void *)param_1[0x1f]);
    param_1[0x1d] = 0;
    param_1[0x1e] = 0;
    param_1[0x1f] = 0;
    free((void *)0x0);
    param_1[0x20] = 0;
    *(undefined1 *)(param_1 + 0x22) = 0x40;
  }
  free((void *)param_1[0x1f]);
  if ((void *)param_1[0x15] != (void *)0x0) {
    free((void *)param_1[0x15]);
    param_1[0x15] = 0;
    free((void *)param_1[0x18]);
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    param_1[0x18] = 0;
    free((void *)0x0);
    param_1[0x19] = 0;
    *(undefined1 *)(param_1 + 0x1b) = 0x40;
  }
  free((void *)param_1[0x18]);
  __ptr = (void *)param_1[0x12];
  if (__ptr != (void *)0x0) {
    param_1[0x13] = __ptr;
    free(__ptr);
  }
  if ((void *)param_1[0xb] != (void *)0x0) {
    free((void *)param_1[0xb]);
    param_1[0xb] = 0;
    free((void *)param_1[0xe]);
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    free((void *)0x0);
    param_1[0xf] = 0;
    *(undefined1 *)(param_1 + 0x11) = 0x40;
  }
  free((void *)param_1[0xe]);
  return;
}

