// function: FUN_002f0c9c
// address: 0x2f0c9c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002f0c9c(undefined8 *param_1)

{
  *param_1 = &PTR_LAB_00867c60;
  if ((long *)param_1[2] != (long *)0x0) {
    (**(code **)(*(long *)param_1[2] + 8))();
  }
  *param_1 = &DAT_008677e0;
  if ((long *)param_1[1] != (long *)0x0) {
    (**(code **)(*(long *)param_1[1] + 8))();
  }
  free(param_1);
  return;
}

