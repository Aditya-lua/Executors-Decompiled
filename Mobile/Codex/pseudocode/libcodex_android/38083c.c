// function: FUN_0038083c
// address: 0x38083c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0038083c(undefined8 *param_1)

{
  long lVar1;
  
  lVar1 = param_1[1] - param_1[2];
  if (lVar1 != 0) {
    param_1[2] = param_1[2] + (lVar1 + 7U & 0xfffffffffffffff8);
  }
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  free((void *)*param_1);
  return;
}

