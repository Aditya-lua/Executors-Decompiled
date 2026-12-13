// function: FUN_006a3de0
// address: 0x6a3de0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006a3de0(undefined8 param_1,undefined8 *param_2)

{
  void *pvVar1;
  
  if (param_2 != (void *)0x0) {
    do {
      pvVar1 = (void *)*param_2;
      if ((*(byte *)(param_2 + 3) & 1) != 0) {
        free((void *)param_2[5]);
      }
      free(param_2);
      param_2 = pvVar1;
    } while (pvVar1 != (void *)0x0);
  }
  return;
}

