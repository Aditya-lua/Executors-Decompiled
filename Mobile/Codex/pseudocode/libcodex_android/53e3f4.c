// function: FUN_0053e3f4
// address: 0x53e3f4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_0053e3f4(undefined8 *param_1,undefined8 *param_2)

{
  void *__ptr;
  void *pvVar1;
  void *pvVar2;
  undefined8 uVar3;
  
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    pvVar2 = (void *)param_1[1];
    __ptr = pvVar1;
    if (pvVar1 != pvVar2) {
      do {
        if ((*(byte *)((long)pvVar2 + -0x28) & 1) != 0) {
          free(*(void **)((long)pvVar2 + -0x18));
        }
        pvVar2 = (void *)((long)pvVar2 + -0x30);
      } while (pvVar2 != pvVar1);
      __ptr = (void *)*param_1;
    }
    param_1[1] = pvVar1;
    free(__ptr);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  uVar3 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = uVar3;
  param_1[2] = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  return param_1;
}

