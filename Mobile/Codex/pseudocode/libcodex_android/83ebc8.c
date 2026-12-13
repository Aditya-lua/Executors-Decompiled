// function: FUN_0083ebc8
// address: 0x83ebc8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0083ebc8(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)param_1[5];
  *param_1 = &PTR_FUN_008730c0;
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0085c9a0(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_0081a3bc(plVar2);
  }
  thunk_FUN_00841614(param_1);
  return;
}

