// function: FUN_0054421c
// address: 0x54421c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0054421c(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = param_1[1];
  lVar2 = param_1[2];
  while (lVar1 != lVar2) {
    param_1[2] = lVar2 + -0x118;
    FUN_00526c98();
    lVar2 = param_1[2];
  }
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  free((void *)*param_1);
  return;
}

