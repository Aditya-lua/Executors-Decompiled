// function: FUN_0078ce7c
// address: 0x78ce7c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0078ce7c(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  void *__ptr;
  void *pvVar3;
  long lVar4;
  void *pvVar5;
  
  lVar1 = param_1[1];
  lVar2 = param_1[2];
  while (lVar4 = lVar2, lVar1 != lVar4) {
    while( true ) {
      pvVar5 = *(void **)(lVar4 + -0x20);
      param_1[2] = lVar4 + -0x28;
      lVar2 = lVar4 + -0x28;
      if (pvVar5 == (void *)0x0) break;
      pvVar3 = *(void **)(lVar4 + -0x18);
      __ptr = pvVar5;
      if (pvVar5 != pvVar3) {
        do {
          pvVar3 = (void *)((long)pvVar3 + -0xe8);
          FUN_00526810(pvVar3);
        } while (pvVar3 != pvVar5);
        __ptr = *(void **)(lVar4 + -0x20);
      }
      *(void **)(lVar4 + -0x18) = pvVar5;
      free(__ptr);
      lVar4 = param_1[2];
      if (lVar1 == lVar4) goto LAB_0078cf04;
    }
  }
LAB_0078cf04:
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  free((void *)*param_1);
  return;
}

