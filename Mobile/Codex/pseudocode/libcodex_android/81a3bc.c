// function: FUN_0081a3bc
// address: 0x81a3bc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0081a3bc(long *param_1)

{
  long lVar1;
  
  if ((param_1[2] == 0) || (lVar1 = FUN_0085c9a0(0xffffffffffffffff), lVar1 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x0081a410. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x20))(param_1);
    return;
  }
  return;
}

