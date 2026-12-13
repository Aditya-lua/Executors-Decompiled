// function: FUN_00679bf8
// address: 0x679bf8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_00679bf8(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = param_2[1];
  uVar3 = *param_2;
  *param_2 = 0;
  param_2[1] = 0;
  plVar2 = (long *)param_1[1];
  param_1[1] = uVar4;
  *param_1 = uVar3;
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0085c9a0(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    return param_1;
  }
  (**(code **)(*plVar2 + 0x10))(plVar2);
  FUN_0081a3bc(plVar2);
  return param_1;
}

