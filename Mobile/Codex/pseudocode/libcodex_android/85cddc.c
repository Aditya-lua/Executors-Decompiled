// function: FUN_0085cddc
// address: 0x85cddc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0085cddc(long param_1)

{
  if (*(code **)(param_1 + 8) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0085cdf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 8))(1,param_1);
  return;
}

