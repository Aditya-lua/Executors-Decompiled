// function: FUN_006be29c
// address: 0x6be29c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006be29c(undefined8 param_1,undefined8 *param_2)

{
  void *pvVar1;
  void *__ptr;
  void *pvVar2;
  void *pvVar3;
  
  if (param_2 != (void *)0x0) {
    do {
      pvVar1 = (void *)param_2[0x26];
      pvVar3 = (void *)*param_2;
      if (pvVar1 != (void *)0x0) {
        param_2[0x27] = pvVar1;
        free(pvVar1);
      }
      pvVar1 = (void *)param_2[0x20];
      if (pvVar1 != (void *)0x0) {
        pvVar2 = (void *)param_2[0x21];
        __ptr = pvVar1;
        if (pvVar1 != pvVar2) {
          do {
            pvVar2 = (void *)((long)pvVar2 + -0xe8);
            FUN_00526810(pvVar2);
          } while (pvVar2 != pvVar1);
          __ptr = (void *)param_2[0x20];
        }
        param_2[0x21] = pvVar1;
        free(__ptr);
      }
      FUN_00526810(param_2 + 3);
      free(param_2);
      param_2 = pvVar3;
    } while (pvVar3 != (void *)0x0);
  }
  return;
}

