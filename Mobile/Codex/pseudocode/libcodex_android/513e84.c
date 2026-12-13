// function: FUN_00513e84
// address: 0x513e84
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00513e84(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  
  if (DAT_00884448 != (long *)0x0) {
    (**(code **)(*DAT_00884448 + 0x10))(DAT_00884448,param_1,param_2,param_3);
  }
  if (*(long *)(param_1 + 0x28) == 0) {
    uVar1 = FUN_00516680(param_2,param_3);
    *(undefined8 *)(param_1 + 0x28) = uVar1;
    return 1;
  }
  return 1;
}

