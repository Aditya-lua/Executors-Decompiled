// function: FUN_0045b7f4
// address: 0x45b7f4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0045b7f4(long *param_1)

{
  undefined8 *puVar1;
  void *__ptr;
  void *pvVar2;
  
  if ((*(byte *)(param_1 + 1) & 1) == 0) {
    puVar1 = (undefined8 *)*param_1;
    __ptr = (void *)*puVar1;
    if (__ptr != (void *)0x0) {
      pvVar2 = (void *)puVar1[1];
      if (pvVar2 == __ptr) {
        puVar1[1] = __ptr;
        free(__ptr);
        return;
      }
      do {
        if ((*(byte *)((long)pvVar2 + -0x18) & 1) != 0) {
          free(*(void **)((long)pvVar2 + -8));
        }
        pvVar2 = (void *)((long)pvVar2 + -0x28);
      } while (pvVar2 != __ptr);
      pvVar2 = *(void **)*param_1;
      puVar1[1] = __ptr;
      free(pvVar2);
      return;
    }
  }
  return;
}

