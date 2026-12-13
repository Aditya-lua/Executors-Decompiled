// function: FUN_00680d20
// address: 0x680d20
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00680d20(undefined8 *param_1)

{
  if ((void *)param_1[6] != (void *)0x0) {
    free((void *)param_1[6]);
  }
  if ((void *)param_1[3] != (void *)0x0) {
    free((void *)param_1[3]);
  }
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  free((void *)*param_1);
  return;
}

