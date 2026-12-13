// function: FUN_00525af0
// address: 0x525af0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00525af0(byte *param_1)

{
  byte *pbVar1;
  void *__ptr;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar2 = *(byte **)(param_1 + 0x30);
  if (pbVar2 != (byte *)0x0) {
    pbVar1 = pbVar2;
    if (pbVar2 != *(byte **)(param_1 + 0x38)) {
      pbVar1 = *(byte **)(param_1 + 0x38);
      do {
        pbVar3 = pbVar1 + -0x18;
        if ((*pbVar3 & 1) != 0) {
          free(*(void **)(pbVar1 + -8));
        }
        pbVar1 = pbVar3;
      } while (pbVar3 != pbVar2);
      pbVar1 = *(byte **)(param_1 + 0x30);
    }
    *(byte **)(param_1 + 0x38) = pbVar2;
    free(pbVar1);
  }
  __ptr = *(void **)(param_1 + 0x18);
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0x20) = __ptr;
    free(__ptr);
  }
  if ((*param_1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}

