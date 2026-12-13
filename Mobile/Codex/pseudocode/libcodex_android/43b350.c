// function: FUN_0043b350
// address: 0x43b350
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0043b350(long param_1)

{
  undefined8 *puVar1;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 8) != DAT_00880d68)) {
    if (param_1 == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 8) != DAT_00880d58) {
      return 0;
    }
    puVar1 = *(undefined8 **)(param_1 + 0x20);
  }
  else {
    puVar1 = (undefined8 *)(param_1 + 0x20);
  }
  return *puVar1;
}

