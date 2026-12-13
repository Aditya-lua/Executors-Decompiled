// function: FUN_006a0430
// address: 0x6a0430
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_006a0430(undefined8 *param_1,undefined8 *param_2)

{
  void *__ptr;
  undefined8 uVar1;
  undefined8 *__ptr_00;
  void *pvVar2;
  void *pvVar3;
  
  uVar1 = *param_2;
  *param_2 = 0;
  __ptr_00 = (undefined8 *)*param_1;
  *param_1 = uVar1;
  if (__ptr_00 != (undefined8 *)0x0) {
    pvVar3 = (void *)*__ptr_00;
    if (pvVar3 != (void *)0x0) {
      pvVar2 = (void *)__ptr_00[1];
      __ptr = pvVar3;
      if (pvVar3 != pvVar2) {
        do {
          pvVar2 = (void *)((long)pvVar2 + -0xe8);
          FUN_00526810(pvVar2);
        } while (pvVar2 != pvVar3);
        __ptr = (void *)*__ptr_00;
      }
      __ptr_00[1] = pvVar3;
      free(__ptr);
    }
    free(__ptr_00);
  }
  return param_1;
}

