// function: FUN_002edda8
// address: 0x2edda8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002edda8(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar1 = param_1[1];
  lVar3 = param_1[2];
  while (lVar2 = lVar3, lVar1 != lVar2) {
    param_1[2] = lVar2 + -0x18;
    lVar3 = lVar2 + -0x18;
    if ((*(byte *)(lVar2 + -0x18) & 1) != 0) {
      free(*(void **)(lVar2 + -8));
      lVar3 = param_1[2];
    }
  }
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  free((void *)*param_1);
  return;
}

