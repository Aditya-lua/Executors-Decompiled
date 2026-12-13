// function: FUN_00650a20
// address: 0x650a20
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00650a20(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  
  lVar1 = param_1[1];
  lVar3 = param_1[2];
  while (lVar1 != lVar3) {
    plVar4 = *(long **)(lVar3 + -0x10);
    param_1[2] = lVar3 + -0x28;
    if ((plVar4 == (long *)0x0) || (lVar2 = FUN_0085c9a0(0xffffffffffffffff,plVar4 + 1), lVar2 != 0)
       ) {
      plVar4 = *(long **)(lVar3 + -0x20);
    }
    else {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_0081a3bc(plVar4);
      plVar4 = *(long **)(lVar3 + -0x20);
    }
    if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0085c9a0(0xffffffffffffffff,plVar4 + 1), lVar3 == 0)
       ) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_0081a3bc(plVar4);
    }
    lVar3 = param_1[2];
  }
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  free((void *)*param_1);
  return;
}

