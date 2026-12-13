// function: FUN_003e6780
// address: 0x3e6780
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_003e6780(long *param_1)

{
  long lVar1;
  
  if ((param_1 == (long *)0x0) || (lVar1 = FUN_0085c9a0(0xffffffffffffffff,param_1 + 1), lVar1 != 0)
     ) {
    return;
  }
  (**(code **)(*param_1 + 0x10))(param_1);
  FUN_0081a3bc(param_1);
  return;
}

