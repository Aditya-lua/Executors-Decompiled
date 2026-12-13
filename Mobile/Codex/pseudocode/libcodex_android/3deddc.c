// function: FUN_003deddc
// address: 0x3deddc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_003deddc(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = param_1[1];
  lVar2 = param_1[2];
  while (lVar1 != lVar2) {
    param_1[2] = (byte *)(lVar2 + -0x30);
    if ((*(byte *)(lVar2 + -0x18) & 1) != 0) {
      free(*(void **)(lVar2 + -8));
    }
    if ((*(byte *)(lVar2 + -0x30) & 1) != 0) {
      free(*(void **)(lVar2 + -0x20));
    }
    lVar2 = param_1[2];
  }
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  free((void *)*param_1);
  return;
}

