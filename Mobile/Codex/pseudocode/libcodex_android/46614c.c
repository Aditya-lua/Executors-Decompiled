// function: FUN_0046614c
// address: 0x46614c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0046614c(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = param_1[1];
  lVar2 = param_1[2];
  while (lVar2 != lVar1) {
    param_1[2] = lVar2 + -0x88;
    FUN_004661a0();
    lVar2 = param_1[2];
  }
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  free((void *)*param_1);
  return;
}

