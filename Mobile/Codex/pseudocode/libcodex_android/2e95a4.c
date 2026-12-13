// function: FUN_002e95a4
// address: 0x2e95a4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002e95a4(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00867978;
  FUN_00837554(param_1 + 2);
  *param_1 = &DAT_008677e0;
  if ((long *)param_1[1] == (long *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x002e95f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)param_1[1] + 8))();
  return;
}

