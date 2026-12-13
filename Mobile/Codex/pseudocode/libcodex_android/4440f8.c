// function: FUN_004440f8
// address: 0x4440f8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004440f8(undefined8 *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)*param_1;
  if (piVar1 == (int *)0x0) {
    return;
  }
  piVar2 = (int *)param_1[1];
  while (piVar2 != piVar1) {
                    /* try { // try from 00444130 to 00444137 has its CatchHandler @ 00444164 */
    (**(code **)(&DAT_0086adb0 + (long)piVar2[-0x16] * 8))(piVar2 + -0x14);
    piVar2 = piVar2 + -0x16;
  }
  param_1[1] = piVar1;
  free((void *)*param_1);
  return;
}

