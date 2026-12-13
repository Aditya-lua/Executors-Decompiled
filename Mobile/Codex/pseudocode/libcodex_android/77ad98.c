// function: FUN_0077ad98
// address: 0x77ad98
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0077ad98(long param_1)

{
  long lVar1;
  void *pvVar2;
  long *plVar3;
  
  plVar3 = *(long **)(param_1 + 0x48);
  if ((plVar3 != (long *)0x0) && (lVar1 = FUN_0085c9a0(0xffffffffffffffff,plVar3 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_0081a3bc(plVar3);
  }
  pvVar2 = *(void **)(param_1 + 0x20);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x28) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 8);
  if (pvVar2 == (void *)0x0) {
    return;
  }
  *(void **)(param_1 + 0x10) = pvVar2;
  free(pvVar2);
  return;
}

