// function: FUN_0081e110
// address: 0x81e110
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0081e110(undefined8 *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  void *pvVar3;
  long *plVar4;
  undefined8 *puVar5;
  
  puVar1 = (undefined8 *)param_1[4];
  for (puVar5 = (undefined8 *)param_1[3]; puVar5 != puVar1; puVar5 = puVar5 + 2) {
    FUN_0081dd34(*puVar5);
    FUN_0081de8c(puVar5[1]);
  }
  puVar1 = (undefined8 *)param_1[1];
  for (puVar5 = (undefined8 *)*param_1; puVar5 != puVar1; puVar5 = puVar5 + 1) {
                    /* try { // try from 0081e168 to 0081e16b has its CatchHandler @ 0081e1d8 */
    FUN_0081e294(*puVar5);
    plVar4 = (long *)*puVar5;
    lVar2 = FUN_0085c9a0(0xffffffffffffffff,plVar4 + 1);
    if (lVar2 == 0) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
    }
  }
  pvVar3 = (void *)param_1[3];
  if (pvVar3 != (void *)0x0) {
    param_1[4] = pvVar3;
    free(pvVar3);
  }
  pvVar3 = (void *)*param_1;
  if (pvVar3 == (void *)0x0) {
    return;
  }
  param_1[1] = pvVar3;
  free(pvVar3);
  return;
}

