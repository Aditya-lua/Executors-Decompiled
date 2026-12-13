// function: FUN_0046297c
// address: 0x46297c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0046297c(long param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  ulong uVar5;
  ulong uVar6;
  
  pvVar3 = *(void **)(param_1 + 0x1a8);
  pvVar4 = *(void **)(param_1 + 0x1b0);
  if (pvVar4 != pvVar3) {
    uVar6 = 0;
    do {
      while( true ) {
        pvVar2 = (void *)((long)pvVar3 + uVar6 * 0x10);
        uVar5 = *(long *)(param_1 + 0x38) - *(long *)(param_1 + 0x30) >> 2;
        if (uVar5 != *(uint *)((long)pvVar2 + 8)) break;
        pvVar1 = (void *)((long)pvVar2 + 0x10);
        if (pvVar4 != pvVar1) {
          memmove(pvVar2,pvVar1,(long)pvVar4 - (long)pvVar1);
          pvVar3 = *(void **)(param_1 + 0x1a8);
        }
        pvVar4 = (void *)((long)pvVar2 + ((long)pvVar4 - (long)pvVar1));
        *(void **)(param_1 + 0x1b0) = pvVar4;
        if ((ulong)((long)pvVar4 - (long)pvVar3 >> 4) <= uVar6) goto LAB_00462a20;
      }
      if (uVar5 == *(uint *)((long)pvVar2 + 0xc)) {
        *(uint *)((long)pvVar2 + 0xc) = *(uint *)((long)pvVar2 + 0xc) - 1;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < (ulong)((long)pvVar4 - (long)pvVar3 >> 4));
  }
LAB_00462a20:
  pvVar3 = *(void **)(param_1 + 0x1d8);
  pvVar4 = *(void **)(param_1 + 0x1e0);
  if (pvVar4 != pvVar3) {
    uVar6 = 0;
    do {
      while( true ) {
        pvVar2 = (void *)((long)pvVar3 + uVar6 * 0x10);
        uVar5 = *(long *)(param_1 + 0x38) - *(long *)(param_1 + 0x30) >> 2;
        if (uVar5 != *(uint *)((long)pvVar2 + 8)) break;
        pvVar1 = (void *)((long)pvVar2 + 0x10);
        if (pvVar4 != pvVar1) {
          memmove(pvVar2,pvVar1,(long)pvVar4 - (long)pvVar1);
          pvVar3 = *(void **)(param_1 + 0x1d8);
        }
        pvVar4 = (void *)((long)pvVar2 + ((long)pvVar4 - (long)pvVar1));
        *(void **)(param_1 + 0x1e0) = pvVar4;
        if ((ulong)((long)pvVar4 - (long)pvVar3 >> 4) <= uVar6) goto LAB_00462ab0;
      }
      if (uVar5 == *(uint *)((long)pvVar2 + 0xc)) {
        *(uint *)((long)pvVar2 + 0xc) = *(uint *)((long)pvVar2 + 0xc) - 1;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < (ulong)((long)pvVar4 - (long)pvVar3 >> 4));
  }
LAB_00462ab0:
  *(long *)(param_1 + 0x38) = *(long *)(param_1 + 0x38) + -4;
  *(long *)(param_1 + 0x50) = *(long *)(param_1 + 0x50) + -4;
  return;
}

