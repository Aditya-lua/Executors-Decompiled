// function: FUN_00349304
// address: 0x349304
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00349304(long param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_1 + 0x28);
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0085c9a0(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    plVar2 = *(long **)(param_1 + 0x18);
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_0081a3bc(plVar2);
    plVar2 = *(long **)(param_1 + 0x18);
  }
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0085c9a0(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    return;
  }
  (**(code **)(*plVar2 + 0x10))(plVar2);
  FUN_0081a3bc(plVar2);
  return;
}

