// function: FUN_005f7444
// address: 0x5f7444
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005f7444(undefined8 *param_1)

{
  byte *pbVar1;
  void *__ptr;
  byte *pbVar2;
  byte *pbVar3;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr == (void *)0x0) {
    return;
  }
  if ((*(char *)(param_1 + 2) == '\x01') &&
     (pbVar2 = *(byte **)((long)__ptr + 0x18), pbVar2 != (byte *)0x0)) {
    pbVar1 = pbVar2;
    if (pbVar2 != *(byte **)((long)__ptr + 0x20)) {
      pbVar1 = *(byte **)((long)__ptr + 0x20);
      do {
        pbVar3 = pbVar1 + -0x18;
        if ((*pbVar3 & 1) != 0) {
          free(*(void **)(pbVar1 + -8));
        }
        pbVar1 = pbVar3;
      } while (pbVar3 != pbVar2);
      pbVar1 = *(byte **)((long)__ptr + 0x18);
    }
    *(byte **)((long)__ptr + 0x20) = pbVar2;
    free(pbVar1);
  }
  free(__ptr);
  return;
}

