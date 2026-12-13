// function: FUN_002e6980
// address: 0x2e6980
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002e6980(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  
  uVar1 = FUN_0085b1e0(0x18);
                    /* try { // try from 002e6998 to 002e699f has its CatchHandler @ 002e69b8 */
  FUN_0083d518(uVar1,0x10);
  uVar2 = FUN_0085b3c8(uVar1,&PTR_PTR_00872ff8,thunk_FUN_00841614);
                    /* catch() { ... } // from try @ 002e6998 with catch @ 002e69b8 */
  FUN_0085b2cc(uVar1);
  puVar3 = (undefined8 *)FUN_0085cbfc(uVar2);
  pvVar5 = (void *)*puVar3;
  if (pvVar5 == (void *)0x0) {
    return;
  }
  pvVar6 = (void *)puVar3[1];
  pvVar4 = pvVar5;
  if (pvVar5 != pvVar6) {
    do {
      pvVar4 = *(void **)((long)pvVar6 + -0x28);
      if (pvVar4 != (void *)0x0) {
        *(void **)((long)pvVar6 + -0x20) = pvVar4;
        free(pvVar4);
      }
      pvVar4 = *(void **)((long)pvVar6 + -0x40);
      if (pvVar4 != (void *)0x0) {
        *(void **)((long)pvVar6 + -0x38) = pvVar4;
        free(pvVar4);
      }
      pvVar6 = (void *)((long)pvVar6 + -0x60);
    } while (pvVar6 != pvVar5);
    pvVar4 = (void *)*puVar3;
  }
  puVar3[1] = pvVar5;
  free(pvVar4);
  return;
}

