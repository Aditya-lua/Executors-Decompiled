// function: FUN_0081e7fc
// address: 0x81e7fc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0081e7fc(long param_1)

{
  void *__ptr;
  
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 1;
  if ((*(byte *)(param_1 + 0x24) & 1) == 0) {
    return;
  }
  __ptr = (void *)FUN_0085b534();
  FUN_0081dc98();
  free(__ptr);
  return;
}

