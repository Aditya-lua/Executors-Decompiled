// function: FUN_00655fd0
// address: 0x655fd0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00655fd0(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = param_1[1];
  lVar2 = param_1[2];
  while (lVar1 != lVar2) {
    param_1[2] = lVar2 + -0xe8;
    FUN_00526810();
    lVar2 = param_1[2];
  }
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  free((void *)*param_1);
  return;
}

