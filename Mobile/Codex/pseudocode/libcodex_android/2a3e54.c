// function: FUN_002a3e54
// address: 0x2a3e54
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002a3e54(byte *param_1)

{
  byte bVar1;
  void *__ptr;
  
  if ((param_1[0x70] & 1) != 0) {
    free(*(void **)(param_1 + 0x80));
  }
  __ptr = *(void **)(param_1 + 0x58);
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0x60) = __ptr;
    free(__ptr);
  }
  if ((param_1[0x40] & 1) == 0) {
    bVar1 = param_1[0x28];
  }
  else {
    free(*(void **)(param_1 + 0x50));
    bVar1 = param_1[0x28];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *param_1;
  }
  else {
    free(*(void **)(param_1 + 0x38));
    bVar1 = *param_1;
  }
  if ((bVar1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}

