// function: FUN_0078c5d8
// address: 0x78c5d8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0078c5d8(long param_1)

{
  void *__ptr;
  void *pvVar1;
  long lVar2;
  long lVar3;
  void *pvVar4;
  
  if ((*(byte *)(param_1 + 0x18) & 1) == 0) {
    lVar3 = **(long **)(param_1 + 8);
    for (lVar2 = **(long **)(param_1 + 0x10); lVar2 != lVar3; lVar2 = lVar2 + -0x28) {
      pvVar4 = *(void **)(lVar2 + -0x20);
      if (pvVar4 != (void *)0x0) {
        pvVar1 = *(void **)(lVar2 + -0x18);
        __ptr = pvVar4;
        if (pvVar4 != pvVar1) {
          do {
            pvVar1 = (void *)((long)pvVar1 + -0xe8);
            FUN_00526810(pvVar1);
          } while (pvVar1 != pvVar4);
          __ptr = *(void **)(lVar2 + -0x20);
        }
        *(void **)(lVar2 + -0x18) = pvVar4;
        free(__ptr);
      }
    }
  }
  return;
}

