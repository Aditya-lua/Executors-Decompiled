// function: FUN_0053e314
// address: 0x53e314
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0053e314(undefined1 *param_1,long param_2)

{
  void *__ptr;
  undefined8 uVar1;
  void *pvVar2;
  void *pvVar3;
  undefined8 uVar4;
  
  *param_1 = 0;
  param_1[0x340] = 0;
  *(undefined8 *)(param_1 + 0x348) = 0;
  *(undefined8 *)(param_1 + 0x358) = 0;
  *(undefined8 *)(param_1 + 0x350) = 0;
                    /* try { // try from 0053e344 to 0053e34b has its CatchHandler @ 0053e3e0 */
  FUN_0057813c(param_1,param_2 + 0x38);
  pvVar2 = *(void **)(param_1 + 0x348);
  param_1[0x340] = 1;
  if (pvVar2 != (void *)0x0) {
    pvVar3 = *(void **)(param_1 + 0x350);
    __ptr = pvVar2;
    if (pvVar2 != pvVar3) {
      do {
        if ((*(byte *)((long)pvVar3 + -0x28) & 1) != 0) {
          free(*(void **)((long)pvVar3 + -0x18));
        }
        pvVar3 = (void *)((long)pvVar3 + -0x30);
      } while (pvVar3 != pvVar2);
      __ptr = *(void **)(param_1 + 0x348);
    }
    *(void **)(param_1 + 0x350) = pvVar2;
    free(__ptr);
  }
  uVar4 = *(undefined8 *)(param_2 + 0x390);
  uVar1 = *(undefined8 *)(param_2 + 0x3a0);
  *(undefined8 *)(param_2 + 0x3a0) = 0;
  *(undefined8 *)(param_1 + 0x350) = *(undefined8 *)(param_2 + 0x398);
  *(undefined8 *)(param_1 + 0x348) = uVar4;
  *(undefined8 *)(param_1 + 0x358) = uVar1;
  *(undefined8 *)(param_2 + 0x398) = 0;
  *(undefined8 *)(param_2 + 0x390) = 0;
  return;
}

