// function: FUN_0051fa14
// address: 0x51fa14
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0051fa14(long *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *param_1;
  for (lVar2 = param_1[1]; lVar1 != lVar2; lVar2 = lVar2 + -0x30) {
    if ((*(byte *)(lVar2 + -0x28) & 1) != 0) {
      free(*(void **)(lVar2 + -0x18));
    }
  }
  param_1[1] = lVar1;
  return;
}

