// function: FUN_002f70bc
// address: 0x2f70bc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002f70bc(long param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_1 + 8);
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0085c9a0(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    return;
  }
  (**(code **)(*plVar2 + 0x10))(plVar2);
  FUN_0081a3bc(plVar2);
  return;
}

