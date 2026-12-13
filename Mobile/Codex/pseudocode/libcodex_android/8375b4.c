// function: FUN_008375b4
// address: 0x8375b4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_008375b4(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  long *plVar2;
  
  if ((undefined *)*param_2 != &DAT_00884768) {
    FUN_0085c940(1,(undefined *)*param_2 + 8);
  }
  plVar2 = (long *)*param_1;
  if ((plVar2 != (long *)&DAT_00884768) &&
     (lVar1 = FUN_0085c9a0(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
  }
  *param_1 = *param_2;
  return param_1;
}

