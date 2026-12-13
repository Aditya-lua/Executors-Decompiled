// function: FUN_00685ef0
// address: 0x685ef0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_00685ef0(undefined8 *param_1,undefined8 *param_2)

{
  void *__ptr;
  void *pvVar1;
  void *pvVar2;
  undefined8 uVar3;
  
  pvVar2 = (void *)*param_1;
  if (pvVar2 != (void *)0x0) {
    pvVar1 = (void *)param_1[1];
    __ptr = pvVar2;
    if (pvVar2 != pvVar1) {
      do {
        pvVar1 = (void *)((long)pvVar1 + -0xe8);
        FUN_00526810(pvVar1);
      } while (pvVar1 != pvVar2);
      __ptr = (void *)*param_1;
    }
    param_1[1] = pvVar2;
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
  param_1[3] = param_2[3];
  return param_1;
}

