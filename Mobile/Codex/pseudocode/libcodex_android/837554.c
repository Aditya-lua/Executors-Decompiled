// function: FUN_00837554
// address: 0x837554
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00837554(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)*param_1;
  if ((plVar2 == (long *)&DAT_00884768) ||
     (lVar1 = FUN_0085c9a0(0xffffffffffffffff,plVar2 + 1), lVar1 != 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x008375b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 0x10))(plVar2);
  return;
}

